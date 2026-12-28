// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: InfernoPFProjectile | VTable: 0x24836c8 (61 virtual slots) | type_info 0x24838e0 | sizeof: 0x1d0 (464 bytes)
// C++ name: InfernoPFProjectile
// Inheritance (RTTI primary bases): InfernoPFProjectile -> InfernoProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x24838c0 (offset_to_top -16, 4 slots): 0x1026240, 0x1026318, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class InfernoPFProjectile : public InfernoProjectile {
public:
    // Member Fields (57 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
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
    uint64_t m_carriedZombie; // +0x178 (InfernoProjectile :: RtWeakPtr<Zombie>)
    int64_t m_targetsAlreadyHit; // +0x180 (InfernoProjectile :: std::vector<RtWeakPtr<Zombie>>, default=[])
    int64_t m_targetsAlreadyHit_end; // +0x188 (InfernoProjectile::m_targetsAlreadyHit.__end_ :: int64_t)
    bool m_hasPickedUpZombie; // +0x198 (InfernoProjectile :: bool)
    float m_timeToExpire; // +0x19c (InfernoProjectile :: float)
    float m_timeOfNextDamagePulse; // +0x1a0 (InfernoProjectile :: float)
    int32_t i32_1a4; // +0x1a4
    float m_tornadoDuration; // +0x1a8 (InfernoProjectile :: float)
    uint8_t u8_1ac; // +0x1ac
    int64_t m_carriedZombies; // +0x1b0 (InfernoPFProjectile :: std::vector<RtWeakPtr<Zombie>>, default=[])
    int64_t m_carriedZombies_end; // +0x1b8 (InfernoPFProjectile::m_carriedZombies.__end_ :: int64_t)
    int64_t m_carriedZombies_cap; // +0x1c0 (InfernoPFProjectile::m_carriedZombies.__end_cap_ :: int64_t)
    int32_t i32_1c8; // +0x1c8

    // vtable[0] @ 0xfe4d0c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return InfernoPFProjectile_getRtClass_0xfe4c5c(this);
        // 0xfe4d0c..0xfe4d10: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfe4e70 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfe4e70..0xfe4e78: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1026088 (216 bytes, 54 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_InfernoPFProjectile;
        this->ptr_10 = (&vtable_InfernoPFProjectile + 520);
        x21 = (int64_t)(this->m_carriedZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_carriedZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_carriedZombies);
                goto loc_10260e8;
            }
            x0 = (int64_t)(x21);
            loc_10260e8:
            this->m_carriedZombies_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_InfernoProjectile;
        this->ptr_10 = (&vtable_InfernoProjectile + 520);
        x21 = (int64_t)(this->m_targetsAlreadyHit);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_targetsAlreadyHit_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_targetsAlreadyHit);
                goto loc_102613c;
            }
            x0 = (int64_t)(x21);
            loc_102613c:
            this->m_targetsAlreadyHit_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_carriedZombie);
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x1026088..0x1026160: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1026160 (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_InfernoPFProjectile;
        this->ptr_10 = (&vtable_InfernoPFProjectile + 520);
        x21 = (int64_t)(this->m_carriedZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_carriedZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_carriedZombies);
                goto loc_10261c0;
            }
            x0 = (int64_t)(x21);
            loc_10261c0:
            this->m_carriedZombies_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_InfernoProjectile;
        this->ptr_10 = (&vtable_InfernoProjectile + 520);
        x21 = (int64_t)(this->m_targetsAlreadyHit);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_targetsAlreadyHit_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_targetsAlreadyHit);
                goto loc_1026214;
            }
            x0 = (int64_t)(x21);
            loc_1026214:
            this->m_targetsAlreadyHit_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_carriedZombie);
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x1026160..0x1026240: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xfe54d8 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto vcall_0_1 = this->vfunc_53() /* InfernoPFProjectile::vfunc_53 */;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(this->m_targetsAlreadyHit_end);
        x21 = (int64_t)(this->m_targetsAlreadyHit);
        if (x20 != x21) {
            do {
                auto call_1_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->m_targetsAlreadyHit_end = x21;
        return x0;
        // 0xfe54d8..0xfe552c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xfe552c (560 bytes, 140 instructions)
    // strings: ["InfernoSubsystem"]
    // floats: [6597070856192]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        InfernoProjectile_vfunc_17_0xfe2f2c(this);
        local_30 = 0;
        local_38 = 0;
        local_20 = 0;
        local_28 = 0;
        auto call_0_2 = sub_7e04c0(this);
        auto call_0_3 = InfernoPFProjectileProps_getRtClass_0xfe481c();
        auto vcall_0_4 = call_0_2->vfunc_4(call_0_3);
        float vl0_5_x = (64.0f * *(float*)((char*)(((((vcall_0_4) & 1) != 0) ? call_0_2 : 0)) + 0x2ec));
        float vl0_6_y = (76.0f * *(float*)((char*)(((((vcall_0_4) & 1) != 0) ? call_0_2 : 0)) + 0x2ec));
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl0_5_x, vl0_6_y))); // 0xfe55a8
        d1 = (double)(simd_scvtf_2s(d0)); // 0xfe55ac
        double fv0_7 = simd_pack_f32x2((this->m_position - simd_lane_f32(d1, 0)), (this->m_position_mY - simd_lane_f32(d1, 1)));
        d1 = (double)(simd_fcvtzs_2s(fv0_7)); // 0xfe55b8
        *(double*)(&local_20) = d1;
        *(double*)(&local_28) = simd_splat_imm(1);
        sub_86efa4(&local_30, 2, &local_20);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_0_2)) + 0x20));
        if (x20 != *(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20)) {
            do {
                local_0 = (int64_t)(*(int64_t*)(x20));
                auto call_1_1 = sub_fe3bec(this, *(int64_t*)(x20));
                if (((call_1_1) & 1) != 0) {
                    auto v2_1 = (((int64_t)((this->m_carriedZombies_end - this->m_carriedZombies)) >> 3) + ((int64_t)((local_10 - local_8)) >> 3));
                    x8 = (int64_t)(local_10);
                    if ((uint64_t)(v2_1) < (uint64_t)(this->i32_1c8)) {
                        if (local_18 != x8) {
                            *(int64_t*)(x8) = local_0;
                            local_10 = (int64_t)((local_10 + 8));
                        } else {
                            sub_5e5cd0(&local_8, sp);
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
        }
        auto call_7_1 = sub_ce4d8c();
        x20 = (int64_t)(call_7_1);
        if (*(int64_t*)(&g_data_0x2588150) == 0) {
            auto call_8_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x150) = call_8_1;
            auto call_8_2 = GameSubSystem_getRtClass_0xd84eec();
            call_8_1->vfunc_8("InfernoSubsystem", call_8_2, &InfernoSubsystem_construct_0xfe6508);
            InfernoSubsystem_registerClass_0xfe6570();
        }
        auto call_9_1 = sub_aab864(x20);
        sub_fe57e0(call_9_1, this, &local_8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0xfe552c..0xfe575c: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // vtable[39] @ 0xfe504c (320 bytes, 80 instructions)
    // strings: ["InfernoSubsystem"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(this->m_targetsAlreadyHit_end);
        x21 = (int64_t)(this->m_targetsAlreadyHit);
        if (x20 != x21) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->m_targetsAlreadyHit_end = x21;
        this->m_hasPickedUpZombie = 0;
        *(double*)(&this->m_timeToExpire) = simd_splat_gpr(0x7f7fffff);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_tornadoDuration = std::bit_cast<float>((int32_t)(0));
        this->i32_1a4 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        this->vfunc_59() /* InfernoPFProjectile::vfunc_59 */;
        this->u8_1ac = 0;
        x20 = (int64_t)(this->m_carriedZombies_end);
        x21 = (int64_t)(this->m_carriedZombies);
        if (x20 != x21) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->m_carriedZombies_end = x21;
        this->i32_1c8 = 0;
        auto call_6_1 = sub_ce4d8c();
        x20 = (int64_t)(call_6_1);
        if (*(int64_t*)(&g_data_0x2588150) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x150) = call_7_1;
            auto call_7_2 = GameSubSystem_getRtClass_0xd84eec();
            call_7_1->vfunc_8("InfernoSubsystem", call_7_2, &InfernoSubsystem_construct_0xfe6508);
            InfernoSubsystem_registerClass_0xfe6570();
        }
        auto call_8_1 = sub_aab864(x20);
        return sub_fe518c(call_8_1, this);
        // 0xfe504c..0xfe518c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[53] @ 0xfe5e2c (928 bytes, 232 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->m_carriedZombies);
        x23 = (int64_t)(this->m_carriedZombies_end);
        if (x0->m_carriedZombies != x0->m_carriedZombies_end) {
            x24 = (int64_t)(((char*)(&local_10) + 8));
            x25 = (int64_t)(((char*)(&local_10) + 40));
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
                auto call_2_3 = sub_5d8abc(sp);
                if (((call_2_3) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(sp);
                    sub_c4bbb4(x21, 0);
                    x21 = (int64_t)RtWeakPtr_Resolve(sp);
                    auto call_11_2 = sub_c3e204(x21);
                    if (((call_11_2) & 1) == 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(sp);
                        auto vcall_16_2 = x21->vfunc_76();
                        if (((vcall_16_2) & 1) == 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(sp);
                            x21->vfunc_62();
                            x21 = (int64_t)RtWeakPtr_Resolve(sp);
                            ZombieAnimRig* props_25_2 = Zombie_GetAnimRig_0x6de754(x21);
                            sub_14d90e4(&local_10, 0);
                            *(int64_t*)(x24) = 0;
                            *(int64_t*)((char*)(x24) + 0x8) = 0;
                            *(int64_t*)((char*)(x24) + 0x10) = 0;
                            *(int64_t*)(x25) = 0;
                            *(int64_t*)((char*)(x25) + 0x8) = 0;
                            *(int32_t*)((char*)(x25) + 0x18) = 0;
                            *(int64_t*)((char*)(x25) + 0x10) = 0;
                            props_25_2->vfunc_33(&local_10);
                            if (((local_18) & 1) != 0) {
                                operator_delete@plt(local_28);
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_10);
                        }
                    }
                }
                auto call_28_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_28_1);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(this->m_carriedZombies);
            x21 = (int64_t)(this->m_carriedZombies_end);
            if (x20_end != x20) {
                do {
                    auto call_30_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_30_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        this->m_carriedZombies_end = x20;
        return x0;
        // 0xfe5e2c..0xfe61cc: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 49 basic blocks (11 unwind)
    }

    // vtable[54] @ 0xfe59f8 (660 bytes, 165 instructions)
    // strings: ["linkedEffect"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0;
        if (this->m_carriedZombies == this->m_carriedZombies_end) {
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = sub_7e04c0(this);
            this->m_timeOfNextDamagePulse = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(call_3_1) + 0x284));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_18);
        x0 = (int64_t)(this->m_carriedZombies_end);
        if ((uint64_t)(x0) < (uint64_t)(this->m_carriedZombies_cap)) {
            sub_14d90ec(x0, sp);
            this->m_carriedZombies_end = (this->m_carriedZombies_end + 8);
        } else {
            sub_6a1bd8(&this->m_carriedZombies, sp);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        ZombieAnimRig* props_7_3 = Zombie_GetAnimRig_0x6de754(arg1);
        sub_14d90e4(&local_20, 0);
        local_28 = 0;
        local_38 = 0;
        props_7_3->vfunc_32(&local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_c4bbb4(arg1, 1);
        std::string sso_0 = "linkedEffect";
        auto call_9_3 = sub_7beff0(this, sp);
        x0 = (int64_t)(call_9_3);
        x21 = (int64_t)(call_9_3);
        if (x21 != 0) {
            auto call_12_1 = sub_661b1c(x21);
            auto vcall_12_2 = arg1->vfunc_44();
            *(int32_t*)((char*)(call_12_1) + 0x1c) = ((int32_t)((((int32_t)(vcall_12_2)) - 500)));
            x0 = (int64_t)(vcall_12_2);
        }
        if ((uint64_t)(((int64_t)((this->m_carriedZombies_end - this->m_carriedZombies)) >> 3)) >= (uint64_t)(this->i32_1c8)) {
            this->m_hasPickedUpZombie = 1;
        }
        return x0;
        // 0xfe59f8..0xfe5c8c: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // vtable[55] @ 0xfe5c8c (416 bytes, 104 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->m_carriedZombies);
        x23 = (int64_t)(this->m_carriedZombies_end);
        if (x0->m_carriedZombies != x0->m_carriedZombies_end) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x20);
                auto call_1_3 = sub_5d8abc(&local_18);
                if (((call_1_3) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    local_8 = (int64_t)(((int32_t)(this->m_position)));
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    x21->vfunc_13(&local_8);
                }
                auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_11_1);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        return x0;
        // 0xfe5c8c..0xfe5e2c: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // vtable[56] @ 0xfe61cc (132 bytes, 33 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f;
        nzcv = arm64_fcmp_nzcv(this->m_timeToExpire, 3.4028235e+38f); // 0xfe61e8
        s8 = (float)(this->m_timeToExpire);
        if (s8 != 3.4028235e+38f) {
            x19 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x19))->m_curTime, s8); // 0xfe622c
            if (((TimeMgr*)(x19))->m_curTime >= s8) goto loc_fe623c;
        }
        x0 = 0;
        loc_fe6240:
        return x0;
        loc_fe623c:
        x0 = 1;
        goto loc_fe6240;
        // 0xfe61cc..0xfe6250: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xfe52f4 (252 bytes, 63 instructions)
    // strings: ["linkedEffect","animation4"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        std::string sso_0 = "linkedEffect";
        auto call_0_1 = sub_7beff0(this, sp);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            sso_0 = "animation4";
            auto call_3_1 = sub_661dc8(x19, sp, 2);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xfe52f4..0xfe53f0: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[58] @ 0xfe6250 (488 bytes, 122 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(this->m_carriedZombies);
        x23 = (int64_t)(this->m_carriedZombies_end);
        if (x20 != x20_end) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
                auto call_1_3 = sub_5d8abc(&local_8);
                if (((call_1_3) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_ca0760(this, x21);
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_fe31cc(this, x21);
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_14_1 = sub_7e04c0(this);
        this->m_timeOfNextDamagePulse = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(call_14_1) + 0x284));
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xfe6250..0xfe6438: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // vtable[59] @ 0xfe5278 (124 bytes, 31 instructions)
    // strings: ["linkedEffect","POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK","animation2"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_7bf03c(this, "linkedEffect", "POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK", "animation2", &local_8, -1, 0);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xfe5278..0xfe52f4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[60] @ 0xfe53f0 (232 bytes, 58 instructions)
    // strings: ["animation4"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_b78ab0(this);
        local_0 = 0;
        local_0 = 20;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xfe2f28);
        std::string sso_0 = "animation4";
        auto call_0_2 = sub_9dbce4(call_0_1, sp, 0, &local_18);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xfe53f0..0xfe54d8: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7beff0 (76 bytes, 19 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7beff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = ((RtObject*)((arg0 + 0x30)))->vfunc_12();
        x19 = (int64_t)((arg0 + 0x30));
        if (((int32_t)(vcall_0_1)) != -1) {
            auto call_1_1 = sub_6622f0(arg0, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = 0;
        }
        return x0;
        // 0x7beff0..0x7bf03c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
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

    // helper @ 0x86f110 (112 bytes, 28 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86f110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x8 = (int64_t)(((int32_t)(*(float*)((char*)(x1) + 0x18))));
            x9 = (int64_t)(*(int32_t*)(x0));
            if (((int32_t)(x9)) <= ((int32_t)(x8))) goto loc_86f138;
            return 0;
        }
        return 0;
        loc_86f138:
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) + ((int32_t)x9)))) > ((int32_t)x8)) {
            x8 = (int64_t)(((int32_t)(*(float*)((char*)(x1) + 0x1c))));
            x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
            if (((int32_t)(x9)) <= ((int32_t)(x8))) {
                return (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) + ((int32_t)x9)))) > ((int32_t)x8));
            }
            return 0;
        }
        return 0;
        // 0x86f110..0x86f180: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x8727c4 (28 bytes, 7 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8727c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x8727c4..0x8727e0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9da0b4 (12 bytes, 3 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9da0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x240) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x9da0b4..0x9da0c0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4677c (92 bytes, 23 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4677c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_c4643c(arg0, arg1, &local_4, sp);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_0), 1.0f); // 0xc467b4
        x0 = (int64_t)((*(float*)(&local_0) < 1.0f));
        return x0;
        // 0xc4677c..0xc467d8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc4ceb4 (20 bytes, 5 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ceb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) | 1))) == 11);
        // 0xc4ceb4..0xc4cec8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4f7a0 (116 bytes, 29 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4f7a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x20), 0.0f); // 0xc4f7c0
        x0 = (int64_t)(arg0);
        s0 = (float)(*(float*)((char*)(arg0) + 0x20));
        if (*(float*)((char*)(x0) + 0x20) <= 0.0f) {
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x170))) & (1ULL << 6)) == 0) {
                *(float*)(&local_10) = s0;
                local_8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
                auto call_2_1 = sub_10b0428(x0, &local_8);
                x0 = (int64_t)(call_2_1);
                goto loc_c4f7ec;
            }
        }
        x0 = 0;
        loc_c4f7ec:
        return (((int32_t)x0) & 1);
        // 0xc4f7a0..0xc4f814: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc9f158 (736 bytes, 184 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_c9f158(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (*(int64_t*)((char*)(x20) + 0x58) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
            *(int64_t*)((char*)(arg0) + 0x58) = x21;
        }
        auto call_6_1 = sub_14ceebc();
        auto v6_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_6_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v6_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_6_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v6_4 = *(int64_t*)((char*)(call_6_1) + (((*(int64_t*)((char*)(call_6_1) + 0x1380) + 1) - (((uint64_t)(v6_2) >> 1) * 624)) << 3));
        auto v6_5 = *(int64_t*)((char*)(call_6_1) + (((*(int64_t*)((char*)(call_6_1) + 0x1380) + 397) - (((uint64_t)(v6_3) >> 1) * 624)) << 3));
        auto v6_6 = ((v6_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v6_4)) & 1)))) & 0x9908b0df) ^ v6_5) ^ ((uint64_t)(v6_6) >> 1));
        *(int64_t*)((char*)(call_6_1) + 0x1380) = ((*(int64_t*)((char*)(call_6_1) + 0x1380) + 1) - (((uint64_t)(v6_2) >> 1) * 624));
        auto v6_7 = (((uint64_t)(*(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v6_8 = (0x9d2c5680 & ((v6_7 ^ *(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3))) << 7));
        auto v6_9 = (0xefc60000 & ((v6_8 ^ (v6_7 ^ *(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3)))) << 15));
        auto v6_10 = (v6_9 ^ (v6_8 ^ (v6_7 ^ *(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3)))));
        float fv6_11 = (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x1d0)) + 0x4) - *(float*)(*(int64_t*)((char*)(x21) + 0x1d0)));
        float fv6_12 = (*(float*)(*(int64_t*)((char*)(x21) + 0x1d0)) + (fv6_11 * ((((float)((uint64_t)((v6_10 ^ ((uint64_t)(v6_10) >> 18))))) * 2.3283064e-10f) + 0.0f)));
        *(float*)(arg1) = fv6_12;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        x23 = 0xefc60000;
        x24 = 0x9d2c5680;
        x25 = 0x9908b0df;
        x26 = 0xd20d20d20d20d21;
        s8 = (float)(0.0f);
        s9 = (float)(2.3283064e-10f);
        if (x21 == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
            *(int64_t*)((char*)(arg0) + 0x58) = x21;
        }
        auto call_12_1 = sub_14ceebc();
        auto v12_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x26)) >> 64));
        auto v12_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x26)) >> 64));
        auto v12_4 = *(int64_t*)((char*)(call_12_1) + (((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1) - (((uint64_t)(v12_2) >> 1) * 624)) << 3));
        auto v12_5 = *(int64_t*)((char*)(call_12_1) + (((*(int64_t*)((char*)(call_12_1) + 0x1380) + 397) - (((uint64_t)(v12_3) >> 1) * 624)) << 3));
        auto v12_6 = ((v12_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v12_4)) & 1)))) & x25) ^ v12_5) ^ ((uint64_t)(v12_6) >> 1));
        *(int64_t*)((char*)(call_12_1) + 0x1380) = ((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1) - (((uint64_t)(v12_2) >> 1) * 624));
        auto v12_7 = (((uint64_t)(*(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v12_8 = (x24 & ((v12_7 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3))) << 7));
        auto v12_9 = (x23 & ((v12_8 ^ (v12_7 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)))) << 15));
        auto v12_10 = (v12_9 ^ (v12_8 ^ (v12_7 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)))));
        float fv12_11 = (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x1d0)) + 0xc) - *(float*)((char*)(*(int64_t*)((char*)(x21) + 0x1d0)) + 0x8));
        float fv12_12 = (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x1d0)) + 0x8) + (fv12_11 * ((((float)((uint64_t)((v12_10 ^ ((uint64_t)(v12_10) >> 18))))) * s9) + s8)));
        *(float*)((char*)(arg1) + 0x4) = fv12_12;
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0xc9f158..0xc9f438: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xca0760 (1440 bytes, 360 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca0760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x58) != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x1a0));
            if (((x8) & 1) != 0) goto loc_ca0814;
            loc_ca07a8: // loop header
            if (((uint64_t)(x8) >> 1) != 0) goto loc_ca081c;
            goto loc_ca0c34;
        }
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        *(int64_t*)((char*)(arg0) + 0x58) = x20;
        x0 = (int64_t)(call_8_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x1a0));
        if (((x8) & 1) == 0) goto loc_ca07a8;
        loc_ca0814:
        if (*(int64_t*)((char*)(x20) + 0x1a8) != 0) {
            loc_ca081c:
            sub_105cef0((x20 + 416), /* sret_x8= */ &local_20);
            auto call_10_2 = sub_5d8abc(&local_20);
            if (((call_10_2) & 1) != 0) {
                local_18 = 0;
                sub_c9f158(arg0, &local_18);
                if (arg1 != 0) {
                    auto call_12_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_12_2 = arg1->vfunc_4(call_12_1);
                    if (((vcall_12_2) & 1) != 0) {
                        auto call_13_1 = sub_c4f7a0(arg1);
                        if (((call_13_1) & 1) != 0) goto loc_ca089c;
                        loc_ca0870: // loop header
                        if (arg1 == 0) goto loc_ca089c;
                        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x6b))) == 0) goto loc_ca089c;
                        s8 = (float)((*(float*)((char*)(arg1) + 0x18) + *(float*)(&local_18)));
                        s9 = (float)((*(float*)((char*)(arg1) + 0x1c) - *(float*)((char*)(arg1) + 0x20)));
                        goto loc_ca08b0;
                    }
                    if ((0 & 1) == 0) goto loc_ca0870;
                }
                loc_ca089c:
                s8 = (float)((*(float*)((char*)(arg0) + 0x18) + *(float*)(&local_18)));
                s9 = (float)((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)));
                loc_ca08b0:
                auto call_19_1 = Effect_PopAnim_getRtClass_0x1230edc();
                sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_19_1);
                x22 = (int64_t)(call_19_3);
                s10 = (float)(*(float*)(&local_1c));
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                sub_123251c(x21, x22, 0);
                sub_12325f8(x21, 1);
                *(float*)(&local_0) = s8;
                *(float*)(&local_4) = (s9 + s10);
                local_8 = 0;
                sub_ac46dc(x21, sp, -1);
                *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0))) + 1)));
                sub_12332e8(x21);
                sub_14d5764("Plant_Level_0%i", (((int32_t)(*(int32_t*)((char*)(arg0) + 0x16c))) + 1), /* sret_x8= */ sp);
                sub_12334ac(x21, "Plant_Level", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
                if (x22 == 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
                    *(int64_t*)((char*)(arg0) + 0x58) = x22;
                }
                auto v31_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x22) + 0x1c0) - *(int64_t*)((char*)(x22) + 0x1b8))) >> 3))) * 0xaaaaaaab);
                if (((int32_t)(v31_1)) >= 1) {
                    x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x16c));
                    if (x22 == 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
                        *(int64_t*)((char*)(arg0) + 0x58) = x22;
                    }
                    auto v38_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x22) + 0x1c0) - *(int64_t*)((char*)(x22) + 0x1b8))) >> 3))) * 0xaaaaaaab);
                    auto v38_2 = ((((int32_t)x23) < ((int32_t)((((int32_t)(v38_1)) - 1)))) ? ((int32_t)x23) : ((int32_t)((((int32_t)(v38_1)) - 1))));
                    x25 = (int64_t)(v38_2);
                    if (x22 == 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
                        *(int64_t*)((char*)(arg0) + 0x58) = x22;
                    }
                    auto v44_1 = *(uint8_t*)((char*)(*(int64_t*)((char*)(x22) + 0x1b8)) + (((((int32_t)x23) > 0) ? ((int32_t)(x25)) : 0) * 24));
                    x8 = (int64_t)(((((int32_t)x23) > 0) ? ((int32_t)(x25)) : 0));
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1b8));
                    x10 = (int64_t)(v44_1);
                    if (((x10) & 1) == 0) {
                        if (((uint64_t)(x10) >> 1) != 0) goto loc_ca0b74;
                        goto loc_ca0c2c;
                    }
                    if (*(int64_t*)((char*)((x9 + (x8 * 24))) + 0x8) != 0) {
                        loc_ca0b74:
                        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1b8));
                        x10 = (int64_t)((*(int64_t*)((char*)(x20) + 0x1b8) + (x8 * 24)));
                        if ((((int32_t)(*(uint8_t*)((x9 + (x8 * 24))))) & 1) == 0) {
                            x19 = (int64_t)((x10 + 1));
                        } else {
                            x19 = (int64_t)(*(int64_t*)((char*)((x9 + (x8 * 24))) + 0x10));
                        }
                        local_0 = 0;
                        local_8 = 0;
                        local_10 = 0;
                        auto call_51_1 = strlen@plt(x19);
                        x20 = (int64_t)(call_51_1);
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ca0c6c;
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_0 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)((sp | 1));
                            if (x20 != 0) goto loc_ca0bf8;
                            goto loc_ca0c08;
                        }
                        auto call_55_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_55_1);
                        loc_ca0bf8:
                        memcpy@plt(x22, x19, x20);
                        loc_ca0c08:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                        sub_1232824(x21, sp, 0);
                        if (((local_0) & 1) != 0) {
                            operator_delete@plt(local_10);
                        }
                    }
                }
            }
            loc_ca0c2c:
            auto call_59_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_59_1);
        }
        loc_ca0c34:
        return x0;
        loc_ca0c6c:
        throw_length_error_0x5ac64c(sp);
        // 0xca0760..0xca0d00: 360 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 87 basic blocks (16 unwind)
    }

    // helper @ 0xfe2f28 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fe2f28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8aeb28(arg0);
        // 0xfe2f28..0xfe2f2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xfe31cc (576 bytes, 144 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fe31cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x50))) != 0) {
            auto call_1_1 = sub_7e04c0(arg0);
            x21 = (int64_t)(call_1_1);
            if (x21 != 0) {
                x21 = (int64_t)rt_dynamic_cast<InfernoProjectileProps>((void*)(x21));
            }
            local_8 = 0;
            local_10 = 0;
            memset@plt(((char*)(&local_8) + 16), 0, 108, /* sret_x8= */ &local_8);
            arg0->vfunc_50(&local_8);
            *(float*)(&local_10) = (((InfernoProjectileProps*)(x21))->DamagePulseMultiple * *(float*)(&local_10));
            arg1->vfunc_35(&local_8, (((InfernoProjectileProps*)(x21))->DamagePulseMultiple * *(float*)(&local_10)), *(float*)(&local_10));
            if (arg1 != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != arg1) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg1 != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_fe3308;
                }
                x0 = (int64_t)(arg1);
                loc_fe3308:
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
                auto call_19_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_19_1);
            }
        }
        return x0;
        // 0xfe31cc..0xfe340c: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0xfe3bec (348 bytes, 87 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fe3bec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x198))) != 0) {
            loc_fe3c14: // loop header
            x0 = 0;
            loc_fe3c18: // loop header
            return x0;
        }
        if (arg1 != 0) {
            auto call_4_1 = ZombieGeneralBase_getRtClass_0xb6eac8();
            auto vcall_4_2 = arg1->vfunc_4(call_4_1);
            if (((vcall_4_2) & 1) != 0) goto loc_fe3c14;
            auto call_5_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_5_2 = arg1->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) goto loc_fe3c14;
        }
        auto call_6_1 = sub_7e04c0(arg0);
        x21 = (int64_t)(call_6_1);
        if (x21 != 0) {
            x8 = (int64_t)rt_dynamic_cast<InfernoProjectileProps>((void*)(x21));
            goto loc_fe3ce4;
        }
        x8 = 0;
        loc_fe3ce4:
        auto call_11_1 = sub_1365acc((x8 + 648), arg1);
        if (((call_11_1) & 1) != 0) goto loc_fe3c14;
        auto call_12_1 = sub_c419d4(arg1);
        if (((call_12_1) & 1) != 0) goto loc_fe3c14;
        auto call_13_1 = sub_c3e204(arg1);
        if (((call_13_1) & 1) != 0) goto loc_fe3c14;
        auto call_14_1 = sub_c4d588(arg1);
        if (((call_14_1) & 1) != 0) goto loc_fe3c14;
        auto call_15_1 = sub_c4ceb4(arg1);
        if (((call_15_1) & 1) != 0) goto loc_fe3c14;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_fe3d40;
        }
        x0 = 0;
        if ((((int32_t)x9) & 1) == 0) goto loc_fe3c18;
        if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_fe3c18;
        loc_fe3d40:
        x0 = 1;
        goto loc_fe3c18;
        // 0xfe3bec..0xfe3d48: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0xfe4c5c (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto InfernoPFProjectile_getRtClass_0xfe4c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588148));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588148) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2588138));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x138) = call_2_1;
                auto call_2_2 = Projectile_getRtClass_0xc9b180();
                call_2_1->vfunc_8("InfernoProjectile", call_2_2, &InfernoProjectile_construct_0xfe24b0);
                InfernoProjectile_registerClass_0xfe2528();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x138));
            }
            ((auto(*)(...))(x22))(x19, "InfernoPFProjectile", x2, &InfernoPFProjectile_construct_0xfe4d10);
            InfernoPFProjectile_registerClass_0xfe4da8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588148));
        }
        return x0;
        // 0xfe4c5c..0xfe4d0c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xfe4d10 (152 bytes, 38 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto InfernoPFProjectile_construct_0xfe4d10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(464);
        sub_c9ca4c();
        *(int64_t*)(call_0_1) = &vtable_InfernoProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_InfernoProjectile + 520);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 376));
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x188) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x190) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1b8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1c0) = 0;
        *(int64_t*)(call_0_1) = &vtable_InfernoPFProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_InfernoPFProjectile + 520);
        *(int64_t*)((char*)(call_0_1) + 0x1b0) = 0;
        return call_0_1;
        // 0xfe4d10..0xfe4da8: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xfe4da8 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto InfernoPFProjectile_registerClass_0xfe4da8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "InfernoPFProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, &InfernoPFProjectile_buildSymbols_0xfe4e78, 464, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfe4da8..0xfe4e70: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfe4e78 (468 bytes, 117 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto InfernoPFProjectile_buildSymbols_0xfe4e78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = InfernoPFProjectile_getRtClass_0xfe4c5c(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = InfernoPFProjectile_getRtClass_0xfe4c5c();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "InfernoProjectile";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_carriedZombies";
        local_0 = 0;
        local_10 = 0;
        auto call_2_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_2_2) + 0xe) = *(__int128*)((char*)("std::vector<RtWeakPtr<Zombie>>") + 0xe);
        *(__int128*)(call_2_2) = *(__int128*)("std::vector<RtWeakPtr<Zombie>>");
        *(uint8_t*)((char*)(call_2_2) + 0x1e) = 0;
        auto call_2_3 = sub_c13864(arg0, sp);
        auto vcall_2_4 = arg0->vfunc_13(arg1, &sso_20, 432, call_2_3);
        x0 = (int64_t)(vcall_2_4);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xfe4e78..0xfe504c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xfe518c (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fe518c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_fe68a8(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) {
                sub_14d90ec(x0, &local_10);
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 8);
            } else {
                sub_103e770((arg0 + 16), &local_10);
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_4_2);
        }
        return x0;
        // 0xfe518c..0xfe5278: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0xfe57e0 (536 bytes, 134 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fe57e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_28 = 0, local_38 = 0, local_40 = 0;
        local_40 = (int64_t)(arg1);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)(arg2));
        x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x23 != x24) {
            *(__int128*)(&local_10) = *(__int128*)("CyclonePull Absolute");
            x22 = 40;
            x25 = (int64_t)((&local_28 | 1));
            x26 = (int64_t)((arg0 + 48));
            x28 = 0x6574756c;
            loc_fe5858:
            auto call_3_1 = sub_7eb048(x8);
            local_28 = 0;
            local_38 = 0;
            local_28 = (int64_t)(((int32_t)x22));
            *(int32_t*)((char*)(x25) + 0x10) = ((int32_t)x28);
            *(__int128*)(x25) = *(__int128*)(&local_10);
            auto call_3_2 = sub_c4677c(*(int64_t*)(x23), call_3_1, &local_28);
            x0 = (int64_t)(call_3_2);
            x20 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(((int32_t)(call_3_2)));
            if (((local_28) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_4_1);
            }
            if ((((int32_t)x21) & 1) == 0) {
                x27 = (int64_t)(*(int64_t*)(x26));
                if (x27 != 0) {
                    x22 = (int64_t)(x26);
                    loc_fe58c0: // loop header
                    x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x20));
                    if ((uint64_t)(x20) < (uint64_t)(x8)) {
                        x8 = (int64_t)(*(int64_t*)(x27));
                        if (x8 != 0) goto loc_fe58b8;
                        goto loc_fe593c;
                    }
                    if ((uint64_t)(x8) >= (uint64_t)(x20)) goto loc_fe58fc;
                    x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
                    x22 = (int64_t)((x27 + 0x8));
                    if (x8 == 0) goto loc_fe58fc;
                    x27 = (int64_t)(x8);
                    goto loc_fe58c0;
                }
                x22 = (int64_t)(x26);
                x27 = (int64_t)(x26);
                loc_fe58fc:
                x21 = (int64_t)(*(int64_t*)(x22));
                if (x21 == 0) {
                    loc_fe5904: // loop header
                    auto call_17_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x20) = x20;
                    *(int64_t*)((char*)(call_17_1) + 0x28) = 0;
                    *(int64_t*)(call_17_1) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x10) = x27;
                    *(int64_t*)(x22) = call_17_1;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x28)));
                    x21 = (int64_t)(call_17_1);
                    if (x8 != 0) {
                        *(int64_t*)((char*)(arg0) + 0x28) = x8;
                    } else {
                    }
                    auto call_22_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x30));
                    *(int64_t*)((char*)(arg0) + 0x38) = (*(int64_t*)((char*)(arg0) + 0x38) + 1);
                    x0 = (int64_t)(call_22_1);
                }
                loc_fe5964:
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
                if (x8 != *(int64_t*)((char*)(x21) + 0x38)) {
                    *(int64_t*)(x8) = local_40;
                    *(int64_t*)((char*)(x21) + 0x30) = (*(int64_t*)((char*)(x21) + 0x30) + 8);
                } else {
                    auto call_25_1 = sub_103e960((x21 + 40), &local_40);
                    x0 = (int64_t)(call_25_1);
                }
                x22 = 40;
            }
            x23 = (int64_t)((x23 + 8));
            if (x23 != x24) goto loc_fe5854;
        }
        return x0;
        loc_fe5854: // loop header
        x8 = (int64_t)(local_40);
        goto loc_fe5858;
        loc_fe58b8: // loop header
        x22 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_fe58c0;
        loc_fe593c:
        x21 = (int64_t)(*(int64_t*)(x27));
        x22 = (int64_t)(x27);
        if (x21 == 0) {
            goto loc_fe5904;
        }
        goto loc_fe5964;
        // 0xfe57e0..0xfe59f8: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // helper @ 0xfe68a8 (192 bytes, 48 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fe68a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x23 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        loc_fe68f4:
        if (x23 != x20) {
            auto call_3_1 = sub_5ab660(x20, sp);
            if (((call_3_1) & 1) == 0) goto loc_fe68f0;
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)((*(int64_t*)((char*)(x19) + 0x18) != x20));
        return ((int32_t)x19);
        loc_fe68f0: // loop header
        x20 = (int64_t)((x20 + 8));
        goto loc_fe68f4;
        // 0xfe68a8..0xfe6968: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1026240 (216 bytes, 54 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto InfernoPFProjectile_0x10_vfunc_0_0x1026240(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_InfernoPFProjectile;
        this->vtable = (&vtable_InfernoPFProjectile + 520);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_1a0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_1b8);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_1b0);
                goto loc_10262a0;
            }
            x0 = (int64_t)(x21);
            loc_10262a0:
            this->ptr_1b8 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_InfernoProjectile;
        this->ptr_10 = (&vtable_InfernoProjectile + 520);
        x21 = (int64_t)(this->ptr_180);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_188);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_180);
                goto loc_10262f4;
            }
            x0 = (int64_t)(x21);
            loc_10262f4:
            this->ptr_188 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 376));
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x1026240..0x1026318: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1026318 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto InfernoPFProjectile_0x10_vfunc_1_0x1026318(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return InfernoPFProjectile_vfunc_3_0x1026160((this - 16));
        // 0x1026318..0x1026320: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x103e754 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103e754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x103e754..0x103e770: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103e770 (496 bytes, 124 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103e770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_103e8dc;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_103e81c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_103e81c:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_103e828: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_103e87c;
            }
            x24 = (int64_t)(x23);
            loc_103e87c:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_103e8dc:
        x19 = 0;
        goto loc_103e828;
        // 0x103e770..0x103e960: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x103e960 (324 bytes, 81 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103e960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_103ea80;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_103ea0c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_103ea0c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_103ea18: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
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
        loc_103ea80:
        x23 = 0;
        goto loc_103ea18;
        // 0x103e960..0x103eaa4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x12332e8 (452 bytes, 113 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12332e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        x21 = (int64_t)(call_2_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 176));
        sub_a38e48(x19, x21);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_10_2 = sub_9da0b4(x19, 1);
        x0 = (int64_t)(call_10_2);
        return x0;
        // 0x12332e8..0x12334ac: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x12334ac (372 bytes, 93 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12334ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        sub_12332e8(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x22 = (int64_t)(arg0);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        x23 = (int64_t)RtWeakPtr_Resolve((arg0 + 176));
        auto call_6_2 = sub_a38ea8(x21, arg1, arg2, x22);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x12334ac..0x1233620: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1365acc (444 bytes, 111 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1365acc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1365c0c;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1365c00;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1365c0c;
                    }
                    if (x20 == 0) goto loc_1365c0c;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1365c0c;
                }
                loc_1365c00:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1365c0c:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1365acc..0x1365c88: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (61 slots of 0x24836c8) ---
    //   [0] 0xfe4d0c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfe4e70  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1026088  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1026160  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0xfe54d8  own implementation (rendered above); introduced by GameObject
    //   [13] 0x5fd958  inherited, implemented by Projectile; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x10b0124  inherited, implemented by RealObject; introduced by RealObject
    //   [16] 0xca12d8  inherited, implemented by Projectile; introduced by RealObject
    //   [17] 0xfe552c  own implementation (rendered above); introduced by RealObject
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
    //   [35] 0xfe3d48  inherited, implemented by InfernoProjectile; introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0xfe504c  own implementation (rendered above); introduced by Projectile
    //   [40] 0xfe4630  inherited, implemented by InfernoProjectile; introduced by Projectile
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
    //   [53] 0xfe5e2c  own implementation (rendered above); introduced by InfernoProjectile
    //   [54] 0xfe59f8  own implementation (rendered above); introduced by InfernoProjectile
    //   [55] 0xfe5c8c  own implementation (rendered above); introduced by InfernoProjectile
    //   [56] 0xfe61cc  own implementation (rendered above); introduced by InfernoProjectile
    //   [57] 0xfe52f4  own implementation (rendered above); introduced by InfernoProjectile
    //   [58] 0xfe6250  own implementation (rendered above); introduced by InfernoProjectile
    //   [59] 0xfe5278  own implementation (rendered above); introduced by InfernoProjectile
    //   [60] 0xfe53f0  own implementation (rendered above); introduced by InfernoProjectile
};
