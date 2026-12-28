// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DandelionProjectile | VTable: 0x2466218 (53 virtual slots) | type_info 0x24663f0 | sizeof: 0x180 (384 bytes)
// C++ name: DandelionProjectile
// Inheritance (RTTI primary bases): DandelionProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x24663d0 (offset_to_top -16, 4 slots): 0x101cc14, 0x101cc1c, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class DandelionProjectile : public Projectile {
public:
    // Member Fields (47 RtClass / accessed offsets):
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
    float m_startTime; // +0x174 (DandelionProjectile :: float)
    float m_startVelocityZ; // +0x178 (DandelionProjectile :: float)
    float m_startVelocityX; // +0x17c (DandelionProjectile :: float)

    // vtable[0] @ 0xef5cb8 (104 bytes, 26 instructions)
    // strings: ["DandelionProjectile"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587210));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587210) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("DandelionProjectile", call_1_2, &DandelionProjectile_construct_0xef5d20);
            DandelionProjectile_registerClass_0xef5d78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587210));
        }
        return x0;
        // 0xef5cb8..0xef5d20: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xef5e40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xef5e40..0xef5e48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101cbf0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x101cbf0..0x101cc14: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[39] @ 0xef6120 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_startTime = ((TimeMgr*)(x20))->m_curTime;
        this->m_startVelocityX = std::bit_cast<float>((int32_t)(((int32_t)(this->m_velocity))));
        this->m_startVelocityZ = std::bit_cast<float>((int32_t)(((int32_t)(this->m_velocity_mZ))));
        return x0;
        // 0xef6120..0xef6194: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xef6194 (640 bytes, 160 instructions)
    // strings: ["DandelionProjectileProps"]
    // floats: [0.001,1,0.001,1]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        auto call_0_1 = sub_7e04c0(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x21 = (int64_t)rt_dynamic_cast<DandelionProjectileProps>((void*)(x20));
            goto loc_ef622c;
        }
        x21 = 0;
        loc_ef622c:
        nzcv = arm64_fcmp_nzcv(((DandelionProjectileProps*)(x21))->ResistancePerSecond, 0.0f); // 0xef623c
        x22 = (int64_t)(std::bit_cast<uint32_t>(this->m_velocity_mY));
        x23 = (int64_t)(this->m_velocity);
        x24 = (int64_t)(this->m_velocity_mZ);
        s0 = (float)(this->m_velocity_mY);
        s1 = (float)(((DandelionProjectileProps*)(x21))->ResistancePerSecond);
        if (s1 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xef6248
            if (s0 < 0.0f) {
                if ((nzcv & 8u) == 0u) goto loc_ef6280;
                nzcv = arm64_fcmp_nzcv((s0 + (s1 * farg0)), 0.0f); // 0xef625c
                s0 = (float)((s0 + (s1 * farg0)));
                if (s0 < 0.0f) goto loc_ef627c;
                loc_ef6264: // loop header
                x22 = 0;
                goto loc_ef6280;
            }
            nzcv = arm64_fcmp_nzcv((s0 - (s1 * farg0)), 0.0f); // 0xef6274
            s0 = (float)((s0 - (s1 * farg0)));
            if (s0 <= 0.0f) goto loc_ef6264;
            loc_ef627c:
            x22 = (int64_t)(std::bit_cast<uint32_t>(s0));
        }
        loc_ef6280:
        nzcv = arm64_fcmp_nzcv(((DandelionProjectileProps*)(x21))->DriftDecayXPeriod, 0.0f); // 0xef6284
        s0 = (float)(((DandelionProjectileProps*)(x21))->DriftDecayXPeriod);
        if (s0 > 0.0f) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s9 = (float)(this->m_startTime);
            s10 = (float)((s0 + this->m_startTime));
            if (x20 == 0) {
                auto call_14_1 = operator_new@plt(104);
                memset@plt(call_14_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_14_1;
                *(int64_t*)(call_14_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_14_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s10 - s9)), 0.001f); // 0xef62dc
            s0 = (float)((s10 - s9));
            if (fabsf(s0) < 0.001f) {
                loc_ef62e4: // loop header
                s0 = (float)(((DandelionProjectileProps*)(x21))->DriftDecayXTargetVelocity);
            } else {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s9) / s0), 0.0f); // 0xef62f8
                s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s9) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xef6304
                    if (s0 >= 1.0f) goto loc_ef62e4;
                    auto call_19_1 = sub_7ca638(4);
                    s0 = (float)((this->m_startVelocityX + (call_19_1 * (((DandelionProjectileProps*)(x21))->DriftDecayXTargetVelocity - this->m_startVelocityX))));
                    goto loc_ef6330;
                }
                s0 = (float)(this->m_startVelocityX);
            }
            loc_ef6330:
            x23 = (int64_t)(std::bit_cast<uint32_t>(s0));
        }
        nzcv = arm64_fcmp_nzcv(((DandelionProjectileProps*)(x21))->DriftDecayZPeriod, 0.0f); // 0xef6338
        s0 = (float)(((DandelionProjectileProps*)(x21))->DriftDecayZPeriod);
        if (s0 > 0.0f) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s9 = (float)(this->m_startTime);
            s10 = (float)((s0 + this->m_startTime));
            if (x20 == 0) {
                auto call_24_1 = operator_new@plt(104);
                memset@plt(call_24_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_24_1;
                *(int64_t*)(call_24_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_24_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf((s10 - s9)), 0.001f); // 0xef6390
            s0 = (float)((s10 - s9));
            if (fabsf(s0) < 0.001f) {
                loc_ef6398: // loop header
                s0 = (float)(((DandelionProjectileProps*)(x21))->DriftDecayZTargetVelocity);
            } else {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x20) + 0x24) - s9) / s0), 0.0f); // 0xef63ac
                s0 = (float)(((*(float*)((char*)(x20) + 0x24) - s9) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xef63b8
                    if (s0 >= 1.0f) goto loc_ef6398;
                    auto call_29_1 = sub_7ca638(4);
                    s0 = (float)((this->m_startVelocityZ + (call_29_1 * (((DandelionProjectileProps*)(x21))->DriftDecayZTargetVelocity - this->m_startVelocityZ))));
                    goto loc_ef63e4;
                }
                s0 = (float)(this->m_startVelocityZ);
            }
            loc_ef63e4:
            x24 = (int64_t)(std::bit_cast<uint32_t>(s0));
        }
        this->m_velocity = std::bit_cast<float>((int32_t)x23);
        this->m_velocity_mY = std::bit_cast<float>((int32_t)x22);
        this->m_velocity_mZ = std::bit_cast<float>((int32_t)x24);
        return Projectile_vfunc_40_0xc9f010(this, farg0);
        // 0xef6194..0xef6414: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xef5c50 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto DandelionProjectile_getRtClass_0xef5c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587210));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587210) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("DandelionProjectile", call_1_2, &DandelionProjectile_construct_0xef5d20);
            DandelionProjectile_registerClass_0xef5d78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587210));
        }
        return x0;
        // 0xef5c50..0xef5cb8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xef5d20 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto DandelionProjectile_construct_0xef5d20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x180);
        sub_c9ca4c();
        *(int64_t*)(call_0_1) = &vtable_DandelionProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_DandelionProjectile + 456);
        return call_0_1;
        // 0xef5d20..0xef5d78: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xef5d78 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto DandelionProjectile_registerClass_0xef5d78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DandelionProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, &DandelionProjectile_buildSymbols_0xef5e48, 0x180, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xef5d78..0xef5e40: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xef5e48 (728 bytes, 182 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto DandelionProjectile_buildSymbols_0xef5e48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587210));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587210) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("DandelionProjectile", call_1_2, &DandelionProjectile_construct_0xef5d20);
            DandelionProjectile_registerClass_0xef5d78();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587210));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587210));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587210) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("DandelionProjectile", call_3_2, &DandelionProjectile_construct_0xef5d20);
            DandelionProjectile_registerClass_0xef5d78();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587210));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_startTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 372, vcall_6_2);
        sso_0 = "m_startVelocityX";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 380, vcall_8_1);
        sso_0 = "m_startVelocityZ";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        auto vcall_10_2 = arg0->vfunc_13(arg1, sp, 376, vcall_10_1);
        x0 = (int64_t)(vcall_10_2);
        return x0;
        // 0xef5e48..0xef6120: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x101cc14 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto DandelionProjectile_0x10_vfunc_0_0x101cc14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Projectile_vfunc_2_0xc9cd10((this - 16));
        // 0x101cc14..0x101cc1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x101cc1c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto DandelionProjectile_0x10_vfunc_1_0x101cc1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10((this - 16));
        return operator_delete@plt((this - 16));
        // 0x101cc1c..0x101cc44: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x2466218) ---
    //   [0] 0xef5cb8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xef5e40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0x101cbf0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [39] 0xef6120  own implementation (rendered above); introduced by Projectile
    //   [40] 0xef6194  own implementation (rendered above); introduced by Projectile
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
