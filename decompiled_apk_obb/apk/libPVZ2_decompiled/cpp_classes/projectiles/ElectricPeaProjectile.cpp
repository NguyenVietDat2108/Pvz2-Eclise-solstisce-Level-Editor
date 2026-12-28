// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ElectricPeaProjectile | VTable: 0x2440770 (53 virtual slots) | type_info 0x246f1d0 | sizeof: 0x1b8 (440 bytes)
// C++ name: ElectricPeaProjectile
// Inheritance (RTTI primary bases): ElectricPeaProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2440928 (offset_to_top -16, 4 slots): 0xf4e2dc, 0xf4e308, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class ElectricPeaProjectile : public Projectile {
public:
    // Member Fields (53 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mZ; // +0x20 (RealObject::m_position.mZ :: float)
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
    int64_t m_boltEffects; // +0x178 (ElectricPeaProjectile :: std::vector<RtWeakPtr<ElectricBoltEffect>>, default=[])
    int64_t m_boltEffects_end; // +0x180 (ElectricPeaProjectile::m_boltEffects.__end_ :: int64_t)
    float m_boltRadius; // +0x190 (ElectricPeaProjectile :: float)
    float m_boltFrequency; // +0x194 (ElectricPeaProjectile :: float)
    float m_lastBoltTime; // +0x198 (ElectricPeaProjectile :: float)
    float m_boltDamage; // +0x19c (ElectricPeaProjectile :: float)
    int64_t m_targetsAlreadyHit; // +0x1a0 (ElectricPeaProjectile :: std::vector<RtWeakPtr<BoardEntity>>, default=[])
    int64_t m_targetsAlreadyHit_end; // +0x1a8 (ElectricPeaProjectile::m_targetsAlreadyHit.__end_ :: int64_t)
    int64_t m_targetsAlreadyHit_cap; // +0x1b0 (ElectricPeaProjectile::m_targetsAlreadyHit.__end_cap_ :: int64_t)

    // vtable[0] @ 0xf4d9fc (104 bytes, 26 instructions)
    // strings: ["ElectricPeaProjectile"]
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587560));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587560) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("ElectricPeaProjectile", call_1_2, &ElectricPeaProjectile_construct_0xf4da64);
            ElectricPeaProjectile_registerClass_0xf4dacc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587560));
        }
        return x0;
        // 0xf4d9fc..0xf4da64: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf4db94 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf4db94..0xf4db9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xf4e0a0 (464 bytes, 116 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        this->vtable = &vtable_ElectricPeaProjectile;
        this->ptr_10 = (&vtable_ElectricPeaProjectile + 456);
        x20 = (int64_t)(&this->m_boltEffects);
        x21 = (int64_t)(this->m_boltEffects);
        x24 = (int64_t)(this->m_boltEffects_end);
        if (x21 != x21_end) {
            do {
                auto call_1_1 = sub_5d8abc(x21);
                if (((call_1_1) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    sub_8aeb28(x22);
                }
                x21 = (int64_t)((x21 + 8));
            } while (x24 != x21);
            x21 = (int64_t)(this->m_boltEffects);
            x22 = (int64_t)(this->m_boltEffects_end);
            if (x21_end != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    x22 = (int64_t)((x22 - 8));
                } while (x21 != x22);
            }
        }
        this->m_boltEffects_end = x21;
        x22 = (int64_t)(this->m_targetsAlreadyHit);
        if (x22 != 0) {
            x21 = (int64_t)(this->m_targetsAlreadyHit_end);
            if (x21 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x22 != x21);
                x0 = (int64_t)(this->m_targetsAlreadyHit);
                goto loc_f4e1c0;
            }
            x0 = (int64_t)(x22);
            loc_f4e1c0:
            this->m_targetsAlreadyHit_end = x22;
            operator_delete@plt(x0);
        }
        x22 = (int64_t)(*(int64_t*)(x20));
        if (x22 != 0) {
            x21 = (int64_t)(this->m_boltEffects_end);
            if (x21 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x22 != x21);
                x0 = (int64_t)(*(int64_t*)(x20));
                goto loc_f4e1fc;
            }
            x0 = (int64_t)(x22);
            loc_f4e1fc:
            this->m_boltEffects_end = x22;
            operator_delete@plt(x0);
        }
        auto call_22_1 = Projectile_vfunc_2_0xc9cd10(this);
        x0 = (int64_t)(call_22_1);
        return x0;
        // 0xf4e0a0..0xf4e270: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // vtable[3] @ 0xf4e2e4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ElectricPeaProjectile_vfunc_2_0xf4e0a0(this);
        return operator_delete@plt(this);
        // 0xf4e2e4..0xf4e308: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xf4e738 (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        auto call_0_1 = ModularRealObject_vfunc_29_0x7bf6f8(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)((this->m_lastBoltTime + this->m_boltFrequency));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x24)); // 0xf4e79c
        if (s8 < *(float*)((char*)(x20) + 0x24)) {
            return sub_f4e7d0(this);
        }
        return x0;
        // 0xf4e738..0xf4e7d0: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xf4e330 (348 bytes, 87 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg1 + 8));
        x21 = (int64_t)((arg1 + 8));
        x22 = (int64_t)(this->m_targetsAlreadyHit);
        x24 = (int64_t)(this->m_targetsAlreadyHit_end);
        loc_f4e380:
        if (x24 != x22) {
            auto call_3_1 = sub_5ab660(x22, &local_10);
            if (((call_3_1) & 1) == 0) goto loc_f4e37c;
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x24 == x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x0 = (int64_t)(this->m_targetsAlreadyHit_end);
            if ((uint64_t)(x0) < (uint64_t)(this->m_targetsAlreadyHit_cap)) {
                sub_14d90ec(x0, &local_10);
                this->m_targetsAlreadyHit_end = (this->m_targetsAlreadyHit_end + 8);
            } else {
                sub_7ca3c0(&this->m_targetsAlreadyHit, &local_10);
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            Projectile_vfunc_35_0xc9f50c(this, arg1);
        }
        return 0;
        loc_f4e37c: // loop header
        x22 = (int64_t)((x22 + 8));
        goto loc_f4e380;
        // 0xf4e330..0xf4e48c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x86ec3c (380 bytes, 95 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86ec3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_10 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86edb8);
        local_28 = (int64_t)(*(int64_t*)(arg2));
        *(float*)(&local_34) = (farg0 * farg0);
        sub_8721ec(((char*)(&local_8) + 8), &local_38, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_10);
                goto loc_86ed30;
            }
            x0 = (int64_t)(arg0);
            loc_86ed30:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86ec3c..0x86edb8: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x86edb8 (72 bytes, 18 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86edb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            double fv1_1 = simd_pack_f32x2((*(float*)((char*)(x1) + 0x1c) - *(float*)((char*)(x0) + 0x4)), (*(float*)((char*)(x1) + 0x20) - *(float*)((char*)(x0) + 0x8)));
            float vl1_2_x = ((*(float*)((char*)(x1) + 0x1c) - *(float*)((char*)(x0) + 0x4)) * (*(float*)((char*)(x1) + 0x1c) - *(float*)((char*)(x0) + 0x4)));
            float vl1_3_y = ((*(float*)((char*)(x1) + 0x20) - *(float*)((char*)(x0) + 0x8)) * (*(float*)((char*)(x1) + 0x20) - *(float*)((char*)(x0) + 0x8)));
            float fv1_4 = (((*(float*)((char*)(x1) + 0x18) - *(float*)(x0)) * (*(float*)((char*)(x1) + 0x18) - *(float*)(x0))) + simd_pack_f32x2(vl1_2_x, vl1_3_y));
            nzcv = arm64_fcmp_nzcv((fv1_4 + vl1_3_y), *(float*)((char*)(x0) + 0xc)); // 0x86edec
            return ((fv1_4 + vl1_3_y) <= *(float*)((char*)(x0) + 0xc));
        }
        return 0;
        // 0x86edb8..0x86ee00: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x87278c (28 bytes, 7 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87278c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x87278c..0x8727a8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa637a8 (108 bytes, 27 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a637a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_a637fc;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_a63800;
        }
        return x0;
        loc_a637fc:
        x0 = (int64_t)(x21);
        loc_a63800:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xa637a8..0xa63814: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc5cd58 (220 bytes, 55 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5cd58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xc5cd58..0xc5ce34: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xf4d254 (1856 bytes, 464 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f4d254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 136));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 144), arg2);
        auto call_0_3 = sub_5d8abc((arg0 + 136));
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)((arg0 + 136));
        x20 = (int64_t)((arg0 + 144));
        x21 = (int64_t)(arg0);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(x20);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                *(uint8_t*)((char*)(arg0) + 0x98) = 1;
                x22 = (int64_t)TimeMgr::GetInstance();
                *(float*)((char*)(arg0) + 0xa0) = (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(arg0) + 0x9c));
                auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90((((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(arg0) + 0x9c)), *(float*)((char*)(arg0) + 0x9c));
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, (arg0 + 128), /* sret_x8= */ sp);
                auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x22 = (int64_t)(call_4_1);
                if (((call_4_3) & 1) == 0) {
                    auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_5_1)));
                    x0 = (int64_t)(call_5_2);
                    if (x0 != 0) {
                        auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x22 = (int64_t)(call_6_1);
                        goto loc_f4d354;
                    }
                }
                x22 = 0;
                loc_f4d354:
                RtWeakPtr_Reset_0x14d9154(sp);
                sub_ac4638(x22, *(uint8_t*)((char*)(arg0) + 0x98));
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_9_1 = operator_new@plt(72);
                    memset@plt(call_9_1, 0, 72);
                    *(int64_t*)(call_9_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_9_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x22) + 0x180) = call_9_1;
                    *(int64_t*)((char*)(call_9_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_9_1) + 0x10) = (call_9_1 + 0x18);
                    auto call_9_3 = operator_new@plt(16);
                    *(int32_t*)(call_9_3) = 0;
                    *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_9_1 + 56)), call_9_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_9_1 + 48)), call_9_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_9_1) + 0x28) = call_9_3;
                    *(int64_t*)((char*)(call_9_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
                }
                sub_a38d18(x8, "Play_ElectricPeashooter_Bolt_Fire", 0);
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_14_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_2, x19, /* sret_x8= */ sp);
                auto call_14_4 = RtWeakPtr_IsNull_0x14d926c(sp);
                int64_t prev_x21_14 = x21;
                x21 = (int64_t)(call_14_2);
                s8 = (float)(*(float*)((char*)(prev_x21_14) + 0x20));
                if (((call_14_4) & 1) == 0) {
                    auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_15_1)));
                    x0 = (int64_t)(call_15_2);
                    if (x0 != 0) {
                        auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x21 = (int64_t)(call_16_1);
                        goto loc_f4d494;
                    }
                }
                x21 = 0;
                loc_f4d494:
                RtWeakPtr_Reset_0x14d9154(sp);
                local_20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x20))));
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x21 != 0) {
                    auto call_23_1 = BoardEntity_getRtClass_0x624138();
                    auto vcall_23_2 = x21->vfunc_4(call_23_1);
                    if (((vcall_23_2) & 1) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x68));
                        if ((((int32_t)(x8)) & (1ULL << 2)) == 0) {
                            x20->vfunc_20(/* sret_x8= */ sp);
                            *(__int128*)((char*)(x20) + 0x58) = *(__int128*)(&local_0);
                            *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4)));
                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4));
                        }
                        if ((((int32_t)x8) & (1ULL << 2)) == 0) {
                            x20->vfunc_20(/* sret_x8= */ sp);
                            *(__int128*)((char*)(x20) + 0x58) = *(__int128*)(&local_0);
                            *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4)));
                        }
                    }
                }
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                if (x20 != 0) {
                    auto call_37_1 = BoardEntity_getRtClass_0x624138();
                    auto vcall_37_2 = x20->vfunc_4(call_37_1);
                    if (((vcall_37_2) & 1) != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(x19);
                        x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x68));
                        if ((((int32_t)(x8)) & (1ULL << 2)) == 0) {
                            x19->vfunc_20(/* sret_x8= */ sp);
                            *(__int128*)((char*)(x19) + 0x58) = *(__int128*)(&local_0);
                            *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) | 4)));
                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) | 4));
                            x9 = (int64_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0)));
                            x10 = (int64_t)(std::bit_cast<uint32_t>(*(float*)(&local_8)));
                        } else {
                            x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x58));
                            x10 = (int64_t)(*(int32_t*)((char*)(x19) + 0x60));
                        }
                        auto v45_1 = (((int32_t)x9) + ((int32_t)(((int32_t)(((((int32_t)x10) >= 0) ? ((int32_t)x10) : (((int32_t)x10) + 1))))) >> 1));
                        s9 = (float)(((float)((int32_t)(((int32_t)(v45_1))))));
                        if ((((int32_t)x8) & (1ULL << 2)) == 0) {
                            x19->vfunc_20(/* sret_x8= */ sp);
                            *(int32_t*)((char*)(x19) + 0x58) = ((int32_t)(local_0));
                            *(double*)((char*)(x19) + 0x5c) = *(double*)(&local_4);
                            *(int32_t*)((char*)(x19) + 0x64) = ((int32_t)(local_c));
                            *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) | 4)));
                            x8 = (int64_t)(std::bit_cast<uint32_t>(*(double*)(&local_4)));
                            x9 = (int64_t)(local_c);
                        } else {
                            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x5c));
                            x9 = (int64_t)(*(int32_t*)((char*)(x19) + 0x64));
                        }
                        auto v48_1 = (((int32_t)x8) + ((int32_t)(((int32_t)(((((int32_t)x9) >= 0) ? ((int32_t)x9) : (((int32_t)x9) + 1))))) >> 1));
                        *(float*)(&local_20) = s9;
                        *(float*)(&local_24) = (s8 + ((float)((int32_t)(((int32_t)(v48_1))))));
                    }
                }
                auto call_49_1 = Effect_PopAnim_getRtClass_0x1230edc();
                sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_49_1);
                auto call_49_3 = operator_new@plt(48);
                local_10 = (int64_t)(call_49_3);
                *(uint8_t*)((char*)(call_49_3) + 0x20) = 84;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
                *(__int128*)(call_49_3) = *(__int128*)("POPANIM_EFFECTS_LIGHTNINGREED_HIT");
                *(__int128*)((char*)(call_49_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_LIGHTNINGREED_HIT") + 0x10);
                *(uint8_t*)((char*)(call_49_3) + 0x21) = 0;
                sub_105cef0(sp, /* sret_x8= */ &local_18);
                x20 = (int64_t)(call_49_5);
                x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
                sub_123251c(x19, x20, 0);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                local_0 = 8;
                sub_1232824(x19, sp, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                *(float*)(&local_0) = (*(float*)(&local_20) + -96.0f);
                *(float*)(&local_4) = (*(float*)(&local_24) + -133.0f);
                local_8 = (int64_t)(((int32_t)(local_28)));
                sub_ac46dc(x19, sp, -1, simd_pack_f32x2((*(float*)(&local_20) + -96.0f), (*(float*)(&local_24) + -133.0f)), simd_pack_f32x2(-96.0f, -133.0f) /* rodata 0x1bf7fe0 */);
                auto call_57_2 = sub_628444(&local_20);
                *(int32_t*)((char*)(x19) + 0x1c) = ((int32_t)((((int32_t)(call_57_2)) + 1)));
                x0 = (int64_t)(call_57_2);
            }
        }
        return x0;
        // 0xf4d254..0xf4d994: 464 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 85 basic blocks (16 unwind)
    }

    // helper @ 0xf4d994 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto ElectricPeaProjectile_getRtClass_0xf4d994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587560));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587560) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("ElectricPeaProjectile", call_1_2, &ElectricPeaProjectile_construct_0xf4da64);
            ElectricPeaProjectile_registerClass_0xf4dacc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587560));
        }
        return x0;
        // 0xf4d994..0xf4d9fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf4da64 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto ElectricPeaProjectile_construct_0xf4da64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(440);
        sub_c9ca4c();
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x188) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x178) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1a8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1b0) = 0;
        *(int64_t*)(call_0_1) = &vtable_ElectricPeaProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ElectricPeaProjectile + 456);
        *(int64_t*)((char*)(call_0_1) + 0x1a0) = 0;
        return call_0_1;
        // 0xf4da64..0xf4dacc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf4dacc (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto ElectricPeaProjectile_registerClass_0xf4dacc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ElectricPeaProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, &ElectricPeaProjectile_buildSymbols_0xf4db9c, 440, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf4dacc..0xf4db94: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf4db9c (1284 bytes, 321 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto ElectricPeaProjectile_buildSymbols_0xf4db9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587560));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587560) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("ElectricPeaProjectile", call_1_2, &ElectricPeaProjectile_construct_0xf4da64);
            ElectricPeaProjectile_registerClass_0xf4dacc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587560));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587560));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587560) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("ElectricPeaProjectile", call_3_2, &ElectricPeaProjectile_construct_0xf4da64);
            ElectricPeaProjectile_registerClass_0xf4dacc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587560));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_boltEffects";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x1b) = *(__int128*)((char*)("std::vector<RtWeakPtr<ElectricBoltEffect> >") + 0x1b);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<ElectricBoltEffect> >");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<ElectricBoltEffect> >") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x2b) = 0;
        auto call_6_3 = sub_102ff60(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 376, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_boltRadius";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 400, vcall_10_1);
        sso_20 = "m_boltFrequency";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 404, vcall_12_1);
        sso_20 = "m_lastBoltTime";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 408, vcall_14_1);
        sso_20 = "m_boltDamage";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 412, vcall_16_1);
        sso_20 = "m_targetsAlreadyHit";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_18_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x22) = 62;
        *(uint16_t*)((char*)(call_18_1) + 0x20) = 15993;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_18_1) = *(__int128*)("std::vector<RtWeakPtr<BoardEntity>>");
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardEntity>>") + 0x10);
        *(uint8_t*)((char*)(call_18_1) + 0x23) = 0;
        auto call_18_2 = sub_d9db8c(arg0, sp);
        auto vcall_18_3 = arg0->vfunc_13(arg1, &sso_20, 416, call_18_2);
        x0 = (int64_t)(vcall_18_3);
        if (((local_0) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xf4db9c..0xf4e0a0: 321 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (6 unwind)
    }

    // helper @ 0xf4e270 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto sub_f4e270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_f4e2c4;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_f4e2c8;
        }
        return x0;
        loc_f4e2c4:
        x0 = (int64_t)(x21);
        loc_f4e2c8:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xf4e270..0xf4e2dc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xf4e2dc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto ElectricPeaProjectile_0x10_vfunc_0_0xf4e2dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ElectricPeaProjectile_vfunc_2_0xf4e0a0((this - 16));
        // 0xf4e2dc..0xf4e2e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf4e308 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto ElectricPeaProjectile_0x10_vfunc_1_0xf4e308(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ElectricPeaProjectile_vfunc_2_0xf4e0a0((this - 16));
        return operator_delete@plt((this - 16));
        // 0xf4e308..0xf4e330: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf4e7d0 (2220 bytes, 555 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f4e7d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_100 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c8 = 0, local_e0 = 0, local_f8 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_lastBoltTime = ((TimeMgr*)(x20))->m_curTime;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_58 = 0;
        local_60 = 0;
        local_70 = (int64_t)(this->m_position);
        sub_86ec3c(&local_58, 2, &local_70, (this->m_boltRadius * 64.0f));
        sub_c5cd58(local_58, local_60);
        s8 = (float)(64.0f);
        if (x26 != x27) {
            local_18 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x8 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x23 = (int64_t)(&this->m_boltEffects);
            x24 = (int64_t)((&local_98 | 1));
            x25 = (int64_t)(&this->m_boltEffects_end);
            do {
                x20 = (int64_t)(*(int64_t*)(x26));
                if (x20 != 0) {
                    x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                    x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x2e8));
                    if (x21 == 0) {
                        auto call_6_1 = operator_new@plt(64);
                        *(int64_t*)(&g_data_0x256a018) = call_6_1;
                        *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_6_1) + 0x20) = 0;
                        *(int64_t*)(call_6_1) = local_18;
                        *(int64_t*)((call_6_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
                        *(int64_t*)((char*)(call_6_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_6_1) + 0x38) = 0;
                        *(int32_t*)((char*)(call_6_1) + 0x3c) = -1;
                        x21 = (int64_t)(call_6_1);
                    }
                    local_98 = 0;
                    local_a0 = 0;
                    local_98 = 36;
                    local_a8 = 0;
                    *(uint16_t*)((char*)(x24) + 0x10) = 29285;
                    *(__int128*)(x24) = *(__int128*)("electricpeashooter");
                    auto call_7_1 = sub_5badac((x21 + 8), &local_98);
                    x22 = (int64_t)(call_7_1);
                    if ((x21 + 16) != x22) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_50);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_20);
                    auto vcall_10_3 = ((auto(*)(...))(x28))(x20, &local_50);
                    RtWeakPtr_Reset_0x14d9154(&local_50);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    x8 = (int64_t)(local_98);
                    x21 = (int64_t)(((int32_t)(vcall_10_3)));
                    if (((x8) & 1) != 0) {
                        operator_delete@plt(local_a8);
                    }
                    if ((((int32_t)x21) & 1) != 0) {
                        x8 = (int64_t)((local_88 - local_80));
                        if ((uint64_t)(x8) >= (uint64_t)((*(int64_t*)(x25) - *(int64_t*)(x23)))) goto loc_f4ea5c;
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_98);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_98, &local_20);
                        x0 = (int64_t)(local_88);
                        if ((uint64_t)(x0) < (uint64_t)(local_90)) {
                            sub_14d90ec(x0, &local_98);
                            local_88 = (int64_t)((local_88 + 8));
                        } else {
                            sub_7ca3c0(&local_80, &local_98);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_98);
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                    }
                }
                x26 = (int64_t)((x26 + 8));
            } while (x27 != x26);
            goto loc_f4ea5c;
        }
        x23 = (int64_t)(&this->m_boltEffects);
        x25 = (int64_t)(&this->m_boltEffects_end);
        loc_f4ea5c:
        if ((uint64_t)((x8 - x24)) < (uint64_t)((*(int64_t*)(x25) - *(int64_t*)(x23)))) {
            local_a0 = 0;
            local_a8 = 0;
            local_98 = 0;
            sub_86ec3c(&local_98, 4, &local_70, (this->m_boltRadius * s8));
            sub_c5cd58(local_98, local_a0);
            if (x20 != x21) {
                loc_f4eaac: // loop header
                x8 = (int64_t)((local_88 - local_80));
                if ((uint64_t)(x8) < (uint64_t)((*(int64_t*)(x25) - *(int64_t*)(x23)))) {
                    x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(x20)) + 0x24));
                    x22 = (int64_t)(*(int64_t*)(x20));
                    if ((((int32_t)(x8)) & (1ULL << 1)) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_48);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x22 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_48);
                        x0 = (int64_t)(local_88);
                        if ((uint64_t)(x0) < (uint64_t)(local_90)) {
                            sub_14d90ec(x0, &local_20);
                            local_88 = (int64_t)((local_88 + 8));
                        } else {
                            sub_7ca3c0(&local_80, &local_20);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        RtWeakPtr_Reset_0x14d9154(&local_48);
                    }
                    x20 = (int64_t)((x20 + 8));
                    if (x21 != x20) goto loc_f4eaac;
                }
            }
            if (x20 != 0) {
                operator_delete@plt(x20);
            }
        }
        if (x8 == x24) {
            loc_f4eb68: // loop header
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                local_60 = (int64_t)(x0);
                auto call_36_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_36_1);
            }
            if (x24 == 0) goto loc_f4ee30;
            if (this == x24) goto loc_f4ee24;
            do {
                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                x19 = (int64_t)((x19 - 8));
            } while (x24 != x19);
            x0 = (int64_t)(local_80);
            goto loc_f4ee28;
        }
        x20 = (int64_t)(&this->m_thisPtr);
        x21 = (int64_t)(&this->m_plantFamilies);
        x22 = (int64_t)(((char*)(&local_98) + 16));
        x25 = 0;
        x26 = (int64_t)(((char*)(&local_98) + 96));
        do {
            x24 = (int64_t)(this->m_boltEffects);
            x23 = (int64_t)RtWeakPtr_Resolve((this->m_boltEffects + (x25 << 3)));
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x24 + (x25 << 3)));
            RtWeakPtr_InitNull_0x14d90dc(&local_98);
            RtWeakPtr_CopyAssign_0x14d920c(&local_98, x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_98);
            sub_f4d254(x23, &local_40, &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_98);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            local_98 = 0;
            memset@plt(x22, 0, 108);
            local_a0 = (int64_t)(((int32_t)(this->m_boltDamage)));
            auto call_46_13 = sub_7eb048(this);
            local_98 = (int64_t)(call_46_13);
            sub_603560(&local_20, x21);
            if (x23 != 0) {
                x8 = (int64_t)(local_100);
                if (x8 != x23) {
                    x24 = (int64_t)(x8);
                    do {
                        x24 = (int64_t)((x24 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x24);
                    } while (x23 != x8);
                    x0 = (int64_t)(local_f8);
                    goto loc_f4ed00;
                }
                x0 = (int64_t)(x23);
                loc_f4ed00:
                operator_delete@plt(x0);
                *(int64_t*)(x26) = 0;
                *(int64_t*)((char*)(x26) + 0x8) = 0;
                *(int64_t*)((char*)(x26) + 0x10) = 0;
            }
            *(__int128*)(&local_f8) = *(__int128*)(&local_20);
            x23 = (int64_t)RtWeakPtr_Resolve((x24 + (x25 << 3)));
            x23->vfunc_35(&local_98);
            if (x23 != 0) {
                x8 = (int64_t)(local_100);
                if (x8 != x23) {
                    x24 = (int64_t)(x8);
                    do {
                        x24 = (int64_t)((x24 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x24);
                    } while (x23 != x8);
                    x0 = (int64_t)(local_f8);
                    goto loc_f4edd0;
                }
                x0 = (int64_t)(x23);
                loc_f4edd0:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_e0);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_c8);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_b0);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(((int64_t)((x8 - x24)) >> 3)) > (uint64_t)(x25));
        goto loc_f4eb68;
        loc_f4ee24:
        x0 = (int64_t)(x24);
        loc_f4ee28:
        auto call_77_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_77_1);
        loc_f4ee30:
        return x0;
        // 0xf4e7d0..0xf4f07c: 555 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 41 stack-frame save/restore/adjust; 148 basic blocks (17 unwind)
    }

    // helper @ 0x102ff60 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102ff60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_ElectricBoltEffect;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x102ff60..0x103009c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x2440770) ---
    //   [0] 0xf4d9fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf4db94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xf4e0a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xf4e2e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [29] 0xf4e738  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0xf4e330  own implementation (rendered above); introduced by Projectile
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
