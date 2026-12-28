// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BowlingBulbProjectile | VTable: 0x2445d68 (54 virtual slots) | type_info 0x2445f50 | sizeof: 0x180 (384 bytes)
// C++ name: BowlingBulbProjectile
// Inheritance (RTTI primary bases): BowlingBulbProjectile -> BouncingAndRollingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2445f28 (offset_to_top -16, 4 slots): 0x1012228, 0x1012230, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class BowlingBulbProjectile : public BouncingAndRollingProjectile {
public:
    // Member Fields (46 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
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
    int32_t m_lastRowHit; // +0x174 (BouncingAndRollingProjectile :: long, default=-1)
    int32_t m_enemyHitsUntilAward; // +0x178 (BowlingBulbProjectile :: long, default=2147483647)
    int32_t m_enemyKills; // +0x17c (BowlingBulbProjectile :: long, default=0)

    // vtable[0] @ 0xdf77f0 (104 bytes, 26 instructions)
    // strings: ["BowlingBulbProjectile"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586018));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586018) = call_1_1;
            auto call_1_2 = BouncingAndRollingProjectile_getRtClass_0xca8088();
            call_1_1->vfunc_8("BowlingBulbProjectile", call_1_2, &BowlingBulbProjectile_construct_0xdf7858);
            BowlingBulbProjectile_registerClass_0xdf78c4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586018));
        }
        return x0;
        // 0xdf77f0..0xdf7858: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdf798c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdf798c..0xdf7994: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1012204 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x1012204..0x1012228: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[39] @ 0xdf7c14 (160 bytes, 40 instructions)
    // strings: ["BowlingBulbProjectileProps"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_7e04c0(this);
        x20 = (int64_t)(call_0_1);
        BowlingBulbProjectileProps* cast_vcall_2_1 = rt_dynamic_cast<BowlingBulbProjectileProps>((void*)(x20));
        this->m_enemyKills = 0;
        this->m_enemyHitsUntilAward = ((int32_t)(cast_vcall_2_1->HitsUntilFirstAward));
        return (cast_vcall_2_1 != nullptr);
        // 0xdf7c14..0xdf7cb4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xdf7f3c (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg1 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_c3e204(arg1);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    return sub_df7e04(this);
                }
            }
        }
        return x0;
        // 0xdf7f3c..0xdf7fa4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[53] @ 0xdf7cb4 (336 bytes, 84 instructions)
    // strings: ["BowlingBulbProjectileProps"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_53(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_7e04c0(this);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_1);
        if (x0 != 0) {
            BowlingBulbProjectileProps* cast_vcall_3_1 = rt_dynamic_cast<BowlingBulbProjectileProps>((void*)(x21));
            x0 = (int64_t)((cast_vcall_3_1 != nullptr));
            x21 = (int64_t)cast_vcall_3_1;
        }
        if (arg1 != 0) {
            auto call_5_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_5_2 = arg1->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                this->m_enemyHitsUntilAward = ((int32_t)((((int32_t)(this->m_enemyHitsUntilAward)) - 1)));
                if ((((int32_t)(this->m_enemyHitsUntilAward)) - 1) <= 0) {
                    local_8 = (int64_t)(this->m_position);
                    sub_894668(*(int32_t*)((char*)(x21) + 0x290), &local_8);
                    this->m_enemyHitsUntilAward = ((int32_t)(*(int32_t*)((char*)(x21) + 0x28c)));
                }
            }
            auto call_8_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_8_2 = arg1->vfunc_4(call_8_1);
            x0 = (int64_t)(vcall_8_2);
            if (((x0) & 1) != 0) {
                auto call_9_1 = sub_c3e204(arg1);
                x0 = (int64_t)(call_9_1);
                if (((x0) & 1) != 0) {
                    auto call_10_1 = sub_df7e04(this);
                    x0 = (int64_t)(call_10_1);
                }
            }
        }
        return x0;
        // 0xdf7cb4..0xdf7e04: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xdf7788 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto BowlingBulbProjectile_getRtClass_0xdf7788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586018));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586018) = call_1_1;
            auto call_1_2 = BouncingAndRollingProjectile_getRtClass_0xca8088();
            call_1_1->vfunc_8("BowlingBulbProjectile", call_1_2, &BowlingBulbProjectile_construct_0xdf7858);
            BowlingBulbProjectile_registerClass_0xdf78c4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586018));
        }
        return x0;
        // 0xdf7788..0xdf77f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xdf7858 (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto BowlingBulbProjectile_construct_0xdf7858(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x180);
        sub_c9ca4c();
        *(int64_t*)(call_0_1) = &vtable_BowlingBulbProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_BowlingBulbProjectile + 464);
        *(double*)((call_0_1 + 372)) = NAN;
        *(int32_t*)((char*)(call_0_1) + 0x17c) = 0;
        return call_0_1;
        // 0xdf7858..0xdf78c4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xdf78c4 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto BowlingBulbProjectile_registerClass_0xdf78c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BowlingBulbProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, &BowlingBulbProjectile_buildSymbols_0xdf7994, 0x180, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdf78c4..0xdf798c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdf7994 (640 bytes, 160 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto BowlingBulbProjectile_buildSymbols_0xdf7994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586018));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586018) = call_1_1;
            auto call_1_2 = BouncingAndRollingProjectile_getRtClass_0xca8088();
            call_1_1->vfunc_8("BowlingBulbProjectile", call_1_2, &BowlingBulbProjectile_construct_0xdf7858);
            BowlingBulbProjectile_registerClass_0xdf78c4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586018));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586018));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586018) = call_3_1;
            auto call_3_2 = BouncingAndRollingProjectile_getRtClass_0xca8088();
            call_3_1->vfunc_8("BowlingBulbProjectile", call_3_2, &BowlingBulbProjectile_construct_0xdf7858);
            BowlingBulbProjectile_registerClass_0xdf78c4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586018));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("BouncingAndRollingProjectile") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("BouncingAndRollingProjectile");
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "m_enemyHitsUntilAward";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 376, vcall_6_2);
        sso_0 = "m_enemyKills";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 380, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0xdf7994..0xdf7c14: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xdf7e04 (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto sub_df7e04(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->m_enemyKills = ((int32_t)((((int32_t)(this->m_enemyKills)) + 1)));
        x0 = (int64_t)(this);
        if (((int32_t)((((int32_t)(x0->m_enemyKills)) + 1))) == 10) {
            auto call_1_1 = sub_8a52f4();
            local_10 = 0;
            local_0 = 0;
            auto call_1_2 = strlen@plt(*(int64_t*)(0x25132d8));
            x19 = (int64_t)(call_1_1);
            x20 = (int64_t)(*(int64_t*)(0x25132d8));
            x21 = (int64_t)(call_1_2);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_df7f18;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_df7eac;
                goto loc_df7ebc;
            }
            auto call_5_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_5_1);
            loc_df7eac:
            memcpy@plt(x22, x20, x21);
            loc_df7ebc:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            sub_8a8538(x19, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            auto call_9_2 = sub_8a8674();
            x0 = (int64_t)(call_9_2);
        }
        return x0;
        loc_df7f18:
        throw_length_error_0x5ac64c(sp);
        // 0xdf7e04..0xdf7f3c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x1012228 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto BowlingBulbProjectile_0x10_vfunc_0_0x1012228(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Projectile_vfunc_2_0xc9cd10((this - 16));
        // 0x1012228..0x1012230: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1012230 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto BowlingBulbProjectile_0x10_vfunc_1_0x1012230(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10((this - 16));
        return operator_delete@plt((this - 16));
        // 0x1012230..0x1012258: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (54 slots of 0x2445d68) ---
    //   [0] 0xdf77f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdf798c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0x1012204  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [18] 0xca892c  inherited, implemented by BouncingAndRollingProjectile; introduced by RealObject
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
    //   [35] 0xca859c  inherited, implemented by BouncingAndRollingProjectile; introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0xdf7c14  own implementation (rendered above); introduced by Projectile
    //   [40] 0xca887c  inherited, implemented by BouncingAndRollingProjectile; introduced by Projectile
    //   [41] 0xca065c  inherited, implemented by Projectile; introduced by Projectile
    //   [42] 0xc9ff2c  inherited, implemented by Projectile; introduced by Projectile
    //   [43] 0x5fd97c  inherited, implemented by Projectile; introduced by Projectile
    //   [44] 0xca2198  inherited, implemented by Projectile; introduced by Projectile
    //   [45] 0xca2f5c  inherited, implemented by Projectile; introduced by Projectile
    //   [46] 0xc9f858  inherited, implemented by Projectile; introduced by Projectile
    //   [47] 0xc9fa14  inherited, implemented by Projectile; introduced by Projectile
    //   [48] 0x5fd984  inherited, implemented by Projectile; introduced by Projectile
    //   [49] 0xdf7f3c  own implementation (rendered above); introduced by Projectile
    //   [50] 0xc9fbc4  inherited, implemented by Projectile; introduced by Projectile
    //   [51] 0xca2dc8  inherited, implemented by Projectile; introduced by Projectile
    //   [52] 0xca160c  inherited, implemented by Projectile; introduced by Projectile
    //   [53] 0xdf7cb4  own implementation (rendered above); introduced by BouncingAndRollingProjectile
};
