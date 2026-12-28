// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantPoisonPeashooterProjectile | VTable: 0x24748c8 (53 virtual slots) | type_info 0x2474aa0 | sizeof: 0x188 (392 bytes)
// C++ name: PlantPoisonPeashooterProjectile
// Inheritance (RTTI primary bases): PlantPoisonPeashooterProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2474a80 (offset_to_top -16, 4 slots): 0x10210d0, 0x10210d8, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class PlantPoisonPeashooterProjectile : public Projectile {
public:
    // Member Fields (46 RtClass / accessed offsets):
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
    float m_stacks; // +0x174 (PlantPoisonPeashooterProjectile :: float)
    float m_dps; // +0x178 (PlantPoisonPeashooterProjectile :: float)
    float m_speedPercentDecrease; // +0x17c (PlantPoisonPeashooterProjectile :: float)
    float m_duration; // +0x180 (PlantPoisonPeashooterProjectile :: float)

    // vtable[0] @ 0xf6f5a4 (104 bytes, 26 instructions)
    // strings: ["PlantPoisonPeashooterProjectile"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587800));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587800) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("PlantPoisonPeashooterProjectile", call_1_2, &PlantPoisonPeashooterProjectile_construct_0xf6f60c);
            PlantPoisonPeashooterProjectile_registerClass_0xf6f664();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587800));
        }
        return x0;
        // 0xf6f5a4..0xf6f60c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf6f744 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf6f744..0xf6f74c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10210ac (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x10210ac..0x10210d0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xf6fa94 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_f6fac0(this);
        return Projectile_vfunc_35_0xc9f50c(this, arg1);
        // 0xf6fa94..0xf6fac0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xca32cc (232 bytes, 58 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca32cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x168), -1.0f); // 0xca32f4
        x0 = (int64_t)(arg0);
        if (*(float*)((char*)(x0) + 0x168) <= -1.0f) {
            auto call_1_1 = sub_5d8abc((x0 + 104));
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)((prev_x0_1 + 104));
            if (((x0) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(x20);
                auto vcall_6_2 = x19->vfunc_47();
                x0 = (int64_t)(vcall_6_2);
            }
        }
        return x0;
        // 0xca32cc..0xca33b4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xf6f53c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantPoisonPeashooterProjectile_getRtClass_0xf6f53c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587800));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587800) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("PlantPoisonPeashooterProjectile", call_1_2, &PlantPoisonPeashooterProjectile_construct_0xf6f60c);
            PlantPoisonPeashooterProjectile_registerClass_0xf6f664();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587800));
        }
        return x0;
        // 0xf6f53c..0xf6f5a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf6f60c (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto PlantPoisonPeashooterProjectile_construct_0xf6f60c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(392);
        sub_c9ca4c();
        *(int64_t*)(call_0_1) = &vtable_PlantPoisonPeashooterProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PlantPoisonPeashooterProjectile + 456);
        return call_0_1;
        // 0xf6f60c..0xf6f664: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf6f664 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantPoisonPeashooterProjectile_registerClass_0xf6f664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("PlantPoisonPeashooterProjectile") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantPoisonPeashooterProjectile");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PlantPoisonPeashooterProjectile_buildSymbols_0xf6f74c, 392, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf6f664..0xf6f744: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf6f74c (840 bytes, 210 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantPoisonPeashooterProjectile_buildSymbols_0xf6f74c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587800));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587800) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("PlantPoisonPeashooterProjectile", call_1_2, &PlantPoisonPeashooterProjectile_construct_0xf6f60c);
            PlantPoisonPeashooterProjectile_registerClass_0xf6f664();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587800));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587800));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587800) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("PlantPoisonPeashooterProjectile", call_3_2, &PlantPoisonPeashooterProjectile_construct_0xf6f60c);
            PlantPoisonPeashooterProjectile_registerClass_0xf6f664();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587800));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 16;
        local_1 = 0x736b636174735f6d;
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 372, vcall_6_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x70645f6d;
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 376, vcall_8_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "m_speedPercentDecrease";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 380, vcall_10_1);
        sso_0 = "m_duration";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        auto vcall_12_2 = arg0->vfunc_13(arg1, sp, 0x180, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0xf6f74c..0xf6fa94: 210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xf6fac0 (1748 bytes, 437 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f6fac0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_2_2 = arg1->vfunc_4(call_2_1);
                x20 = (int64_t)(((((vcall_2_2) & 1) != 0) ? arg1 : 0));
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                if (x21 == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((call_3_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x22) + 0x18) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                    *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                    *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
                    x21 = (int64_t)(call_3_1);
                }
                std::string sso_60 = "poisonpeashooter";
                auto call_4_1 = sub_5badac((x21 + 8), &sso_60);
                x22 = (int64_t)(call_4_1);
                if ((x21 + 16) != x22) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_78);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_78, (x22 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_78);
                }
                local_60 = 0;
                local_68 = 0;
                auto call_9_1 = sub_5d8abc(&local_78);
                if (((call_9_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_78);
                    if (&local_60 != (x21 + 120)) {
                        sub_644574(&local_60, *(int64_t*)((char*)(x21) + 0x78), *(int64_t*)((char*)(x21) + 0x80));
                    }
                }
                auto call_16_1 = sub_c3e44c(x20, 52);
                s10 = (float)(this->m_speedPercentDecrease);
                if (((call_16_1) & 1) != 0) {
                    auto call_17_1 = sub_c40cb8(x20);
                    sub_c420d0(x20, 52);
                    s11 = (float)(*(float*)((char*)(*(int64_t*)((char*)(call_17_1) + 0x20)) + 0x34c));
                } else {
                    s11 = (float)(1.0f);
                }
                auto call_19_1 = sub_c3e44c(x20, 45);
                s8 = (float)(0.0f);
                if (((call_19_1) & 1) != 0) {
                    auto call_20_1 = sub_c40cb8(x20);
                    sub_c420d0(x20, 45);
                    s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(call_20_1) + 0x20)) + 0x2dc));
                }
                nzcv = arm64_fcmp_nzcv(s8, (this->m_stacks * this->m_dps)); // 0xf6fcf0
                s9 = (float)(this->m_duration);
                s12 = (float)(this->m_dps);
                if (s8 < (this->m_stacks * s12)) {
                    sub_603560(&local_48, &local_60);
                    auto call_22_2 = sub_ca32cc(this);
                    sub_c43614(x20, 45, &local_48, d9, (s8 + s12), call_22_2);
                    if (x21 == 0) goto loc_f6fdec;
                    x8 = (int64_t)(local_50);
                    if (x8 == x21) goto loc_f6fdd4;
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x21 != x8);
                    x0 = (int64_t)(local_48);
                    goto loc_f6fde8;
                }
                sub_603560(&local_30, &local_60);
                auto call_29_2 = sub_ca32cc(this);
                sub_c43614(x20, 45, &local_30, d9, d8, call_29_2);
                if (x21 != 0) {
                    x8 = (int64_t)(local_38);
                    if (x8 != x21) {
                        x22 = (int64_t)(x8);
                        do {
                            x22 = (int64_t)((x22 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x22);
                        } while (x21 != x8);
                        x0 = (int64_t)(local_30);
                        goto loc_f6fde4;
                    }
                    x0 = (int64_t)(x21);
                    loc_f6fde4:
                    loc_f6fde8:
                    operator_delete@plt(x0);
                }
                loc_f6fdec:
                nzcv = arm64_fcmp_nzcv((s11 - (s10 / 100.0f)), fmaxf(((100.0f - (this->m_stacks * this->m_speedPercentDecrease)) / 100.0f), 0.1f)); // 0xf6fe20
                bool cond_40 = ((s11 - (s10 / 100.0f)) >= fmaxf(((100.0f - (this->m_stacks * this->m_speedPercentDecrease)) / 100.0f), 0.1f));
                s8 = (float)(this->m_duration);
                s9 = (float)((s11 - (s10 / 100.0f)));
                s10 = (float)(fmaxf(((100.0f - (this->m_stacks * this->m_speedPercentDecrease)) / 100.0f), 0.1f));
                if (!cond_40) {
                    sub_603560(&local_18, &local_60);
                    auto call_41_2 = sub_ca32cc(this);
                    sub_c43614(x20, 52, &local_18, d8, d10, call_41_2);
                    if (this == 0) goto loc_f6ff1c;
                    x8 = (int64_t)(local_20);
                    if (x8 == this) goto loc_f6ff04;
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (this != x8);
                    x0 = (int64_t)(local_18);
                    goto loc_f6ff18;
                }
                sub_603560(sp, &local_60);
                auto call_48_2 = sub_ca32cc(this);
                sub_c43614(x20, 52, sp, d8, d9, call_48_2);
                if (this != 0) {
                    x8 = (int64_t)(local_8);
                    if (x8 != this) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x20);
                        } while (this != x8);
                        x0 = (int64_t)(local_0);
                        goto loc_f6ff14;
                    }
                    x0 = (int64_t)(this);
                    loc_f6ff14:
                    loc_f6ff18:
                    operator_delete@plt(x0);
                }
                loc_f6ff1c:
                if (this != 0) {
                    x8 = (int64_t)(local_68);
                    if (x8 != this) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x20);
                        } while (this != x8);
                        x0 = (int64_t)(local_60);
                        goto loc_f6ff5c;
                    }
                    x0 = (int64_t)(this);
                    loc_f6ff5c:
                    operator_delete@plt(x0);
                }
                auto call_68_1 = RtWeakPtr_Reset_0x14d9154(&local_78);
                x0 = (int64_t)(call_68_1);
            }
        }
        return x0;
        loc_f6fdd4:
        x0 = (int64_t)(x21);
        goto loc_f6fde8;
        loc_f6ff04:
        x0 = (int64_t)(this);
        goto loc_f6ff18;
        // 0xf6fac0..0xf70194: 437 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 41 stack-frame save/restore/adjust; 129 basic blocks (8 unwind)
    }

    // helper @ 0x10210d0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantPoisonPeashooterProjectile_0x10_vfunc_0_0x10210d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Projectile_vfunc_2_0xc9cd10((this - 16));
        // 0x10210d0..0x10210d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10210d8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantPoisonPeashooterProjectile_0x10_vfunc_1_0x10210d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10((this - 16));
        return operator_delete@plt((this - 16));
        // 0x10210d8..0x1021100: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x24748c8) ---
    //   [0] 0xf6f5a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf6f744  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0x10210ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [35] 0xf6fa94  own implementation (rendered above); introduced by Projectile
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
