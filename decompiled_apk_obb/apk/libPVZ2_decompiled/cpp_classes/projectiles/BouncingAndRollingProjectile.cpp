// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BouncingAndRollingProjectile | VTable: 0x2421e78 (54 virtual slots) | type_info 0x2422060 | sizeof: 0x178 (376 bytes)
// C++ name: BouncingAndRollingProjectile
// Inheritance (RTTI primary bases): BouncingAndRollingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2422038 (offset_to_top -16, 4 slots): 0xca8938, 0xca8940, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class BouncingAndRollingProjectile : public Projectile {
public:
    // Member Fields (46 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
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
    int32_t m_lastRowHit; // +0x174 (BouncingAndRollingProjectile :: long, default=-1)

    // vtable[0] @ 0xca80f0 (104 bytes, 26 instructions)
    // strings: ["BouncingAndRollingProjectile"]
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582c18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582c18) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("BouncingAndRollingProjectile", call_1_2, &BouncingAndRollingProjectile_construct_0xca8158);
            BouncingAndRollingProjectile_registerClass_0xca81b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582c18));
        }
        return x0;
        // 0xca80f0..0xca8158: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xca8298 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xca8298..0xca82a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xca8908 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0xca8908..0xca892c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xca892c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xca892c..0xca8934: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xca859c (736 bytes, 184 instructions)
    // strings: ["BouncingAndRollingProjectileProps"]
    // floats: [1,0.5,2.3283064e-10,0,1,-1,-1,1,1,-1]
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_7e04c0(this);
        x21 = (int64_t)(call_0_1);
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<BouncingAndRollingProjectileProps>((void*)(x21));
        }
        sub_10b035c(arg1, /* sret_x8= */ &local_18);
        x8 = (int64_t)(local_1c);
        if (((int32_t)(x8)) == ((int32_t)(this->m_lastRowHit))) {
            x21 = 0;
        } else {
            this->m_lastRowHit = ((int32_t)x8);
            nzcv = arm64_fcmp_nzcv(this->m_velocity_mY, 0.0f); // 0xca8670
            local_8 = (int64_t)(((int32_t)(this->m_velocity)));
            *(float*)(&local_c) = this->m_velocity_mY;
            local_10 = (int64_t)(((int32_t)(this->m_velocity_mZ)));
            s0 = (float)(this->m_velocity_mY);
            if (s0 == 0.0f) {
                sub_14cd32c(&local_20);
                sub_14cd340(&local_20);
                sub_6b03c8(&local_20, (-((BouncingAndRollingProjectileProps*)(x21))->BounceAngleInRadians));
                auto call_7_4 = sub_14cd38c(&local_20, &local_8);
                *(float*)(&local_8) = call_7_4;
                *(float*)(&local_c) = s1;
                *(float*)(&local_10) = s2;
                x8 = (int64_t)(local_1c);
                if (((int32_t)(x8)) != 3) {
                    if (((int32_t)x8) != 1) goto loc_ca86e4;
                    s8 = (float)(((BouncingAndRollingProjectileProps*)(x21))->BounceOutwardTendency);
                    goto loc_ca86e8;
                }
                s8 = (float)((1.0f - ((BouncingAndRollingProjectileProps*)(x21))->BounceOutwardTendency));
                loc_ca86e8:
                auto call_12_1 = sub_14ceebc();
                auto v12_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v12_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v12_4 = *(int64_t*)((char*)(call_12_1) + (((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1) - (((uint64_t)(v12_2) >> 1) * 624)) << 3));
                auto v12_5 = *(int64_t*)((char*)(call_12_1) + (((*(int64_t*)((char*)(call_12_1) + 0x1380) + 397) - (((uint64_t)(v12_3) >> 1) * 624)) << 3));
                auto v12_6 = ((v12_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v12_4)) & 1)))) & 0x9908b0df) ^ v12_5) ^ ((uint64_t)(v12_6) >> 1));
                *(int64_t*)((char*)(call_12_1) + 0x1380) = ((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1) - (((uint64_t)(v12_2) >> 1) * 624));
                auto v12_7 = (((uint64_t)(*(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v12_8 = (0x9d2c5680 & ((v12_7 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3))) << 7));
                auto v12_9 = (0xefc60000 & ((v12_8 ^ (v12_7 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)))) << 15));
                auto v12_10 = (v12_9 ^ (v12_8 ^ (v12_7 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)))));
                nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v12_10 ^ ((uint64_t)(v12_10) >> 18))))) * 2.3283064e-10f) + 0.0f), s8); // 0xca87b4
                s1 = (float)(((((((float)((uint64_t)((v12_10 ^ ((uint64_t)(v12_10) >> 18))))) * 2.3283064e-10f) + 0.0f) > s8) ? -1.0f : 1.0f)); // 0xca87c8
                *(float*)(&local_c) = (*(float*)(&local_c) * s1);
                x8 = (int64_t)(local_1c);
                s0 = (float)((*(float*)(&local_c) * s1));
            }
            if (((int32_t)x8) != 0) {
                if (((int32_t)x8) != 4) goto loc_ca87f0;
                s1 = (float)(-1.0f);
                goto loc_ca8800;
            }
            s1 = (float)(1.0f);
            loc_ca8800:
            *(float*)(&local_c) = (s1 * fabsf(s0));
            this->m_velocity_mY = (s1 * fabsf(s0));
            this->m_velocity = std::bit_cast<float>((int32_t)(((int32_t)(local_8))));
            this->m_velocity_mZ = std::bit_cast<float>((int32_t)(((int32_t)(local_10))));
            auto call_18_1 = Projectile_vfunc_35_0xc9f50c(this, arg1);
            this->vfunc_53(arg1) /* BouncingAndRollingProjectile::vfunc_53 */;
            x21 = (int64_t)(((int32_t)(call_18_1)));
        }
        return (((int32_t)x21) & 1);
        loc_ca86e4:
        s8 = (float)(0.5f);
        goto loc_ca86e8;
        loc_ca87f0:
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xca87f0
        s1 = (float)(((s0 > 0.0f) ? -1.0f : 1.0f)); // 0xca87fc
        goto loc_ca8800;
        // 0xca859c..0xca887c: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xca887c (104 bytes, 26 instructions)
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        auto call_0_1 = Projectile_vfunc_40_0xc9f010(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))));
        if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
            if (((int32_t)x8) < 5) {
                loc_ca88d8:
                return x0;
            }
            s0 = (float)((-fabsf(this->m_velocity_mY)));
            goto loc_ca88d4;
        }
        s0 = (float)(fabsf(this->m_velocity_mY));
        loc_ca88d4:
        this->m_velocity_mY = s0;
        goto loc_ca88d8;
        // 0xca887c..0xca88e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[53] @ 0xca8934 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xca8934..0xca8938: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xca8088 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto BouncingAndRollingProjectile_getRtClass_0xca8088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582c18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582c18) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("BouncingAndRollingProjectile", call_1_2, &BouncingAndRollingProjectile_construct_0xca8158);
            BouncingAndRollingProjectile_registerClass_0xca81b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582c18));
        }
        return x0;
        // 0xca8088..0xca80f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xca8158 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    auto BouncingAndRollingProjectile_construct_0xca8158(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(376);
        sub_c9ca4c();
        *(int64_t*)(call_0_1) = &vtable_BouncingAndRollingProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_BouncingAndRollingProjectile + 464);
        *(int32_t*)((char*)(call_0_1) + 0x174) = -1;
        return call_0_1;
        // 0xca8158..0xca81b8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xca81b8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto BouncingAndRollingProjectile_registerClass_0xca81b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("BouncingAndRollingProjectile") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("BouncingAndRollingProjectile");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &BouncingAndRollingProjectile_buildSymbols_0xca82a0, 376, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xca81b8..0xca8298: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xca82a0 (516 bytes, 129 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto BouncingAndRollingProjectile_buildSymbols_0xca82a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2582c18));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582c18) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("BouncingAndRollingProjectile", call_1_2, &BouncingAndRollingProjectile_construct_0xca8158);
            BouncingAndRollingProjectile_registerClass_0xca81b8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2582c18));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2582c18));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2582c18) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("BouncingAndRollingProjectile", call_3_2, &BouncingAndRollingProjectile_construct_0xca8158);
            BouncingAndRollingProjectile_registerClass_0xca81b8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2582c18));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_lastRowHit";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 372, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xca82a0..0xca84a4: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xca8938 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    auto BouncingAndRollingProjectile_0x10_vfunc_0_0xca8938(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Projectile_vfunc_2_0xc9cd10((this - 16));
        // 0xca8938..0xca8940: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca8940 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    auto BouncingAndRollingProjectile_0x10_vfunc_1_0xca8940(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10((this - 16));
        return operator_delete@plt((this - 16));
        // 0xca8940..0xca8968: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14cd38c (84 bytes, 21 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float fv0_1 = ((*(float*)(arg0) * *(float*)(arg1)) + (*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg1) + 0x4)));
        float fv0_2 = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0xc)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_3 = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0x18)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0x1c)));
        return;
        // 0x14cd38c..0x14cd3e0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (54 slots of 0x2421e78) ---
    //   [0] 0xca80f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xca8298  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0xca8908  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [18] 0xca892c  own implementation (rendered above); introduced by RealObject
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
    //   [35] 0xca859c  own implementation (rendered above); introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0x5fd970  inherited, implemented by Projectile; introduced by Projectile
    //   [40] 0xca887c  own implementation (rendered above); introduced by Projectile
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
    //   [53] 0xca8934  own implementation (rendered above); introduced by BouncingAndRollingProjectile
};
