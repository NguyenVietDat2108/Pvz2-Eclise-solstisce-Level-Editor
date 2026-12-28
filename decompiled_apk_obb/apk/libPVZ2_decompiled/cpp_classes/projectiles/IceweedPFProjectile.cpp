// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: IceweedPFProjectile | VTable: 0x245ed88 (53 virtual slots) | type_info 0x245ef60 | sizeof: 0x1a8 (424 bytes)
// C++ name: IceweedPFProjectile
// Inheritance (RTTI primary bases): IceweedPFProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x245ef40 (offset_to_top -16, 4 slots): 0x101a278, 0x101a2f4, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class IceweedPFProjectile : public Projectile {
public:
    // Member Fields (55 RtClass / accessed offsets):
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
    float m_velocityScale_mY; // +0xac (Projectile::m_velocityScale.mY :: float)
    float m_velocityScale_mZ; // +0xb0 (Projectile::m_velocityScale.mZ :: float)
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
    int64_t ptr_170; // +0x170
    float m_pfBladeTargetX; // +0x174 (IceweedPFProjectile :: float, default=450)
    float m_minScale; // +0x178 (IceweedPFProjectile :: float, default=1)
    int32_t m_numZombiesForMinScale; // +0x17c (IceweedPFProjectile :: long, default=3)
    int64_t m_pushedZombies; // +0x180 (IceweedPFProjectile :: std::vector<RtWeakPtr<Zombie>>, default=[])
    int64_t m_pushedZombies_end; // +0x188 (IceweedPFProjectile::m_pushedZombies.__end_ :: int64_t)
    int64_t m_pushedZombies_cap; // +0x190 (IceweedPFProjectile::m_pushedZombies.__end_cap_ :: int64_t)
    float f32_198; // +0x198
    int32_t i32_19c; // +0x19c
    uint8_t u8_1a0; // +0x1a0

    // vtable[0] @ 0xebe43c (104 bytes, 26 instructions)
    // strings: ["IceweedPFProjectile"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586f90));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586f90) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("IceweedPFProjectile", call_1_2, &IceweedPFProjectile_construct_0xebe4a4);
            IceweedPFProjectile_registerClass_0xebe52c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586f90));
        }
        return x0;
        // 0xebe43c..0xebe4a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xebe5f4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xebe5f4..0xebe5fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101a178 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_IceweedPFProjectile;
        this->ptr_10 = (&vtable_IceweedPFProjectile + 456);
        x21 = (int64_t)(this->m_pushedZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_pushedZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_pushedZombies);
                goto loc_101a1d8;
            }
            x0 = (int64_t)(x21);
            loc_101a1d8:
            this->m_pushedZombies_end = x21;
            operator_delete@plt(x0);
        }
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x101a178..0x101a1f4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101a1f4 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_IceweedPFProjectile;
        this->ptr_10 = (&vtable_IceweedPFProjectile + 456);
        x21 = (int64_t)(this->m_pushedZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_pushedZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_pushedZombies);
                goto loc_101a254;
            }
            x0 = (int64_t)(x21);
            loc_101a254:
            this->m_pushedZombies_end = x21;
            operator_delete@plt(x0);
        }
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x101a1f4..0x101a278: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xebf194 (460 bytes, 115 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->m_pushedZombies_end);
        x24 = (int64_t)(this->m_pushedZombies);
        if (((int32_t)(((uint64_t)((x0->m_pushedZombies_end - x0->m_pushedZombies)) >> 3))) >= 1) {
            x22 = 0;
            x23 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x24 + x22));
                auto call_2_3 = sub_5d8abc(&local_8);
                if (((call_2_3) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    auto call_7_2 = sub_c3e204(x20);
                    if (((call_7_2) & 1) == 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        sub_c4bbb4(x20, 0);
                    }
                }
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_13_1);
                x20 = (int64_t)(this->m_pushedZombies_end);
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)(this->m_pushedZombies);
            } while (x23 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x20 - x24)) >> 3))))));
        }
        loc_ebf2f4:
        if (x24 != x20) goto loc_ebf2e8;
        this->m_pushedZombies_end = x24;
        return x0;
        loc_ebf2e8: // loop header
        auto call_15_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
        x0 = (int64_t)(call_15_1);
        x20 = (int64_t)((x20 - 8));
        goto loc_ebf2f4;
        // 0xebf194..0xebf360: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // vtable[35] @ 0xebf360 (1936 bytes, 484 instructions)
    // strings: ["Play_IcebergLettuce_Freeze"]
    // floats: [200,776,1,0]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if (x19 != 0) {
            auto call_1_1 = ZombieZombossMech_getRtClass_0xadcdfc();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) == 0) {
                auto call_2_1 = ZombieGeneralBase_getRtClass_0xb6eac8();
                auto vcall_2_2 = arg1->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) == 0) goto loc_ebf3e4;
            }
            x22 = 0;
            loc_ebf3cc: // loop header
                loc_ebf9f0:
            x0 = (int64_t)((((int32_t)x22) & 1));
            goto loc_ebf4a8;
        }
        loc_ebf488:
        auto call_10_1 = Projectile_vfunc_35_0xc9f50c(this, arg1);
        x0 = (int64_t)(call_10_1);
            x0 = (int64_t)((((int32_t)x0) & 1));
            loc_ebf4a8:
            return x0;
        }
        goto loc_ebf9f0;
        loc_ebf3e4:
        auto call_6_1 = Zombie_getRtClass_0xc36fe4();
        auto vcall_6_2 = arg1->vfunc_4(call_6_1);
        if (((vcall_6_2) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_7eb048(this);
            x22 = (int64_t)(call_7_7);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x18), 200.0f); // 0xebf4dc
        bool cond_14 = (*(float*)((char*)(x22) + 0x18) <= 200.0f);
        int64_t prev_x22_14 = x22;
        x22 = 0;
        s0 = (float)(*(float*)((char*)(prev_x22_14) + 0x18));
        if (!cond_14) {
            nzcv = arm64_fcmp_nzcv(s0, 776.0f); // 0xebf4ec
            if (s0 <= 776.0f) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_30);
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x22 + 160));
                auto call_20_4 = sub_5ab660(&local_28, g_data_0x2586db8);
                if (((call_20_4) & 1) != 0) {
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                } else {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 160));
                    auto call_26_4 = sub_5ab660(g_data_0x2586dc0, &local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    if ((((int32_t)(((int32_t)(call_26_4)))) & 1) == 0) goto loc_ebf708;
                }
                x19 = (int64_t)RtWeakPtr_Resolve(&local_30);
                auto call_31_2 = sub_c3e204(x19);
                if ((((int32_t)((((int32_t)((x21 == 0))) | ((int32_t)(call_31_2))))) & 1) == 0) {
                    auto call_32_1 = Plant_getRtClass_0x126b964();
                    auto vcall_32_2 = x21->vfunc_4(call_32_1);
                    if (((vcall_32_2) & 1) != 0) {
                        auto call_33_1 = Plant_getRtClass_0x126b964();
                        x21->vfunc_4(call_33_1);
                        x20 = (int64_t)(call_33_3);
                        x19 = (int64_t)RtWeakPtr_Resolve(&local_30);
                        sub_c3e730(x20, (((((int32_t)x19) & 1) != 0) ? x21 : 0));
                    }
                }
                loc_ebf7a4: // loop header
                x22 = 0;
            }
        }
        loc_ebf7a8: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_30);
        goto loc_ebf3cc;
        loc_ebf708:
        x21 = (int64_t)(this->m_pushedZombies);
        x22 = (int64_t)(this->m_pushedZombies_end);
        if (x21_end != x21) {
            loc_ebf714: // loop header
            auto call_37_1 = sub_5ab660(x21, &local_30);
            if (((call_37_1) & 1) == 0) {
                x21 = (int64_t)((x21 + 8));
                if (x22 != x21) goto loc_ebf714;
            }
            x22 = (int64_t)(this->m_pushedZombies_end);
        }
        if (x22 == x21) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
        auto call_49_2 = sub_c4d588(x21);
        if (((call_49_2) & 1) != 0) goto loc_ebf7a4;
        x21 = (int64_t)(this->m_pushedZombies_end);
        if (x21 != this->m_pushedZombies_cap) {
            RtWeakPtr_InitNull_0x14d90dc(x21);
            RtWeakPtr_CopyAssign_0x14d920c(x21, &local_30);
            this->m_pushedZombies_end = (this->m_pushedZombies_end + 8);
        } else {
            sub_dec4ec(&this->m_pushedZombies, &local_30);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
        this->i32_19c = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
        sub_c4bbb4(x21, 1);
        s0 = (float)(simd_scvtf(this->m_numZombiesForMinScale)); // 0xebf8e0
        float fv61_3 = ((float)((int32_t)(((int32_t)(((uint64_t)((this->m_pushedZombies_end - this->m_pushedZombies)) >> 3))))));
        this->m_velocityScale = (1.0f - ((1.0f - this->m_minScale) * fminf((fv61_3 / s0), 1.0f)));
        this->m_velocityScale_mY = 1.0f;
        this->m_velocityScale_mZ = 1.0f;
        auto call_61_4 = RtObjectIdMgr_GetInstance_0x14ead90((1.0f - ((1.0f - this->m_minScale) * fminf((fv61_3 / s0), 1.0f))), simd_pack_f32x2(1.0f, 1.0f), 1.0f);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_61_4, &local_30, /* sret_x8= */ sp);
        auto call_61_6 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(call_61_4);
        if (((call_61_6) & 1) == 0) {
            auto call_62_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_62_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_62_1)));
            x0 = (int64_t)(call_62_2);
            if (x0 != 0) {
                auto call_63_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_63_1);
                goto loc_ebf95c;
            }
        }
        x21 = 0;
        loc_ebf95c:
        RtWeakPtr_Reset_0x14d9154(sp);
        local_0 = 0;
        local_10 = 0;
        auto call_65_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_65_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_65_2) + 0xa) = *(__int128*)((char*)("Play_IcebergLettuce_Freeze") + 0xa);
        *(__int128*)(call_65_2) = *(__int128*)("Play_IcebergLettuce_Freeze");
        *(uint8_t*)((char*)(call_65_2) + 0x1a) = 0;
        sub_10b0608(x21, sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        this->vfunc_47(arg1) /* Projectile::vfunc_47 */;
        auto vcall_67_2 = this->vfunc_41(arg1) /* IceweedPFProjectile::vfunc_41 */;
        x22 = (int64_t)(((int32_t)(vcall_67_2)));
        goto loc_ebf7a8;
        // 0xebf360..0xebfaf0: 484 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 112 basic blocks (30 unwind)
    }

    // vtable[40] @ 0xebeb1c (1056 bytes, 264 instructions)
    // strings: ["EffectAnimRig_Iceweed","onAnimComplete"]
    // floats: [64,776,776,64]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        auto call_0_1 = Projectile_vfunc_40_0xc9f010(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((this->m_pushedZombies_end - this->m_pushedZombies));
        x20 = (int64_t)(this->m_pushedZombies);
        s0 = (float)(this->m_position);
        s10 = (float)(this->m_position);
        if (((int32_t)(((uint64_t)(x8) >> 3))) >= 1) {
            x24 = (int64_t)((((int64_t)((uint64_t)(x8) << 29)) >> 32));
            s8 = (float)(64.0f);
            s9 = (float)(776.0f);
            s10 = (float)((s0 - s10));
            loc_ebeb98:
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x20 + ((x24 - 1) << 3)));
            auto call_3_3 = sub_5d8abc(&local_30);
            x25 = (int64_t)((x24 - 1));
            if (((call_3_3) & 1) != 0) {
                auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, &local_30, /* sret_x8= */ &local_38);
                auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x20 = (int64_t)(call_4_1);
                if (((call_4_3) & 1) != 0) goto loc_ebec68;
                auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_5_1)));
                x0 = (int64_t)(call_5_2);
                if (x0 == 0) goto loc_ebec68;
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x20 = (int64_t)(call_6_1);
                goto loc_ebec6c;
            }
            x20 = (int64_t)((this->m_pushedZombies + (x25 << 3)));
            x21 = (int64_t)(((this->m_pushedZombies + (x25 << 3)) + 8));
            x26 = (int64_t)(this->m_pushedZombies_end);
            if ((x20 + 8) != x26) {
                do {
                    sub_14d91c8(x20, (x20 + 8));
                    int64_t prev_x20_8 = x20;
                    x20 = (int64_t)((x20 + 8));
                    x22 = (int64_t)((prev_x20_8 + 8));
                } while (x22 != x26);
                x20 = (int64_t)(x22);
                x21 = (int64_t)(this->m_pushedZombies_end);
                if (x21 == x20) goto loc_ebec60;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x20 != x21);
            loc_ebec60:
            this->m_pushedZombies_end = x20;
            loc_ebed14:
            auto call_20_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
            x0 = (int64_t)(call_20_1);
            if (x24 >= 2) goto loc_ebeb90;
            s0 = (float)(this->m_position);
        }
        nzcv = arm64_fcmp_nzcv(s0, 776.0f); // 0xebed30
        if (s0 <= 776.0f) {
            nzcv = arm64_fcmp_nzcv(s0, (this->m_pfBladeTargetX * 64.0f)); // 0xebed48
            if (s0 <= (this->m_pfBladeTargetX * 64.0f)) goto loc_ebee68;
        }
        if (((int32_t)(this->u8_1a0)) == 0) {
            auto call_25_1 = sub_b78ab0(this);
            x20 = (int64_t)(call_25_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<EffectAnimRig_Iceweed>((void*)(x20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onAnimComplete";
            sub_6fdddc(&local_40, &local_28, &sso_8);
            sub_ebef3c(x20, &local_40);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_33_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            this->u8_1a0 = 1;
            x0 = (int64_t)(call_33_2);
        }
        loc_ebee68:
        return x0;
        loc_ebeb90: // loop header
        x20 = (int64_t)(this->m_pushedZombies);
        x24 = (int64_t)(x25);
        goto loc_ebeb98;
        loc_ebec68:
        x20 = 0;
        loc_ebec6c:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        nzcv = arm64_fcmp_nzcv((s10 + ((EffectAnimRig_Iceweed*)(x20))->m_saturation), s9); // 0xebec80
        *(float*)(&local_8) = (s10 + ((EffectAnimRig_Iceweed*)(x20))->m_saturation);
        s0 = (float)((s10 + ((EffectAnimRig_Iceweed*)(x20))->m_saturation));
        if (s0 < s9) {
            nzcv = arm64_fcmp_nzcv((s0 - this->f32_19c), (this->f32_198 * s8)); // 0xebeca0
            if ((s0 - this->f32_19c) < (this->f32_198 * s8)) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
                x20->vfunc_13(&local_8);
            }
        }
        goto loc_ebed14;
        // 0xebeb1c..0xebef3c: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 55 basic blocks (9 unwind)
    }

    // vtable[41] @ 0xebf128 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Projectile_vfunc_41_0xca065c(this);
        // 0xebf128..0xebf12c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdec4ec (520 bytes, 130 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dec4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_dec660;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_dec598;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_dec598:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_dec5a4: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_dec600;
            }
            x24 = (int64_t)(x23);
            loc_dec600:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_dec660:
        x19 = 0;
        goto loc_dec5a4;
        // 0xdec4ec..0xdec6f4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xebe3d4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto IceweedPFProjectile_getRtClass_0xebe3d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586f90));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586f90) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("IceweedPFProjectile", call_1_2, &IceweedPFProjectile_construct_0xebe4a4);
            IceweedPFProjectile_registerClass_0xebe52c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586f90));
        }
        return x0;
        // 0xebe3d4..0xebe43c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xebe4a4 (136 bytes, 34 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto IceweedPFProjectile_construct_0xebe4a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(424);
        sub_c9ca4c();
        *(int64_t*)(call_0_1) = &vtable_IceweedPFProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_IceweedPFProjectile + 456);
        *(double*)((call_0_1 + 372)) = 0.007812501975536179 /* rodata 0x1bf7f20: f32x2={450.0f, 1.0f} */;
        *(int32_t*)((char*)(call_0_1) + 0x17c) = 3;
        *(int64_t*)((char*)(call_0_1) + 0x188) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x190) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        *(double*)((char*)(call_0_1) + 0x198) = simd_splat_gpr(0x437a0000);
        *(uint8_t*)((char*)(call_0_1) + 0x1a0) = 0;
        return call_0_1;
        // 0xebe4a4..0xebe52c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xebe52c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto IceweedPFProjectile_registerClass_0xebe52c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "IceweedPFProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, &IceweedPFProjectile_buildSymbols_0xebe5fc, 424, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xebe52c..0xebe5f4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xebe5fc (1312 bytes, 328 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto IceweedPFProjectile_buildSymbols_0xebe5fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586f90));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xf90) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("IceweedPFProjectile", call_1_2, &IceweedPFProjectile_construct_0xebe4a4);
            IceweedPFProjectile_registerClass_0xebe52c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf90));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf90));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xf90) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("IceweedPFProjectile", call_3_2, &IceweedPFProjectile_construct_0xebe4a4);
            IceweedPFProjectile_registerClass_0xebe52c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xf90));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_pfBladeTargetX";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 372, vcall_6_2);
        sso_20 = "m_minScale";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 376, vcall_8_1);
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0xf) = *(int64_t*)((char*)("m_numZombiesForMinScale") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("m_numZombiesForMinScale");
        *(uint8_t*)((char*)(call_10_1) + 0x17) = 0;
        auto vcall_10_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 380, vcall_10_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_20 = 30;
        local_0 = 0;
        local_10 = 0;
        sso_20 = "m_pushedZombies";
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xf) = *(__int128*)((char*)("std::vector<RtWeakPtr<Zombie> >") + 0xf);
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<RtWeakPtr<Zombie> >");
        *(uint8_t*)((char*)(call_12_1) + 0x1f) = 0;
        auto call_12_2 = sub_c13864(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 0x180, call_12_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25885d0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ebe950: // loop header
            sso_20 = "onAnimComplete";
            auto vcall_17_1 = arg0->vfunc_7(2, 0);
            std::string sso_0 = "const std::string&";
            auto call_17_2 = sub_709e68(arg0, sp);
            auto call_17_3 = sub_161be6c(arg0, 6, arg1, vcall_17_1, 1, call_17_2);
            auto vcall_17_4 = arg0->vfunc_15(arg1, &sso_20, g_data_0x25885a0, call_17_3, 0);
            x0 = (int64_t)(vcall_17_4);
            return x0;
        }
        auto call_23_1 = __cxa_guard_acquire@plt(g_data_0x25885d0);
        if (((int32_t)(call_23_1)) == 0) goto loc_ebe950;
        *(int32_t*)((char*)(g_data_0x25885a0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25885a0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25885a0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xebf12c);
        *(int64_t*)(g_data_0x25885a0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25885a0) + 0x28) = g_data_0x102d6e8;
        __cxa_guard_release@plt(g_data_0x25885d0);
        goto loc_ebe950;
        // 0xebe5fc..0xebeb1c: 328 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // helper @ 0xebef3c (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ebef3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "animation2";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ebf0d8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ebf01c;
                goto loc_ebf02c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ebf01c:
            memcpy@plt(x23, x22, x21);
            loc_ebf02c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_ebf0d8:
        throw_length_error_0x5ac64c();
        // 0xebef3c..0xebf128: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xebf12c (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ebf12c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "animation2", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_ebf184;
        }
        return x0;
        loc_ebf184:
        return sub_8aeb28(arg0);
        // 0xebf12c..0xebf194: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x101a278 (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto IceweedPFProjectile_0x10_vfunc_0_0x101a278(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_IceweedPFProjectile;
        this->vtable = (&vtable_IceweedPFProjectile + 456);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_170);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_188);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_180);
                goto loc_101a2d8;
            }
            x0 = (int64_t)(x21);
            loc_101a2d8:
            this->ptr_188 = x21;
            operator_delete@plt(x0);
        }
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x101a278..0x101a2f4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x101a2f4 (132 bytes, 33 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto IceweedPFProjectile_0x10_vfunc_1_0x101a2f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_IceweedPFProjectile;
        this->vtable = (&vtable_IceweedPFProjectile + 456);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_170);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_188);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_180);
                goto loc_101a354;
            }
            x0 = (int64_t)(x21);
            loc_101a354:
            this->ptr_188 = x21;
            operator_delete@plt(x0);
        }
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x101a2f4..0x101a378: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x102d6e8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102d6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x102d6e8..0x102d704: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x245ed88) ---
    //   [0] 0xebe43c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xebe5f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101a178  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x101a1f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0xebf194  own implementation (rendered above); introduced by GameObject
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
    //   [35] 0xebf360  own implementation (rendered above); introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0x5fd970  inherited, implemented by Projectile; introduced by Projectile
    //   [40] 0xebeb1c  own implementation (rendered above); introduced by Projectile
    //   [41] 0xebf128  own implementation (rendered above); introduced by Projectile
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
