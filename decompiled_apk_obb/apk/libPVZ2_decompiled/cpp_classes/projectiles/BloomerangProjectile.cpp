// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BloomerangProjectile | VTable: 0x244cee8 (53 virtual slots) | type_info 0x244d0c0 | sizeof: 0x1e8 (488 bytes)
// C++ name: BloomerangProjectile
// Inheritance (RTTI primary bases): BloomerangProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x244d0a0 (offset_to_top -16, 4 slots): 0x1013dcc, 0x1013e84, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class BloomerangProjectile : public Projectile {
public:
    // Member Fields (71 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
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
    bool m_turnedAround; // +0x171 (BloomerangProjectile :: bool)
    int64_t m_hitEntities; // +0x178 (BloomerangProjectile :: std::vector<RtWeakPtr<BoardEntity>>, default=[])
    int64_t m_hitEntities_end; // +0x180 (BloomerangProjectile::m_hitEntities.__end_ :: int64_t)
    int64_t m_hitEntities_cap; // +0x188 (BloomerangProjectile::m_hitEntities.__end_cap_ :: int64_t)
    int64_t m_forbiddenEntities; // +0x190 (BloomerangProjectile :: std::vector<RtWeakPtr<BoardEntity>>, default=[])
    int64_t m_forbiddenEntities_end; // +0x198 (BloomerangProjectile::m_forbiddenEntities.__end_ :: int64_t)
    int64_t m_forbiddenEntities_cap; // +0x1a0 (BloomerangProjectile::m_forbiddenEntities.__end_cap_ :: int64_t)
    float m_boundaryPosition; // +0x1a8 (BloomerangProjectile :: SexyVector2, default={"x":0,"y":0})
    float m_boundaryPosition_mY; // +0x1ac (BloomerangProjectile::m_boundaryPosition.mY :: float)
    float m_targetPosition; // +0x1b0 (BloomerangProjectile :: SexyVector2, default={"x":0,"y":0})
    float m_targetPosition_mY; // +0x1b4 (BloomerangProjectile::m_targetPosition.mY :: float)
    float m_startingPosition; // +0x1b8 (BloomerangProjectile :: SexyVector2, default={"x":0,"y":0})
    float m_startingPosition_mY; // +0x1bc (BloomerangProjectile::m_startingPosition.mY :: float)
    float m_baseVelocity; // +0x1c0 (BloomerangProjectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_baseVelocity_mY; // +0x1c4 (BloomerangProjectile::m_baseVelocity.mY :: float)
    float m_baseVelocity_mZ; // +0x1c8 (BloomerangProjectile::m_baseVelocity.mZ :: float)
    float m_pauseEndTime; // +0x1cc (BloomerangProjectile :: float)
    int32_t m_maxHits; // +0x1d0 (BloomerangProjectile :: long)
    int32_t m_currentHitCount; // +0x1d4 (BloomerangProjectile :: long)
    float m_slowdownRadius; // +0x1d8 (BloomerangProjectile :: float)
    float m_minVelocityPercentage; // +0x1dc (BloomerangProjectile :: float)
    float m_pauseDuration; // +0x1e0 (BloomerangProjectile :: float)
    bool m_pauseStunsZombies; // +0x1e4 (BloomerangProjectile :: bool)
    bool m_deflected; // +0x1e5 (BloomerangProjectile :: bool)

    // vtable[0] @ 0xe261b4 (104 bytes, 26 instructions)
    // strings: ["BloomerangProjectile"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586298));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586298) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("BloomerangProjectile", call_1_2, &BloomerangProjectile_construct_0xe2621c);
            BloomerangProjectile_registerClass_0xe26284();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586298));
        }
        return x0;
        // 0xe261b4..0xe2621c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe26350 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe26350..0xe26358: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1013c54 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_BloomerangProjectile;
        this->ptr_10 = (&vtable_BloomerangProjectile + 456);
        x21 = (int64_t)(this->m_forbiddenEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_forbiddenEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_forbiddenEntities);
                goto loc_1013cb4;
            }
            x0 = (int64_t)(x21);
            loc_1013cb4:
            this->m_forbiddenEntities_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_hitEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_hitEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_hitEntities);
                goto loc_1013cf0;
            }
            x0 = (int64_t)(x21);
            loc_1013cf0:
            this->m_hitEntities_end = x21;
            operator_delete@plt(x0);
        }
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x1013c54..0x1013d0c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1013d0c (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_BloomerangProjectile;
        this->ptr_10 = (&vtable_BloomerangProjectile + 456);
        x21 = (int64_t)(this->m_forbiddenEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_forbiddenEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_forbiddenEntities);
                goto loc_1013d6c;
            }
            x0 = (int64_t)(x21);
            loc_1013d6c:
            this->m_forbiddenEntities_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_hitEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_hitEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_hitEntities);
                goto loc_1013da8;
            }
            x0 = (int64_t)(x21);
            loc_1013da8:
            this->m_hitEntities_end = x21;
            operator_delete@plt(x0);
        }
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x1013d0c..0x1013dcc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xe26d04 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_turnedAround = 0;
        this->m_pauseStunsZombies = 0;
        this->m_maxHits = 0;
        this->m_pauseDuration = std::bit_cast<float>((int32_t)(0x3e800000));
        return;
        // 0xe26d04..0xe26d1c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xe277bc (1480 bytes, 370 instructions)
    // floats: [1,1,-1,1,-1,1,1,-1]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s3 = 0.0f, s5 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d3 = 0.0, d5 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_4 = 0, local_40 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_deflected)) == 0) {
            float fv1_1 = ((this->m_targetPosition * this->m_targetPosition) + (this->m_targetPosition_mY * this->m_targetPosition_mY));
            nzcv = arm64_fcmp_nzcv(fv1_1, 0.0f); // 0xe27810
            if (fv1_1 == 0.0f) {
                float fv2_1 = ((this->m_baseVelocity * this->m_baseVelocity) + (this->m_baseVelocity_mY * this->m_baseVelocity_mY));
                nzcv = arm64_fcmp_nzcv(sqrtf((fv2_1 + (this->m_baseVelocity_mZ * this->m_baseVelocity_mZ))), sqrtf((fv2_1 + (this->m_baseVelocity_mZ * this->m_baseVelocity_mZ)))); // 0xe27844
                *(__int128*)(&local_0) = this->m_position;
                s0 = (float)(sqrtf((fv2_1 + (this->m_baseVelocity_mZ * this->m_baseVelocity_mZ))));
                s1 = (float)((fv2_1 + (this->m_baseVelocity_mZ * this->m_baseVelocity_mZ)));
                d3 = (double)(this->m_position);
                d9 = (double)(this->m_startingPosition);
                if (!__overflow(s0, s0)) {
                    nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xe27850
                    if (s0 == 0.0f) goto loc_e27880;
                    loc_e27858: // loop header
                    d0 = (double)(simd_pack_f32x2((this->m_baseVelocity * (1.0f / s0)), (this->m_baseVelocity_mY * (1.0f / s0))));
                    goto loc_e27884;
                }
                auto call_5_1 = sqrtf@plt(d1);
                nzcv = arm64_fcmp_nzcv(call_5_1, 0.0f); // 0xe27878
                x0 = (int64_t)(call_5_1);
                s0 = (float)(call_5_1);
                d3 = (double)(*(__int128*)(&local_0));
                if (x0 != 0.0f) goto loc_e27858;
                loc_e27880:
                d0 = (double)(this->m_baseVelocity);
                loc_e27884:
                double fv7_1 = simd_pack_f32x2((s3 - this->m_boundaryPosition), (simd_lane_f32(d3, 1) - this->m_boundaryPosition_mY));
                float vl7_2_y = ((simd_lane_f32(d0, 1) * this->m_slowdownRadius) + (simd_lane_f32(d3, 1) - this->m_boundaryPosition_mY));
                float vl7_3_x = (((s0 * this->m_slowdownRadius) + (s3 - this->m_boundaryPosition)) * ((s0 * this->m_slowdownRadius) + (s3 - this->m_boundaryPosition)));
                nzcv = arm64_fcmp_nzcv(sqrtf((vl7_3_x + (vl7_2_y * vl7_2_y))), sqrtf((vl7_3_x + (vl7_2_y * vl7_2_y)))); // 0xe278a4
                float prev_s0_7 = s0;
                s0 = (float)(sqrtf((vl7_3_x + (vl7_2_y * vl7_2_y))));
                s1 = (float)((vl7_3_x + (vl7_2_y * vl7_2_y)));
                d8 = (double)(simd_pack_f32x2((prev_s0_7 * this->m_slowdownRadius), (simd_lane_f32(d0, 1) * this->m_slowdownRadius)));
                d10 = (double)(simd_pack_f32x2(((prev_s0_7 * this->m_slowdownRadius) + (s3 - this->m_boundaryPosition)), vl7_2_y));
                if __overflow(s0, s0) {
                    auto call_8_1 = sqrtf@plt(d1);
                    x0 = (int64_t)(call_8_1);
                    s0 = (float)(call_8_1);
                    d3 = (double)(*(__int128*)(&local_0));
                }
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xe278bc
                if (s0 > 1.0f) {
                    double fv10_1 = simd_pack_f32x2(((s3 - s9) * s10), ((simd_lane_f32(d3, 1) - simd_lane_f32(d9, 1)) * simd_lane_f32(d10, 1)));
                    nzcv = arm64_fcmp_nzcv((((s3 - s9) * s10) + ((simd_lane_f32(d3, 1) - simd_lane_f32(d9, 1)) * simd_lane_f32(d10, 1))), 0.0f); // 0xe278d0
                    if ((((s3 - s9) * s10) + ((simd_lane_f32(d3, 1) - simd_lane_f32(d9, 1)) * simd_lane_f32(d10, 1))) < 0.0f) {
                        if (((int32_t)(this->m_currentHitCount)) < 1) goto loc_e27a74;
                        local_28 = 0;
                        local_30 = 0;
                        local_18 = (int64_t)(((int32_t)(((int32_t)(s3)))));
                        sub_86f340(&local_28, 6, &local_18, -1, -1, (simd_lane_f32(d3, 1) - this->m_position_mZ), (this->m_boundaryPosition - s3));
                        x0 = (int64_t)(local_28);
                        x8 = (int64_t)(local_30);
                        if (((int32_t)(this->m_currentHitCount)) >= ((int32_t)(this->m_maxHits))) goto loc_e27b00;
                        if (x8 == x0) goto loc_e27b08;
                        x21 = 0;
                        loc_e27954: // loop header
                        RtWeakPtr_InitNull_0x14d90dc(&local_40);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (*(int64_t*)((char*)(x0) + (x21 << 3)) + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_40);
                        RtWeakPtr_Reset_0x14d9154(&local_40);
                        x20 = (int64_t)(this->m_hitEntities);
                        x23 = (int64_t)(this->m_hitEntities_end);
                        if (x20_end != x20) {
                            loc_e27994: // loop header
                            auto call_16_1 = sub_5ab660(x20, &local_10);
                            if (((call_16_1) & 1) == 0) {
                                x20 = (int64_t)((x20 + 8));
                                if (x23 != x20) goto loc_e27994;
                            }
                            x23 = (int64_t)(this->m_hitEntities_end);
                        }
                        if (x23 != x20) {
                            x20 = 0;
                        } else {
                            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x24));
                            x9 = (int64_t)(this->m_teamFlags);
                            if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                                if ((((int32_t)x8) & 1) != 0) goto loc_e27a38;
                            }
                            x20 = 0;
                            if ((((int32_t)x9) & 1) != 0) {
                                if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                                    loc_e27a38:
                                    x20 = 1;
                                }
                            }
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        x0 = (int64_t)(local_28);
                        if ((((int32_t)x20) & 1) == 0) {
                            x21 = (int64_t)((x21 + 1));
                            if ((uint64_t)(((int64_t)((local_30 - x0)) >> 3)) > (uint64_t)(x21)) goto loc_e27954;
                        }
                        if ((((int32_t)x20) & 1) == 0) goto loc_e27b08;
                        goto loc_e27b14;
                    }
                }
                this->m_targetPosition = this->m_boundaryPosition;
            }
            loc_e27a74: // loop header
            float fv35_1 = ((this->m_targetPosition * this->m_targetPosition) + (this->m_targetPosition_mY * this->m_targetPosition_mY));
            nzcv = arm64_fcmp_nzcv(fv35_1, 0.0f); // 0xe27a88
            s0 = (float)(this->m_targetPosition);
            s1 = (float)(this->m_targetPosition_mY);
            if (fv35_1 > 0.0f) {
                float fv36_1 = (((this->m_position - s0) * (this->m_position - s0)) + ((this->m_position_mY - s1) * (this->m_position_mY - s1)));
                nzcv = arm64_fcmp_nzcv(sqrtf(fv36_1), sqrtf(fv36_1)); // 0xe27ab4
                s8 = (float)(sqrtf(fv36_1));
                s10 = (float)(this->m_position);
                s11 = (float)(this->m_position_mY);
                s12 = (float)((this->m_position_mY - s1));
                s13 = (float)((this->m_position - s0));
                s14 = (float)(this->m_startingPosition);
                s15 = (float)(this->m_startingPosition_mY);
                if __overflow(s8, s8) {
                    auto call_37_1 = sqrtf@plt();
                    x0 = (int64_t)(call_37_1);
                    d8 = (double)(call_37_1);
                }
                s5 = (float)(-1.0f);
                if (((int32_t)(this->m_turnedAround)) == 0) {
                    nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xe27ad4
                    s9 = (float)(1.0f);
                    if (s8 > s9) {
                        nzcv = arm64_fcmp_nzcv(((s13 * (s10 - s14)) + (s12 * (s11 - s15))), 0.0f); // 0xe27af0
                        if (((s13 * (s10 - s14)) + (s12 * (s11 - s15))) < 0.0f) {
                            loc_e27af8: // loop header
                            d5 = (double)(d9);
                            goto loc_e27c3c;
                        }
                    }
                    this->m_turnedAround = 1;
                    x20 = (int64_t)(this->m_hitEntities_end);
                    x21 = (int64_t)(this->m_hitEntities);
                    if (x20 != x21) {
                        do {
                            auto call_47_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                            x0 = (int64_t)(call_47_1);
                            x20 = (int64_t)((x20 - 8));
                        } while (x21 != x20);
                        this->m_hitEntities_end = x21;
                        this->m_maxHits = 0;
                        s5 = (float)(-1.0f);
                        if (((int32_t)(this->m_turnedAround)) != 0) goto loc_e27c3c;
                        goto loc_e27af8;
                    }
                    this->m_hitEntities_end = x21;
                    this->m_maxHits = 0;
                }
                loc_e27c3c:
                nzcv = arm64_fcmp_nzcv(s8, this->m_slowdownRadius); // 0xe27c50
                s10 = (float)(((s8 > this->m_slowdownRadius) ? 1.0f : (s8 / this->m_slowdownRadius))); // 0xe27c54
                nzcv = arm64_fcmp_nzcv((1.0f - s10), 0.0f); // 0xe27c60
                s0 = (float)((1.0f - s10));
                s1 = (float)(1.0f);
                d8 = (double)(simd_pack_f32x2((this->m_baseVelocity * s5), (this->m_baseVelocity_mY * s5)));
                s9 = (float)((s5 * this->m_baseVelocity_mZ));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xe27c70
                    s11 = (float)(1.0f);
                    if (s0 < s11) {
                        auto call_64_1 = sub_7ca638(1);
                        x0 = (int64_t)(call_64_1);
                        s1 = (float)(((call_64_1 * (this->m_minVelocityPercentage + -1.0f)) + s11));
                    } else {
                        s1 = (float)(this->m_minVelocityPercentage);
                    }
                }
                nzcv = arm64_fcmp_nzcv(s10, s1); // 0xe27c9c
                s0 = (float)(((s10 < s1) ? s1 : s10)); // 0xe27ca0
                this->m_velocity = (s8 * s0);
                this->m_velocity_mY = (simd_lane_f32(d8, 1) * s0);
                this->m_velocity_mZ = (s9 * s0);
            }
        }
        return x0;
        loc_e27b00:
        if (x8 == x0) {
            loc_e27b08: // loop header
            this->m_targetPosition = (*(float*)(&local_0) + s8);
            this->m_targetPosition_mY = (*(float*)(&local_4) + simd_lane_f32(d8, 1));
            loc_e27b14:
            if (x0 == 0) goto loc_e27a74;
            local_30 = (int64_t)(x0);
            auto call_45_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_45_1);
            goto loc_e27a74;
        }
        x20 = (int64_t)(&this->m_forbiddenEntities);
        x23 = 0;
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(x0) + (x23 << 3)) + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)(this->m_hitEntities);
            x24 = (int64_t)(this->m_hitEntities_end);
            if (x21_end != x21) {
                loc_e27bac: // loop header
                auto call_52_1 = sub_5ab660(x21, &local_40);
                if (((call_52_1) & 1) == 0) {
                    x21 = (int64_t)((x21 + 8));
                    if (x24 != x21) goto loc_e27bac;
                }
                x24 = (int64_t)(this->m_hitEntities_end);
            }
            if (x24 == x21) {
                x21 = (int64_t)(this->m_forbiddenEntities_end);
                if (x21 != this->m_forbiddenEntities_cap) {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    RtWeakPtr_CopyAssign_0x14d920c(x21, &local_40);
                    this->m_forbiddenEntities_end = (this->m_forbiddenEntities_end + 8);
                } else {
                    sub_c18990(x20, &local_40);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            x0 = (int64_t)(local_28);
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)(((int64_t)((local_30 - x0)) >> 3)) > (uint64_t)(x23));
        goto loc_e27b08;
        // 0xe277bc..0xe27d84: 370 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 92 basic blocks (11 unwind)
    }

    // vtable[35] @ 0xe26d28 (2184 bytes, 546 instructions)
    // strings: ["PlantBloomerang","Play_Plant_Bloomerange_Impact","POPANIM_EFFECTS_T_BLOOMERANG_PROJECTILE_HIT","animation4","animation3","animation2","animation"]
    // floats: [0,0,2.3283064e-10,0,0.5,2.3283064e-10,0,0.5]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_50 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto call_1_1 = PlantGroup_getRtClass_0x133566c();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                if (((int32_t)(this->m_turnedAround)) != 0) {
                    auto call_3_1 = sub_7eb048(this);
                    auto call_3_2 = sub_1335f20(arg1, call_3_1);
                    x21 = (int64_t)(((int32_t)(call_3_2)));
                } else {
                    x21 = 0;
                }
                std::string sso_38 = "PlantBloomerang";
                sub_133909c(arg1, &sso_38, /* sret_x8= */ &local_50);
                auto call_7_1 = sub_5d8abc(&local_50);
                if (((call_7_1) & 1) != 0) {
                    auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, &local_50, /* sret_x8= */ &local_10);
                    auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    x22 = (int64_t)(call_8_1);
                    if (((call_8_3) & 1) != 0) goto loc_e26e50;
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 == 0) goto loc_e26e50;
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                    x22 = (int64_t)(call_10_1);
                    goto loc_e26e54;
                }
                x8 = 0;
                if ((((int32_t)x21) & 1) != 0) {
                } else {
                    loc_e26e6c:
                    if (((int32_t)((((int32_t)x8) & ((int32_t)((((int32_t)(this->m_deflected)) != 0)))))) != 1) goto loc_e26f00;
                }
                loc_e26e84:
                x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
                sub_e275b0(*(int64_t*)((char*)(x20) + 0x80), this);
                sub_8aeb28(this);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                x0 = 1;
                goto loc_e27474;
            }
        }
        loc_e26f18:
        x8 = (int64_t)(this->m_maxHits);
        if (((int32_t)(x8)) >= 1) {
            if (((int32_t)(this->m_currentHitCount)) >= ((int32_t)x8)) goto loc_e27470;
        }
        if (arg1 != 0) {
            auto call_25_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_25_2 = arg1->vfunc_4(call_25_1);
            if (((vcall_25_2) & 1) != 0) {
                auto call_26_1 = sub_c3e204(arg1);
                if (((call_26_1) & 1) != 0) goto loc_e27470;
                x21 = (int64_t)(arg1);
                x24 = 1;
                goto loc_e26f70;
            }
        }
        x21 = 0;
        x24 = 0;
        loc_e26f70:
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x22 = (int64_t)(this->m_hitEntities);
        x25 = (int64_t)(this->m_hitEntities_end);
        if (x22_end != x22) {
            loc_e26fac: // loop header
            auto call_30_1 = sub_5ab660(x22, &local_30);
            if (((call_30_1) & 1) == 0) {
                x22 = (int64_t)((x22 + 8));
                if (x25 != x22) goto loc_e26fac;
            }
            x25 = (int64_t)(this->m_hitEntities_end);
        }
        if (x25 == x22) {
            x22 = (int64_t)(this->m_forbiddenEntities);
            x25 = (int64_t)(this->m_forbiddenEntities_end);
            if (x22_end != x22) {
                loc_e26fe0: // loop header
                auto call_35_1 = sub_5ab660(x22, &local_30);
                if (((call_35_1) & 1) == 0) {
                    x22 = (int64_t)((x22 + 8));
                    if (x25 != x22) goto loc_e26fe0;
                }
                x25 = (int64_t)(this->m_forbiddenEntities_end);
            }
            if (x25 == x22) {
                x22 = (int64_t)(this->m_hitEntities_end);
                if (x22 != this->m_hitEntities_cap) {
                    RtWeakPtr_InitNull_0x14d90dc(x22);
                    RtWeakPtr_CopyAssign_0x14d920c(x22, &local_30);
                    this->m_hitEntities_end = (this->m_hitEntities_end + 8);
                } else {
                    sub_c18990(&this->m_hitEntities, &local_30);
                }
                this->vfunc_47(arg1) /* Projectile::vfunc_47 */;
                this->vfunc_41(arg1) /* Projectile::vfunc_41 */;
                auto call_42_3 = sub_5d8abc(&local_30);
                if (((call_42_3) & 1) != 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & (1ULL << 1)) == 0) {
                        local_10 = 0;
                        local_18 = 0;
                        local_20 = 0;
                        auto call_44_1 = operator_new@plt(32);
                        local_20 = (int64_t)(call_44_1);
                        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                        *(__int128*)((char*)(call_44_1) + 0xd) = *(__int128*)((char*)("Play_Plant_Bloomerange_Impact") + 0xd);
                        *(__int128*)(call_44_1) = *(__int128*)("Play_Plant_Bloomerange_Impact");
                        *(uint8_t*)((char*)(call_44_1) + 0x1d) = 0;
                        sub_10b0608(arg1, &local_10, 0.0f);
                        if (((local_10) & 1) != 0) {
                            operator_delete@plt(local_20);
                        }
                    }
                }
                if (((int32_t)((((int32_t)x24) & ((int32_t)((((int32_t)(this->m_pauseStunsZombies)) != 0)))))) == 1) {
                    auto call_47_1 = sub_7eb048(this);
                    sub_c40cc0(x21, 2, call_47_1, this->m_pauseDuration, 0.0f);
                }
                this->m_currentHitCount = ((int32_t)((((int32_t)(this->m_currentHitCount)) + 1)));
                auto call_48_1 = sub_ce4d8c();
                auto call_48_2 = Effect_PopAnim_getRtClass_0x1230edc();
                auto call_48_3 = sub_aa1efc(call_48_1, call_48_2);
                local_10 = (int64_t)(this->m_position);
                local_18 = (int64_t)(((int32_t)(this->m_position_mZ)));
                auto vcall_48_4 = this->vfunc_23() /* Projectile::vfunc_23 */;
                sub_ac46dc(call_48_3, &local_10, (((int32_t)(vcall_48_4)) - 1));
                local_10 = 0;
                local_18 = 0;
                local_20 = 0;
                auto call_48_6 = operator_new@plt(48);
                local_20 = (int64_t)(call_48_6);
                *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
                *(__int128*)((char*)(call_48_6) + 0x1b) = *(__int128*)((char*)("POPANIM_EFFECTS_T_BLOOMERANG_PROJECTILE_HIT") + 0x1b);
                *(__int128*)(call_48_6) = *(__int128*)("POPANIM_EFFECTS_T_BLOOMERANG_PROJECTILE_HIT");
                *(__int128*)((char*)(call_48_6) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_T_BLOOMERANG_PROJECTILE_HIT") + 0x10);
                *(uint8_t*)((char*)(call_48_6) + 0x2b) = 0;
                sub_105cef0(&local_10, /* sret_x8= */ &local_8);
                x21 = (int64_t)(call_48_8);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_123251c(x20, x21, 0);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                sub_12325f8(x20, 1);
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if (((int32_t)(this->m_turnedAround)) != 0) {
                    auto call_55_1 = sub_14ceebc();
                    auto v55_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_55_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v55_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_55_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v55_4 = *(int64_t*)((char*)(call_55_1) + (((*(int64_t*)((char*)(call_55_1) + 0x1380) + 1) - (((uint64_t)(v55_2) >> 1) * 624)) << 3));
                    auto v55_5 = *(int64_t*)((char*)(call_55_1) + (((*(int64_t*)((char*)(call_55_1) + 0x1380) + 397) - (((uint64_t)(v55_3) >> 1) * 624)) << 3));
                    auto v55_6 = ((v55_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_55_1) + (*(int64_t*)((char*)(call_55_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_55_1) + (*(int64_t*)((char*)(call_55_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v55_4)) & 1)))) & 0x9908b0df) ^ v55_5) ^ ((uint64_t)(v55_6) >> 1));
                    *(int64_t*)((char*)(call_55_1) + 0x1380) = ((*(int64_t*)((char*)(call_55_1) + 0x1380) + 1) - (((uint64_t)(v55_2) >> 1) * 624));
                    auto v55_7 = (((uint64_t)(*(int64_t*)((char*)(call_55_1) + (*(int64_t*)((char*)(call_55_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v55_8 = (0x9d2c5680 & ((v55_7 ^ *(int64_t*)((char*)(call_55_1) + (*(int64_t*)((char*)(call_55_1) + 0x1380) << 3))) << 7));
                    auto v55_9 = (0xefc60000 & ((v55_8 ^ (v55_7 ^ *(int64_t*)((char*)(call_55_1) + (*(int64_t*)((char*)(call_55_1) + 0x1380) << 3)))) << 15));
                    auto v55_10 = (v55_9 ^ (v55_8 ^ (v55_7 ^ *(int64_t*)((char*)(call_55_1) + (*(int64_t*)((char*)(call_55_1) + 0x1380) << 3)))));
                    nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v55_10 ^ ((uint64_t)(v55_10) >> 18))))) * 2.3283064e-10f) + 0.0f), 0.5f); // 0xe27334
                    auto v55_11 = ((((((float)((uint64_t)((v55_10 ^ ((uint64_t)(v55_10) >> 18))))) * 2.3283064e-10f) + 0.0f) < 0.5f) ? "animation3" : "animation4");
                    sub_5afa28(&local_10, v55_11, 10, ((((float)((uint64_t)((v55_10 ^ ((uint64_t)(v55_10) >> 18))))) * 2.3283064e-10f) + 0.0f), 0.5f);
                } else {
                    auto call_56_1 = sub_14ceebc();
                    auto v56_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_56_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v56_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_56_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v56_4 = *(int64_t*)((char*)(call_56_1) + (((*(int64_t*)((char*)(call_56_1) + 0x1380) + 1) - (((uint64_t)(v56_2) >> 1) * 624)) << 3));
                    auto v56_5 = *(int64_t*)((char*)(call_56_1) + (((*(int64_t*)((char*)(call_56_1) + 0x1380) + 397) - (((uint64_t)(v56_3) >> 1) * 624)) << 3));
                    auto v56_6 = ((v56_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_56_1) + (*(int64_t*)((char*)(call_56_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_56_1) + (*(int64_t*)((char*)(call_56_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v56_4)) & 1)))) & 0x9908b0df) ^ v56_5) ^ ((uint64_t)(v56_6) >> 1));
                    *(int64_t*)((char*)(call_56_1) + 0x1380) = ((*(int64_t*)((char*)(call_56_1) + 0x1380) + 1) - (((uint64_t)(v56_2) >> 1) * 624));
                    auto v56_7 = (((uint64_t)(*(int64_t*)((char*)(call_56_1) + (*(int64_t*)((char*)(call_56_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v56_8 = (0x9d2c5680 & ((v56_7 ^ *(int64_t*)((char*)(call_56_1) + (*(int64_t*)((char*)(call_56_1) + 0x1380) << 3))) << 7));
                    auto v56_9 = (0xefc60000 & ((v56_8 ^ (v56_7 ^ *(int64_t*)((char*)(call_56_1) + (*(int64_t*)((char*)(call_56_1) + 0x1380) << 3)))) << 15));
                    auto v56_10 = (v56_9 ^ (v56_8 ^ (v56_7 ^ *(int64_t*)((char*)(call_56_1) + (*(int64_t*)((char*)(call_56_1) + 0x1380) << 3)))));
                    nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v56_10 ^ ((uint64_t)(v56_10) >> 18))))) * 2.3283064e-10f) + 0.0f), 0.5f); // 0xe2742c
                    auto v56_11 = ((((((float)((uint64_t)((v56_10 ^ ((uint64_t)(v56_10) >> 18))))) * 2.3283064e-10f) + 0.0f) < 0.5f) ? "animation" : "animation2");
                    auto v56_12 = ((((((float)((uint64_t)((v56_10 ^ ((uint64_t)(v56_10) >> 18))))) * 2.3283064e-10f) + 0.0f) < 0.5f) ? 9 : 10);
                    sub_5afa28(&local_10, v56_11, v56_12, ((((float)((uint64_t)((v56_10 ^ ((uint64_t)(v56_10) >> 18))))) * 2.3283064e-10f) + 0.0f), 0.5f);
                }
                sub_1232824(x20, &local_10, 0);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        loc_e27470:
        x0 = 0;
        loc_e27474:
        return x0;
        loc_e26e50:
        x22 = 0;
        loc_e26e54:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_14_2 = sub_127c2c0(x22);
        x8 = (int64_t)((((int32_t)(call_14_2)) ^ 1));
        if ((((int32_t)x21) & 1) != 0) goto loc_e26e84;
        goto loc_e26e6c;
        loc_e26f00:
        auto call_21_1 = sub_5d8abc(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        if ((((int32_t)(((int32_t)(call_21_1)))) & 1) != 0) goto loc_e27470;
        goto loc_e26f18;
        // 0xe26d28..0xe275b0: 546 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 95 basic blocks (17 unwind)
    }

    // vtable[45] @ 0xe276ac (272 bytes, 68 instructions)
    // strings: ["PlantBloomerang"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            auto call_1_1 = PlantGroup_getRtClass_0x133566c();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                std::string sso_8 = "PlantBloomerang";
                sub_133909c(arg1, &sso_8, /* sret_x8= */ &local_20);
                auto call_2_2 = sub_5d8abc(&local_20);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x19 = (int64_t)(((int32_t)(call_2_2)));
                if (((local_8) & 1) != 0) goto loc_e27770;
                if ((((int32_t)x19) & 1) != 0) goto loc_e2777c;
            }
        }
        do {
            x0 = 0;
            loc_e2774c: // loop header
            return x0;
            loc_e27770:
            operator_delete@plt(local_18);
        } while ((((int32_t)x19) & 1) == 0);
        loc_e2777c:
        x0 = 1;
        goto loc_e2774c;
        // 0xe276ac..0xe277bc: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[48] @ 0xe26d1c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_deflected = 1;
        return;
        // 0xe26d1c..0xe26d28: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe2614c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto BloomerangProjectile_getRtClass_0xe2614c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586298));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586298) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("BloomerangProjectile", call_1_2, &BloomerangProjectile_construct_0xe2621c);
            BloomerangProjectile_registerClass_0xe26284();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586298));
        }
        return x0;
        // 0xe2614c..0xe261b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe2621c (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto BloomerangProjectile_construct_0xe2621c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(488);
        sub_c9ca4c();
        *(int64_t*)(call_0_1) = &vtable_BloomerangProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_BloomerangProjectile + 456);
        memset@plt((call_0_1 + 376), 0, 84);
        return call_0_1;
        // 0xe2621c..0xe26284: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe26284 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto BloomerangProjectile_registerClass_0xe26284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BloomerangProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, &BloomerangProjectile_buildSymbols_0xe26358, 488, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe26284..0xe26350: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe26358 (2476 bytes, 619 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto BloomerangProjectile_buildSymbols_0xe26358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_61 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586298));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x298) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("BloomerangProjectile", call_1_2, &BloomerangProjectile_construct_0xe2621c);
            BloomerangProjectile_registerClass_0xe26284();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x298));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x298));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x298) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("BloomerangProjectile", call_3_2, &BloomerangProjectile_construct_0xe2621c);
            BloomerangProjectile_registerClass_0xe26284();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x298));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_50 = "m_turnedAround";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 369, vcall_6_2);
        sso_50 = "m_hitEntities";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_8_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_8_1);
        *(int32_t*)((char*)(call_8_1) + 0x20) = ((int32_t)(0x3e203e79 /* 0.15648831f */));
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(&local_10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardEntity> >") + 0x10);
        *(__int128*)(&local_20) = *(__int128*)("std::vector<RtWeakPtr<BoardEntity> >");
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<RtWeakPtr<BoardEntity> >");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardEntity> >") + 0x10);
        *(uint8_t*)((char*)(call_8_1) + 0x24) = 0;
        auto call_8_2 = sub_d9db8c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 376, call_8_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_forbiddenEntities";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_12_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_12_1);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(int32_t*)((char*)(call_12_1) + 0x20) = ((int32_t)(0x3e203e79 /* 0.15648831f */));
        *(uint8_t*)((char*)(call_12_1) + 0x24) = 0;
        *(__int128*)(call_12_1) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)(&local_10);
        auto call_12_2 = sub_d9db8c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 400, call_12_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_30 = 22;
        local_50 = 0;
        local_58 = 0;
        local_50 = 36;
        local_60 = 0;
        local_61 = 28271;
        local_40 = 0;
        local_39 = 0x32726f;
        sso_50 = "m_boundaryPosition";
        auto call_16_1 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 424, call_16_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_30 = 22;
        local_50 = 0;
        local_58 = 0;
        local_50 = 32;
        local_60 = 0;
        local_40 = 0;
        sso_50 = "m_targetPosition";
        local_39 = 0x32726f;
        auto call_20_1 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 432, call_20_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_60 = 0;
        local_61 = 28271;
        local_30 = 0;
        local_38 = 0;
        local_30 = 22;
        local_50 = 0;
        local_58 = 0;
        local_50 = 36;
        local_40 = 0;
        sso_50 = "m_startingPosition";
        local_39 = 0x32726f;
        auto call_24_1 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 440, call_24_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_50 = 28;
        local_30 = 0;
        local_38 = 0;
        local_30 = 22;
        sso_50 = "m_baseVelocity";
        std::string sso_30 = "SexyVector3";
        auto call_28_1 = sub_161b22c(arg0, &sso_30);
        arg0->vfunc_13(arg1, &sso_50, 0x1c0, call_28_1);
        sso_50 = "m_pauseEndTime";
        auto vcall_32_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 460, vcall_32_1);
        sso_50 = "m_maxHits";
        auto vcall_34_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_50, 464, vcall_34_1);
        sso_50 = "m_currentHitCount";
        auto vcall_36_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_50, 468, vcall_36_1);
        sso_50 = "m_slowdownRadius";
        auto vcall_38_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 472, vcall_38_1);
        auto call_40_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_40_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_40_1) + 0xf) = *(int64_t*)((char*)("m_minVelocityPercentage") + 0xf);
        *(__int128*)(call_40_1) = *(__int128*)("m_minVelocityPercentage");
        *(uint8_t*)((char*)(call_40_1) + 0x17) = 0;
        auto vcall_40_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 476, vcall_40_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "m_pauseDuration";
        auto vcall_42_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 0x1e0, vcall_42_1);
        sso_50 = "m_pauseStunsZombies";
        auto vcall_44_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 484, vcall_44_1);
        sso_50 = "m_deflected";
        auto vcall_46_1 = arg0->vfunc_7(3, 1);
        auto vcall_46_2 = arg0->vfunc_13(arg1, &sso_50, 485, vcall_46_1);
        x0 = (int64_t)(vcall_46_2);
        return x0;
        // 0xe26358..0xe26d04: 619 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 73 basic blocks (15 unwind)
    }

    // helper @ 0xe275b0 (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e275b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_0 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x18))) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x1) + 0xf9))) & (1ULL << 4)) == 0) {
                PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
                local_0 = 0;
                local_0 = 18;
                std::string sso_0 = "attack_02";
                local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                sub_9dbce4(props_2_1, sp, 0, &local_18);
                PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
                x0 = (int64_t)(props_4_1);
                if (((int32_t)(x0->m_state)) != 1) {
                    *(double*)((x0 + 588)) = 5e-324;
                }
            }
        }
        return x0;
        // 0xe275b0..0xe276ac: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1013dcc (184 bytes, 46 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto BloomerangProjectile_0x10_vfunc_0_0x1013dcc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_BloomerangProjectile;
        this->vtable = (&vtable_BloomerangProjectile + 456);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_180);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_198);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_190);
                goto loc_1013e2c;
            }
            x0 = (int64_t)(x21);
            loc_1013e2c:
            this->ptr_198 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_178);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_180);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_178);
                goto loc_1013e68;
            }
            x0 = (int64_t)(x21);
            loc_1013e68:
            this->ptr_180 = x21;
            operator_delete@plt(x0);
        }
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x1013dcc..0x1013e84: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1013e84 (192 bytes, 48 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto BloomerangProjectile_0x10_vfunc_1_0x1013e84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_BloomerangProjectile;
        this->vtable = (&vtable_BloomerangProjectile + 456);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_180);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_198);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_190);
                goto loc_1013ee4;
            }
            x0 = (int64_t)(x21);
            loc_1013ee4:
            this->ptr_198 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_178);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_180);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_178);
                goto loc_1013f20;
            }
            x0 = (int64_t)(x21);
            loc_1013f20:
            this->ptr_180 = x21;
            operator_delete@plt(x0);
        }
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x1013e84..0x1013f44: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x127c2c0 (132 bytes, 33 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127c2c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x16))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x15))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x14))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) != 0);
        // 0x127c2c0..0x127c344: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1335f20 (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1335f20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x23) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                if (x21 == arg1) goto loc_1335fc4;
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        x0 = 0;
        loc_1335fc8:
        return x0;
        loc_1335fc4:
        x0 = 1;
        goto loc_1335fc8;
        // 0x1335f20..0x133600c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x133909c (316 bytes, 79 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133909c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
        } else {
        }
        auto call_3_1 = sub_163a83c();
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x21 = (int64_t)(call_3_1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x20 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto vcall_8_2 = ((RtObject*)(*(int64_t*)((char*)(x22) + 0x80)))->vfunc_4(x21);
                if (((vcall_8_2) & 1) != 0) goto loc_1339174;
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        auto call_10_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_10_1);
        loc_1339188:
        return x0;
        loc_1339174:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_11_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_11_2);
        goto loc_1339188;
        // 0x133909c..0x13391d8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x244cee8) ---
    //   [0] 0xe261b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe26350  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1013c54  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1013d0c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xe26d04  own implementation (rendered above); introduced by GameObject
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
    //   [29] 0xe277bc  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0xe26d28  own implementation (rendered above); introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0x5fd970  inherited, implemented by Projectile; introduced by Projectile
    //   [40] 0xc9f010  inherited, implemented by Projectile; introduced by Projectile
    //   [41] 0xca065c  inherited, implemented by Projectile; introduced by Projectile
    //   [42] 0xc9ff2c  inherited, implemented by Projectile; introduced by Projectile
    //   [43] 0x5fd97c  inherited, implemented by Projectile; introduced by Projectile
    //   [44] 0xca2198  inherited, implemented by Projectile; introduced by Projectile
    //   [45] 0xe276ac  own implementation (rendered above); introduced by Projectile
    //   [46] 0xc9f858  inherited, implemented by Projectile; introduced by Projectile
    //   [47] 0xc9fa14  inherited, implemented by Projectile; introduced by Projectile
    //   [48] 0xe26d1c  own implementation (rendered above); introduced by Projectile
    //   [49] 0x5fd988  inherited, implemented by Projectile; introduced by Projectile
    //   [50] 0xc9fbc4  inherited, implemented by Projectile; introduced by Projectile
    //   [51] 0xca2dc8  inherited, implemented by Projectile; introduced by Projectile
    //   [52] 0xca160c  inherited, implemented by Projectile; introduced by Projectile
};
