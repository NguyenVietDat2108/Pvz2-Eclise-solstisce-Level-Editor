// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TigerGrassProjectile | VTable: 0x2485748 (53 virtual slots) | type_info 0x2485920 | sizeof: 0x1b0 (432 bytes)
// C++ name: TigerGrassProjectile
// Inheritance (RTTI primary bases): TigerGrassProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2485900 (offset_to_top -16, 4 slots): 0x1027428, 0x102747c, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class TigerGrassProjectile : public Projectile {
public:
    // Member Fields (52 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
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
    void* m_spawnType; // +0x178 (TigerGrassProjectile :: std::string, default="tigergrass_tiger")
    char* m_spawnType_data; // +0x188 (TigerGrassProjectile::m_spawnType.__data_ :: char*)
    uint8_t m_currentGrowthStage; // +0x190 (TigerGrassProjectile :: unsigned char, default=1)
    float m_tigerHealth; // +0x194 (TigerGrassProjectile :: float, default=0)
    bool m_isPouncingBack; // +0x198 (TigerGrassProjectile :: bool, default=false)
    bool m_isPFTiger; // +0x199 (TigerGrassProjectile :: bool, default=false)
    uint64_t m_basePlant; // +0x1a0 (TigerGrassProjectile :: RtWeakPtr<Plant>)
    bool m_tigerHandled; // +0x1a8 (TigerGrassProjectile :: bool, default=false)

    // vtable[0] @ 0xffd5d0 (104 bytes, 26 instructions)
    // strings: ["TigerGrassProjectile"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588250));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588250) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("TigerGrassProjectile", call_1_2, &TigerGrassProjectile_construct_0xffd638);
            TigerGrassProjectile_registerClass_0xffd6f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588250));
        }
        return x0;
        // 0xffd5d0..0xffd638: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xffd7c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xffd7c4..0xffd7cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1027380 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_TigerGrassProjectile;
        this->ptr_10 = (&vtable_TigerGrassProjectile + 456);
        RtWeakPtr_Reset_0x14d9154(&this->m_basePlant);
        if (((this->m_spawnType) & 1) != 0) {
            operator_delete@plt(this->m_spawnType_data);
        }
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x1027380..0x10273d0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10273d0 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_TigerGrassProjectile;
        this->ptr_10 = (&vtable_TigerGrassProjectile + 456);
        RtWeakPtr_Reset_0x14d9154(&this->m_basePlant);
        if (((this->m_spawnType) & 1) != 0) {
            operator_delete@plt(this->m_spawnType_data);
        }
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x10273d0..0x1027428: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xffe440 (428 bytes, 107 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_tigerHandled)) == 0) {
            auto call_1_1 = sub_5d8abc(&this->m_basePlant);
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(&this->m_basePlant);
            if (((x0) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_6_1);
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0xc3))) == 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_11_2 = sub_5d8abc((x21 + 8));
                    x0 = (int64_t)(call_11_2);
                    if (((x0) & 1) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x20);
                        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
                        if (x0 != 0) {
                            auto call_17_1 = sub_ffb2d4(this->m_tigerHealth);
                            x0 = (int64_t)(call_17_1);
                        }
                    }
                }
            }
        }
        return x0;
        // 0xffe440..0xffe5ec: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // vtable[38] @ 0xffe5ec (508 bytes, 127 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_isPouncingBack)) == 0) {
            if (((int32_t)(this->m_tigerHandled)) == 0) goto loc_ffe64c;
        }
        loc_ffe624: // loop header
        return x0;
        loc_ffe64c:
        auto call_4_1 = sub_ca2f64(this);
        x0 = (int64_t)(call_4_1);
        x20 = (int64_t)(call_4_1);
        if (x0 == 0) goto loc_ffe624;
        auto call_5_1 = Zombie_getRtClass_0xc36fe4();
        auto vcall_5_2 = x20->vfunc_4(call_5_1);
        x0 = (int64_t)(vcall_5_2);
        if (((x0) & 1) == 0) goto loc_ffe624;
        auto call_6_1 = sub_c3e204(x20);
        x0 = (int64_t)(call_6_1);
        if (((x0) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x173))) & (1ULL << 1)) == 0) goto loc_ffe624;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        auto call_8_2 = sub_5ab660(&this->m_basePlant, &local_10);
        x21 = (int64_t)(&this->m_basePlant);
        if (((call_8_2) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0xc3))) == 0) goto loc_ffe714;
        }
        auto call_14_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_14_1);
        goto loc_ffe624;
        loc_ffe714:
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_19_2 = sub_5d8abc((x21 + 8));
        auto call_19_3 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_19_3);
        if ((((int32_t)(((int32_t)(call_19_2)))) & 1) == 0) goto loc_ffe624;
        sub_ffe7e8(this, sp);
        this->m_tigerHandled = 1;
        auto call_20_2 = sub_8aeb28(this);
        x0 = (int64_t)(call_20_2);
        goto loc_ffe624;
        // 0xffe5ec..0xffe7e8: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // vtable[39] @ 0xffdd4c (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xffde44);
        local_30 = (int64_t)(g_data_0x103eccc);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b934, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_GridItemRailcart);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xffdf28);
        local_30 = (int64_t)(g_data_0x103ece8);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0xd3c9a0, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xffdd4c..0xffde44: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xffece0 (560 bytes, 140 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0;
        this->m_tigerHandled = 1;
        auto call_0_1 = Projectile_vfunc_41_0xca065c(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        auto call_0_3 = sub_5ab660(&this->m_basePlant, &local_10);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(&this->m_basePlant);
        if (((call_0_3) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0xc3))) == 0) goto loc_ffedd0;
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        loc_ffed9c: // loop header
        sub_8aeb28(this);
        return (((int32_t)x20) & 1);
        loc_ffedd0:
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_13_2 = sub_5d8abc((x22 + 8));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if ((((int32_t)(((int32_t)(call_13_2)))) & 1) == 0) goto loc_ffed9c;
        if (((int32_t)(this->m_isPouncingBack)) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_ffb2d4(*(int64_t*)((char*)(x21) + 0x80), this->m_tigerHealth);
            goto loc_ffed9c;
        }
        sub_ffe7e8(this, sp);
        goto loc_ffed9c;
        // 0xffece0..0xffef10: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // vtable[45] @ 0xffef10 (312 bytes, 78 instructions)
    // strings: ["PlantTigerGrass"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0;
        x20 = (int64_t)(arg1);
        if (((int32_t)(this->m_isPouncingBack)) != 0) {
            if (arg1 != 0) {
                auto call_2_1 = PlantGroup_getRtClass_0x133566c();
                auto vcall_2_2 = arg1->vfunc_4(call_2_1);
                x20 = (int64_t)(((((vcall_2_2) & 1) != 0) ? arg1 : 0));
            }
            std::string sso_8 = "PlantTigerGrass";
            sub_133909c(x20, &sso_8, /* sret_x8= */ &local_20);
            if (x20 != 0) {
                auto call_6_1 = sub_5d8abc(&local_20);
                if (((call_6_1) & 1) != 0) {
                    auto call_7_1 = sub_5ab660(&this->m_basePlant, &local_20);
                    if (((call_7_1) & 1) != 0) {
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        x0 = 1;
                        goto loc_ffefe8;
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
        }
        x0 = 0;
        loc_ffefe8:
        return x0;
        // 0xffef10..0xfff048: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb846e4 (548 bytes, 137 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b846e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        *(uint8_t*)((char*)(arg0) + 0x464) = ((int32_t)(arg1));
        sub_c42100(arg0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg2 + 8));
        sub_14d90fc(&local_18, sp);
        sub_14d91c8((arg0 + 1144), &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x468) = ((int32_t)(((int32_t)(arg3))));
        *(int32_t*)((char*)(arg0) + 0x46c) = ((int32_t)(((int32_t)(arg4))));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)TimeMgr::GetInstance();
        ZombieTigerGrassTigerProps* props_2_1 = Get_ZombieTigerGrassTigerProps_0xb84908(arg0);
        *(int64_t*)((char*)(arg0) + 0x488) = ((uint64_t)((((TimeMgr*)(x21))->m_curTime + props_2_1->SwipeAttackRate)));
        auto call_2_2 = sub_b84a64(arg0, (((TimeMgr*)(x21))->m_curTime + props_2_1->SwipeAttackRate));
        ZombieAnimRig* props_2_3 = Zombie_GetAnimRig_0x6de754(arg0);
        *(uint8_t*)((char*)(props_2_3) + 0x2a8) = ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x464)));
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x464));
        x21 = (int64_t)(call_2_2);
        if (x21 != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x98));
            if ((((int32_t)x20) & 1) != 0) {
                s0 = (float)(simd_scvtf(*(float*)((char*)(x9) + 0x11c))); // 0xb847ec
            } else {
                s0 = (float)(simd_scvtf(*(float*)((char*)(x9) + 0xa4))); // 0xb84800
                *(float*)((char*)(arg0) + 0x470) = s0;
                if (((int32_t)((((int32_t)x8) & 254))) != 2) goto loc_b84830;
                auto call_6_1 = pow@plt(((double)(*(float*)((char*)(x21) + 0x1d4))), ((double)((int32_t)(((int32_t)((((int32_t)x8) - 1)))))));
                s0 = (float)(((float)((call_6_1 * ((double)(s0))))));
            }
            *(float*)((char*)(arg0) + 0x470) = s0;
        }
        loc_b84830:
        ZombieAnimRig* props_8_1 = Zombie_GetAnimRig_0x6de754(arg0);
        props_8_1->vfunc_61(/* sret_x8= */ sp);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto vcall_8_3 = props_8_1->vfunc_38(sp, 0, &local_18);
        x0 = (int64_t)(vcall_8_3);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xb846e4..0xb84908: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xb84908 (348 bytes, 87 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto Get_ZombieTigerGrassTigerProps_0xb84908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieTigerGrassTigerProps>((void*)(x19));
        }
        return x19;
        // 0xb84908..0xb84a64: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xb84a64 (544 bytes, 136 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b84a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        std::string sso_8 = "tigergrass";
        auto call_2_1 = sub_5badac((x20 + 8), &sso_8);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        auto call_7_1 = sub_5d8abc(&local_20);
        if (((call_7_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        auto call_13_2 = sub_c6cd8c(x20, *(int32_t*)((char*)(arg0) + 0x468), 0, *(int32_t*)((char*)(arg0) + 0x46c));
        x19 = (int64_t)(call_13_2);
        if (x19 != 0) {
            auto call_14_1 = TigerGrassProps_getRtClass_0xff8888();
            auto vcall_14_2 = x19->vfunc_4(call_14_1);
            x19 = (int64_t)(((((vcall_14_2) & 1) != 0) ? x19 : 0));
        }
        goto loc_b84bf0;
        // 0xb84a64..0xb84c84: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0xc42100 (8 bytes, 2 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c42100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x178) = farg0;
        return;
        // 0xc42100..0xc42108: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca2ae4 (620 bytes, 155 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca2ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        float s1 = 0.0f;
        auto call_0_1 = sub_14ceebc(arg0, (*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)));
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = (fmaxf((*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)), 0.0f) - fminf((*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)), 0.0f));
        float fv0_12 = (fminf((*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)), 0.0f) + (fv0_11 * (((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f)));
        auto call_0_13 = sub_14ceebc(fv0_12, (*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), (((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f));
        float fv0_14 = (fmaxf((*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), 0.0f) - fminf((*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), 0.0f));
        auto v0_15 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_13) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_16 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_13) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_17 = *(int64_t*)((char*)(call_0_13) + (((*(int64_t*)((char*)(call_0_13) + 0x1380) + 1) - (((uint64_t)(v0_15) >> 1) * 624)) << 3));
        auto v0_18 = *(int64_t*)((char*)(call_0_13) + (((*(int64_t*)((char*)(call_0_13) + 0x1380) + 397) - (((uint64_t)(v0_16) >> 1) * 624)) << 3));
        auto v0_19 = ((v0_17 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_17)) & 1)))) & 0x9908b0df) ^ v0_18) ^ ((uint64_t)(v0_19) >> 1));
        *(int64_t*)((char*)(call_0_13) + 0x1380) = ((*(int64_t*)((char*)(call_0_13) + 0x1380) + 1) - (((uint64_t)(v0_15) >> 1) * 624));
        auto v0_20 = (((uint64_t)(*(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_21 = (0x9d2c5680 & ((v0_20 ^ *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3))) << 7));
        auto v0_22 = (0xefc60000 & ((v0_21 ^ (v0_20 ^ *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)))) << 15));
        double fv0_23 = simd_pack_f32x2((*(float*)(arg1) - *(float*)((char*)(arg0) + 0x18)), (*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg0) + 0x1c)));
        auto v0_24 = (v0_22 ^ (v0_21 ^ (v0_20 ^ *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)))));
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg1) + 0x8)), ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg0) + 0x20))); // 0xca2cc8
        s1 = (float)(((((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg1) + 0x8)) < ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg0) + 0x20))) ? ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg1) + 0x8)) : ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg0) + 0x20)))); // 0xca2cd0
        float fv0_25 = (fminf((*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), 0.0f) + (fv0_14 * (((float)((uint64_t)((v0_24 ^ ((uint64_t)(v0_24) >> 18))))) * 2.3283064e-10f)));
        float vl0_26_x = ((*(float*)(arg1) - *(float*)((char*)(arg0) + 0x18)) * (1.0f / (*(float*)((char*)(arg2) + 0x28) + fv0_25)));
        float vl0_27_y = ((*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg0) + 0x1c)) * (1.0f / (*(float*)((char*)(arg2) + 0x28) + fv0_25)));
        float fv0_28 = ((*(float*)((char*)(arg1) + 0x8) - *(float*)((char*)(arg0) + 0x20)) * (1.0f / (*(float*)((char*)(arg2) + 0x28) + fv0_25)));
        float fv0_29 = (((*(float*)((char*)(arg2) + 0x28) + fv0_25) * (*(float*)((char*)(arg2) + 0x28) + fv0_25)) * -0.125f);
        *(float*)((char*)(arg0) + 0x90) = vl0_26_x;
        *(float*)((char*)(arg0) + 0x94) = vl0_27_y;
        float fv0_30 = ((*(float*)((char*)(arg2) + 0x28) + fv0_25) * ((-s1) / (((*(float*)((char*)(arg2) + 0x28) + fv0_25) * 0.5f) + fv0_29)));
        *(int32_t*)((char*)(arg0) + 0x9c) = 0;
        *(int32_t*)((char*)(arg0) + 0xa0) = 0;
        *(float*)((char*)(arg0) + 0x98) = (fv0_28 - (fv0_30 * 0.5f));
        *(float*)((char*)(arg0) + 0xa4) = ((-s1) / (((*(float*)((char*)(arg2) + 0x28) + fv0_25) * 0.5f) + fv0_29));
        return call_0_13;
        // 0xca2ae4..0xca2d50: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca2f64 (188 bytes, 47 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca2f64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 304), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_ca2fd4;
            }
        }
        x19 = 0;
        loc_ca2fd4:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xca2f64..0xca3020: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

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

    // helper @ 0xd3c9a0 (4 bytes, 1 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3c9a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd3c9a0..0xd3c9a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xffb2d4 (468 bytes, 117 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ffb2d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        *(float*)((char*)(arg0) + 0x24) = farg0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(props_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_TigerGrass>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (*(int64_t*)((char*)(arg0) + 0x8) + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_ffb4a8(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xffb2d4..0xffb4a8: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xffb4a8 (488 bytes, 122 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ffb4a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        sub_ffd0c8(arg0, /* sret_x8= */ &local_8);
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ffb640;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ffb568;
                goto loc_ffb578;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ffb568:
            memcpy@plt(x23, x22, x21);
            loc_ffb578:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
        }
        if (((local_8) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_ffb640:
        throw_length_error_0x5ac64c();
        // 0xffb4a8..0xffb690: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0xffd0c8 (500 bytes, 125 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ffd0c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        local_38 = 0;
        local_48 = 0;
        local_38 = 6;
        std_to_string@plt(*(uint8_t*)((char*)(arg0) + 0x424), /* sret_x8= */ &local_20);
        auto call_0_2 = sub_60fb50(&local_38, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        local_60 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x10));
        *(__int128*)(&local_50) = *(__int128*)(call_0_2);
        *(int64_t*)(call_0_2) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        std::string sso_8 = "_attack_end";
        auto call_0_3 = sub_60fb50(&local_50, (&sso_8 | 1), 11);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_3) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_3);
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        *(int64_t*)(call_0_3) = 0;
        x0 = (int64_t)(call_0_3);
        if (((local_8) & 1) == 0) {
            if (((local_50) & 1) != 0) goto loc_ffd208;
            loc_ffd1bc: // loop header
            if (((local_20) & 1) != 0) goto loc_ffd218;
            loc_ffd1c4: // loop header
            if (((local_38) & 1) != 0) {
                loc_ffd1cc: // loop header
                auto call_4_1 = operator_delete@plt(local_48);
                x0 = (int64_t)(call_4_1);
            }
            loc_ffd1d4: // loop header
            return x0;
        }
        auto call_7_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_7_1);
        if (((local_50) & 1) == 0) goto loc_ffd1bc;
        loc_ffd208:
        auto call_8_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_8_1);
        if (((local_20) & 1) == 0) goto loc_ffd1c4;
        loc_ffd218:
        auto call_9_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_9_1);
        if (((local_38) & 1) != 0) goto loc_ffd1cc;
        goto loc_ffd1d4;
        // 0xffd0c8..0xffd2bc: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xffd568 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto TigerGrassProjectile_getRtClass_0xffd568(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588250));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588250) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("TigerGrassProjectile", call_1_2, &TigerGrassProjectile_construct_0xffd638);
            TigerGrassProjectile_registerClass_0xffd6f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588250));
        }
        return x0;
        // 0xffd568..0xffd5d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xffd638 (192 bytes, 48 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto TigerGrassProjectile_construct_0xffd638(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(432);
        sub_c9ca4c();
        *(int64_t*)((char*)(call_0_1) + 0x178) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x178) = 32;
        *(int64_t*)(call_0_1) = &vtable_TigerGrassProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_TigerGrassProjectile + 456);
        *(int64_t*)((char*)(call_0_1) + 0x188) = 0;
        *(__int128*)((call_0_1 + 377)) = *(__int128*)("tigergrass_tiger");
        *(uint8_t*)((char*)(call_0_1) + 0x189) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x190) = 1;
        *(int32_t*)((char*)(call_0_1) + 0x194) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x198) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 416));
        *(uint8_t*)((char*)(call_0_1) + 0x1a8) = 0;
        return call_0_1;
        // 0xffd638..0xffd6f8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0xffd6f8 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto TigerGrassProjectile_registerClass_0xffd6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TigerGrassProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, &TigerGrassProjectile_buildSymbols_0xffd7cc, 432, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xffd6f8..0xffd7c4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xffd7cc (1408 bytes, 352 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto TigerGrassProjectile_buildSymbols_0xffd7cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588250));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x250) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("TigerGrassProjectile", call_1_2, &TigerGrassProjectile_construct_0xffd638);
            TigerGrassProjectile_registerClass_0xffd6f8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x250));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x250));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x250) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("TigerGrassProjectile", call_3_2, &TigerGrassProjectile_construct_0xffd638);
            TigerGrassProjectile_registerClass_0xffd6f8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x250));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_spawnType";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_30, 376, vcall_6_3);
        sso_30 = "m_currentGrowthStage";
        auto vcall_8_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &sso_30, 400, vcall_8_1);
        sso_30 = "m_tigerHealth";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 404, vcall_10_1);
        sso_30 = "m_isPFTiger";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 409, vcall_12_1);
        sso_30 = "m_tigerHandled";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 424, vcall_14_1);
        sso_30 = "m_isPouncingBack";
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 408, vcall_16_1);
        local_18 = 0;
        local_18 = 22;
        local_0 = 0;
        local_0 = 32;
        std::string sso_18 = "m_basePlant";
        std::string sso_0 = "RtWeakPtr<Plant>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_18_2 = sub_161b22c(arg0, &local_30);
        auto vcall_18_3 = arg0->vfunc_10(3, call_18_2, 0);
        x21 = (int64_t)(vcall_18_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_20_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 416, x21);
        x0 = (int64_t)(vcall_20_1);
        return x0;
        // 0xffd7cc..0xffdd4c: 352 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 45 basic blocks (8 unwind)
    }

    // helper @ 0xffde44 (228 bytes, 57 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ffde44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 416));
        x0 = (int64_t)(call_0_1);
        x22 = (int64_t)((arg0 + 416));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x22);
            x0 = (int64_t)(call_5_1);
            if (x21 == arg1) {
                auto call_6_1 = sub_8aeb28(arg0);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0xffde44..0xffdf28: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xffdf28 (1304 bytes, 326 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ffdf28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x198))) != 0) {
            auto call_1_1 = sub_5d8abc((arg0 + 416));
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)((arg0 + 416));
            if (((x0) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_6_1);
                if (((int32_t)(*(uint8_t*)((char*)(x22) + 0xc3))) == 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_11_2 = sub_5d8abc((x22 + 8));
                    x0 = (int64_t)(call_11_2);
                    if (((x0) & 1) != 0) {
                        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                        if (x22 == 0) {
                            auto call_13_1 = operator_new@plt(64);
                            *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                            *(int64_t*)((call_13_1 + 0x10)) = 0;
                            ((TigerGrassProps*)(x23))->ScaledProps_end = call_13_1;
                            *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
                            *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                            *(uint8_t*)((char*)(call_13_1) + 0x38) = 0;
                            *(int64_t*)(call_13_1) = &vtable_ObjectTypeDirectory_PlantType;
                            *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                            *(int32_t*)((char*)(call_13_1) + 0x3c) = -1;
                            x22 = (int64_t)(call_13_1);
                        }
                        std::string sso_0 = "tigergrass";
                        auto call_14_1 = sub_5badac((x22 + 8), sp);
                        x23 = (int64_t)(call_14_1);
                        if ((x22 + 16) != x23) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_18);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x23 + 56));
                        } else {
                            RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        }
                        auto call_19_1 = sub_5d8abc(&local_18);
                        if (((call_19_1) & 1) != 0) {
                            x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
                            x23 = (int64_t)RtWeakPtr_Resolve(x20);
                            auto call_28_2 = sub_c6cd8c(x22, *(int32_t*)((char*)(x23) + 0x12c), 0, 0);
                            x22 = (int64_t)(call_28_2);
                            if (x22 != 0) {
                                x23 = (int64_t)rt_dynamic_cast<TigerGrassProps>((void*)(x22));
                                goto loc_ffe230;
                            }
                            x23 = 0;
                            loc_ffe230:
                            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                            if (x0 == 0) {
                                auto call_34_1 = operator_new@plt(8);
                                sub_9b9a50(call_34_1);
                                x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd20));
                            }
                            local_0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x120));
                            auto call_35_1 = sub_9ba0b4(x0, sp, 1);
                            x21 = (int64_t)(call_35_1);
                            if (x23 != 0) {
                                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                                if (x21 == x22) {
                                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                                    local_0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                                    sub_ca2ae4(arg0, sp, (x23 + 504));
                                }
                            }
                        }
                        auto call_46_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
                        x0 = (int64_t)(call_46_1);
                    }
                }
            }
        }
        return x0;
        // 0xffdf28..0xffe440: 326 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 73 basic blocks (15 unwind)
    }

    // helper @ 0xffe7e8 (1272 bytes, 318 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_ffe7e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5e5924((x21 + 8), &this->m_spawnType);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        local_28 = (int64_t)(*(int64_t*)(arg1));
        auto call_5_4 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_38);
        auto call_5_7 = sub_aae9f0(call_5_4, &local_20, 0, 2, 1);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        call_5_7->vfunc_13(&local_28);
        sub_10b013c(call_5_7, 1);
        sub_603560(&local_8, &this->m_plantFamilies);
        sub_ca32cc(this);
        call_5_7->vfunc_67(&local_8);
        x20 = (int64_t)(call_5_7);
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_5_7)) + 0x218));
        if (*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x218) != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_8);
                goto loc_ffe98c;
            }
            x0 = (int64_t)(x21);
            loc_ffe98c:
            operator_delete@plt(x0);
        }
        auto call_14_1 = sub_5d8abc(&this->m_basePlant);
        x21 = (int64_t)(&this->m_basePlant);
        if (((call_14_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0xc3))) == 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_24_2 = sub_5d8abc((x22 + 8));
                if (((call_24_2) & 1) != 0) {
                    auto call_25_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_25_1, x21, /* sret_x8= */ &local_40);
                    auto call_25_3 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                    x22 = (int64_t)(call_25_1);
                    if (((call_25_3) & 1) != 0) goto loc_ffeb28;
                    auto call_26_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                    auto call_26_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_26_1)));
                    x0 = (int64_t)(call_26_2);
                    if (x0 == 0) goto loc_ffeb28;
                    auto call_27_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                    x22 = (int64_t)(call_27_1);
                    goto loc_ffeb2c;
                }
            }
        }
        x22 = 1;
        loc_ffeab8: // loop header
        auto call_29_1 = sub_7eb048(this);
        sub_b846e4(x20, ((int32_t)(this->m_currentGrowthStage)), call_29_1, ((int32_t)x22), this->m_instigatorPowerUpFlags, this->m_isPFTiger, this->m_tigerHealth);
        sub_628058(x20, &local_28);
        auto call_29_4 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_29_4);
        return x0;
        loc_ffeb28:
        x22 = 0;
        loc_ffeb2c:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x23 = (int64_t)(call_32_2);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_40);
        RtWeakPtr_CopyAssign_0x14d920c((*(int64_t*)((char*)(x21) + 0x80) + 24), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        goto loc_ffeab8;
        // 0xffe7e8..0xffece0: 318 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 70 basic blocks (18 unwind)
    }

    // helper @ 0x1027428 (84 bytes, 21 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto TigerGrassProjectile_0x10_vfunc_0_0x1027428(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_TigerGrassProjectile;
        this->vtable = (&vtable_TigerGrassProjectile + 456);
        RtWeakPtr_Reset_0x14d9154((this + 400));
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_168) & 1) != 0) {
            operator_delete@plt(this->ptr_188);
        }
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x1027428..0x102747c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x102747c (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto TigerGrassProjectile_0x10_vfunc_1_0x102747c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_TigerGrassProjectile;
        this->vtable = (&vtable_TigerGrassProjectile + 456);
        RtWeakPtr_Reset_0x14d9154((this + 400));
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_168) & 1) != 0) {
            operator_delete@plt(this->ptr_188);
        }
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x102747c..0x10274d8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103eccc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103eccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x103eccc..0x103ece8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103ece8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103ece8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x103ece8..0x103ed04: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (53 slots of 0x2485748) ---
    //   [0] 0xffd5d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xffd7c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1027380  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10273d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0xffe440  own implementation (rendered above); introduced by GameObject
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
    //   [38] 0xffe5ec  own implementation (rendered above); introduced by Projectile
    //   [39] 0xffdd4c  own implementation (rendered above); introduced by Projectile
    //   [40] 0xc9f010  inherited, implemented by Projectile; introduced by Projectile
    //   [41] 0xffece0  own implementation (rendered above); introduced by Projectile
    //   [42] 0xc9ff2c  inherited, implemented by Projectile; introduced by Projectile
    //   [43] 0x5fd97c  inherited, implemented by Projectile; introduced by Projectile
    //   [44] 0xca2198  inherited, implemented by Projectile; introduced by Projectile
    //   [45] 0xffef10  own implementation (rendered above); introduced by Projectile
    //   [46] 0xc9f858  inherited, implemented by Projectile; introduced by Projectile
    //   [47] 0xc9fa14  inherited, implemented by Projectile; introduced by Projectile
    //   [48] 0x5fd984  inherited, implemented by Projectile; introduced by Projectile
    //   [49] 0x5fd988  inherited, implemented by Projectile; introduced by Projectile
    //   [50] 0xc9fbc4  inherited, implemented by Projectile; introduced by Projectile
    //   [51] 0xca2dc8  inherited, implemented by Projectile; introduced by Projectile
    //   [52] 0xca160c  inherited, implemented by Projectile; introduced by Projectile
};
