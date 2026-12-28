// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ElectricPeaPlantfoodProjectile | VTable: 0x246ec78 (53 virtual slots) | type_info 0x246ee50 | sizeof: 0x190 (400 bytes)
// C++ name: ElectricPeaPlantfoodProjectile
// Inheritance (RTTI primary bases): ElectricPeaPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x246ee30 (offset_to_top -16, 4 slots): 0x101fb28, 0x101fb68, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class ElectricPeaPlantfoodProjectile : public Projectile {
public:
    // Member Fields (49 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    bool m_shouldAffectTarget; // +0x50 (Projectile :: bool)
    uint64_t m_propertySheetPtr; // +0x60 (Projectile :: RtWeakPtr<RtObject>)
    uint64_t m_instigator; // +0x68 (Projectile :: RtWeakPtr<RtObject>)
    int32_t m_instigatorLevel; // +0x70 (Projectile :: long, default=0)
    int32_t m_instigatorPowerUpFlags; // +0x74 (Projectile :: long, default=0)
    uint64_t m_instigatorType; // +0x78 (Projectile :: RtWeakPtr<PlantType>)
    float m_timeStepOverride; // +0x80 (Projectile :: float)
    float m_previousPosition; // +0x84 (Projectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_velocity; // +0x90 (Projectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_velocity_mY; // +0x94 (Projectile::m_velocity.mY :: float)
    float m_velocity_mZ; // +0x98 (Projectile::m_velocity.mZ :: float)
    float m_acceleration; // +0x9c (Projectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_velocityScale; // +0xa8 (Projectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_boardRow; // +0xb4 (Projectile :: long)
    int32_t m_previousBoardRow; // +0xb8 (Projectile :: long)
    int32_t m_boardRowHeight; // +0xbc (Projectile :: long)
    int32_t m_boardRowFiredOrDeflectedFrom; // +0xc0 (Projectile :: long)
    uint64_t m_renderImage; // +0xc8 (Projectile :: RtWeakPtr<RtObject>)
    int32_t m_renderOrder; // +0xd0 (Projectile :: long)
    float m_scale; // +0xd4 (Projectile :: float)
    float m_rotation; // +0xd8 (Projectile :: float)
    float m_baseRotation; // +0xdc (Projectile :: float, default=0)
    float m_angularVelocity; // +0xe0 (Projectile :: float)
    bool m_mirrored; // +0xe8 (Projectile :: bool)
    bool m_collideLeftToRight; // +0xe9 (Projectile :: bool, default=true)
    float m_damageAmount; // +0xec (Projectile :: float)
    float m_splashDamageAmount; // +0xf0 (Projectile :: float)
    float m_stunDurationAmount; // +0xf4 (Projectile :: float)
    int64_t m_damageFlags; // +0xf8 (Projectile :: __int64, default=0)
    int64_t m_damageConditions; // +0x100 (Projectile :: std::vector<ZombieConditionEntry>, default=[])
    int32_t m_collisionFlagsOverride; // +0x118 (Projectile :: long)
    int32_t m_propertyFlags; // +0x11c (Projectile :: long)
    uint64_t m_attachedAnimRig; // +0x120 (Projectile :: RtWeakPtr<RtObject>)
    float m_attachedAnimRigOffset; // +0x128 (Projectile :: SexyVector2, default={"x":0,"y":0})
    uint64_t m_target; // +0x130 (Projectile :: RtWeakPtr<RtObject>)
    int64_t m_groundEffect; // +0x138 (Projectile :: EntityComponent_GroundEffect)
    int64_t m_plantFamilies; // +0x150 (Projectile :: std::vector<std::string>, default=[])
    float m_resistancePiercingOverride; // +0x168 (Projectile :: float, default=-1)
    int32_t m_plantTier; // +0x16c (Projectile :: long, default=0)
    uint64_t m_spawnedProjectilePropsPtr; // +0x178 (ElectricPeaPlantfoodProjectile :: RtWeakPtr<ProjectilePropertySheet>)
    int32_t m_projectileSpawnCount; // +0x180 (ElectricPeaPlantfoodProjectile :: long)
    float m_projectileSpawnXVelocityOverride; // +0x184 (ElectricPeaPlantfoodProjectile :: float)
    int32_t i32_188; // +0x188

    // vtable[0] @ 0xf4f0e4 (104 bytes, 26 instructions)
    // strings: ["ElectricPeaPlantfoodProjectile"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587568));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587568) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("ElectricPeaPlantfoodProjectile", call_1_2, &ElectricPeaPlantfoodProjectile_construct_0xf4f14c);
            ElectricPeaPlantfoodProjectile_registerClass_0xf4f1bc();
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
        RtWeakPtr_Reset_0x14d9154(&this->m_spawnedProjectilePropsPtr);
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x101fa9c..0x101fadc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101fadc (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ElectricPeaPlantfoodProjectile;
        this->ptr_10 = (&vtable_ElectricPeaPlantfoodProjectile + 456);
        RtWeakPtr_Reset_0x14d9154(&this->m_spawnedProjectilePropsPtr);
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
        if (((int32_t)(this->m_projectileSpawnCount)) > 0) {
            *(__int128*)(&local_30) = d0;
            *(__int128*)(&local_20) = 6.2831855f;
            *(__int128*)(&local_10) = simd_splat_imm(0x8000000080000000);
            x21 = (int64_t)(&this->m_spawnedProjectilePropsPtr);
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
                std::bit_cast<int32_t>(((ElectricPeaPlantfoodSubProjectile*)(x25))->m_damageAmount) = ((int32_t)(this->i32_188));
                ((ElectricPeaPlantfoodSubProjectile*)(x25))->m_velocity = this->m_projectileSpawnXVelocityOverride;
                ((ElectricPeaPlantfoodSubProjectile*)(x25))->m_velocity_mY = (this->m_projectileSpawnXVelocityOverride * s11);
                ((ElectricPeaPlantfoodSubProjectile*)(x25))->m_velocity_mZ = (this->m_projectileSpawnXVelocityOverride * s11);
                nzcv = arm64_fcmp_nzcv(fabsf(*(__int128*)(&local_30)), s12); // 0xf4f85c
                d0 = (double)(*(__int128*)(&local_30));
                d1 = (double)(*(__int128*)(&local_30));
                s8 = (float)(this->m_velocity_mZ);
                s9 = (float)(this->m_velocity);
                s13 = (float)(this->m_velocity_mY);
                if (fabsf(d0) > s12) {
                    d1 = (double)(simd_bit_16b(*(__int128*)(&local_20), d0, *(__int128*)(&local_10))); // 0xf4f86c
                    s1 = (float)((s0 - d1));
                }
                ((ElectricPeaPlantfoodSubProjectile*)(x25))->m_rotation = s1;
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
                ((ElectricPeaPlantfoodSubProjectile*)(x25))->m_velocity = s13;
                ((ElectricPeaPlantfoodSubProjectile*)(x25))->m_velocity_mY = (-(s10 * s8));
                std::bit_cast<int32_t>(((ElectricPeaPlantfoodSubProjectile*)(x25))->m_velocity_mZ) = 0;
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, x22);
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_58);
                sub_f4f9e0(x25, &local_48);
                s0 = (float)(simd_scvtf(this->m_projectileSpawnCount)); // 0xf4f91c
                *(__int128*)(&local_30) = (*(__int128*)(&local_30) + (*(__int128*)(&local_20) / s0));
                RtWeakPtr_Reset_0x14d9154(&local_48, (*(__int128*)(&local_20) / s0));
                RtWeakPtr_Reset_0x14d9154(&local_58);
                x28 = (int64_t)((((int32_t)x28) + 1));
            } while (((int32_t)(x28)) < ((int32_t)(this->m_projectileSpawnCount)));
        }
        auto call_14_1 = Projectile_vfunc_35_0xc9f50c(this, x19);
        x0 = (int64_t)(call_14_1);
        return (((int32_t)x0) & 1);
        // 0xf4f6b8..0xf4f9e0: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0xf4f07c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto ElectricPeaPlantfoodProjectile_getRtClass_0xf4f07c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587568));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587568) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("ElectricPeaPlantfoodProjectile", call_1_2, &ElectricPeaPlantfoodProjectile_construct_0xf4f14c);
            ElectricPeaPlantfoodProjectile_registerClass_0xf4f1bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587568));
        }
        return x0;
        // 0xf4f07c..0xf4f0e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf4f14c (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto ElectricPeaPlantfoodProjectile_construct_0xf4f14c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(400);
        sub_c9ca4c();
        *(int64_t*)(call_0_1) = &vtable_ElectricPeaPlantfoodProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ElectricPeaPlantfoodProjectile + 456);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 376));
        return call_0_1;
        // 0xf4f14c..0xf4f1bc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xf4f1bc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto ElectricPeaPlantfoodProjectile_registerClass_0xf4f1bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto vcall_2_2 = x19->vfunc_5(sp, &ElectricPeaPlantfoodProjectile_buildSymbols_0xf4f2a4, 400, 0);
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

    // helper @ 0xf4f2a4 (976 bytes, 244 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto ElectricPeaPlantfoodProjectile_buildSymbols_0xf4f2a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587568));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x568) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("ElectricPeaPlantfoodProjectile", call_1_2, &ElectricPeaPlantfoodProjectile_construct_0xf4f14c);
            ElectricPeaPlantfoodProjectile_registerClass_0xf4f1bc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x568));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x568));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x568) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("ElectricPeaPlantfoodProjectile", call_3_2, &ElectricPeaPlantfoodProjectile_construct_0xf4f14c);
            ElectricPeaPlantfoodProjectile_registerClass_0xf4f1bc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x568));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_50 = "m_projectileSpawnCount";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_50, 0x180, vcall_6_2);
        auto call_8_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_8_1);
        *(uint16_t*)((char*)(call_8_1) + 0x20) = 25956;
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_8_1) = *(__int128*)("m_projectileSpawnXVelocityOverride");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("m_projectileSpawnXVelocityOverride") + 0x10);
        *(uint8_t*)((char*)(call_8_1) + 0x22) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 388, vcall_8_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x1b) = 0;
        local_10 = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xb) = *(__int128*)((char*)("m_spawnedProjectilePropsPtr") + 0xb);
        *(__int128*)(call_10_1) = *(__int128*)("m_spawnedProjectilePropsPtr");
        local_20 = 0;
        auto call_10_2 = operator_new@plt(48);
        local_20 = (int64_t)(call_10_2);
        *(uint16_t*)((char*)(call_10_2) + 0x20) = 15988;
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(__int128*)(call_10_2) = *(__int128*)("RtWeakPtr<ProjectilePropertySheet>");
        *(__int128*)((char*)(call_10_2) + 0x10) = *(__int128*)((char*)("RtWeakPtr<ProjectilePropertySheet>") + 0x10);
        *(uint8_t*)((char*)(call_10_2) + 0x22) = 0;
        sub_161b388(&local_10, /* sret_x8= */ &local_50);
        auto call_10_4 = sub_161b22c(arg0, &local_50);
        auto vcall_10_5 = arg0->vfunc_10(3, call_10_4, 0);
        x21 = (int64_t)(vcall_10_5);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto vcall_12_1 = ((auto(*)(...))(x23))(arg0, arg1, &local_30, 376, x21);
        x0 = (int64_t)(vcall_12_1);
        if (((local_10) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_30) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xf4f2a4..0xf4f674: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (5 unwind)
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
        float vl2_2_x = (*(float*)((char*)(arg0) + 0x180) * cast_vcall_2_1->SlowDownPercentage);
        float vl2_3_y = (*(float*)((char*)(arg0) + 0x184) * cast_vcall_2_1->SlowDownPercentage);
        float fv2_4 = (cast_vcall_2_1->SlowDownPercentage * *(float*)((char*)(arg0) + 0x188));
        *(float*)((arg0 + 396)) = vl2_2_x;
        *(float*)((char*)((arg0 + 396)) + 0x4) = vl2_3_y;
        *(float*)((char*)(arg0) + 0x194) = fv2_4;
        *(int32_t*)((char*)(arg0) + 0x198) = 0;
        return vcall_2_1;
        // 0xf4f9e0..0xf4fab4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x101fb28 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto ElectricPeaPlantfoodProjectile_0x10_vfunc_0_0x101fb28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ElectricPeaPlantfoodProjectile;
        this->vtable = (&vtable_ElectricPeaPlantfoodProjectile + 456);
        RtWeakPtr_Reset_0x14d9154((this + 360));
        return Projectile_vfunc_2_0xc9cd10((this - 0x10));
        // 0x101fb28..0x101fb68: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x101fb68 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto ElectricPeaPlantfoodProjectile_0x10_vfunc_1_0x101fb68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ElectricPeaPlantfoodProjectile;
        this->vtable = (&vtable_ElectricPeaPlantfoodProjectile + 456);
        RtWeakPtr_Reset_0x14d9154((this + 360));
        Projectile_vfunc_2_0xc9cd10((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x101fb68..0x101fbb0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
