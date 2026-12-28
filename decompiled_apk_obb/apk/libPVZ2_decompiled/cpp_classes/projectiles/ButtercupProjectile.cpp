// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ButtercupProjectile | VTable: 0x2486788 (53 virtual slots) | type_info 0x2486960 | sizeof: 0x1c0 (448 bytes)
// C++ name: ButtercupProjectile
// Inheritance (RTTI primary bases): ButtercupProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2486940 (offset_to_top -16, 4 slots): 0x1027b14, 0x1027b54, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class ButtercupProjectile : public Projectile {
public:
    // Member Fields (51 RtClass / accessed offsets):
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
    float m_TargetPosition; // +0x174 (ButtercupProjectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_TargetPosition_mY; // +0x178 (ButtercupProjectile::m_TargetPosition.mY :: float)
    float m_butterLifetime; // +0x180 (ButtercupProjectile :: float)
    float m_butterConditionDuration; // +0x184 (ButtercupProjectile :: float)
    uint64_t m_target; // +0x188 (ButtercupProjectile :: RtWeakPtr<Zombie>)
    int64_t ptr_198; // +0x198
    int64_t ptr_1a8; // +0x1a8
    int64_t ptr_1b8; // +0x1b8

    // vtable[0] @ 0x10063e0 (104 bytes, 26 instructions)
    // strings: ["ButtercupProjectile"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588288));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588288) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("ButtercupProjectile", call_1_2, &ButtercupProjectile_construct_0x1006448);
            ButtercupProjectile_registerClass_0x10064d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588288));
        }
        return x0;
        // 0x10063e0..0x1006448: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10065a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10065a0..0x10065a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1027a8c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ButtercupProjectile;
        this->ptr_10 = (&vtable_ButtercupProjectile + 456);
        RtWeakPtr_Reset_0x14d9154(&this->m_target);
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x1027a8c..0x1027acc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1027acc (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ButtercupProjectile;
        this->ptr_10 = (&vtable_ButtercupProjectile + 456);
        RtWeakPtr_Reset_0x14d9154(&this->m_target);
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x1027acc..0x1027b14: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0x1006ac8 (2164 bytes, 541 instructions)
    // strings: ["ButtercupProjectileProps","GridItemButter","buttercup"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_4c = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_a0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0;
        sub_9b1718(this, this->m_TargetPosition, this->m_TargetPosition_mY, /* sret_x8= */ &local_48);
        if (((int32_t)(local_48)) != -1) {
            if (((int32_t)(local_4c)) != -1) {
                auto call_2_1 = sub_ee6cb8();
                auto call_2_2 = sub_ce4d8c();
                auto call_2_3 = sub_aa3074(call_2_2, &local_48);
                x0 = (int64_t)(call_2_3);
                if (call_2_1 == 0) {
                    if ((((int32_t)x0) & 1) == 0) {
                        auto call_4_1 = sub_eed800(local_48, local_4c);
                        x20 = (int64_t)(call_4_1);
                        if (x20 == 0) goto loc_1006be8;
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_target);
                        sub_100733c(x20, &local_8, this->m_butterLifetime, this->m_damageAmount, this->m_butterConditionDuration);
                        goto loc_1007074;
                    }
                }
                auto call_6_1 = sub_5d8abc(&this->m_target);
                x20 = (int64_t)(&this->m_target);
                if (((call_6_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_20_2 = sub_1006a00(this, x21);
                    if (((call_20_2) & 1) != 0) {
                        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                        if (x21 == 0) {
                            auto call_22_1 = operator_new@plt(64);
                            *(int64_t*)((char*)(call_22_1) + 0x18) = 0;
                            *(int64_t*)((char*)(call_22_1) + 0x20) = 0;
                            *(int64_t*)((call_22_1 + 0x10)) = 0;
                            *(int64_t*)((char*)(x22) + 0x18) = call_22_1;
                            *(int64_t*)((char*)(call_22_1) + 0x28) = 0;
                            *(int64_t*)((char*)(call_22_1) + 0x30) = 0;
                            *(uint8_t*)((char*)(call_22_1) + 0x38) = 0;
                            *(int64_t*)(call_22_1) = &vtable_ObjectTypeDirectory_PlantType;
                            *(int64_t*)((char*)(call_22_1) + 0x8) = (call_22_1 + 0x10);
                            *(int32_t*)((char*)(call_22_1) + 0x3c) = -1;
                            x21 = (int64_t)(call_22_1);
                        }
                        std::string sso_58 = "buttercup";
                        auto call_23_1 = sub_5badac((x21 + 8), &sso_58);
                        x22 = (int64_t)(call_23_1);
                        if ((x21 + 16) != x22) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_40);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x22 + 56));
                        } else {
                            RtWeakPtr_InitNull_0x14d90dc(&local_40);
                        }
                        local_28 = 0;
                        local_30 = 0;
                        auto call_28_1 = sub_5d8abc(&local_40);
                        if (((call_28_1) & 1) != 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(&local_40);
                            if (&local_28 != (x21 + 120)) {
                                sub_644574(&local_28, *(int64_t*)((char*)(x21) + 0x78), *(int64_t*)((char*)(x21) + 0x80));
                            }
                        }
                        sub_7eb048(this);
                        sub_603560(&local_10, &local_28);
                        auto call_35_3 = sub_ca32cc(this);
                        memset@plt(((char*)(&local_58) + 24), 0, 72, /* sret_x8= */ &local_58);
                        sub_603560(((char*)(&local_58) + 96), &local_10);
                        *(float*)(&local_d0) = call_35_3;
                        x21 = (int64_t)(((char*)(&local_58) + 96));
                        if (x21 != 0) {
                            x8 = (int64_t)(local_18);
                            if (x8 != x21) {
                                x22 = (int64_t)(x8);
                                do {
                                    x22 = (int64_t)((x22 - 0x18));
                                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                    }
                                    x8 = (int64_t)(x22);
                                } while (x21 != x8);
                                x0 = (int64_t)(local_10);
                                goto loc_1006f28;
                            }
                            x0 = (int64_t)(x21);
                            loc_1006f28:
                            operator_delete@plt(x0);
                        }
                        sub_764498(&local_58, 3, this->m_butterConditionDuration, 0.0f);
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        x20->vfunc_35(&local_58);
                        if (x20 != 0) {
                            x8 = (int64_t)(local_c0);
                            if (x8 != x20) {
                                x21 = (int64_t)(x8);
                                do {
                                    x21 = (int64_t)((x21 - 0x18));
                                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                    }
                                    x8 = (int64_t)(x21);
                                } while (x20 != x8);
                                x0 = (int64_t)(local_b8);
                                goto loc_1006ff0;
                            }
                            x0 = (int64_t)(x20);
                            loc_1006ff0:
                            operator_delete@plt(x0);
                        }
                        x0 = (int64_t)(local_a0);
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                        }
                        x0 = (int64_t)(local_88);
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                        }
                        x0 = (int64_t)(local_70);
                        if (x0 != 0) {
                            operator_delete@plt(x0);
                        }
                        if (x20 != 0) {
                            x8 = (int64_t)(local_30);
                            if (x8 != x20) {
                                x21 = (int64_t)(x8);
                                do {
                                    x21 = (int64_t)((x21 - 0x18));
                                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                    }
                                    x8 = (int64_t)(x21);
                                } while (x20 != x8);
                                x0 = (int64_t)(local_28);
                                goto loc_1007068;
                            }
                            x0 = (int64_t)(x20);
                            loc_1007068:
                            operator_delete@plt(x0);
                        }
                        loc_1007074:
                        RtWeakPtr_Reset_0x14d9154();
                    }
                }
                loc_1007078:
                auto call_74_1 = sub_7eb048(this);
                if (call_74_1 != 0) {
                    auto call_75_1 = sub_7eb048(this);
                    x20 = (int64_t)(call_75_1);
                    if (x20 != 0) {
                        auto call_76_1 = Plant_getRtClass_0x126b964();
                        auto vcall_76_2 = x20->vfunc_4(call_76_1);
                        if (((vcall_76_2) & 1) != 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xc3))) == 0) {
                                auto call_78_1 = sub_5d8abc((x20 + 8));
                                if (((call_78_1) & 1) != 0) {
                                    if (this->ptr_1a8 == 0) {
                                        if (this->ptr_198 == 0) goto loc_10070e0;
                                    }
                                    ((auto(*)(...))(this->ptr_1b8))((this + 400));
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_10070e0:
        auto call_82_1 = Projectile_vfunc_36_0xc9fd7c(this);
        x0 = (int64_t)(call_82_1);
        return (((int32_t)x0) & 1);
        loc_1006be8:
        auto call_10_1 = sub_7e04c0(this);
        x20 = (int64_t)(call_10_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<ButtercupProjectileProps>((void*)(x20));
        }
        auto call_14_1 = sub_ce4d8c();
        auto call_14_2 = sub_aa230c(call_14_1, (x20 + 640), local_48, local_4c);
        x20 = (int64_t)(call_14_2);
        if (x20 != 0) {
            *(int32_t*)((char*)(x20) + 0x24) = ((int32_t)(this->m_teamFlags));
            GridItemButter* cast_vcall_17_1 = rt_dynamic_cast<GridItemButter>((void*)(x20));
            if ((((int32_t)((cast_vcall_17_1 != nullptr))) & 1) != 0) {
                auto call_18_1 = sub_ca32cc(this);
                ((ButtercupProjectileProps*)(x20))->RenderImage = call_18_1;
                ((ButtercupProjectileProps*)(x20))->RenderImage_data = this->m_damageFlags;
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_target);
                sub_1007400(x20, sp, this->m_butterLifetime, this->m_damageAmount, this->m_butterConditionDuration);
                goto loc_1007074;
            }
        }
        goto loc_1007078;
        // 0x1006ac8..0x100733c: 541 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 36 stack-frame save/restore/adjust; 146 basic blocks (10 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x76e010 (336 bytes, 84 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "linkedEffect";
        auto call_0_1 = sub_6622f0((arg0 + 48), sp);
        x20 = (int64_t)(call_0_1);
        auto call_2_1 = sub_661b1c(x20);
        if (call_2_1 != 0) {
            sub_661b1c(x20);
            auto call_3_2 = sub_5ec398();
            if (call_3_2 != 0) {
                sub_661b1c(x20);
                auto call_4_2 = sub_5ec398();
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (call_4_2 + 8));
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
                auto call_4_7 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_4_7);
                goto loc_76e0ec;
            }
        }
        auto call_5_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_5_1);
        loc_76e0ec:
        return x0;
        // 0x76e010..0x76e160: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x76e160 (8 bytes, 2 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76e160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x130);
        // 0x76e160..0x76e168: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca32cc (232 bytes, 58 instructions, role=helper_d1, classCallers=11)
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

    // helper @ 0xee6cb8 (248 bytes, 62 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee6cb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = GridItemSliderTile_getRtClass_0x10b141c();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_ee6d40;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_ee6d40:
            if (x19 != 0) goto loc_ee6d54;
            goto loc_ee6d60;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_ee6d54:
            operator_delete@plt(x19);
        }
        loc_ee6d60:
        return x20;
        // 0xee6cb8..0xee6db0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xeed800 (336 bytes, 84 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_eed800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x25) {
            x21 = (int64_t)("GridItemButter");
            x22 = (int64_t)(&GridItemButter_construct_0x10079fc);
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                    if (*(int64_t*)((char*)(x26) + 0x298) == 0) {
                        auto call_4_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x26) + 0x298) = call_4_1;
                        auto call_4_2 = GridItemAnimation_getRtClass_0x76cdbc();
                        call_4_1->vfunc_8(x21, call_4_2, x22);
                        GridItemButter_registerClass_0x1007a78();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x27))(x20);
                    if (((vcall_5_1) & 1) != 0) goto loc_eed8d8;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
            x20 = 0;
            loc_eed8d8:
            if (x19 != 0) goto loc_eed8ec;
            goto loc_eed8f8;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_eed8ec:
            operator_delete@plt(x19);
        }
        loc_eed8f8:
        return x20;
        // 0xeed800..0xeed950: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x1006378 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto ButtercupProjectile_getRtClass_0x1006378(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588288));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588288) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("ButtercupProjectile", call_1_2, &ButtercupProjectile_construct_0x1006448);
            ButtercupProjectile_registerClass_0x10064d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588288));
        }
        return x0;
        // 0x1006378..0x10063e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1006448 (144 bytes, 36 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto ButtercupProjectile_construct_0x1006448(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x1c0);
        sub_c9ca4c();
        *(int64_t*)((char*)(call_0_1) + 0x178) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x174) = 0;
        *(int64_t*)(call_0_1) = &vtable_ButtercupProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ButtercupProjectile + 456);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 392));
        *(int32_t*)((char*)(call_0_1) + 0x1b0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x190) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x198) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1a0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1a8) = 0;
        return call_0_1;
        // 0x1006448..0x10064d8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x10064d8 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto ButtercupProjectile_registerClass_0x10064d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ButtercupProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, &ButtercupProjectile_buildSymbols_0x10065a8, 0x1c0, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10064d8..0x10065a0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10065a8 (1112 bytes, 278 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto ButtercupProjectile_buildSymbols_0x10065a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588288));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x288) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("ButtercupProjectile", call_1_2, &ButtercupProjectile_construct_0x1006448);
            ButtercupProjectile_registerClass_0x10064d8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x288));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x288));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x288) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("ButtercupProjectile", call_3_2, &ButtercupProjectile_construct_0x1006448);
            ButtercupProjectile_registerClass_0x10064d8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x288));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 0;
        local_20 = 0;
        local_18 = 22;
        local_21 = 0x33726f;
        local_28 = 0;
        sso_30 = "m_TargetPosition";
        std::string sso_18 = "SexyVector3";
        auto call_6_2 = sub_161b22c(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 372, call_6_2);
        local_18 = 0;
        local_20 = 0;
        local_18 = 16;
        local_0 = 0;
        local_0 = 34;
        local_28 = 0;
        local_21 = 0;
        std::string sso_0 = "RtWeakPtr<Zombie>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_10_2 = sub_161b22c(arg0, &local_30);
        auto vcall_10_3 = arg0->vfunc_10(3, call_10_2, 0);
        x21 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 392, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_30 = "m_butterLifetime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 0x180, vcall_16_1);
        auto call_18_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_18_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_18_1) + 0x9) = *(__int128*)((char*)("m_butterConditionDuration") + 0x9);
        *(__int128*)(call_18_1) = *(__int128*)("m_butterConditionDuration");
        *(uint8_t*)((char*)(call_18_1) + 0x19) = 0;
        auto vcall_18_2 = arg0->vfunc_7(8, 4);
        auto vcall_18_3 = arg0->vfunc_13(arg1, &local_30, 388, vcall_18_2);
        x0 = (int64_t)(vcall_18_3);
        if (((local_30) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0x10065a8..0x1006a00: 278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (4 unwind)
    }

    // helper @ 0x1006a00 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_1006a00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(this);
        if (arg1 != 0) {
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
            x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x24));
            if ((((int32_t)(x10)) & (1ULL << 1)) != 0) {
                if ((((int32_t)x9) & 1) != 0) goto loc_1006a30;
            }
            x8 = 0;
            if ((((int32_t)x10) & 1) == 0) {
                loc_1006a98:
                return (((int32_t)x8) & 1);
            }
            if ((((int32_t)x9) & (1ULL << 1)) == 0) goto loc_1006a98;
            loc_1006a30:
            auto call_5_1 = sub_c3e204(arg1);
            if (((call_5_1) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x173))) & (1ULL << 1)) == 0) {
                    auto call_7_1 = sub_c3e258(arg1);
                    if (((call_7_1) & 1) == 0) {
                        auto vcall_8_1 = arg1->vfunc_76();
                        if (((vcall_8_1) & 1) == 0) {
                            auto call_9_1 = sub_c3e44c(arg1, 1);
                            if (((call_9_1) & 1) == 0) {
                                auto call_10_1 = sub_c3e44c(arg1, 2);
                                if (((call_10_1) & 1) == 0) {
                                    auto call_11_1 = sub_c3e44c(arg1, 23);
                                    if (((call_11_1) & 1) == 0) goto loc_1006aa8;
                                }
                            }
                        }
                    }
                }
            }
        }
        x8 = 0;
        goto loc_1006a98;
        loc_1006aa8:
        auto call_14_1 = ZombieZombossMech_getRtClass_0xadcdfc();
        auto vcall_14_2 = arg1->vfunc_4(call_14_1);
        x8 = (int64_t)((((int32_t)(vcall_14_2)) ^ 1));
        goto loc_1006a98;
        // 0x1006a00..0x1006ac8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x100733c (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_100733c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_10089f4(arg0, sp, farg0, farg1, farg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_5 = sub_1008ad0(arg0, 2);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x100733c..0x1007400: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1007400 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1007400(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_10089f4(arg0, sp, farg0, farg1, farg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_5 = sub_1008ad0(arg0, 1);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x1007400..0x10074c4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x10089f4 (220 bytes, 55 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_10089f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(float*)((char*)(arg0) + 0x150) = farg0;
        *(float*)((char*)(arg0) + 0x14c) = farg1;
        *(float*)((char*)(arg0) + 0x154) = farg2;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_10093ac(arg0, sp);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x140) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x10089f4..0x1008ad0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1008ad0 (2268 bytes, 567 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1008ad0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_110 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_71 = 0, local_73 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_m38 = 0, local_m68 = 0, local_ma8 = 0, local_mb8 = 0, local_mc0 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 4) {
                if (((int32_t)x1) != 2) goto loc_100912c;
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 312));
                auto call_3_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_3, &local_80, /* sret_x8= */ &local_68);
                auto call_3_5 = RtWeakPtr_IsNull_0x14d926c(&local_68);
                x20 = (int64_t)(call_3_3);
                if (((call_3_5) & 1) != 0) goto loc_1008d8c;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_1008d8c;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
                x20 = (int64_t)(call_5_1);
                goto loc_1008d90;
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 312));
            auto call_6_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_3, &local_20, /* sret_x8= */ &local_68);
            auto call_6_5 = RtWeakPtr_IsNull_0x14d926c(&local_68);
            x20 = (int64_t)(call_6_3);
            if (((call_6_5) & 1) != 0) goto loc_1008c30;
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 == 0) goto loc_1008c30;
            auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
            x20 = (int64_t)(call_8_1);
            goto loc_1008c34;
        }
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        local_68 = 0;
        local_70 = 0;
        local_68 = 18;
        local_78 = 0;
        local_71 = 110;
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (arg0 + 8));
        sub_14d90fc(&local_50, &local_48);
        std::string sso_30 = "onButterSplatFinished";
        sub_6fdddc(&local_mc0, &local_50, &sso_30);
        sub_9dbdb8(x20, &local_68, 0, &local_mc0);
        if (((local_mb8) & 1) != 0) {
            operator_delete@plt(local_ma8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_mc0);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        auto call_37_2 = sub_76e160(arg0);
        x0 = (int64_t)(call_37_2);
        if (((x0) & 1) != 0) {
            sub_76e010(arg0, /* sret_x8= */ &local_28);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            local_68 = 0;
            local_70 = 0;
            local_68 = 18;
            local_78 = 0;
            local_71 = 110;
            local_110 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_9dbce4(x20, &local_68, 0, &local_110);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            auto call_54_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_54_1);
        }
        x1 = 1;
        loc_100912c:
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)x1);
        return x0;
        loc_1008c30:
        x20 = 0;
        loc_1008c34:
        RtWeakPtr_Reset_0x14d9154(&local_68);
        local_68 = 0;
        local_70 = 0;
        local_78 = 0;
        local_68 = 20;
        local_71 = 13166;
        local_73 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 8));
        sub_14d90fc(&local_18, &local_10);
        sso_30 = "onButterSplatFaded";
        sub_6fdddc(&local_b8, &local_18, &sso_30);
        sub_9dbdb8(x20, &local_68, 0, &local_b8);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_19_2 = sub_76e160(arg0);
        x0 = (int64_t)(call_19_2);
        if (((x0) & 1) != 0) {
            sub_76e010(arg0, /* sret_x8= */ &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            local_68 = 0;
            local_70 = 0;
            local_68 = 20;
            local_71 = 13166;
            local_78 = 0;
            local_73 = 0;
            local_88 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_9dbce4(x20, &local_68, 0, &local_88);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            auto call_49_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_49_1);
        }
        x1 = 4;
        goto loc_100912c;
        loc_1008d8c:
        x20 = 0;
        loc_1008d90:
        RtWeakPtr_Reset_0x14d9154(&local_68);
        local_68 = 0;
        local_70 = 0;
        local_68 = 20;
        local_78 = 0;
        local_71 = 12910;
        local_73 = 0;
        local_m38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x20, &local_68, 0, &local_m38);
        x23 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        RtWeakPtr_Reset_0x14d9154(&local_80);
        auto call_26_2 = sub_76e160(arg0);
        x0 = (int64_t)(call_26_2);
        if (((x0) & 1) != 0) {
            sub_76e010(arg0, /* sret_x8= */ &local_60);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
            local_68 = 0;
            local_70 = 0;
            local_78 = 0;
            local_68 = 20;
            local_71 = 12910;
            local_73 = 0;
            local_m68 = (int64_t)((x23 + 16));
            sub_9dbedc(x20, &local_68, 0, &local_m68);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            auto call_44_1 = RtWeakPtr_Reset_0x14d9154(&local_60);
            x0 = (int64_t)(call_44_1);
        }
        x1 = 3;
        goto loc_100912c;
        // 0x1008ad0..0x10093ac: 567 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 122 basic blocks (24 unwind)
    }

    // helper @ 0x10093ac (244 bytes, 61 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_10093ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(arg1);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(arg1);
                x0 = (int64_t)(call_6_1);
                if (x20 != 0) {
                    auto call_7_1 = sub_1009cf4(arg0, x20);
                    x0 = (int64_t)(call_7_1);
                    if (((x0) & 1) != 0) {
                        auto call_8_1 = sub_1009dd0(arg0, x20);
                        x0 = (int64_t)(call_8_1);
                    }
                }
            }
        }
        return x0;
        // 0x10093ac..0x10094a0: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x10096a8 (348 bytes, 87 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto Get_GridItemButterProps_0x10096a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemButterProps>((void*)(x19));
        }
        return x19;
        // 0x10096a8..0x1009804: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1009cf4 (220 bytes, 55 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1009cf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
            x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x24));
            if ((((int32_t)(x10)) & (1ULL << 1)) != 0) {
                if ((((int32_t)x9) & 1) != 0) goto loc_1009d24;
            }
            x8 = 0;
            if ((((int32_t)x10) & 1) == 0) {
                loc_1009da0:
                return (((int32_t)x8) & 1);
            }
            if ((((int32_t)x9) & (1ULL << 1)) == 0) goto loc_1009da0;
            loc_1009d24:
            GridItemButterProps* props_5_1 = Get_GridItemButterProps_0x10096a8();
            auto call_5_2 = sub_1366e28((props_5_1 + 256), arg1);
            if (((call_5_2) & 1) == 0) {
                auto call_6_1 = sub_c3e204(arg1);
                if (((call_6_1) & 1) == 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x173))) & (1ULL << 1)) == 0) {
                        auto call_8_1 = sub_c3e258(arg1);
                        if (((call_8_1) & 1) == 0) {
                            auto vcall_9_1 = arg1->vfunc_76();
                            if (((vcall_9_1) & 1) == 0) {
                                auto call_10_1 = sub_c3e44c(arg1, 1);
                                if (((call_10_1) & 1) == 0) {
                                    auto call_11_1 = sub_c3e44c(arg1, 2);
                                    if (((call_11_1) & 1) == 0) {
                                        auto call_12_1 = sub_c3e44c(arg1, 23);
                                        if (((call_12_1) & 1) == 0) goto loc_1009db0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        x8 = 0;
        goto loc_1009da0;
        loc_1009db0:
        auto call_15_1 = ZombieZombossMech_getRtClass_0xadcdfc();
        auto vcall_15_2 = arg1->vfunc_4(call_15_1);
        x8 = (int64_t)((((int32_t)(vcall_15_2)) ^ 1));
        goto loc_1009da0;
        // 0x1009cf4..0x1009dd0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1009dd0 (1264 bytes, 316 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1009dd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        std::string sso_38 = "buttercup";
        auto call_2_1 = sub_5badac((x21 + 8), &sso_38);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        local_18 = 0;
        local_20 = 0;
        auto call_7_1 = sub_5d8abc(&local_30);
        if (((call_7_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
            if (&local_18 != (x21 + 120)) {
                sub_644574(&local_18, *(int64_t*)((char*)(x21) + 0x78), *(int64_t*)((char*)(x21) + 0x80));
            }
        }
        GridItemButterProps* props_14_1 = Get_GridItemButterProps_0x10096a8(arg0);
        memset@plt(((char*)(&local_38) + 24), 0, 100);
        arg1->vfunc_35(&local_38);
        x22 = (int64_t)(props_14_1->ZConditions);
        x24 = (int64_t)(props_14_1->ZConditions_end);
        if (x22 != x22_end) {
            do {
                sub_603560(sp, &local_18);
                auto vcall_15_2 = arg0->vfunc_47();
                sub_c43614(arg1, ((int32_t)(*(int32_t*)(x22))), sp, *(float*)((char*)(arg0) + 0x154), 0.0f, vcall_15_2);
                x21 = (int64_t)(*(int32_t*)(x22));
                if (x21 != 0) {
                    x8 = (int64_t)(local_8);
                    if (x8 != x21) {
                        x25 = (int64_t)(x8);
                        do {
                            x25 = (int64_t)((x25 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x25);
                        } while (x21 != x8);
                        x0 = (int64_t)(local_0);
                        goto loc_100a01c;
                    }
                    x0 = (int64_t)(x21);
                    loc_100a01c:
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)((x22 + 12));
            } while (x22 != x24);
        }
        if (arg1 != 0) {
            x8 = (int64_t)(local_a0);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_98);
                goto loc_100a070;
            }
            x0 = (int64_t)(arg1);
            loc_100a070:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (arg1 != 0) {
            x8 = (int64_t)(local_20);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_18);
                goto loc_100a0e8;
            }
            x0 = (int64_t)(arg1);
            loc_100a0e8:
            operator_delete@plt(x0);
        }
        auto call_49_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_49_1);
        return x0;
        // 0x1009dd0..0x100a2c0: 316 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 99 basic blocks (6 unwind)
    }

    // helper @ 0x1027b14 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto ButtercupProjectile_0x10_vfunc_0_0x1027b14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ButtercupProjectile;
        this->vtable = (&vtable_ButtercupProjectile + 456);
        RtWeakPtr_Reset_0x14d9154((this + 376));
        return Projectile_vfunc_2_0xc9cd10((this - 0x10));
        // 0x1027b14..0x1027b54: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1027b54 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto ButtercupProjectile_0x10_vfunc_1_0x1027b54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ButtercupProjectile;
        this->vtable = (&vtable_ButtercupProjectile + 456);
        RtWeakPtr_Reset_0x14d9154((this + 376));
        Projectile_vfunc_2_0xc9cd10((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x1027b54..0x1027b9c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1366e28 (160 bytes, 40 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x22 != x21) {
            loc_1366e50: // loop header
            auto call_1_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 0x1) : *(int64_t*)((char*)(x21) + 0x10)));
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) == 0) {
                x21 = (int64_t)((x21 + 24));
                if (x22 != x21) goto loc_1366e50;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_1366e98;
        }
        x21 = (int64_t)(x22);
        loc_1366e98:
        auto v5_1 = (((int32_t)((((int32_t)((x22 != x21))) ^ ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0)))))) ^ 1);
        return v5_1;
        // 0x1366e28..0x1366ec8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x2486788) ---
    //   [0] 0x10063e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10065a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1027a8c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1027acc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [36] 0x1006ac8  own implementation (rendered above); introduced by Projectile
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
