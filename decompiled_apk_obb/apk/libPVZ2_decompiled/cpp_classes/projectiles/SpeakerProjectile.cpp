// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpeakerProjectile | VTable: 0x2431be8 (53 virtual slots) | type_info 0x2431dc0 | sizeof: 0x190 (400 bytes)
// C++ name: SpeakerProjectile
// Inheritance (RTTI primary bases): SpeakerProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2431da0 (offset_to_top -16, 4 slots): 0xd9da70, 0xd9daec, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class SpeakerProjectile : public Projectile {
public:
    // Member Fields (45 RtClass / accessed offsets):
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
    int64_t m_hitEntities; // +0x178 (SpeakerProjectile :: std::vector<RtWeakPtr<BoardEntity>>, default=[])
    int64_t m_hitEntities_end; // +0x180 (SpeakerProjectile::m_hitEntities.__end_ :: int64_t)

    // vtable[0] @ 0xd9d070 (104 bytes, 26 instructions)
    // strings: ["SpeakerProjectile"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585330));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585330) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("SpeakerProjectile", call_1_2, &SpeakerProjectile_construct_0xd9d0d8);
            SpeakerProjectile_registerClass_0xd9d138();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585330));
        }
        return x0;
        // 0xd9d070..0xd9d0d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd9d1fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd9d1fc..0xd9d204: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd9d970 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SpeakerProjectile;
        this->ptr_10 = (&vtable_SpeakerProjectile + 456);
        x21 = (int64_t)(this->m_hitEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_hitEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_hitEntities);
                goto loc_d9d9d0;
            }
            x0 = (int64_t)(x21);
            loc_d9d9d0:
            this->m_hitEntities_end = x21;
            operator_delete@plt(x0);
        }
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0xd9d970..0xd9d9ec: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd9d9ec (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SpeakerProjectile;
        this->ptr_10 = (&vtable_SpeakerProjectile + 456);
        x21 = (int64_t)(this->m_hitEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_hitEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_hitEntities);
                goto loc_d9da4c;
            }
            x0 = (int64_t)(x21);
            loc_d9da4c:
            this->m_hitEntities_end = x21;
            operator_delete@plt(x0);
        }
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0xd9d9ec..0xd9da70: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xd9d478 (968 bytes, 242 instructions)
    // strings: ["Play_Zomb_Future_Football_Mvmt_Fling"]
    // floats: [-850,150,400,-1120]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg1 + 8));
        x19 = (int64_t)(this);
        x21 = (int64_t)((arg1 + 8));
        x22 = (int64_t)(this->m_hitEntities);
        x23 = (int64_t)(this->m_hitEntities_end);
        loc_d9d4cc:
        if (x23 != x22) {
            auto call_3_1 = sub_5ab660(x22, &local_18);
            if (((call_3_1) & 1) == 0) goto loc_d9d4c8;
        }
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (*(int64_t*)((char*)(x19) + 0x180) != x22) {
            x19 = 0;
        } else {
            auto call_6_1 = operator_new@plt(48);
            local_60 = (int64_t)(call_6_1);
            *(int32_t*)((char*)(call_6_1) + 0x20) = 0x676e696c;
            *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
            *(__int128*)(call_6_1) = *(__int128*)("Play_Zomb_Future_Football_Mvmt_Fling");
            *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Future_Football_Mvmt_Fling") + 0x10);
            *(uint8_t*)((char*)(call_6_1) + 0x24) = 0;
            sub_9e83f4(&local_18, 0, &local_50);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (arg1 != 0) {
                auto call_9_1 = PlantGroup_getRtClass_0x133566c();
                auto vcall_9_2 = arg1->vfunc_4(call_9_1);
                auto call_9_3 = Zombie_getRtClass_0xc36fe4();
                auto vcall_9_4 = arg1->vfunc_4(call_9_3);
                x22 = (int64_t)(((((vcall_9_4) & 1) != 0) ? arg1 : 0));
                x23 = (int64_t)(((((vcall_9_2) & 1) != 0) ? arg1 : 0));
                if (x23 != 0) {
                    auto call_10_1 = sub_13388a8(x23, 0);
                    if (((call_10_1) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x23 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                        RtWeakPtr_InitNull_0x14d90dc(&local_50);
                        local_60 = 0;
                        RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_10);
                        local_58 = (int64_t)(((int32_t)(*(int32_t*)(0x2513094))));
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        local_60 = 1;
                        sub_9e8f44(&local_18, &local_50);
                        RtWeakPtr_Reset_0x14d9154(&local_50);
                    }
                }
                if (x22 != 0) {
                    auto call_13_1 = sub_c4cdf4(x22);
                    if (((call_13_1) & 1) != 0) {
                        auto call_14_1 = sub_c3e204(x22);
                        if (((call_14_1) & 1) == 0) {
                            *(float*)(&local_50) = (*(float*)((char*)(x22) + 0x18) + -850.0f);
                            *(float*)(&local_58) = fmaxf(*(float*)((char*)(x22) + 0x20), 150.0f);
                            sub_c52bfc(x22, &local_50, 400.0f, -1120.0f, -850.0f, 150.0f);
                        }
                    }
                }
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
            RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x180));
            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x19) + 0x188))) {
                sub_14d90ec(x0, &local_50);
                *(int64_t*)((char*)(x19) + 0x180) = (*(int64_t*)((char*)(x19) + 0x180) + 8);
            } else {
                sub_7ca3c0((x19 + 376), &local_50);
            }
            RtWeakPtr_Reset_0x14d9154(&local_50);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_19_3 = Projectile_vfunc_35_0xc9f50c(x19, arg1);
            x19 = (int64_t)(((int32_t)(call_19_3)));
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        return (((int32_t)x19) & 1);
        loc_d9d4c8: // loop header
        x22 = (int64_t)((x22 + 8));
        goto loc_d9d4cc;
        // 0xd9d478..0xd9d840: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 50 basic blocks (10 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b9d04 (36 bytes, 9 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b9d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_9b9c18();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)((*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)));
        }
        return x0;
        // 0x9b9d04..0x9b9d28: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b9f48 (76 bytes, 19 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b9f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(*(int32_t*)(x1)))) <= (uint64_t)(8)) {
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))) > (uint64_t)(4)) {
                return 0;
            }
            auto call_2_1 = sub_9b9c18();
            x0 = (int64_t)(call_2_1);
            if (x0 != 0) {
                x0 = (int64_t)((*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)));
            }
            return x0;
        }
        return 0;
        // 0x9b9f48..0x9b9f94: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x9ba23c (264 bytes, 66 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba23c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        if ((uint64_t)(((int32_t)(*(int32_t*)(arg2)))) <= (uint64_t)(8)) {
            if ((((int32_t)x3) & 1) == 0) {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))) <= (uint64_t)(4)) {
                    sub_9ba0b4(x0, arg2, *(int32_t*)((char*)(arg1) + 0x140));
                }
            }
        }
        auto vcall_4_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x126b954);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_4_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_4_1) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(arg1, sp);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        auto call_9_1 = sub_12716ec(arg1, *(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4));
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x9ba23c..0x9ba344: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x9e83f4 (232 bytes, 58 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e83f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x21 = 0, x22 = 0;
        *(int64_t*)(arg0) = arg1;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x2);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9e84b4;
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_9e848c;
                goto loc_9e849c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x21;
            *(int64_t*)((char*)(arg0) + 0x30) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_9e848c:
            auto call_7_1 = memcpy@plt(x19, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_9e849c:
            *(uint8_t*)((char*)(x19) + x21) = 0;
        }
        return x0;
        loc_9e84b4:
        throw_length_error_0x5ac64c(arg0);
        // 0x9e83f4..0x9e84dc: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x9e84dc (76 bytes, 19 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e84dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (arg0 != 0) {
            auto call_1_1 = sub_1271eac(arg0);
            if (((call_1_1) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) goto loc_9e8518;
            }
        }
        x8 = 0;
        loc_9e8508: // loop header
        return (((int32_t)x8) & 1);
        loc_9e8518:
        auto call_5_1 = sub_1279f70(arg0);
        x8 = (int64_t)((((int32_t)(call_5_1)) ^ 1));
        goto loc_9e8508;
        // 0x9e84dc..0x9e8528: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x9e8528 (364 bytes, 91 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_4 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x22 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(x1) + 0x1c) + -160.0f) / 76.0f))));
            if (((int32_t)x0) < 1) goto loc_9e8608;
            auto v2_1 = (((int32_t)((((int32_t)(((int32_t)floorf(((*(float*)((char*)(x1) + 0x18) + -200.0f) * 0.015625f))))) << 1))) + 11);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            x19 = (int64_t)(v2_1);
            if (x0 == 0) {
                loc_9e85bc:
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
            }
            loc_9e85d0:
            local_0 = (int64_t)(((int32_t)x19));
            local_4 = (int64_t)(((int32_t)x22));
            auto call_6_1 = sub_9b9d04(x0, sp);
            if (((call_6_1) & 1) != 0) goto loc_9e85b0;
            goto loc_9e864c;
        }
        x0 = (int64_t)(((((int32_t)x0) > 0) ? 10 : 0xfffffffc));
        } else {
            loc_9e8660:
            return x0;
        }
        loc_9e8678:
        loc_9e85b0: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        x19 = (int64_t)((((int32_t)x19) + 1));
        if (x0 != 0) goto loc_9e85d0;
        goto loc_9e85bc;
        loc_9e8608:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x19 = -11;
        if (x0 == 0) {
            loc_9e8628:
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        loc_9e863c:
        local_0 = (int64_t)(((int32_t)x19));
        local_4 = (int64_t)(((int32_t)x22));
        auto call_14_1 = sub_9b9f48(x0, sp);
        if (((call_14_1) & 1) != 0) goto loc_9e861c;
        loc_9e864c:
            x0 = (int64_t)(((int32_t)x19));
            goto loc_9e8660;
        }
        goto loc_9e8678;
        loc_9e861c: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        x19 = (int64_t)((((int32_t)x19) - 1));
        if (x0 != 0) goto loc_9e863c;
        goto loc_9e8628;
        // 0x9e8528..0x9e8694: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x9e8cd8 (300 bytes, 75 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8cd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x23 = (int64_t)(call_2_1);
                goto loc_9e8d58;
            }
        }
        x23 = 0;
        loc_9e8d58:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (*(int64_t*)((char*)(x23) + 0x88) != *(int64_t*)((char*)(x23) + 0x90)) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            auto call_5_3 = sub_9e9c28(arg0, &local_8, ((int32_t)x20), ((int32_t)x19));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(((uint64_t)(((int32_t)(((int32_t)(call_5_3))))) > (uint64_t)(8)));
        } else {
            x0 = 0;
        }
        return x0;
        // 0x9e8cd8..0x9e8e04: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x9e8e04 (320 bytes, 80 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8e04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_10 = 0;
        x21 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 312));
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x193))) != 0) {
            loc_9e8ea8: // loop header
            x21 = 0;
        } else {
            local_10 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xbc))) + ((int32_t)x19)))));
            auto call_6_1 = sub_aa3074(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_10);
            x21 = (int64_t)(((int32_t)(call_6_1)));
            if (((x21) & 1) != 0) {
                auto call_7_1 = sub_80cf74((((int32_t)(*(int32_t*)((char*)(arg1) + 0xbc))) + ((int32_t)x19)), *(int32_t*)((char*)(arg1) + 0xb8));
                if (call_7_1 != 0) goto loc_9e8ea8;
            }
        }
        return (((int32_t)x21) & 1);
        // 0x9e8e04..0x9e8f44: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x9e8f44 (464 bytes, 116 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x88));
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x90));
                if (x21 != x24) {
                    x25 = 0;
                    do {
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        x0 = (int64_t)(call_16_1);
                        x21 = (int64_t)((x21 + 8));
                        x25 = (int64_t)((((int32_t)x25) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x22) + 0x148))) != 0)))));
                    } while (x24 != x21);
                    if ((((int32_t)x25) & 1) != 0) goto loc_9e90bc;
                }
                auto call_18_1 = sub_9e92f0(arg0, arg1);
                x0 = (int64_t)(call_18_1);
            }
        }
        loc_9e90bc:
        return x0;
        // 0x9e8f44..0x9e9114: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x9e92f0 (2104 bytes, 526 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e92f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg0);
        x24 = (int64_t)(__tp_idr_el0());
        if (x20 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) == 0) goto loc_9e9360;
            x20 = (int64_t)(*(int64_t*)(arg0));
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) != 0) {
            loc_9e9358: // loop header
            x22 = 1;
        } else {
            loc_9e936c:
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, arg1);
            auto call_6_3 = sub_9e8cd8(arg0, &local_48, *(int32_t*)((char*)(arg1) + 0x8), *(int32_t*)((char*)(arg1) + 0xc));
            RtWeakPtr_Reset_0x14d9154(&local_48);
            x22 = (int64_t)(((int32_t)(call_6_3)));
        }
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_9e9b28(&local_30, (x23 + 136));
        if (x23 != x24) {
            local_8 = (int64_t)((arg0 + 32));
            do {
                x25 = (int64_t)RtWeakPtr_Resolve(x23);
                auto call_17_2 = sub_9e8e04(call_17_1, x26, *(int32_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_17_2);
                if ((((int32_t)((((int32_t)x22) | ((int32_t)(x0))))) & 1) != 0) {
                    float fv18_1 = *(float*)((((((int32_t)((((int32_t)x22) | (~((int32_t)x0))))) & 1) != 0) ? g_data_0x25130a8 : g_data_0x25130a0));
                    float fv18_2 = *(float*)((((((int32_t)((((int32_t)x22) | (~((int32_t)x0))))) & 1) != 0) ? g_data_0x25130ac : g_data_0x2576200));
                    x25 = (int64_t)((((((int32_t)((((int32_t)x22) | (~((int32_t)x0))))) & 1) != 0) ? 2 : (2 + 1)));
                    s8 = (float)(fv18_2);
                    s9 = (float)(fv18_1);
                    if ((((int32_t)x22) & 1) != 0) {
                        x27 = (int64_t)RtWeakPtr_Resolve(x23);
                        auto call_23_2 = sub_12797b8(x27, x20, *(int32_t*)((char*)(arg1) + 0x8));
                        if (((call_23_2) & 1) != 0) goto loc_9e96dc;
                    }
                    sub_9e8528(*(int32_t*)((char*)(arg1) + 0x8), x26);
                    x27 = (int64_t)(call_24_2);
                    x26 = (int64_t)RtWeakPtr_Resolve(x23);
                    auto call_28_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_2, x23, /* sret_x8= */ &local_50);
                    auto call_28_4 = RtWeakPtr_IsNull_0x14d926c(&local_50);
                    int64_t prev_x27_28 = x27;
                    x27 = (int64_t)(call_28_2);
                    x28 = (int64_t)(*(int32_t*)((char*)(prev_x27_28) + 0xb8));
                    if (((call_28_4) & 1) == 0) {
                        auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                        auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x27, ((int32_t)(call_29_1)));
                        x0 = (int64_t)(call_29_2);
                        if (x0 != 0) {
                            auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                            x27 = (int64_t)(call_30_1);
                            goto loc_9e95ec;
                        }
                    }
                    x27 = 0;
                    loc_9e95ec:
                    RtWeakPtr_Reset_0x14d9154(&local_50);
                    *(int32_t*)((char*)(x27) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x27) + 0xa0))) | 4)));
                    x27 = (int64_t)RtWeakPtr_Resolve(x23);
                    local_28 = (int64_t)(((int32_t)x26));
                    sub_1271b1c(x27, &local_28, ((int32_t)x25), d9, d8);
                    x25 = (int64_t)RtWeakPtr_Resolve(x23);
                    sub_10b0608(x25, local_8, 0.0f);
                }
                loc_9e96dc:
                x23 = (int64_t)((x23 + 8));
            } while (x24 != x23);
        }
        if (x20 != 0) {
            auto call_43_1 = sub_c3e204(x20);
            x22 = (int64_t)(((int32_t)(call_43_1)));
        } else {
            x22 = 0;
        }
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        x0 = (int64_t)(call_49_1);
        if ((((int32_t)((((int32_t)x22) | ((int32_t)((*(int64_t*)((char*)(x23) + 0x88) == *(int64_t*)((char*)(x23) + 0x90))))))) & 1) != 0) {
            loc_9e976c: // loop header
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg1);
            auto call_51_3 = sub_9e9c28(arg0, &local_20, *(int32_t*)((char*)(arg1) + 0x8), *(int32_t*)((char*)(arg1) + 0xc));
            auto call_51_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_51_4);
            x22 = (int64_t)(((int32_t)(call_51_3)));
            if (arg0 != x25) {
                goto loc_9e9834;
            }
        }
        if (x21 != 0) {
            if (x19 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x21 != x19);
                x0 = (int64_t)(local_30);
                goto loc_9e97f0;
            }
            x0 = (int64_t)(x21);
            loc_9e97f0:
            auto call_58_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_58_1);
        }
        return x0;
        loc_9e9360:
        x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) != 0) goto loc_9e9358;
        goto loc_9e936c;
        loc_9e982c: // loop header
        x23 = 1;
        loc_9e992c:
        x24 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_79_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_79_2, x21, /* sret_x8= */ &local_50);
        auto call_79_4 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        int64_t prev_x24_79 = x24;
        x24 = (int64_t)(call_79_2);
        x28 = (int64_t)(*(int32_t*)((char*)(prev_x24_79) + 0xb8));
        if (((call_79_4) & 1) == 0) {
            auto call_80_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_80_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_80_1)));
            x0 = (int64_t)(call_80_2);
            if (x0 != 0) {
                auto call_81_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x24 = (int64_t)(call_81_1);
                goto loc_9e99d8;
            }
        }
        x24 = 0;
        loc_9e99d8:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        local_18 = (int64_t)(((int32_t)x22));
        auto call_83_2 = sub_1271b1c(x24, &local_18, ((int32_t)x23), *(float*)((char*)(x26) + 0xa0), d8);
        x0 = (int64_t)(call_83_2);
        loc_9e99fc:
        x21 = (int64_t)((x21 + 8));
        if (x25 != x21) goto loc_9e9834;
        goto loc_9e976c;
        loc_9e9834: // loop header
        x23 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_66_2 = sub_12797a8(x23, x20);
        x0 = (int64_t)(call_66_2);
        if (((x0) & 1) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x11))) == 0) {
                s8 = (float)(*(float*)(&g_data_0x2576200));
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                auto v72_2 = (((((int32_t)(*(int32_t*)((char*)(x23) + 0xbc))) - ((int32_t)x22)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0xbc))) - ((int32_t)x22)))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0xbc))) - ((int32_t)x22))))));
                if (((int32_t)(v72_2)) <= 1) {
                    if (((int32_t)(*(int32_t*)((char*)(x19) + 0xc))) < 2) goto loc_9e982c;
                }
            }
            x23 = 0;
            s8 = (float)(*(float*)((char*)(x27) + 0xa4));
            goto loc_9e992c;
        }
        goto loc_9e99fc;
        // 0x9e92f0..0x9e9b28: 526 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 130 basic blocks (31 unwind)
    }

    // helper @ 0x9e9c28 (1204 bytes, 301 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e9c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_24 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_c = 0;
        local_28 = (int64_t)(arg0);
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_50);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(((int32_t)(arg3)));
        x26 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x22 = (int64_t)(call_2_1);
                goto loc_9e9cb0;
            }
        }
        x22 = 0;
        loc_9e9cb0:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x24 = (int64_t)(call_4_2);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        x24 = (int64_t)(call_8_2);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        local_c = (int64_t)(((int32_t)((((int32_t)x19) + (((int32_t)x23) * ((int32_t)x26))))));
        local_10 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x19) + (((int32_t)x23) * ((int32_t)x26))))) * ((int32_t)x26)))));
        local_34 = (int64_t)(((int32_t)x26));
        x8 = 0;
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x7c))) + ((int32_t)x26)));
        x23 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x7c))) + ((int32_t)x26)))));
        do {
            local_14 = (int64_t)(((int32_t)x23));
            local_24 = (int64_t)(((int32_t)x8));
            x23 = (int64_t)(((int32_t)x9));
            loc_9e9d9c: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            }
            local_50 = (int64_t)(((int32_t)x23));
            local_54 = (int64_t)(((int32_t)x22));
            sub_9b9d04(x0, &local_50);
            x25 = (int64_t)(call_16_2);
            x24 = (int64_t)RtWeakPtr_Resolve(arg1);
            x19 = (int64_t)(*(int64_t*)((char*)(x25) + 0x90));
            int64_t prev_x24_20 = x24;
            x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0x88));
            x27 = (int64_t)(((int32_t)((((int32_t)prev_x24_20) ^ 1))));
            x28 = (int64_t)((((int32_t)prev_x24_20) ^ 1));
            if (x24 != x19) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_48, x24);
                    x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
                    if (x25 == 0) {
                        auto call_22_1 = operator_new@plt(8);
                        sub_9b9a50(call_22_1);
                        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
                    }
                    local_40 = (int64_t)(((int32_t)x23));
                    x26 = (int64_t)RtWeakPtr_Resolve(&local_48);
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x26 + 272));
                    auto call_27_4 = sub_9ba7f4(x25, &local_40, &local_38, -1);
                    RtWeakPtr_Reset_0x14d9154(&local_38);
                    RtWeakPtr_Reset_0x14d9154(&local_48);
                    x24 = (int64_t)((x24 + 8));
                    x27 = (int64_t)((((int32_t)x27) & ((int32_t)(((int32_t)(call_27_4))))));
                } while (x19 != x24);
            }
            auto call_28_1 = sub_80cf74(((int32_t)x23), ((int32_t)x22));
            local_50 = (int64_t)(((int32_t)x23));
            local_54 = (int64_t)(((int32_t)x22));
            auto call_28_2 = sub_aa3074(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_50);
            x0 = (int64_t)(call_28_2);
            x8 = (int64_t)((call_28_1 == 0));
            if ((((int32_t)x27) & 1) == 0) {
                if ((((int32_t)((((int32_t)((((int32_t)x8) & ((int32_t)x0)))) & ((int32_t)x28)))) & 1) == 0) goto loc_9e9f94;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(local_28) + 0x10));
            x9 = (int64_t)(*(int64_t*)((char*)(local_28) + 0x8));
            if (x8 != x9) {
                do {
                    if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x23)) {
                        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) == ((int32_t)x22)) goto loc_9e9f8c;
                    }
                    x9 = (int64_t)((x9 + 8));
                } while (x8 != x9);
                goto loc_9e9f8c;
            }
            x9 = (int64_t)(x8);
            loc_9e9f8c:
            if (x8 != x9) {
                loc_9e9f94:
                x23 = (int64_t)((((int32_t)x23) + ((int32_t)(local_34))));
                if ((uint64_t)(((int32_t)(x23))) < (uint64_t)(10)) goto loc_9e9d9c;
                goto loc_9e9fe4;
            }
            auto v39_1 = ((((int32_t)((((int32_t)x23) * ((int32_t)(local_34))))) < ((int32_t)(local_10))) ? ((int32_t)(local_34)) : 0);
            x8 = 1;
            x9 = (int64_t)((((int32_t)(v39_1)) + ((int32_t)x23)));
            x10 = (int64_t)((((int32_t)x23) * ((int32_t)(local_34))));
        } while (((int32_t)(x10)) < ((int32_t)(local_10)));
        if ((((int32_t)((((int32_t)(local_24)) | ((int32_t)((((int32_t)x10) < ((int32_t)(local_10)))))))) & 1) != 0) {
            loc_9e9fec:
            auto v43_1 = (((((int32_t)(local_14)) - ((int32_t)(local_c))) >= 0) ? ((int32_t)((((int32_t)(local_14)) - ((int32_t)(local_c))))) : (-((int32_t)((((int32_t)(local_14)) - ((int32_t)(local_c)))))));
            auto v43_2 = (((((int32_t)x23) - ((int32_t)(local_c))) >= 0) ? ((int32_t)((((int32_t)x23) - ((int32_t)(local_c))))) : (-((int32_t)((((int32_t)x23) - ((int32_t)(local_c)))))));
            x23 = (int64_t)(((((int32_t)(v43_2)) < ((int32_t)(v43_1))) ? ((int32_t)x23) : ((int32_t)(local_14))));
        }
        do {
            return ((int32_t)x23);
            loc_9e9fe4:
        } while (((local_24) & 1) == 0);
        goto loc_9e9fec;
        // 0x9e9c28..0x9ea0dc: 301 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 63 basic blocks (10 unwind)
    }

    // helper @ 0xc52bfc (1088 bytes, 272 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c52bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_1c = 14;
        sub_c5a1b8(&local_20, &local_1c);
        local_1c = 15;
        x8 = (int64_t)(local_28);
        x9 = (int64_t)(local_30);
        x10 = 15;
        x25 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x3));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 16;
        x10 = 16;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 17;
        x10 = 17;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 18;
        x10 = 18;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 19;
        x10 = 19;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 27;
        x10 = 27;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 44;
        x10 = 44;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x22 = (int64_t)((x8 - x23));
        if (x22 != 0) {
            x26 = (int64_t)(((int64_t)(x22) >> 2));
            if (((uint64_t)(x26) >> 62) != 0) goto loc_c52fbc;
            auto call_23_1 = operator_new@plt(x22);
            local_10 = (int64_t)((call_23_1 + (x26 << 2)));
            x21 = (int64_t)(call_23_1);
            if (x22 < 1) goto loc_c52e08;
            memcpy@plt(x21, x23, x22);
            local_8 = (int64_t)((x21 + x22));
            x10 = (int64_t)((x21 + x22));
            x11 = (int64_t)(x21);
            goto loc_c52e10;
        }
        x10 = 0;
        x11 = 0;
        x21 = 0;
        loc_c52e10:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        if (((int32_t)(((uint64_t)((x8 - x9)) >> 4))) >= 1) {
            x21 = 0;
            x22 = 1;
            d10 = (double)(simd_splat_gpr(0x7f7fffff));
            loc_c52e40:
            x12 = (int64_t)(x10);
            if (x12 != x11) {
                x12 = (int64_t)(x11);
                loc_c52e50: // loop header
                if (x21 != *(int32_t*)(x12)) {
                    x12 = (int64_t)((x12 + 4));
                    if (x10 != x12) goto loc_c52e50;
                }
            }
            if (x10 == x12) {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x21))) != 0) {
                    *(double*)((char*)(x9) + (x21 << 4)) = d10;
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = ((int32_t)x22);
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x21) = 0;
                    sub_c4bc48(arg0, ((int32_t)x21));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
                }
            }
            x21 = (int64_t)((x21 + 1));
            if (x21 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 4)))))) goto loc_c52e3c;
            x11 = (int64_t)(x21);
        }
        if (x11 != 0) {
            local_8 = (int64_t)(x11);
            operator_delete@plt(x21);
        }
        if (((int32_t)x25) != 0) {
            ZombieAnimRig* props_42_1 = Zombie_GetAnimRig_0x6de754(arg0);
            sub_8ddfcc(props_42_1, 1);
        }
        double fv43_1 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg1) + 0x4)), (*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg1) + 0x8)));
        float fv43_2 = ((*(float*)((char*)(arg0) + 0x18) - *(float*)(arg1)) * (*(float*)((char*)(arg0) + 0x18) - *(float*)(arg1)));
        float vl43_3_x = ((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg1) + 0x4)) * (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg1) + 0x4)));
        float vl43_4_y = ((*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg1) + 0x8)) * (*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg1) + 0x8)));
        nzcv = arm64_fcmp_nzcv(sqrtf(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y)), sqrtf(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y))); // 0xc52f18
        s0 = (float)(sqrtf(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y)));
        s1 = (float)(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y));
        if __overflow(s0, s0) {
            auto call_44_1 = sqrtf@plt(d1);
            s0 = (float)(call_44_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xc52f2c
        *(int64_t*)((char*)(arg0) + 0x1c0) = *(int64_t*)(arg1);
        float prev_s0_45_1 = s0;
        s0 = (float)(((s0 != 0.0f) ? s0 : 1.0f)); // 0xc52f40
        *(float*)((char*)(arg0) + 0x1cc) = (s0 / farg0);
        *(int32_t*)((char*)(arg0) + 0x1c8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(float*)((char*)(arg0) + 0x1d0) = ((s0 / farg0) * farg1);
        arg0->vfunc_178();
        sub_c3d428(arg0, 8, 0);
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_46_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_46_1);
        }
        return x0;
        loc_c52e08:
        x10 = (int64_t)(x21);
        x11 = (int64_t)(x21);
        goto loc_c52e10;
        loc_c52e3c: // loop header
        x10 = (int64_t)(local_8);
        x11 = (int64_t)(local_0);
        goto loc_c52e40;
        loc_c52fbc:
        throw_length_error_0x5ac8b8(sp);
        // 0xc52bfc..0xc5303c: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 67 basic blocks (9 unwind)
    }

    // helper @ 0xc5a1b8 (324 bytes, 81 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5a1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_c5a2d8;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_c5a264;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_c5a264:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c5a270: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_c5a2d8:
        x23 = 0;
        goto loc_c5a270;
        // 0xc5a1b8..0xc5a2fc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd9d008 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto SpeakerProjectile_getRtClass_0xd9d008(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585330));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585330) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("SpeakerProjectile", call_1_2, &SpeakerProjectile_construct_0xd9d0d8);
            SpeakerProjectile_registerClass_0xd9d138();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585330));
        }
        return x0;
        // 0xd9d008..0xd9d070: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd9d0d8 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto SpeakerProjectile_construct_0xd9d0d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(400);
        sub_c9ca4c();
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x188) = 0;
        *(int64_t*)(call_0_1) = &vtable_SpeakerProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_SpeakerProjectile + 456);
        *(int64_t*)((char*)(call_0_1) + 0x178) = 0;
        return call_0_1;
        // 0xd9d0d8..0xd9d138: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd9d138 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto SpeakerProjectile_registerClass_0xd9d138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SpeakerProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, &SpeakerProjectile_buildSymbols_0xd9d204, 400, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd9d138..0xd9d1fc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd9d204 (628 bytes, 157 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto SpeakerProjectile_buildSymbols_0xd9d204(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585330));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585330) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("SpeakerProjectile", call_1_2, &SpeakerProjectile_construct_0xd9d0d8);
            SpeakerProjectile_registerClass_0xd9d138();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2585330));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585330));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585330) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("SpeakerProjectile", call_3_2, &SpeakerProjectile_construct_0xd9d0d8);
            SpeakerProjectile_registerClass_0xd9d138();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2585330));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_hitEntities";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(int32_t*)((char*)(call_6_2) + 0x20) = ((int32_t)(0x3e203e79 /* 0.15648831f */));
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<BoardEntity> >");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardEntity> >") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x24) = 0;
        auto call_6_3 = sub_d9db8c(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &sso_20, 376, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xd9d204..0xd9d478: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xd9da70 (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto SpeakerProjectile_0x10_vfunc_0_0xd9da70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_SpeakerProjectile;
        this->vtable = (&vtable_SpeakerProjectile + 456);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_168);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_180);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_178);
                goto loc_d9dad0;
            }
            x0 = (int64_t)(x21);
            loc_d9dad0:
            this->ptr_180 = x21;
            operator_delete@plt(x0);
        }
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0xd9da70..0xd9daec: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xd9daec (132 bytes, 33 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto SpeakerProjectile_0x10_vfunc_1_0xd9daec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_SpeakerProjectile;
        this->vtable = (&vtable_SpeakerProjectile + 456);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_168);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_180);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_178);
                goto loc_d9db4c;
            }
            x0 = (int64_t)(x21);
            loc_d9db4c:
            this->ptr_180 = x21;
            operator_delete@plt(x0);
        }
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0xd9daec..0xd9db70: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x12716ec (288 bytes, 72 instructions, role=helper_d5, classCallers=17)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12716ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(arg1));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0) {
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232))))));
            *(float*)(&local_c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f);
            arg0->vfunc_13(&local_8, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))));
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b950);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_2_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_2_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_3_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_3_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_6_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x12716ec..0x127180c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1271b1c (652 bytes, 163 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271b1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_8 = 0, local_c = 0;
        *(float*)((char*)(arg0) + 0x14c) = *(float*)((char*)(arg0) + 0x18);
        *(float*)((char*)(arg0) + 0x150) = *(float*)((char*)(arg0) + 0x1c);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(farg1);
        d9 = (double)(farg0);
        s10 = (float)(*(float*)((char*)(arg0) + 0x1c));
        s12 = (float)(*(float*)((char*)(arg0) + 0x18));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_1_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x148) = 1;
        *(float*)((char*)(arg0) + 0x168) = *(float*)((char*)(x22) + 0x24);
        *(float*)((char*)(arg0) + 0x16c) = (*(float*)((char*)(x22) + 0x24) + s9);
        s11 = (float)(*(float*)((char*)(x22) + 0x24));
        s13 = (float)((*(float*)((char*)(x22) + 0x24) + s9));
        if (((int32_t)x21) == 3) {
            *(int32_t*)(arg1) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))) + 1));
        } else {
            x8 = (int64_t)(*(int32_t*)(arg1));
        }
        *(float*)((char*)(arg0) + 0x154) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) << 6))) + 232))))));
        *(float*)((char*)(arg0) + 0x15c) = s8;
        float fv5_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)((char*)(arg0) + 0x158) = (fv5_1 + -10.0f);
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)x21);
        s8 = (float)(floorf((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) << 6))) + 232)))))) - s12)));
        s9 = (float)(-10.0f);
        s10 = (float)(floorf(((fv5_1 + -10.0f) - s10)));
        if (x22 == 0) {
            auto call_6_1 = operator_new@plt(104);
            memset@plt(call_6_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_6_1;
            *(int64_t*)(call_6_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_6_1);
        }
        auto call_7_1 = sinf@plt((((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11)) * 3.1415927f), 3.1415927f, (s13 - s11));
        float fv7_2 = ((-(s10 * (1.0f - ((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11))))) - (call_7_1 * *(float*)((char*)(arg0) + 0x15c)));
        *(float*)((char*)(arg0) + 0x160) = (-(s8 * (1.0f - ((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11)))));
        *(float*)((char*)(arg0) + 0x164) = fv7_2;
        if (((int32_t)x21) == 6) {
            *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)));
            *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(*(int32_t*)(arg1)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
            x9 = (int64_t)(*(int32_t*)(arg1));
            if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) == 0) goto loc_1271d4c;
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x9) << 6))) + 232))))));
            *(float*)(&local_c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) * 76))) + 222)))))) + s9);
            arg0->vfunc_13(&local_8);
            goto loc_1271d4c;
        }
        if (*(int64_t*)(&g_data_0x256ad20) == 0) {
            operator_new@plt(8);
            sub_9b9a50();
        }
        if (((int32_t)((((int32_t)x21) | 1))) == 5) {
        } else {
        }
        sub_9ba23c();
        loc_1271d4c:
        auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_92();
        x0 = (int64_t)(vcall_16_1);
        return x0;
        // 0x1271b1c..0x1271da8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1274888 (120 bytes, 30 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    ((RtObject*)((arg0 + 400)))->vfunc_3();
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                }
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) == 0) goto loc_12748e8;
            }
        }
        return 0;
        loc_12748e8:
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_61();
        // 0x1274888..0x1274900: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1274900 (16 bytes, 4 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_62();
        // 0x1274900..0x1274910: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12797a8 (16 bytes, 4 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12797a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_84();
        // 0x12797a8..0x12797b8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12797b8 (16 bytes, 4 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12797b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_85();
        // 0x12797b8..0x12797c8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13388a8 (576 bytes, 144 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13388a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x23) {
            loc_13388dc: // loop header
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_5_2 = sub_9e84dc(x21);
            if (((call_5_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_1274888(x21);
                if (((call_10_2) & 1) != 0) {
                    if (arg1 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x19);
                        auto call_16_2 = sub_1274900(x21, arg1);
                        if (((call_16_2) & 1) == 0) goto loc_1338a88;
                        x21 = (int64_t)RtWeakPtr_Resolve(x19);
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x24));
                        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
                        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                            if ((((int32_t)x8) & 1) != 0) goto loc_1338a74;
                        }
                        x0 = 0;
                        if ((((int32_t)x9) & 1) == 0) goto loc_1338a8c;
                        if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_1338a8c;
                    }
                    loc_1338a74:
                    x19 = (int64_t)((x19 + 8));
                    if (x23 != x19) goto loc_13388dc;
                    x0 = 1;
                    goto loc_1338a8c;
                }
            }
        }
        loc_1338a88:
        x0 = 0;
        loc_1338a8c:
        return x0;
        // 0x13388a8..0x1338ae8: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x2431be8) ---
    //   [0] 0xd9d070  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd9d1fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd9d970  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd9d9ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [35] 0xd9d478  own implementation (rendered above); introduced by Projectile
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
