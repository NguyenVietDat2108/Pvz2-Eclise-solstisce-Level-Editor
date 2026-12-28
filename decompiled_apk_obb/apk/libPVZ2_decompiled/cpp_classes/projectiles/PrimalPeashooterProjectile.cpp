// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PrimalPeashooterProjectile | VTable: 0x244ade8 (53 virtual slots) | type_info 0x244afc0 | sizeof: 0x178 (376 bytes)
// C++ name: PrimalPeashooterProjectile
// Inheritance (RTTI primary bases): PrimalPeashooterProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x244afa0 (offset_to_top -16, 4 slots): 0x10136e4, 0x10136ec, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class PrimalPeashooterProjectile : public Projectile {
public:
    // Member Fields (42 RtClass / accessed offsets):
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

    // vtable[0] @ 0xe1c2a8 (104 bytes, 26 instructions)
    // strings: ["PrimalPeashooterProjectile"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586198));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586198) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("PrimalPeashooterProjectile", call_1_2, &PrimalPeashooterProjectile_construct_0xe1c310);
            PrimalPeashooterProjectile_registerClass_0xe1c368();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586198));
        }
        return x0;
        // 0xe1c2a8..0xe1c310: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe1c448 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe1c448..0xe1c450: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10136c0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x10136c0..0x10136e4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe1c5dc (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_e1c608(this);
        return Projectile_vfunc_41_0xca065c(this, arg1);
        // 0xe1c5dc..0xe1c608: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xe1c6f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_e1c608(this);
        // 0xe1c6f8..0xe1c6fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a0ba4 (292 bytes, 73 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a0ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d9 = 0.0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        s8 = (float)(*(float*)((char*)(arg0) + 0x1c));
        d9 = (double)(farg0);
        s10 = (float)(*(float*)((char*)(arg0) + 0x18));
        x19 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 984));
        nzcv = arm64_fcmp_nzcv((s10 + s9), ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776))))))); // 0x6a0c58
        float prev_s9_4_2 = s9;
        s9 = (float)((((s10 + s9) > ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776))))))) ? ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776)))))) : (s10 + s9))); // 0x6a0c5c
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8, ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776)))))));
        x0 = (int64_t)(call_4_3);
        return d9;
        // 0x6a0ba4..0x6a0cc8: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xca0438 (548 bytes, 137 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca0438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_6a0ba4(arg1);
        *(float*)(&local_8) = call_0_1;
        *(float*)(&local_c) = s1;
        *(float*)(&local_10) = s2;
        nzcv = arm64_fcmp_nzcv(call_0_1, *(float*)((char*)(arg1) + 0x18)); // 0xca0484
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (x0 > *(float*)((char*)(x19) + 0x18)) {
            auto call_1_1 = ZombieTosserSubSystem_getRtClass_0x69e624();
            sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_1_1);
            sub_14d90e4(&local_20, 0);
            local_28 = 0;
            local_38 = 0;
            x22 = (int64_t)(call_1_4);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 104));
            auto call_5_2 = sub_69f640(x20, arg1, &local_8, &local_20, 1, x21, farg2, farg1);
            x19 = (int64_t)(((int32_t)(call_5_2)));
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_7_1);
            if ((((int32_t)x19) & 1) != 0) {
                auto vcall_8_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_8_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x19 = (int64_t)(*(int64_t*)(0x2513070));
                x20 = (int64_t)(*(int64_t*)(vcall_8_1));
                x21 = (int64_t)(*(int64_t*)((char*)(vcall_8_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_9_1 = x20->vfunc_5(0);
                        x0 = (int64_t)(vcall_9_1);
                        x20 = (int64_t)((x20 + 48));
                    } while (x21 != x20);
                    x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
                }
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_12_1 = sub_96c98c(x19);
                    x0 = (int64_t)(call_12_1);
                }
            }
        }
        return x0;
        // 0xca0438..0xca065c: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xe1c240 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PrimalPeashooterProjectile_getRtClass_0xe1c240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586198));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586198) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("PrimalPeashooterProjectile", call_1_2, &PrimalPeashooterProjectile_construct_0xe1c310);
            PrimalPeashooterProjectile_registerClass_0xe1c368();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586198));
        }
        return x0;
        // 0xe1c240..0xe1c2a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe1c310 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PrimalPeashooterProjectile_construct_0xe1c310(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(376);
        sub_c9ca4c();
        *(int64_t*)(call_0_1) = &vtable_PrimalPeashooterProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PrimalPeashooterProjectile + 456);
        return call_0_1;
        // 0xe1c310..0xe1c368: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe1c368 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PrimalPeashooterProjectile_registerClass_0xe1c368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("PrimalPeashooterProjectile") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("PrimalPeashooterProjectile");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PrimalPeashooterProjectile_buildSymbols_0xe1c450, 376, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe1c368..0xe1c448: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe1c450 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PrimalPeashooterProjectile_buildSymbols_0xe1c450(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586198));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586198) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("PrimalPeashooterProjectile", call_1_2, &PrimalPeashooterProjectile_construct_0xe1c310);
            PrimalPeashooterProjectile_registerClass_0xe1c368();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586198));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586198));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586198) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("PrimalPeashooterProjectile", call_3_2, &PrimalPeashooterProjectile_construct_0xe1c310);
            PrimalPeashooterProjectile_registerClass_0xe1c368();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586198));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xe1c450..0xe1c5dc: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xe1c608 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e1c608(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(this);
        if (arg1 != 0) {
            auto call_1_1 = sub_7e04c0(this);
            auto call_1_2 = sub_e1c6fc(this, arg1);
            x21 = (int64_t)(call_1_1);
            if (((call_1_2) & 1) != 0) {
                sub_ca0438(this, arg1, *(float*)((char*)(x21) + 0x288), *(float*)((char*)(x21) + 0x28c), *(float*)((char*)(x21) + 0x290));
            }
            auto call_3_1 = sub_7e04c0(this);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_3_1) + 0x280), 0.0f); // 0xe1c668
            x0 = (int64_t)(call_3_1);
            if (*(float*)((char*)(x0) + 0x280) > 0.0f) {
                auto call_4_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_4_2 = arg1->vfunc_4(call_4_1);
                x0 = (int64_t)(vcall_4_2);
                if (((x0) & 1) != 0) {
                    auto call_5_1 = ZombieZombossMech_getRtClass_0xadcdfc();
                    auto vcall_5_2 = arg1->vfunc_4(call_5_1);
                    x0 = (int64_t)(vcall_5_2);
                    if (((x0) & 1) == 0) goto loc_e1c6bc;
                }
            }
        }
        return x0;
        loc_e1c6bc:
        auto call_7_1 = sub_7e04c0(this);
        auto call_7_2 = sub_7eb048(this);
        return sub_c40cc0(arg1, 2, call_7_2, *(float*)((char*)(call_7_1) + 0x280), 0.0f);
        // 0xe1c608..0xe1c6f8: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xe1c6fc (372 bytes, 93 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e1c6fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        auto call_0_1 = sub_7e04c0();
        auto call_0_2 = sub_14ceebc();
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_5 = *(int64_t*)((char*)(call_0_2) + (((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = *(int64_t*)((char*)(call_0_2) + (((*(int64_t*)((char*)(call_0_2) + 0x1380) + 397) - (((uint64_t)(v0_4) >> 1) * 624)) << 3));
        auto v0_7 = ((v0_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_5)) & 1)))) & 0x9908b0df) ^ v0_6) ^ ((uint64_t)(v0_7) >> 1));
        *(int64_t*)((char*)(call_0_2) + 0x1380) = ((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1) - (((uint64_t)(v0_3) >> 1) * 624));
        auto v0_8 = (((uint64_t)(*(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_9 = (0x9d2c5680 & ((v0_8 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3))) << 7));
        auto v0_10 = (0xefc60000 & ((v0_9 ^ (v0_8 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)))) << 15));
        auto v0_11 = (v0_10 ^ (v0_9 ^ (v0_8 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)))));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        s8 = (float)(*(float*)((char*)(call_0_1) + 0x284));
        s9 = (float)(((((float)((uint64_t)((v0_11 ^ ((uint64_t)(v0_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
        if (x20 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        nzcv = arm64_fcmp_nzcv(s9, s8); // 0xe1c810
        if (s9 <= s8) {
            if (x20 != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x288), 0.0f); // 0xe1c820
                if (*(float*)((char*)(x19) + 0x288) > 0.0f) {
                    auto call_5_1 = sub_c4d588(x20);
                    if (((call_5_1) & 1) == 0) goto loc_e1c84c;
                }
            }
        }
        return 0;
        loc_e1c84c:
        return x20->vfunc_97(1);
        // 0xe1c6fc..0xe1c870: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x10136e4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PrimalPeashooterProjectile_0x10_vfunc_0_0x10136e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Projectile_vfunc_2_0xc9cd10((this - 16));
        // 0x10136e4..0x10136ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10136ec (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PrimalPeashooterProjectile_0x10_vfunc_1_0x10136ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10((this - 16));
        return operator_delete@plt((this - 16));
        // 0x10136ec..0x1013714: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x244ade8) ---
    //   [0] 0xe1c2a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe1c448  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0x10136c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [35] 0xc9f50c  inherited, implemented by Projectile; introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0x5fd970  inherited, implemented by Projectile; introduced by Projectile
    //   [40] 0xc9f010  inherited, implemented by Projectile; introduced by Projectile
    //   [41] 0xe1c5dc  own implementation (rendered above); introduced by Projectile
    //   [42] 0xc9ff2c  inherited, implemented by Projectile; introduced by Projectile
    //   [43] 0x5fd97c  inherited, implemented by Projectile; introduced by Projectile
    //   [44] 0xca2198  inherited, implemented by Projectile; introduced by Projectile
    //   [45] 0xca2f5c  inherited, implemented by Projectile; introduced by Projectile
    //   [46] 0xc9f858  inherited, implemented by Projectile; introduced by Projectile
    //   [47] 0xc9fa14  inherited, implemented by Projectile; introduced by Projectile
    //   [48] 0x5fd984  inherited, implemented by Projectile; introduced by Projectile
    //   [49] 0xe1c6f8  own implementation (rendered above); introduced by Projectile
    //   [50] 0xc9fbc4  inherited, implemented by Projectile; introduced by Projectile
    //   [51] 0xca2dc8  inherited, implemented by Projectile; introduced by Projectile
    //   [52] 0xca160c  inherited, implemented by Projectile; introduced by Projectile
};
