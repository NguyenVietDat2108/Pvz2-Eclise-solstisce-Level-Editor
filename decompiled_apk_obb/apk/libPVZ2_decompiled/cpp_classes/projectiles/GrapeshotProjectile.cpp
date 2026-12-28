// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GrapeshotProjectile | VTable: 0x2468d08 (53 virtual slots) | type_info 0x2468ee0 | sizeof: 0x180 (384 bytes)
// C++ name: GrapeshotProjectile
// Inheritance (RTTI primary bases): GrapeshotProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2468ec0 (offset_to_top -16, 4 slots): 0x101dd78, 0x101dd80, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class GrapeshotProjectile : public Projectile {
public:
    // Member Fields (47 RtClass / accessed offsets):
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
    int32_t m_lastRowHit; // +0x174 (GrapeshotProjectile :: long, default=-1)
    int32_t m_numberOfTimesBounced; // +0x178 (GrapeshotProjectile :: long, default=0)

    // vtable[0] @ 0xf17400 (104 bytes, 26 instructions)
    // strings: ["GrapeshotProjectile"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587348));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587348) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("GrapeshotProjectile", call_1_2, &GrapeshotProjectile_construct_0xf17468);
            GrapeshotProjectile_registerClass_0xf174cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587348));
        }
        return x0;
        // 0xf17400..0xf17468: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf17594 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf17594..0xf1759c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101dd4c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x101dd4c..0x101dd70: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x101dd70 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x101dd70..0x101dd78: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xf17904 (772 bytes, 193 instructions)
    // strings: ["GrapeshotProjectileProps"]
    // floats: [0.5,1,2.3283064e-10,0,1,-1,-1,1,1,-1]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_7e04c0(this);
        x21 = (int64_t)(call_0_1);
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<GrapeshotProjectileProps>((void*)(x21));
        }
        sub_10b035c(arg1, /* sret_x8= */ &local_18);
        x8 = (int64_t)(local_1c);
        if (((int32_t)(x8)) == ((int32_t)(this->m_lastRowHit))) {
            x8 = 0;
        } else {
            nzcv = arm64_fcmp_nzcv(fabsf(this->m_velocity_mY), 0.5f); // 0xf179e0
            this->m_lastRowHit = ((int32_t)x8);
            local_8 = (int64_t)(((int32_t)(this->m_velocity)));
            *(float*)(&local_c) = this->m_velocity_mY;
            local_10 = (int64_t)(((int32_t)(this->m_velocity_mZ)));
            s0 = (float)(this->m_velocity_mY);
            s8 = (float)(0.5f);
            if (fabsf(s0) <= s8) {
                sub_14cd32c(&local_20);
                sub_14cd340(&local_20);
                sub_6b03c8(&local_20, (-((GrapeshotProjectileProps*)(x21))->BounceAngleInRadians));
                auto call_7_4 = sub_14cd38c(&local_20, &local_8);
                *(float*)(&local_8) = call_7_4;
                *(float*)(&local_c) = s1;
                *(float*)(&local_10) = s2;
                x8 = (int64_t)(local_1c);
                if (((int32_t)(x8)) != 3) {
                    if (((int32_t)x8) != 1) goto loc_f17a54;
                    s8 = (float)(((GrapeshotProjectileProps*)(x21))->BounceOutwardTendency);
                    goto loc_f17a54;
                }
                s8 = (float)((1.0f - ((GrapeshotProjectileProps*)(x21))->BounceOutwardTendency));
                loc_f17a54:
                auto call_11_1 = sub_14ceebc();
                auto v11_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_11_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v11_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_11_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                auto v11_4 = *(int64_t*)((char*)(call_11_1) + (((*(int64_t*)((char*)(call_11_1) + 0x1380) + 1) - (((uint64_t)(v11_2) >> 1) * 624)) << 3));
                auto v11_5 = *(int64_t*)((char*)(call_11_1) + (((*(int64_t*)((char*)(call_11_1) + 0x1380) + 397) - (((uint64_t)(v11_3) >> 1) * 624)) << 3));
                auto v11_6 = ((v11_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_11_1) + (*(int64_t*)((char*)(call_11_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_11_1) + (*(int64_t*)((char*)(call_11_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v11_4)) & 1)))) & 0x9908b0df) ^ v11_5) ^ ((uint64_t)(v11_6) >> 1));
                *(int64_t*)((char*)(call_11_1) + 0x1380) = ((*(int64_t*)((char*)(call_11_1) + 0x1380) + 1) - (((uint64_t)(v11_2) >> 1) * 624));
                auto v11_7 = (((uint64_t)(*(int64_t*)((char*)(call_11_1) + (*(int64_t*)((char*)(call_11_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v11_8 = (0x9d2c5680 & ((v11_7 ^ *(int64_t*)((char*)(call_11_1) + (*(int64_t*)((char*)(call_11_1) + 0x1380) << 3))) << 7));
                auto v11_9 = (0xefc60000 & ((v11_8 ^ (v11_7 ^ *(int64_t*)((char*)(call_11_1) + (*(int64_t*)((char*)(call_11_1) + 0x1380) << 3)))) << 15));
                auto v11_10 = (v11_9 ^ (v11_8 ^ (v11_7 ^ *(int64_t*)((char*)(call_11_1) + (*(int64_t*)((char*)(call_11_1) + 0x1380) << 3)))));
                nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v11_10 ^ ((uint64_t)(v11_10) >> 18))))) * 2.3283064e-10f) + 0.0f), s8); // 0xf17b20
                s1 = (float)(((((((float)((uint64_t)((v11_10 ^ ((uint64_t)(v11_10) >> 18))))) * 2.3283064e-10f) + 0.0f) > s8) ? -1.0f : 1.0f)); // 0xf17b34
                *(float*)(&local_c) = (*(float*)(&local_c) * s1);
                x8 = (int64_t)(local_1c);
                s0 = (float)((*(float*)(&local_c) * s1));
            }
            if (((int32_t)x8) != 0) {
                if (((int32_t)x8) != 4) goto loc_f17b5c;
                s1 = (float)(-1.0f);
                goto loc_f17b6c;
            }
            s1 = (float)(1.0f);
            loc_f17b6c:
            *(float*)(&local_c) = (s1 * fabsf(s0));
            this->m_velocity_mY = (s1 * fabsf(s0));
            this->m_velocity = std::bit_cast<float>((int32_t)(((int32_t)(local_8))));
            this->m_velocity_mZ = std::bit_cast<float>((int32_t)(((int32_t)(local_10))));
            sub_f16c68(this);
            auto call_17_2 = sub_f17c08(this);
            x21 = (int64_t)(((int32_t)(call_17_2)));
            s8 = (float)(*(float*)((char*)(arg1) + 0x18));
            s9 = (float)(*(float*)((char*)(arg1) + 0x1c));
            s10 = (float)(*(float*)((char*)(arg1) + 0x20));
            if (((x21) & 1) != 0) {
                sub_f17d74(this, d8, (s9 - s10));
            }
            auto call_19_1 = Projectile_vfunc_35_0xc9f50c(this, arg1);
            x8 = (int64_t)((((int32_t)x21) | ((int32_t)(call_19_1))));
        }
        return (((int32_t)x8) & 1);
        loc_f17b5c:
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xf17b5c
        s1 = (float)(((s0 > 0.0f) ? -1.0f : 1.0f)); // 0xf17b68
        goto loc_f17b6c;
        // 0xf17904..0xf17c08: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xf17f60 (220 bytes, 55 instructions)
    // floats: [-160,76,-200,0.015625]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = Projectile_vfunc_40_0xc9f010(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))));
        if ((((int32_t)(x8)) & (1ULL << 31)) == 0) {
            if (((int32_t)x8) < 5) goto loc_f17fcc;
            this->m_velocity_mY = (-fabsf(this->m_velocity_mY));
            x8 = -100;
            goto loc_f18000;
        }
        this->m_velocity_mY = fabsf(this->m_velocity_mY);
        x8 = -100;
        loc_f18000:
        this->m_lastRowHit = ((int32_t)x8);
        auto call_6_1 = sub_f17c08(this);
        auto call_6_2 = sub_f16c68(this);
        x0 = (int64_t)(call_6_2);
        if ((((int32_t)(((int32_t)(call_6_1)))) & 1) != 0) {
            return sub_f17d74(this, this->m_position, this->m_position_mY);
        }
        loc_f18030:
        return x0;
        loc_f17fcc:
        if ((((int32_t)(((int32_t)floorf(((this->m_position + -200.0f) * 0.015625f))))) & (1ULL << 31)) != 0) {
            this->m_velocity = fabsf(this->m_velocity);
            x8 = -100;
            goto loc_f18000;
        }
        goto loc_f18030;
        // 0xf17f60..0xf1803c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf16c68 (324 bytes, 81 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_f16c68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_10 = 0;
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(arg0) + 0x90)), 1.0f); // 0xf16c9c
        s0 = (float)(*(float*)((char*)(arg0) + 0x90));
        s1 = (float)(*(float*)((char*)(arg0) + 0x94));
        s2 = (float)(1.0f);
        if (fabsf(s0) <= s2) {
            nzcv = arm64_fcmp_nzcv(fabsf(s1), s2); // 0xf16ca8
            if (fabsf(s1) > s2) {
                nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0xf16cb0
                if (s1 >= 0.0f) goto loc_f16cf8;
                sub_5afa28(sp, "animation_verticle_up", 21);
                goto loc_f16d24;
            }
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xf16cd0
        if (s0 != 0.0f) {
            if ((nzcv & 1u) == 0u) {
                sub_5afa28(sp, "animation_forward", 17);
                goto loc_f16d24;
            }
        }
        sub_5afa28(sp, "animation_backward", 18);
        loc_f16d24:
        auto call_10_1 = sub_b78ab0(arg0);
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_10_2 = sub_9dbedc(call_10_1, sp, 0, &local_18);
        x0 = (int64_t)(call_10_2);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        loc_f16cf8:
        sub_5afa28(sp, "animation_verticle_down", 23);
        goto loc_f16d24;
        // 0xf16c68..0xf16dac: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xf17398 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto GrapeshotProjectile_getRtClass_0xf17398(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587348));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587348) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("GrapeshotProjectile", call_1_2, &GrapeshotProjectile_construct_0xf17468);
            GrapeshotProjectile_registerClass_0xf174cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587348));
        }
        return x0;
        // 0xf17398..0xf17400: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf17468 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto GrapeshotProjectile_construct_0xf17468(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x180);
        sub_c9ca4c();
        *(int64_t*)(call_0_1) = &vtable_GrapeshotProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GrapeshotProjectile + 456);
        *(double*)((call_0_1 + 372)) = simd_splat_imm(0xffffffff);
        return call_0_1;
        // 0xf17468..0xf174cc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf174cc (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto GrapeshotProjectile_registerClass_0xf174cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GrapeshotProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, &GrapeshotProjectile_buildSymbols_0xf1759c, 0x180, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf174cc..0xf17594: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf1759c (624 bytes, 156 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto GrapeshotProjectile_buildSymbols_0xf1759c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587348));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587348) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("GrapeshotProjectile", call_1_2, &GrapeshotProjectile_construct_0xf17468);
            GrapeshotProjectile_registerClass_0xf174cc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587348));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587348));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587348) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("GrapeshotProjectile", call_3_2, &GrapeshotProjectile_construct_0xf17468);
            GrapeshotProjectile_registerClass_0xf174cc();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587348));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_lastRowHit";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 372, vcall_6_2);
        sso_0 = "m_numberOfTimesBounced";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 376, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0xf1759c..0xf1780c: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xf17c08 (364 bytes, 91 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f17c08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_7e04c0(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x8 = (int64_t)rt_dynamic_cast<GrapeshotProjectileProps>((void*)(x20));
            goto loc_f17c94;
        }
        x8 = 0;
        loc_f17c94:
        this->m_numberOfTimesBounced = ((int32_t)((((int32_t)(this->m_numberOfTimesBounced)) + 1)));
        if (((int32_t)((((int32_t)(this->m_numberOfTimesBounced)) + 1))) < ((int32_t)(((GrapeshotProjectileProps*)(x8))->BouncesUntilSelfDestruct))) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_7_1 = operator_new@plt(72);
                memset@plt(call_7_1, 0, 72);
                *(int64_t*)(call_7_1) = &vtable_AudioMgr;
                *(int64_t*)((call_7_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_7_1;
                *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
                auto call_7_3 = operator_new@plt(16);
                *(int32_t*)(call_7_3) = 0;
                *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
                *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_Plant_GrapeShot_Riccochet", 0);
            x0 = 0;
            goto loc_f17d48;
        }
        sub_8aeb28(this);
        x0 = 1;
        loc_f17d48:
        return x0;
        // 0xf17c08..0xf17d74: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xf17d74 (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_f17d74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_40 = 0;
        *(double*)(&local_10) = farg1;
        *(double*)(&local_0) = farg0;
        auto call_0_1 = Effect_PopAnim_getRtClass_0x1230edc(this);
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = sub_7e04c0(this);
        sub_105cef0((call_0_3 + 656), /* sret_x8= */ &local_40);
        x20 = (int64_t)(call_0_5);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_40);
        sub_123251c(x19, x20, 0);
        d8 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((*(float*)(&local_0) + -145.0f), (*(float*)(&local_10) + -192.0f)))); // 0xf17e5c
        RtWeakPtr_Reset_0x14d9154(&local_40, simd_pack_f32x2((*(float*)(&local_0) + -145.0f), (*(float*)(&local_10) + -192.0f)), *(__int128*)(&local_10), simd_pack_f32x2(*(float*)(&local_0), *(float*)(&local_10)));
        x19->vfunc_14(1.5f);
        d0 = (double)(simd_scvtf_2s(d8)); // 0xf17e78
        *(double*)(&local_28) = d0;
        sub_ac46dc(x19, &local_28, -1);
        *(int32_t*)((char*)(x19) + 0x1c) = 500000;
        std::string sso_28 = "animation";
        auto call_4_6 = sub_1232824(x19, &sso_28, 0);
        x0 = (int64_t)(call_4_6);
        return x0;
        // 0xf17d74..0xf17f60: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x101dd78 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto GrapeshotProjectile_0x10_vfunc_0_0x101dd78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Projectile_vfunc_2_0xc9cd10((this - 16));
        // 0x101dd78..0x101dd80: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x101dd80 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto GrapeshotProjectile_0x10_vfunc_1_0x101dd80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10((this - 16));
        return operator_delete@plt((this - 16));
        // 0x101dd80..0x101dda8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (53 slots of 0x2468d08) ---
    //   [0] 0xf17400  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf17594  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0x101dd4c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [18] 0x101dd70  own implementation (rendered above); introduced by RealObject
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
    //   [35] 0xf17904  own implementation (rendered above); introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0x5fd970  inherited, implemented by Projectile; introduced by Projectile
    //   [40] 0xf17f60  own implementation (rendered above); introduced by Projectile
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
