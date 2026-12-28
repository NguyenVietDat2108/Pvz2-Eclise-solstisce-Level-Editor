// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AppeasemintProjectile | VTable: 0x24759d8 (53 virtual slots) | type_info 0x2475bb0 | sizeof: 0x178 (376 bytes)
// C++ name: AppeasemintProjectile
// Inheritance (RTTI primary bases): AppeasemintProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2475b90 (offset_to_top -16, 4 slots): 0x1021388, 0x1021390, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class AppeasemintProjectile : public Projectile {
public:
    // Member Fields (44 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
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

    // vtable[0] @ 0xf752a8 (104 bytes, 26 instructions)
    // strings: ["AppeasemintProjectile"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587840));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587840) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("AppeasemintProjectile", call_1_2, &AppeasemintProjectile_construct_0xf75310);
            AppeasemintProjectile_registerClass_0xf75368();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587840));
        }
        return x0;
        // 0xf752a8..0xf75310: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf75430 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf75430..0xf75438: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1021364 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x1021364..0x1021388: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xf755c4 (1328 bytes, 332 instructions)
    // strings: ["appeasemint","AppeasemintProps","AppeasemintChildProjectile"]
    // floats: [1.5707964,0,6.2831855,5.263544247e-315,3.1415927,0]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_84 = 0, local_90 = 0;
        local_40 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x19) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        std::string sso_78 = "appeasemint";
        auto call_2_1 = sub_5badac((x21 + 8), &sso_78);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_90);
            RtWeakPtr_CopyAssign_0x14d920c(&local_90, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_90);
        }
        auto call_7_1 = sub_14a4210(0.0f, 1.5707964f);
        *(double*)(&local_50) = call_7_1;
        x21 = (int64_t)RtWeakPtr_Resolve(&local_90);
        auto call_11_2 = sub_c6cd8c(x21, -1, -1, 0);
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_11_2)) + 0x20));
        x21 = (int64_t)(call_11_2);
        if (*(int64_t*)(&g_data_0x2587830) == 0) {
            auto call_12_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x830) = call_12_1;
            auto call_12_2 = EmpowermintProps_getRtClass_0x61f5a0();
            call_12_1->vfunc_8("AppeasemintProps", call_12_2, &AppeasemintProps_construct_0xf740b0);
            AppeasemintProps_registerClass_0xf74168();
        }
        auto vcall_13_1 = ((auto(*)(...))(x19))(x21);
        x27 = (int64_t)(((((vcall_13_1) & 1) != 0) ? x21 : 0));
        x28 = (int64_t)(*(int32_t*)((char*)(((((vcall_13_1) & 1) != 0) ? x21 : 0)) + 0x200));
        if (((int32_t)(*(int32_t*)((char*)(x27) + 0x200))) > 0) {
            local_48 = (int64_t)((local_40 + 8));
            *(__int128*)(&local_20) = simd_splat_imm(0x8000000080000000);
            *(__int128*)(&local_10) = 6.2831855f;
            x22 = 0;
            d11 = (double)(simd_pack_f32x2(1.0f, 0.0f)); /* rodata 0x1b999f0 */
            s12 = (float)(3.1415927f);
            s13 = (float)((6.2831855f / ((float)((int32_t)x28))));
            do {
                sub_ca2070(this, /* sret_x8= */ &local_78);
                RtWeakPtr_InitNull_0x14d90dc(&local_70);
                RtWeakPtr_CopyAssign_0x14d920c(&local_70, (*(int64_t*)((char*)(x27) + 0x98) + 128));
                auto call_15_4 = sub_7eb048(this);
                auto v15_5 = (((int32_t)(local_78)) + ((int32_t)(((int32_t)(((((int32_t)(local_80)) >= 0) ? ((int32_t)(local_80)) : (((int32_t)(local_80)) + 1))))) >> 1));
                auto v15_6 = (((int32_t)(local_7c)) + ((int32_t)(((int32_t)(((((int32_t)(local_84)) >= 0) ? ((int32_t)(local_84)) : (((int32_t)(local_84)) + 1))))) >> 1));
                auto call_15_7 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_70, call_15_4, ((float)((int32_t)(((int32_t)(v15_5))))), ((float)((int32_t)(((int32_t)(v15_6))))), 0.0f);
                x24 = (int64_t)(call_15_7);
                s8 = (float)(this->m_velocity_mZ);
                s9 = (float)(this->m_velocity_mY);
                s14 = (float)(this->m_velocity);
                if (x24 != 0) {
                    x24 = (int64_t)rt_dynamic_cast<AppeasemintChildProjectile>((void*)(x24));
                }
                RtWeakPtr_Reset_0x14d9154(&local_70);
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x27) + 0x98)) + 0xa4));
                if (((int32_t)(x8)) != 0) {
                    ((AppeasemintChildProjectile*)(x24))->m_damageAmount = ((float)((int32_t)x8));
                }
                ((AppeasemintChildProjectile*)(x24))->m_velocity = d11;
                std::bit_cast<int32_t>(((AppeasemintChildProjectile*)(x24))->m_velocity_mZ) = 0;
                nzcv = arm64_fcmp_nzcv(fabsf(*(__int128*)(&local_50)), s12); // 0xf75914
                d0 = (double)(*(__int128*)(&local_50));
                d1 = (double)(*(__int128*)(&local_50));
                if (fabsf(d0) > s12) {
                    d1 = (double)(simd_bit_16b(*(__int128*)(&local_10), d0, *(__int128*)(&local_20))); // 0xf75924
                    s1 = (float)((s0 - d1));
                }
                ((AppeasemintChildProjectile*)(x24))->m_rotation = s1;
                *(__int128*)(&local_50) = d0;
                auto call_23_1 = cosf@plt();
                nzcv = arm64_fcmp_nzcv(sqrtf((((s14 * s14) + (s9 * s9)) + (s8 * s8))), sqrtf((((s14 * s14) + (s9 * s9)) + (s8 * s8)))); // 0xf75954
                d0 = (double)(sqrtf((((s14 * s14) + (s9 * s9)) + (s8 * s8))));
                float prev_s8_23 = s8;
                s8 = (float)(sqrtf((((s14 * s14) + (s9 * s9)) + (s8 * s8))));
                s9 = (float)((((s14 * s14) + (s9 * s9)) + (prev_s8_23 * prev_s8_23)));
                d10 = (double)(call_23_1);
                if __overflow(d0, d0) {
                    auto call_24_1 = sqrtf@plt(d9);
                    s0 = (float)(call_24_1);
                }
                auto call_25_1 = sinf@plt(*(__int128*)(&local_50));
                nzcv = arm64_fcmp_nzcv(s8, s8); // 0xf75974
                d10 = (double)(call_25_1);
                s14 = (float)((s10 * s0));
                if __overflow(s8, s8) {
                    auto call_26_1 = sqrtf@plt(d9);
                    d8 = (double)(call_26_1);
                }
                ((AppeasemintChildProjectile*)(x24))->m_velocity = s14;
                ((AppeasemintChildProjectile*)(x24))->m_velocity_mY = (-(s10 * s8));
                std::bit_cast<int32_t>(((AppeasemintChildProjectile*)(x24))->m_velocity_mZ) = 0;
                RtWeakPtr_InitNull_0x14d90dc(&local_78);
                RtWeakPtr_CopyAssign_0x14d920c(&local_78, local_48);
                RtWeakPtr_InitNull_0x14d90dc(&local_68);
                RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_78);
                RtWeakPtr_CopyAssign_0x14d920c((x24 + 376), &local_68);
                RtWeakPtr_Reset_0x14d9154(&local_68);
                RtWeakPtr_Reset_0x14d9154(&local_78);
                *(__int128*)(&local_50) = (s13 + *(__int128*)(&local_50));
                x22 = (int64_t)((((int32_t)x22) + 1));
            } while (((int32_t)(x22)) < ((int32_t)x28));
        }
        auto call_28_1 = Projectile_vfunc_35_0xc9f50c(this, local_40);
        RtWeakPtr_Reset_0x14d9154(&local_90);
        x19 = (int64_t)(((int32_t)(call_28_1)));
        return (((int32_t)x19) & 1);
        // 0xf755c4..0xf75af4: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 51 basic blocks (10 unwind)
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

    // helper @ 0xf75240 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto AppeasemintProjectile_getRtClass_0xf75240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587840));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587840) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("AppeasemintProjectile", call_1_2, &AppeasemintProjectile_construct_0xf75310);
            AppeasemintProjectile_registerClass_0xf75368();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587840));
        }
        return x0;
        // 0xf75240..0xf752a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf75310 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto AppeasemintProjectile_construct_0xf75310(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(376);
        sub_c9ca4c();
        *(int64_t*)(call_0_1) = &vtable_AppeasemintProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_AppeasemintProjectile + 456);
        return call_0_1;
        // 0xf75310..0xf75368: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf75368 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto AppeasemintProjectile_registerClass_0xf75368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AppeasemintProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, &AppeasemintProjectile_buildSymbols_0xf75438, 376, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf75368..0xf75430: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf75438 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto AppeasemintProjectile_buildSymbols_0xf75438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587840));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587840) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("AppeasemintProjectile", call_1_2, &AppeasemintProjectile_construct_0xf75310);
            AppeasemintProjectile_registerClass_0xf75368();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587840));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587840));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587840) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("AppeasemintProjectile", call_3_2, &AppeasemintProjectile_construct_0xf75310);
            AppeasemintProjectile_registerClass_0xf75368();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587840));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xf75438..0xf755c4: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1021388 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto AppeasemintProjectile_0x10_vfunc_0_0x1021388(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Projectile_vfunc_2_0xc9cd10((this - 16));
        // 0x1021388..0x1021390: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1021390 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto AppeasemintProjectile_0x10_vfunc_1_0x1021390(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10((this - 16));
        return operator_delete@plt((this - 16));
        // 0x1021390..0x10213b8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x24759d8) ---
    //   [0] 0xf752a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf75430  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0x1021364  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [35] 0xf755c4  own implementation (rendered above); introduced by Projectile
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
