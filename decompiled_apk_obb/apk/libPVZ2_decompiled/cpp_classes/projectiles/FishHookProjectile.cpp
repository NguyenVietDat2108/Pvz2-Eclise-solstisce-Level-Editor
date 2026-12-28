// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: FishHookProjectile | VTable: 0x242cef8 (53 virtual slots) | type_info 0x242d0d0 | sizeof: 0x208 (520 bytes)
// C++ name: FishHookProjectile
// Inheritance (RTTI primary bases): FishHookProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x242d0b0 (offset_to_top -16, 4 slots): 0xd540cc, 0xd54160, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class FishHookProjectile : public Projectile {
public:
    // Member Fields (65 RtClass / accessed offsets):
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
    int32_t m_state; // +0x174 (FishHookProjectile :: HookState)
    float m_motionStartTime; // +0x178 (FishHookProjectile :: float)
    float m_motionEndTime; // +0x17c (FishHookProjectile :: float)
    float m_motionStartPos; // +0x180 (FishHookProjectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_motionStartPos_mY; // +0x184 (FishHookProjectile::m_motionStartPos.mY :: float)
    float m_motionStartPos_mZ; // +0x188 (FishHookProjectile::m_motionStartPos.mZ :: float)
    float m_motionEndPos; // +0x18c (FishHookProjectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_motionEndPos_mZ; // +0x194 (FishHookProjectile::m_motionEndPos.mZ :: float)
    int64_t m_onHookLandedDelegate; // +0x198 (FishHookProjectile :: RtReflectionDelegateBase)
    uint8_t u8_1a0; // +0x1a0
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b0; // +0x1b0
    __int128 u8_1c0; // +0x1c0
    float f32_1c4; // +0x1c4
    float f32_1c8; // +0x1c8
    float f32_1cc; // +0x1cc
    int64_t ptr_1e0; // +0x1e0
    uint8_t u8_1e8; // +0x1e8
    int64_t m_hookedPlants; // +0x1f0 (FishHookProjectile :: std::vector<RtWeakPtr<Plant>>, default=[])
    int64_t m_hookedPlants_end; // +0x1f8 (FishHookProjectile::m_hookedPlants.__end_ :: int64_t)

    // vtable[0] @ 0xd51d14 (104 bytes, 26 instructions)
    // strings: ["FishHookProjectile"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25847b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25847b0) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("FishHookProjectile", call_1_2, &FishHookProjectile_construct_0xd51d7c);
            FishHookProjectile_registerClass_0xd51e24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25847b0));
        }
        return x0;
        // 0xd51d14..0xd51d7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd521ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd521ec..0xd521f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd53f9c (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_FishHookProjectile;
        this->ptr_10 = (&vtable_FishHookProjectile + 456);
        x21 = (int64_t)(this->m_hookedPlants);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_hookedPlants_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_hookedPlants);
                goto loc_d53ffc;
            }
            x0 = (int64_t)(x21);
            loc_d53ffc:
            this->m_hookedPlants_end = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_1a0) & 1) != 0) {
            operator_delete@plt(this->ptr_1b0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onHookLandedDelegate);
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0xd53f9c..0xd54030: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd54030 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_FishHookProjectile;
        this->ptr_10 = (&vtable_FishHookProjectile + 456);
        x21 = (int64_t)(this->m_hookedPlants);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_hookedPlants_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_hookedPlants);
                goto loc_d54090;
            }
            x0 = (int64_t)(x21);
            loc_d54090:
            this->m_hookedPlants_end = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_1a0) & 1) != 0) {
            operator_delete@plt(this->ptr_1b0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_onHookLandedDelegate);
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0xd54030..0xd540cc: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xd539d4 (520 bytes, 130 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_6c = 0;
        auto call_0_1 = sub_5c767c(&this->m_onHookLandedDelegate);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        x20 = (int64_t)(&this->m_onHookLandedDelegate);
        if (((int32_t)(x0)) != 0) {
            sub_5c967c(x20);
            *(__int128*)(&local_6c) = *(__int128*)((this + 460));
            *(__int128*)(&local_60) = this->u8_1c0;
            sub_14d90e4(sp, 0);
            local_50 = 0;
            sub_14d91c8(x20, sp);
            x20 = (int64_t)((this + 416));
            x22 = (int64_t)(sp);
            if (((this->u8_1a0) & 1) == 0) {
                *(uint16_t*)(x20) = 0;
            } else {
                *(uint8_t*)(this->ptr_1b0) = 0;
                this->ptr_1a8 = 0;
            }
            sub_5c4644(x20, 0);
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x22 + 8)) + 0x10);
            *(__int128*)(x20) = *(__int128*)((x22 + 8));
            *(int64_t*)((char*)((x22 + 8)) + 0x8) = 0;
            *(int64_t*)((char*)((x22 + 8)) + 0x10) = 0;
            *(int64_t*)((x22 + 8)) = 0;
            *(__int128*)((char*)((this + 448)) + 0xc) = *(__int128*)((char*)((x22 + 40)) + 0xc);
            *(__int128*)((this + 448)) = *(__int128*)((x22 + 40));
            this->ptr_1e0 = local_48;
            this->u8_1e8 = ((int32_t)(local_50));
            RtWeakPtr_Reset_0x14d9154(sp);
            auto vcall_4_3 = ((auto(*)(...))(x20))(&local_58);
            x0 = (int64_t)(vcall_4_3);
        }
        x20 = (int64_t)(this->m_hookedPlants);
        x22 = (int64_t)(this->m_hookedPlants_end);
        if (x20 != x20_end) {
            do {
                auto call_6_1 = sub_5d8abc(x20);
                x0 = (int64_t)(call_6_1);
                if (((x0) & 1) != 0) {
                    x19 = (int64_t)RtWeakPtr_Resolve(x20);
                    *(uint8_t*)((char*)(x19) + 0x129) = 0;
                    x0 = (int64_t)(call_11_1);
                }
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
        }
        return x0;
        // 0xd539d4..0xd53bdc: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[29] @ 0xd532f4 (1760 bytes, 440 instructions)
    // floats: [0.001,1,0.001,1]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_b0 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_state);
        if (((int32_t)(x0->m_state)) == 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_88);
            x20 = (int64_t)(this->m_hookedPlants);
            if (x20 != x20_end) {
                RtWeakPtr_CopyAssign_0x14d920c(&local_88, x20);
            }
            auto call_3_1 = sub_5d8abc(&local_88);
            if (((call_3_1) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_88);
                auto call_4_3 = sub_d52c08(this, &local_28);
                *(float*)(&local_30) = call_4_3;
                *(float*)(&local_34) = s1;
                *(float*)(&local_38) = s2;
                this->vfunc_13(&local_30) /* Projectile::vfunc_13 */;
                RtWeakPtr_Reset_0x14d9154(&local_28);
            }
            auto call_5_1 = RtWeakPtr_Reset_0x14d9154(&local_88);
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)(this->m_state);
        }
        x22 = (int64_t)(&local_88);
        if (((int32_t)x8) != 3) {
            if (((int32_t)x8) != 2) goto loc_d538ec;
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            x20 = (int64_t)(this->m_hookedPlants);
            if (x20 != x20_end) {
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x20);
            }
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(this->m_motionStartTime);
            if (x20 == 0) {
                auto call_11_1 = operator_new@plt(104);
                memset@plt(call_11_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_11_1;
                *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_11_1);
            }
            nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x24)); // 0xd53424
            if (s8 >= *(float*)((char*)(x20) + 0x24)) goto loc_d535a0;
            s9 = (float)(this->m_motionEndTime);
            if (x20 == 0) {
                auto call_14_1 = operator_new@plt(104);
                memset@plt(call_14_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_14_1;
                *(int64_t*)(call_14_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_14_1);
            }
            sub_5d8abc(&local_10);
            nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0xd5348c
            int64_t prev_x20_15 = x20;
            x20 = (int64_t)(&this->m_motionEndPos);
            s0 = (float)((s9 - s8));
            s10 = (float)(*(float*)((char*)(prev_x20_15) + 0x24));
            if (fabsf(s0) < 0.001f) goto loc_d53604;
            nzcv = arm64_fcmp_nzcv(((s10 - s8) / s0), 0.0f); // 0xd534a0
            s0 = (float)(((s10 - s8) / s0));
            if (s0 <= 0.0f) goto loc_d53778;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xd534ac
            if (s0 >= 1.0f) goto loc_d53604;
            auto call_18_1 = sub_7ca638();
            double fv18_2 = simd_pack_f32x2((*(float*)(x20) - this->m_motionStartPos), (*(float*)((char*)(x20) + 0x4) - this->m_motionStartPos_mY));
            float vl18_3_y = ((*(float*)((char*)(x20) + 0x4) - this->m_motionStartPos_mY) * call_18_1);
            float vl18_4_x = (this->m_motionStartPos + ((*(float*)(x20) - this->m_motionStartPos) * call_18_1));
            d0 = (double)(simd_pack_f32x2(vl18_4_x, (this->m_motionStartPos_mY + vl18_3_y)));
            s1 = (float)((this->m_motionStartPos_mZ + (call_18_1 * (this->m_motionEndPos_mZ - this->m_motionStartPos_mZ))));
            goto loc_d53780;
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->m_motionStartTime);
        s9 = (float)(this->m_motionEndTime);
        if (x20 == 0) {
            auto call_20_1 = operator_new@plt(104);
            memset@plt(call_20_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_20_1;
            *(int64_t*)(call_20_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_20_1);
        }
        nzcv = arm64_fcmp_nzcv(fabsf((s9 - s8)), 0.001f); // 0xd53538
        x24 = (int64_t)(&this->m_motionEndPos);
        s0 = (float)((s9 - s8));
        if (fabsf(s0) < 0.001f) {
            loc_d53540: // loop header
            d0 = (double)(*(double*)(x24));
            s1 = (float)(this->m_motionEndPos_mZ);
        } else {
            nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s8) / s0), 0.0f); // 0xd53558
            s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s8) / s0));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xd53564
                if (s0 >= 1.0f) goto loc_d53540;
                auto call_25_1 = sub_7ca638(3);
                double fv25_2 = simd_pack_f32x2((*(float*)(x24) - this->m_motionStartPos), (*(float*)((char*)(x24) + 0x4) - this->m_motionStartPos_mY));
                float vl25_3_y = ((*(float*)((char*)(x24) + 0x4) - this->m_motionStartPos_mY) * call_25_1);
                float vl25_4_x = (this->m_motionStartPos + ((*(float*)(x24) - this->m_motionStartPos) * call_25_1));
                d0 = (double)(simd_pack_f32x2(vl25_4_x, (this->m_motionStartPos_mY + vl25_3_y)));
                s1 = (float)((this->m_motionStartPos_mZ + (call_25_1 * (this->m_motionEndPos_mZ - this->m_motionStartPos_mZ))));
                goto loc_d53618;
            }
            d0 = (double)(this->m_motionStartPos);
            s1 = (float)(this->m_motionStartPos_mZ);
        }
        loc_d53618:
        *(double*)(&local_10) = d0;
        *(float*)(&local_18) = s1;
        auto vcall_30_1 = this->vfunc_13(&local_10) /* Projectile::vfunc_13 */;
        x0 = (int64_t)(vcall_30_1);
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        if (x20 == 0) {
            auto call_31_1 = operator_new@plt(104);
            auto call_31_2 = memset@plt(call_31_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_31_1;
            *(int64_t*)(call_31_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_31_2);
            x20 = (int64_t)(call_31_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x24), this->m_motionEndTime); // 0xd53670
        if (*(float*)((char*)(x20) + 0x24) > this->m_motionEndTime) {
            auto call_33_1 = sub_5c767c(&this->m_onHookLandedDelegate);
            x0 = (int64_t)(call_33_1);
            x20 = (int64_t)(&this->m_onHookLandedDelegate);
            if (((int32_t)(x0)) != 0) {
                sub_5c967c(x20);
                *(__int128*)((char*)(x22) + 0x14) = *(__int128*)((this + 460));
                *(__int128*)((char*)(x22) + 0x8) = this->u8_1c0;
                local_b0 = (int64_t)(this->ptr_1e0);
                sub_14d90e4(&local_30, 0);
                local_38 = 0;
                local_40 = 0;
                local_48 = 0;
                local_50 = (int64_t)(&vtable_Sexy_Delegate0);
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                local_58 = 0;
                local_80 = 0;
                sub_14d91c8(x20, &local_30);
                x20 = (int64_t)((this + 416));
                x22 = (int64_t)(&local_30);
                if (((this->u8_1a0) & 1) == 0) {
                    *(uint16_t*)(x20) = 0;
                } else {
                    *(uint8_t*)(this->ptr_1b0) = 0;
                    this->ptr_1a8 = 0;
                }
                sub_5c4644(x20, 0);
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x22 + 8)) + 0x10);
                *(__int128*)(x20) = *(__int128*)((x22 + 8));
                *(int64_t*)((char*)((x22 + 8)) + 0x8) = 0;
                *(int64_t*)((char*)((x22 + 8)) + 0x10) = 0;
                *(int64_t*)((x22 + 8)) = 0;
                *(__int128*)((char*)((this + 448)) + 0xc) = *(__int128*)((char*)((x22 + 40)) + 0xc);
                *(__int128*)((this + 448)) = *(__int128*)((x22 + 40));
                this->ptr_1e0 = local_78;
                this->u8_1e8 = ((int32_t)(local_80));
                RtWeakPtr_Reset_0x14d9154(&local_30);
                auto vcall_37_3 = ((auto(*)(...))(this))(&local_88);
                x0 = (int64_t)(vcall_37_3);
            }
        }
        loc_d538ec:
        return x0;
        loc_d535a0:
        auto call_26_1 = sub_5d8abc(&local_10);
        if (((call_26_1) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_10);
            auto call_27_3 = sub_d52c08(this, &local_20);
            *(float*)(&local_30) = call_27_3;
            *(float*)(&local_34) = s1;
            *(float*)(&local_38) = s2;
            this->vfunc_13(&local_30) /* Projectile::vfunc_13 */;
            RtWeakPtr_Reset_0x14d9154(&local_20);
            this->m_motionStartPos = this->m_position;
            this->m_motionStartPos_mZ = std::bit_cast<float>((int32_t)(((int32_t)(this->m_position_mZ))));
        }
        loc_d5379c:
        x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        s8 = (float)(this->m_motionEndTime);
        if (x20 == 0) {
            auto call_41_1 = operator_new@plt(104);
            memset@plt(call_41_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_41_1;
            *(int64_t*)(call_41_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_41_1);
        }
        nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x24)); // 0xd537dc
        if (s8 < *(float*)((char*)(x20) + 0x24)) {
            this->m_state = 0;
            auto call_43_1 = sub_5c767c(&this->m_onHookLandedDelegate);
            x20 = (int64_t)(&this->m_onHookLandedDelegate);
            if (((int32_t)(call_43_1)) != 0) {
                sub_5c967c(x20);
                *(__int128*)((char*)(x22) + 0x8) = this->u8_1c0;
                *(__int128*)((char*)(x22) + 0x14) = *(__int128*)((this + 460));
                local_b0 = (int64_t)(this->ptr_1e0);
                sub_14d90e4(&local_30, 0);
                local_38 = 0;
                local_40 = 0;
                local_48 = 0;
                local_50 = (int64_t)(&vtable_Sexy_Delegate0);
                local_60 = 0;
                local_68 = 0;
                local_70 = 0;
                local_58 = 0;
                local_80 = 0;
                sub_14d91c8(x20, &local_30);
                x20 = (int64_t)((this + 416));
                x22 = (int64_t)(&local_30);
                if (((this->u8_1a0) & 1) == 0) {
                    *(uint16_t*)(x20) = 0;
                } else {
                    *(uint8_t*)(this->ptr_1b0) = 0;
                    this->ptr_1a8 = 0;
                }
                sub_5c4644(x20, 0);
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x22 + 8)) + 0x10);
                *(__int128*)(x20) = *(__int128*)((x22 + 8));
                *(int64_t*)((char*)((x22 + 8)) + 0x8) = 0;
                *(int64_t*)((char*)((x22 + 8)) + 0x10) = 0;
                *(int64_t*)((x22 + 8)) = 0;
                *(__int128*)((char*)((this + 448)) + 0xc) = *(__int128*)((char*)((x22 + 40)) + 0xc);
                *(__int128*)((this + 448)) = *(__int128*)((x22 + 40));
                this->ptr_1e0 = local_78;
                this->u8_1e8 = ((int32_t)(local_80));
                RtWeakPtr_Reset_0x14d9154(&local_30);
                ((auto(*)(...))(this))(&local_88);
            }
        }
        auto call_48_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_48_1);
        goto loc_d538ec;
        loc_d53604:
        d0 = (double)(*(double*)(x20));
        s1 = (float)(this->m_motionEndPos_mZ);
        loc_d53780:
        *(double*)(&local_30) = d0;
        *(float*)(&local_38) = s1;
        this->vfunc_13(&local_30) /* Projectile::vfunc_13 */;
        goto loc_d5379c;
        loc_d53778:
        d0 = (double)(this->m_motionStartPos);
        s1 = (float)(this->m_motionStartPos_mZ);
        goto loc_d53780;
        // 0xd532f4..0xd539d4: 440 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 76 basic blocks (14 unwind)
    }

    // vtable[35] @ 0xd52e70 (1156 bytes, 289 instructions)
    // strings: ["Play_Zomb_Beach_Fisher_Hook_Impact"]
    // floats: [0.5,0.5,4294968338,0,0.5]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_6c = 0, local_8 = 0;
        sub_c9f150(this, 0);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto call_1_1 = PlantGroup_getRtClass_0x133566c();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = sub_1338604(arg1);
                if (((call_2_1) & 1) == 0) goto loc_d52f38;
            }
        }
        if (((int32_t)(this->m_state)) == 1) {
            this->m_state = 3;
            if (arg1 != 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & (1ULL << 2)) != 0) goto loc_d52f84;
                arg1->vfunc_20(/* sret_x8= */ sp);
                *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) | 4)));
                *(__int128*)((char*)(arg1) + 0x58) = *(__int128*)(&local_0);
                x8 = (int64_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0)));
                x9 = (int64_t)(std::bit_cast<uint32_t>(*(float*)(&local_8)));
                goto loc_d52f8c;
            }
            this->m_motionStartPos = this->m_position;
            this->m_motionStartPos_mZ = std::bit_cast<float>((int32_t)(((int32_t)(this->m_position_mZ))));
            loc_d52fd8:
            x20 = (int64_t)TimeMgr::GetInstance();
            this->m_motionStartTime = ((TimeMgr*)(x20))->m_curTime;
            this->m_motionEndTime = (((TimeMgr*)(x20))->m_curTime + 0.5f);
            *(float*)(&this->m_motionEndPos) = (this->m_position + 10.0f);
            *(float*)((char*)(&this->m_motionEndPos) + 0x4) = (this->m_position_mY + 30.0f);
            this->m_motionEndPos_mZ = (this->m_position_mZ + 0.0f);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_16_1 = operator_new@plt(72);
                memset@plt(call_16_1, 0, 72);
                *(int64_t*)(call_16_1) = &vtable_AudioMgr;
                *(int64_t*)((call_16_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x20) + 0x180) = call_16_1;
                *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x10) = (call_16_1 + 0x18);
                auto call_16_3 = operator_new@plt(16);
                x0 = (int64_t)(call_16_3);
                x19 = (int64_t)(call_16_1);
                loc_d5309c: // loop header
                *(int32_t*)(x0) = 0;
                *(int64_t*)((char*)(x0) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((x19 + 56)), x0, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((x19 + 48)), x0, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(x19) + 0x28) = x0;
                *(int64_t*)((char*)(x19) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
            }
            loc_d53218:
            sub_a38d18(x8, "Play_Zomb_Beach_Fisher_Hook_Impact", 0);
        }
        loc_d5322c:
        return 1;
        loc_d52f38:
        if (((int32_t)(this->m_state)) == 1) {
            this->m_state = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & (1ULL << 2)) == 0) {
                arg1->vfunc_20(/* sret_x8= */ sp);
                *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) | 4)));
                *(__int128*)((char*)(arg1) + 0x58) = *(__int128*)(&local_0);
                x8 = (int64_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0)));
                x9 = (int64_t)(std::bit_cast<uint32_t>(*(float*)(&local_8)));
            } else {
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x58));
                x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x60));
            }
            this->m_motionStartPos = ((((float)((int32_t)x9)) * 0.5f) + ((float)((int32_t)x8)));
            this->m_motionStartPos_mY = std::bit_cast<float>((int32_t)(((int32_t)(this->m_position_mY))));
            x0 = (int64_t)(&this->m_hookedPlants);
            x8 = (int64_t)((arg1 + 136));
            if (x0 != x8) {
                sub_d541fc(x0, *(int64_t*)(x8), *(int64_t*)((char*)(x8) + 0x8));
            }
            sub_13392c4(arg1, 1);
            auto call_21_2 = sub_5c767c(&this->m_onHookLandedDelegate);
            x20 = (int64_t)(&this->m_onHookLandedDelegate);
            if (((int32_t)(call_21_2)) != 0) {
                sub_5c967c(x20);
                *(__int128*)(&local_6c) = *(__int128*)((this + 460));
                *(__int128*)(&local_60) = this->u8_1c0;
                sub_14d90e4(sp, 0);
                local_8 = 0;
                local_50 = 0;
                sub_14d91c8(x20, sp);
                x20 = (int64_t)((this + 416));
                x22 = (int64_t)(sp);
                if (((this->u8_1a0) & 1) == 0) {
                    *(uint16_t*)(x20) = 0;
                } else {
                    *(uint8_t*)(this->ptr_1b0) = 0;
                    this->ptr_1a8 = 0;
                }
                sub_5c4644(x20, 0);
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)((x22 + 8)) + 0x10);
                *(__int128*)(x20) = *(__int128*)((x22 + 8));
                *(int64_t*)((char*)((x22 + 8)) + 0x8) = 0;
                *(int64_t*)((char*)((x22 + 8)) + 0x10) = 0;
                *(int64_t*)((x22 + 8)) = 0;
                *(__int128*)((char*)((this + 448)) + 0xc) = *(__int128*)((char*)((x22 + 40)) + 0xc);
                *(__int128*)((this + 448)) = *(__int128*)((x22 + 40));
                this->ptr_1e0 = local_48;
                this->u8_1e8 = ((int32_t)(local_50));
                RtWeakPtr_Reset_0x14d9154(sp);
                ((auto(*)(...))(this))(&local_58);
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) goto loc_d53258;
            goto loc_d53218;
        }
        goto loc_d5322c;
        loc_d52f84:
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x58));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x60));
        loc_d52f8c:
        this->m_motionStartPos = ((((float)((int32_t)x9)) * 0.5f) + ((float)((int32_t)x8)));
        this->m_motionStartPos_mY = std::bit_cast<float>((int32_t)(((int32_t)(this->m_position_mY))));
        this->m_motionStartPos_mZ = std::bit_cast<float>((int32_t)(0));
        this->vfunc_13(&this->m_motionStartPos, ((((float)((int32_t)x9)) * 0.5f) + ((float)((int32_t)x8))), (((float)((int32_t)x9)) * 0.5f), 0.5f) /* Projectile::vfunc_13 */;
        this->vfunc_47(arg1) /* Projectile::vfunc_47 */;
        goto loc_d52fd8;
        loc_d53258:
        auto call_30_1 = operator_new@plt(72);
        memset@plt(call_30_1, 0, 72);
        *(int64_t*)(call_30_1) = &vtable_AudioMgr;
        *(int64_t*)((call_30_1 + 0x18)) = 0;
        *(int64_t*)((char*)(x20) + 0x180) = call_30_1;
        *(int64_t*)((char*)(call_30_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_30_1) + 0x10) = (call_30_1 + 0x18);
        auto call_30_3 = operator_new@plt(16);
        x0 = (int64_t)(call_30_3);
        x19 = (int64_t)(call_30_1);
        goto loc_d5309c;
        // 0xd52e70..0xd532f4: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c767c (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c767c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_14d9170(arg0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
            x0 = (int64_t)((x19 != 0));
        }
        return x0;
        // 0x5c767c..0x5c7744: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x63c500 (316 bytes, 79 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63c500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_Plant;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x63c500..0x63c63c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xc9f150 (8 bytes, 2 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_c9f150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(arg1));
        return;
        // 0xc9f150..0xc9f158: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd51cac (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto FishHookProjectile_getRtClass_0xd51cac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25847b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25847b0) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("FishHookProjectile", call_1_2, &FishHookProjectile_construct_0xd51d7c);
            FishHookProjectile_registerClass_0xd51e24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25847b0));
        }
        return x0;
        // 0xd51cac..0xd51d14: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd51d7c (168 bytes, 42 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto FishHookProjectile_construct_0xd51d7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(520);
        sub_c9ca4c();
        *(int64_t*)((char*)(call_0_1) + 0x188) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x190) = 0;
        *(int64_t*)(call_0_1) = &vtable_FishHookProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_FishHookProjectile + 456);
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        sub_14d90e4((call_0_1 + 408), 0);
        *(int64_t*)((char*)(call_0_1) + 0x1a0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1a8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1c8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1d0) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x1d8) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x1e8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1f8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x200) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1b0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1b8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x1c0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1f0) = 0;
        return call_0_1;
        // 0xd51d7c..0xd51e24: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xd51e24 (968 bytes, 242 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto FishHookProjectile_registerClass_0xd51e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_18 = 8;
        local_19 = 0x656c6469;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_19 = 0x676e6974736163;
        local_28 = 0;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_19 = 0x676e696c656572;
        local_28 = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_28 = 0;
        local_19 = 0x676e69636e756f62;
        local_30 = 3;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                std::string sso_18 = "HookState";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_d520b8;
            }
            x0 = (int64_t)(x20);
            loc_d520b8:
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_1624024();
        x0 = (int64_t)(call_27_1);
        if (x0 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_18 = "FishHookProjectile";
                auto vcall_29_1 = x0->vfunc_5(&sso_18, &FishHookProjectile_buildSymbols_0xd521f4, 520, 0);
                x0 = (int64_t)(vcall_29_1);
            }
        }
        return x0;
        // 0xd51e24..0xd521ec: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // helper @ 0xd521f4 (1492 bytes, 373 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto FishHookProjectile_buildSymbols_0xd521f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_9 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25847b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7b0) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("FishHookProjectile", call_1_2, &FishHookProjectile_construct_0xd51d7c);
            FishHookProjectile_registerClass_0xd51e24();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7b0) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("FishHookProjectile", call_3_2, &FishHookProjectile_construct_0xd51d7c);
            FishHookProjectile_registerClass_0xd51e24();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_20 = 14;
        local_0 = 0;
        local_8 = 0;
        local_0 = 18;
        local_30 = 0;
        std::string sso_0 = "HookState";
        auto call_6_2 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 372, call_6_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_motionStartTime";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 376, vcall_10_1);
        sso_20 = "m_motionEndTime";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 380, vcall_12_1);
        local_0 = 0;
        local_8 = 0;
        local_0 = 22;
        local_9 = 0x33726f;
        local_20 = 0;
        local_28 = 0;
        local_20 = 32;
        local_10 = 0;
        sso_20 = "m_motionStartPos";
        auto call_14_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 0x180, call_14_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_0 = 22;
        sso_20 = "m_motionEndPos";
        local_10 = 0;
        local_9 = 0x33726f;
        auto call_18_1 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 396, call_18_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_onHookLandedDelegate";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_22_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_22_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_22_1) + 0x10) = *(int64_t*)((char*)("RtReflectionDelegateBase") + 0x10);
        *(__int128*)(call_22_1) = *(__int128*)("RtReflectionDelegateBase");
        *(uint8_t*)((char*)(call_22_1) + 0x18) = 0;
        auto call_22_2 = sub_161b22c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 408, call_22_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_hookedPlants";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_26_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_26_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_26_1) + 0xd) = *(__int128*)((char*)("std::vector<RtWeakPtr<Plant>>") + 0xd);
        *(__int128*)(call_26_1) = *(__int128*)("std::vector<RtWeakPtr<Plant>>");
        *(uint8_t*)((char*)(call_26_1) + 0x1d) = 0;
        auto call_26_2 = sub_63c500(arg0, sp);
        auto vcall_26_3 = arg0->vfunc_13(arg1, &sso_20, 0x1f0, call_26_2);
        x0 = (int64_t)(vcall_26_3);
        if (((local_0) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0xd521f4..0xd527c8: 373 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 48 basic blocks (7 unwind)
    }

    // helper @ 0xd52c08 (616 bytes, 154 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto sub_d52c08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d9 = 0.0;
        int64_t local_0 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_d52c88;
            }
        }
        x21 = 0;
        loc_d52c88:
        RtWeakPtr_Reset_0x14d9154(sp);
        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x68))) & (1ULL << 2)) == 0) {
            x21->vfunc_20(/* sret_x8= */ sp);
            *(__int128*)((char*)(x21) + 0x58) = *(__int128*)(&local_0);
            *(int32_t*)((char*)(x21) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x68))) | 4)));
            x23 = (int64_t)(std::bit_cast<uint32_t>(*(float*)(&local_8)));
        } else {
            x23 = (int64_t)(*(int32_t*)((char*)(x21) + 0x60));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_11_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_2, arg1, /* sret_x8= */ sp);
        auto call_11_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_11 = x21;
        x21 = (int64_t)(call_11_2);
        x24 = (int64_t)(*(uint8_t*)((char*)(prev_x21_11) + 0x148));
        if (((call_11_4) & 1) == 0) {
            auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_12_1)));
            x0 = (int64_t)(call_12_2);
            if (x0 != 0) {
                auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_13_1);
                goto loc_d52d70;
            }
        }
        x21 = 0;
        loc_d52d70:
        auto call_15_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_15_1);
        if (((int32_t)x24) != 0) {
            auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, arg1, /* sret_x8= */ sp);
            auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_16_1);
            s8 = (float)(this->m_motionStartPos_mY);
            s9 = (float)(*(float*)((char*)(x21) + 0x154));
            s10 = (float)(*(float*)((char*)(x21) + 0x160));
            if (((call_16_3) & 1) == 0) {
                auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_17_1)));
                x0 = (int64_t)(call_17_2);
                if (x0 != 0) {
                    RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                }
            }
            auto call_19_1 = RtWeakPtr_Reset_0x14d9154(sp, (s9 + s10), (((float)((int32_t)x23)) * 0.5f), 0.5f);
            x0 = (int64_t)(call_19_1);
            s9 = (float)(((((float)((int32_t)x23)) * 0.5f) + (s9 + s10)));
            goto loc_d52e00;
        }
        s8 = (float)(this->m_motionStartPos_mY);
        s9 = (float)(((((float)((int32_t)x23)) * 0.5f) + *(float*)((char*)(x21) + 0x18)));
        loc_d52e00:
        return d9;
        // 0xd52c08..0xd52e70: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (6 unwind)
    }

    // helper @ 0xd540cc (148 bytes, 37 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto FishHookProjectile_0x10_vfunc_0_0xd540cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_FishHookProjectile;
        this->vtable = (&vtable_FishHookProjectile + 456);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_1e0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_1f8);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_1f0);
                goto loc_d5412c;
            }
            x0 = (int64_t)(x21);
            loc_d5412c:
            this->ptr_1f8 = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_1a0) & 1) != 0) {
            operator_delete@plt(this->ptr_1b0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 408));
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0xd540cc..0xd54160: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xd54160 (156 bytes, 39 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto FishHookProjectile_0x10_vfunc_1_0xd54160(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_FishHookProjectile;
        this->vtable = (&vtable_FishHookProjectile + 456);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_1e0);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_1f8);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_1f0);
                goto loc_d541c0;
            }
            x0 = (int64_t)(x21);
            loc_d541c0:
            this->ptr_1f8 = x21;
            operator_delete@plt(x0);
        }
        if (((this->u8_1a0) & 1) != 0) {
            operator_delete@plt(this->ptr_1b0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 408));
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0xd54160..0xd541fc: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xd541fc (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d541fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 == 0) goto loc_d54328;
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_d54310;
            do {
                RtWeakPtr_Reset_0x14d9154((x23 - 8));
                x23 = (int64_t)((x23 - 8));
            } while (x22 != x23);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_d54314;
        }
        auto v5_1 = (((uint64_t)(x24) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(v5_1);
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        if (x25 != arg1) {
            do {
                auto call_6_1 = RtWeakPtr_CopyAssign_0x14d920c(x22, x21);
                x0 = (int64_t)(call_6_1);
                x21 = (int64_t)((x21 + 8));
                x22 = (int64_t)((x22 + 8));
            } while (x25 != x21);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            if (x25 == arg2) {
                loc_d543b4:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc(x21);
                auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x23);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_10_2);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x23 = (int64_t)((x23 + 8));
            } while (arg2 != x23);
            goto loc_d543b4;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x22) {
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_13_1);
                x20 = (int64_t)((x20 - 8));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_d543b4;
        loc_d54310:
        x0 = (int64_t)(x22);
        loc_d54314:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_d54328:
        if (((uint64_t)(x24) >> 61) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_d54360;
            x8 = (int64_t)(((int64_t)(x8) >> 2));
            if ((uint64_t)(x8) < (uint64_t)(x24)) goto loc_d54364;
            x24 = (int64_t)(x8);
            if (((uint64_t)(x24) >> 61) == 0) goto loc_d54364;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_d54360:
        x24 = 0x1fffffffffffffff;
        loc_d54364:
        auto call_23_1 = operator_new@plt((x24 << 3));
        *(int64_t*)(arg0) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_23_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_23_1 + (x24 << 3));
        x0 = (int64_t)(call_23_1);
        x22 = (int64_t)(call_23_1);
        if (arg1 != arg2) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(x22);
                auto call_24_2 = RtWeakPtr_CopyAssign_0x14d920c(x22, x21);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_24_2);
                x21 = (int64_t)((x21 + 8));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            } while (arg2 != x21);
        }
        goto loc_d543b4;
        // 0xd541fc..0xd543ec: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x1338604 (228 bytes, 57 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_1271eac(x20);
                if (((call_5_2) & 1) != 0) goto loc_13386a4;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 0;
        loc_13386a8:
        return x0;
        loc_13386a4:
        x0 = 1;
        goto loc_13386a8;
        // 0x1338604..0x13386e8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x13392c4 (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13392c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)) {
            x23 = (int64_t)((((int32_t)x1) & 1));
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                *(uint8_t*)((char*)(x20) + 0x129) = ((int32_t)x23);
                auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_6_2);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        return x0;
        // 0x13392c4..0x13393d4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x242cef8) ---
    //   [0] 0xd51d14  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd521ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd53f9c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd54030  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0xd539d4  own implementation (rendered above); introduced by GameObject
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
    //   [29] 0xd532f4  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0xd52e70  own implementation (rendered above); introduced by Projectile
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
