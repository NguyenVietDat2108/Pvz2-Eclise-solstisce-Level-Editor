// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SnowPeaFreezingProjectile | VTable: 0x24609e8 (53 virtual slots) | type_info 0x2460bc0 | sizeof: 0x178 (376 bytes)
// C++ name: SnowPeaFreezingProjectile
// Inheritance (RTTI primary bases): SnowPeaFreezingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2460ba0 (offset_to_top -16, 4 slots): 0x101aab8, 0x101aac0, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class SnowPeaFreezingProjectile : public Projectile {
public:
    // Member Fields (44 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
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

    // vtable[0] @ 0xec9624 (104 bytes, 26 instructions)
    // strings: ["SnowPeaFreezingProjectile"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587040));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587040) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("SnowPeaFreezingProjectile", call_1_2, &SnowPeaFreezingProjectile_construct_0xec968c);
            SnowPeaFreezingProjectile_registerClass_0xec96e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587040));
        }
        return x0;
        // 0xec9624..0xec968c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xec97c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xec97c4..0xec97cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101aa94 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x101aa94..0x101aab8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xec9958 (680 bytes, 170 instructions)
    // strings: ["SnowPeaFreezingProjectileProps","SnowPeaFreezingProjectileProps"]
    // floats: [-38]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_7e04c0(this);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (x21 != 0) {
            SnowPeaFreezingProjectileProps* cast_vcall_3_1 = rt_dynamic_cast<SnowPeaFreezingProjectileProps>((void*)(x21));
            if ((((int32_t)((cast_vcall_3_1 != nullptr))) & 1) != 0) {
                local_28 = 0;
                local_20 = 0;
                auto call_4_1 = sub_7e04c0(this);
                x21 = (int64_t)(call_4_1);
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_4_1)) + 0x20));
                s8 = (float)(this->m_position);
                s9 = (float)(this->m_position_mY);
                s10 = (float)(this->m_position_mZ);
                if (*(int64_t*)((char*)(x24) + 0x38) == 0) {
                    auto call_5_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x24) + 0x38) = call_5_1;
                    auto call_5_2 = ProjectilePropertySheet_getRtClass_0x67ae58();
                    call_5_1->vfunc_8("SnowPeaFreezingProjectileProps", call_5_2, &SnowPeaFreezingProjectileProps_construct_0xec9278);
                    SnowPeaFreezingProjectileProps_registerClass_0xec92d0();
                    x22 = (int64_t)(call_5_1);
                }
                auto vcall_6_1 = ((auto(*)(...))(x25))(x21);
                local_10 = (int64_t)(((int32_t)(((int32_t)(s8)))));
                sub_10b035c(arg1, ((s9 - s10) + -38.0f), -38.0f, *(float*)((char*)(((((vcall_6_1) & 1) != 0) ? x21 : 0)) + 0x280), /* sret_x8= */ &local_8);
                sub_10b035c(arg1, /* sret_x8= */ sp);
                sub_86f340(&local_20, 2, &local_10, ((int32_t)(local_c)), local_4);
                if (x22 != x24) {
                    do {
                        x21 = (int64_t)(*(int64_t*)(x22));
                        if (x21 != 0) {
                            auto call_8_1 = Zombie_getRtClass_0xc36fe4();
                            auto vcall_8_2 = x21->vfunc_4(call_8_1);
                            x0 = (int64_t)(vcall_8_2);
                            if (x21 != arg1) {
                                if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) == 0) {
                                    auto call_10_1 = sub_7eb048(this);
                                    if (call_10_1 != 0) {
                                        auto call_11_1 = sub_7eb048(this);
                                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x24));
                                        x9 = (int64_t)(*(int32_t*)((char*)(call_11_1) + 0x24));
                                        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                                            if ((((int32_t)x8) & 1) != 0) goto loc_ec9b3c;
                                        }
                                        if ((((int32_t)x9) & 1) != 0) {
                                            if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                                                loc_ec9b3c:
                                                sub_ec9c00(this, x21);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        x22 = (int64_t)((x22 + 8));
                    } while (x24 != x22);
                }
                auto call_17_1 = Projectile_vfunc_35_0xc9f50c(this, arg1);
                x0 = (int64_t)(local_20);
                x19 = (int64_t)(((int32_t)(call_17_1)));
                if (x0 != 0) {
                    local_28 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                    loc_ec9bd0:
                x0 = (int64_t)((((int32_t)x19) & 1));
                goto loc_ec9bac;
            }
        }
        auto call_21_1 = Projectile_vfunc_35_0xc9f50c(this, arg1);
        x0 = (int64_t)(call_21_1);
            x0 = (int64_t)((((int32_t)x0) & 1));
            loc_ec9bac:
            return x0;
        }
        goto loc_ec9bd0;
        // 0xec9958..0xec9c00: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x764314 (388 bytes, 97 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_764314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x8) != *(int64_t*)(*(int64_t*)(x0))) {
            x22 = 0;
            x23 = 0;
            x24 = 0xd20d20d20d20d21;
            x25 = 624;
            x26 = 0xaaaaaaaaaaaaaaab;
            x28 = 0xefc60000;
            s8 = (float)(2.3283064e-10f);
            s9 = (float)(0.0f);
            do {
                auto call_2_1 = sub_14ceebc();
                auto v2_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x24)) >> 64));
                auto v2_3 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * x25)) << 3));
                auto v2_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x24)) >> 64));
                auto v2_5 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397) - (((uint64_t)(v2_4) >> 1) * x25)) << 3));
                auto v2_6 = ((v2_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v2_3)) & 1)))) & 0x9908b0df) ^ v2_5) ^ ((uint64_t)(v2_6) >> 1));
                *(int64_t*)((char*)(call_2_1) + 0x1380) = ((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * x25));
                auto v2_7 = (((uint64_t)(*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v2_8 = (0x9d2c5680 & ((v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) << 7));
                auto v2_9 = (x28 & ((v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))) << 15));
                auto v2_10 = (v2_9 ^ (v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))));
                float fv2_11 = (*(float*)((char*)((*(int64_t*)(x8) + x22)) + 0x8) - *(float*)((char*)((*(int64_t*)(x8) + x22)) + 0x4));
                float fv2_12 = (*(float*)((char*)((*(int64_t*)(x8) + x22)) + 0x4) + (fv2_11 * ((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * s8) + s9)));
                auto call_2_13 = sub_764498(arg1, ((int32_t)(*(int32_t*)((*(int64_t*)(x8) + x22)))), fv2_12, 0.0f, ((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * s8) + s9));
                auto v2_14 = (((int64_t)((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) - *(int64_t*)(*(int64_t*)(arg0)))) >> 2) * x26);
                x0 = (int64_t)(call_2_13);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((x22 + 12));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(v2_14) > (uint64_t)(x23));
        }
        return x0;
        // 0x764314..0x764498: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xec95bc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto SnowPeaFreezingProjectile_getRtClass_0xec95bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587040));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587040) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("SnowPeaFreezingProjectile", call_1_2, &SnowPeaFreezingProjectile_construct_0xec968c);
            SnowPeaFreezingProjectile_registerClass_0xec96e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587040));
        }
        return x0;
        // 0xec95bc..0xec9624: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xec968c (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto SnowPeaFreezingProjectile_construct_0xec968c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(376);
        sub_c9ca4c();
        *(int64_t*)(call_0_1) = &vtable_SnowPeaFreezingProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_SnowPeaFreezingProjectile + 456);
        return call_0_1;
        // 0xec968c..0xec96e4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xec96e4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto SnowPeaFreezingProjectile_registerClass_0xec96e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("SnowPeaFreezingProjectile") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("SnowPeaFreezingProjectile");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &SnowPeaFreezingProjectile_buildSymbols_0xec97cc, 376, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xec96e4..0xec97c4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xec97cc (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto SnowPeaFreezingProjectile_buildSymbols_0xec97cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587040));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587040) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("SnowPeaFreezingProjectile", call_1_2, &SnowPeaFreezingProjectile_construct_0xec968c);
            SnowPeaFreezingProjectile_registerClass_0xec96e4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587040));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587040));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587040) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("SnowPeaFreezingProjectile", call_3_2, &SnowPeaFreezingProjectile_construct_0xec968c);
            SnowPeaFreezingProjectile_registerClass_0xec96e4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587040));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xec97cc..0xec9958: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xec9c00 (448 bytes, 112 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ec9c00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_8 = 0;
        memset@plt(((char*)(&local_8) + 16), 0, 108);
        auto call_0_2 = sub_7eb048(this);
        local_8 = (int64_t)(call_0_2);
        auto call_0_3 = sub_7e04c0(this);
        sub_764314(sp, &local_8);
        arg1->vfunc_35(&local_8);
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
                goto loc_ec9cc0;
            }
            x0 = (int64_t)(arg1);
            loc_ec9cc0:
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
            auto call_14_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0xec9c00..0xec9dc0: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // helper @ 0x101aab8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto SnowPeaFreezingProjectile_0x10_vfunc_0_0x101aab8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Projectile_vfunc_2_0xc9cd10((this - 16));
        // 0x101aab8..0x101aac0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x101aac0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto SnowPeaFreezingProjectile_0x10_vfunc_1_0x101aac0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10((this - 16));
        return operator_delete@plt((this - 16));
        // 0x101aac0..0x101aae8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x24609e8) ---
    //   [0] 0xec9624  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xec97c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0x101aa94  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [35] 0xec9958  own implementation (rendered above); introduced by Projectile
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
