// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ElectricPeaPlantfoodProjectile | VTable: 0x246ec78 (53 virtual slots) | type_info 0x246ee50
// C++ name: ElectricPeaPlantfoodProjectile
// Inheritance (RTTI primary bases): ElectricPeaPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x246ee30 (offset_to_top -16, 4 slots): 0x101fb28, 0x101fb68, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class ElectricPeaPlantfoodProjectile : public Projectile {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    float f32_90; // +0x90
    float f32_94; // +0x94
    float f32_98; // +0x98
    int32_t i32_180; // +0x180
    float f32_184; // +0x184
    int32_t i32_188; // +0x188

    // vtable[0] @ 0xf4f0e4 (104 bytes, 26 instructions)
    // strings: ["ElectricPeaPlantfoodProjectile"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587568));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587568) = call_1_1;
            auto call_1_2 = sub_c9b180();
            call_1_1->vfunc_8("ElectricPeaPlantfoodProjectile", call_1_2, g_data_0xf4f14c);
            sub_f4f1bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587568));
        }
        return x0;
        // 0xf4f0e4..0xf4f14c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf4f29c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf4f29c..0xf4f2a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101fa9c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ElectricPeaPlantfoodProjectile;
        this->ptr_10 = (&vtable_ElectricPeaPlantfoodProjectile + 456);
        RtWeakPtr_Reset_0x14d9154((this + 376));
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x101fa9c..0x101fadc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101fadc (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ElectricPeaPlantfoodProjectile;
        this->ptr_10 = (&vtable_ElectricPeaPlantfoodProjectile + 456);
        RtWeakPtr_Reset_0x14d9154((this + 376));
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x101fadc..0x101fb24: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x101fb24 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x101fb24..0x101fb28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xf4f6b8 (808 bytes, 202 instructions)
    // strings: ["ElectricPeaPlantfoodSubProjectile"]
    // floats: [0,1.5707964,0,6.2831855,3.1415927,0]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x25 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0;
        auto call_0_1 = sub_14a4210(this, 0.0f, 1.5707964f);
        x19 = (int64_t)(arg1);
        s0 = (float)(call_0_1);
        s11 = (float)(0.0f);
        if (((int32_t)(this->i32_180)) > 0) {
            *(__int128*)(&local_30) = d0;
            *(__int128*)(&local_20) = 6.2831855f;
            *(__int128*)(&local_10) = simd_splat_imm(0x8000000080000000);
            x21 = (int64_t)((this + 376));
            x22 = (int64_t)((arg1 + 8));
            x28 = 0;
            s12 = (float)(3.1415927f);
            do {
                sub_ca2070(this, /* sret_x8= */ &local_58);
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, x21);
                auto call_2_4 = sub_7eb048(this);
                auto v2_5 = (((int32_t)(local_58)) + ((int32_t)(((int32_t)(((((int32_t)(local_60)) >= 0) ? ((int32_t)(local_60)) : (((int32_t)(local_60)) + 1))))) >> 1));
                auto v2_6 = (((int32_t)(local_5c)) + ((int32_t)(((int32_t)(((((int32_t)(local_64)) >= 0) ? ((int32_t)(local_64)) : (((int32_t)(local_64)) + 1))))) >> 1));
                auto call_2_7 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_50, call_2_4, ((float)((int32_t)(((int32_t)(v2_5))))), ((float)((int32_t)(((int32_t)(v2_6))))), 0.0f);
                x19 = (int64_t)(((((int32_t)(local_64)) >= 0) ? ((int32_t)(local_64)) : (((int32_t)(local_64)) + 1)));
                x25 = (int64_t)(call_2_7);
                if (x25 != 0) {
                    x25 = (int64_t)rt_dynamic_cast<ElectricPeaPlantfoodSubProjectile>((void*)(x25));
                }
                RtWeakPtr_Reset_0x14d9154(&local_50);
                *(int32_t*)((char*)(x25) + 0xec) = ((int32_t)(this->i32_188));
                *(float*)((char*)(x25) + 0x90) = this->f32_184;
                *(float*)((char*)(x25) + 0x94) = (this->f32_184 * s11);
                *(float*)((char*)(x25) + 0x98) = (this->f32_184 * s11);
                nzcv = arm64_fcmp_nzcv(fabsf(*(__int128*)(&local_30)), s12); // 0xf4f85c
                d0 = (double)(*(__int128*)(&local_30));
                d1 = (double)(*(__int128*)(&local_30));
                s8 = (float)(this->f32_98);
                s9 = (float)(this->f32_90);
                s13 = (float)(this->f32_94);
                if (fabsf(d0) > s12) {
                    d1 = (double)(simd_bit_16b(*(__int128*)(&local_20), d0, *(__int128*)(&local_10))); // 0xf4f86c
                    s1 = (float)((s0 - d1));
                }
                *(float*)((char*)(x25) + 0xd8) = s1;
                *(__int128*)(&local_30) = d0;
                auto call_8_1 = cosf@plt();
                nzcv = arm64_fcmp_nzcv(sqrtf((((s9 * s9) + (s13 * s13)) + (s8 * s8))), sqrtf((((s9 * s9) + (s13 * s13)) + (s8 * s8)))); // 0xf4f89c
                d0 = (double)(sqrtf((((s9 * s9) + (s13 * s13)) + (s8 * s8))));
                float prev_s8_8 = s8;
                s8 = (float)(sqrtf((((s9 * s9) + (s13 * s13)) + (s8 * s8))));
                s9 = (float)((((s9 * s9) + (s13 * s13)) + (prev_s8_8 * prev_s8_8)));
                d10 = (double)(call_8_1);
                if __overflow(d0, d0) {
                    auto call_9_1 = sqrtf@plt(d9);
                    s0 = (float)(call_9_1);
                }
                auto call_10_1 = sinf@plt(*(__int128*)(&local_30));
                nzcv = arm64_fcmp_nzcv(s8, s8); // 0xf4f8bc
                d10 = (double)(call_10_1);
                s13 = (float)((s10 * s0));
                if __overflow(s8, s8) {
                    auto call_11_1 = sqrtf@plt(d9);
                    d8 = (double)(call_11_1);
                }
                *(float*)((char*)(x25) + 0x90) = s13;
                *(float*)((char*)(x25) + 0x94) = (-(s10 * s8));
                *(int32_t*)((char*)(x25) + 0x98) = 0;
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, x22);
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_58);
                sub_f4f9e0(x25, &local_48);
                s0 = (float)(simd_scvtf(this->f32_180)); // 0xf4f91c
                *(__int128*)(&local_30) = (*(__int128*)(&local_30) + (*(__int128*)(&local_20) / s0));
                RtWeakPtr_Reset_0x14d9154(&local_48, (*(__int128*)(&local_20) / s0));
                RtWeakPtr_Reset_0x14d9154(&local_58);
                x28 = (int64_t)((((int32_t)x28) + 1));
            } while (((int32_t)(x28)) < ((int32_t)(this->i32_180)));
        }
        auto call_14_1 = Projectile_vfunc_35_0xc9f50c(this, x19);
        x0 = (int64_t)(call_14_1);
        return (((int32_t)x0) & 1);
        // 0xf4f6b8..0xf4f9e0: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0xca2070 (72 bytes, 18 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca2070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        auto call_0_1 = sub_7e04c0(arg0);
        double fv0_2 = simd_pack_f32x2(*(float*)((char*)(arg0) + 0x18), (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)));
        float vl0_3_y = (*(float*)((char*)(call_0_1) + 0x174) + (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)));
        d1 = (double)(simd_fcvtzs_2s(*(double*)((char*)(call_0_1) + 0x178))); // 0xca20a4
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((*(float*)((char*)(call_0_1) + 0x170) + *(float*)((char*)(arg0) + 0x18)), vl0_3_y))); // 0xca20a8
        *(double*)(sret_x8) = d0;
        *(double*)((char*)(sret_x8) + 0x8) = d1;
        return call_0_1;
        // 0xca2070..0xca20b8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf4f1bc (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f4f1bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("ElectricPeaPlantfoodProjectile") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("ElectricPeaPlantfoodProjectile");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf4f2a4, 400, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf4f1bc..0xf4f29c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf4f9e0 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f4f9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 376));
        *(int64_t*)((char*)(arg0) + 0x180) = *(int64_t*)((char*)(arg0) + 0x90);
        *(int32_t*)((char*)(arg0) + 0x188) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x98)));
        auto call_0_2 = sub_7e04c0(arg0);
        x20 = (int64_t)(call_0_2);
        ElectricPeaPlantfoodSubProps* cast_vcall_2_1 = rt_dynamic_cast<ElectricPeaPlantfoodSubProps>((void*)(x20));
        float vl2_2_x = (*(float*)((char*)(arg0) + 0x180) * *(float*)((char*)cast_vcall_2_1 + 0x280));
        float vl2_3_y = (*(float*)((char*)(arg0) + 0x184) * *(float*)((char*)cast_vcall_2_1 + 0x280));
        float fv2_4 = (*(float*)((char*)cast_vcall_2_1 + 0x280) * *(float*)((char*)(arg0) + 0x188));
        *(float*)((arg0 + 396)) = vl2_2_x;
        *(float*)((char*)((arg0 + 396)) + 0x4) = vl2_3_y;
        *(float*)((char*)(arg0) + 0x194) = fv2_4;
        *(int32_t*)((char*)(arg0) + 0x198) = 0;
        return vcall_2_1;
        // 0xf4f9e0..0xf4fab4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf4fbe0 (224 bytes, 56 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f4fbe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("ElectricPeaPlantfoodSubProps") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("ElectricPeaPlantfoodSubProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf4fcc8, 648, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf4fbe0..0xf4fcc0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf50090 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f50090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 101;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ElectricPeaPlantfoodSubProjectile");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ElectricPeaPlantfoodSubProjectile") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xf50178, 416, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf50090..0xf50170: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x246ec78) ---
    //   [0] 0xf4f0e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf4f29c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101fa9c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x101fadc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [29] 0x101fb24  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0xf4f6b8  own implementation (rendered above); introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0x5fd970  inherited, implemented by Projectile; introduced by Projectile
    //   [40] 0xc9f010  inherited, implemented by Projectile; introduced by Projectile
    //   [41] 0xca065c  inherited, implemented by Projectile; introduced by Projectile
    //   [42] 0xc9ff2c  inherited, implemented by Projectile; introduced by Projectile
    //   [43] 0x5fd97c  inherited, implemented by Projectile; introduced by Projectile
    //   [44] 0xca2198  inherited, implemented by Projectile; introduced by Projectile
    //   [45] 0xca2f5c  inherited, implemented by Projectile; introduced by Projectile
    //   [46] 0xc9f858  inherited, implemented by Projectile; introduced by Projectile
    //   [47] 0xc9fa14  inherited, implemented by Projectile; introduced by Projectile
    //   [48] 0x5fd984  inherited, implemented by Projectile; introduced by Projectile
    //   [49] 0x5fd988  inherited, implemented by Projectile; introduced by Projectile
    //   [50] 0xc9fbc4  inherited, implemented by Projectile; introduced by Projectile
    //   [51] 0xca2dc8  inherited, implemented by Projectile; introduced by Projectile
    //   [52] 0xca160c  inherited, implemented by Projectile; introduced by Projectile
};
