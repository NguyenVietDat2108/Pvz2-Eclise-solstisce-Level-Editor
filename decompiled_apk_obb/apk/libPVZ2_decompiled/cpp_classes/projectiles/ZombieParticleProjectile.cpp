// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieParticleProjectile | VTable: 0x2387b20 (53 virtual slots) | type_info 0x2387d00 | sizeof: 0x180 (384 bytes)
// C++ name: ZombieParticleProjectile
// Inheritance (RTTI primary bases): ZombieParticleProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2387cd8 (offset_to_top -16, 4 slots): 0x69e594, 0x69e5d4, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieParticleProjectile : public Projectile {
public:
    // Member Fields (45 RtClass / accessed offsets):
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
    uint64_t m_controlledParticle; // +0x178 (ZombieParticleProjectile :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x69d7bc (104 bytes, 26 instructions)
    // strings: ["ZombieParticleProjectile"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256cec0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256cec0) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("ZombieParticleProjectile", call_1_2, &ZombieParticleProjectile_construct_0x69d824);
            ZombieParticleProjectile_registerClass_0x69d894();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256cec0));
        }
        return x0;
        // 0x69d7bc..0x69d824: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x69d974 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x69d974..0x69d97c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x69e50c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieParticleProjectile;
        this->ptr_10 = (&vtable_ZombieParticleProjectile + 456);
        RtWeakPtr_Reset_0x14d9154(&this->m_controlledParticle);
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x69e50c..0x69e54c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x69e54c (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieParticleProjectile;
        this->ptr_10 = (&vtable_ZombieParticleProjectile + 456);
        RtWeakPtr_Reset_0x14d9154(&this->m_controlledParticle);
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x69e54c..0x69e594: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x69e33c (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_69dda4(&this->m_controlledParticle);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(&this->m_controlledParticle);
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_8aeb28(x19);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0x69e33c..0x69e408: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[26] @ 0x69e408 (260 bytes, 65 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_69dda4(&this->m_controlledParticle);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(&this->m_controlledParticle);
        if ((((int32_t)((((int32_t)(x19)) ^ ((int32_t)(arg2))))) & 1) != 0) {
            if ((((int32_t)x0) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                auto vcall_6_2 = x20->vfunc_26((((int32_t)x19) & 1), (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x28)))) >> 2) & 0x1));
                auto v6_3 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) & 0xfffffffb))));
                *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)(v6_3));
                x0 = (int64_t)(vcall_6_2);
            }
        }
        return x0;
        // 0x69e408..0x69e50c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[35] @ 0x69de74 (884 bytes, 221 instructions)
    // floats: [2.3283064e-10,40,0,-20,20,-10,150]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_69dda4(&this->m_controlledParticle);
        x21 = (int64_t)(&this->m_controlledParticle);
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_5_2 = sub_14ceebc();
            auto v5_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v5_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v5_5 = *(int64_t*)((char*)(call_5_2) + (((*(int64_t*)((char*)(call_5_2) + 0x1380) + 1) - (((uint64_t)(v5_3) >> 1) * 624)) << 3));
            auto v5_6 = *(int64_t*)((char*)(call_5_2) + (((*(int64_t*)((char*)(call_5_2) + 0x1380) + 397) - (((uint64_t)(v5_4) >> 1) * 624)) << 3));
            auto v5_7 = ((v5_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_5_2) + (*(int64_t*)((char*)(call_5_2) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_5_2) + (*(int64_t*)((char*)(call_5_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v5_5)) & 1)))) & 0x9908b0df) ^ v5_6) ^ ((uint64_t)(v5_7) >> 1));
            *(int64_t*)((char*)(call_5_2) + 0x1380) = ((*(int64_t*)((char*)(call_5_2) + 0x1380) + 1) - (((uint64_t)(v5_3) >> 1) * 624));
            auto v5_8 = (((uint64_t)(*(int64_t*)((char*)(call_5_2) + (*(int64_t*)((char*)(call_5_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v5_9 = (0x9d2c5680 & ((v5_8 ^ *(int64_t*)((char*)(call_5_2) + (*(int64_t*)((char*)(call_5_2) + 0x1380) << 3))) << 7));
            auto v5_10 = (0xefc60000 & ((v5_9 ^ (v5_8 ^ *(int64_t*)((char*)(call_5_2) + (*(int64_t*)((char*)(call_5_2) + 0x1380) << 3)))) << 15));
            auto v5_11 = (v5_10 ^ (v5_9 ^ (v5_8 ^ *(int64_t*)((char*)(call_5_2) + (*(int64_t*)((char*)(call_5_2) + 0x1380) << 3)))));
            float fv5_12 = ((((((float)((uint64_t)((v5_11 ^ ((uint64_t)(v5_11) >> 18))))) * 2.3283064e-10f) * 40.0f) + 0.0f) + -20.0f);
            auto call_5_13 = sub_14ceebc((((((float)((uint64_t)((v5_11 ^ ((uint64_t)(v5_11) >> 18))))) * 2.3283064e-10f) * 40.0f) + 0.0f), -20.0f);
            auto v5_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_13) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v5_15 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_13) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v5_16 = *(int64_t*)((char*)(call_5_13) + (((*(int64_t*)((char*)(call_5_13) + 0x1380) + 1) - (((uint64_t)(v5_14) >> 1) * 624)) << 3));
            auto v5_17 = *(int64_t*)((char*)(call_5_13) + (((*(int64_t*)((char*)(call_5_13) + 0x1380) + 397) - (((uint64_t)(v5_15) >> 1) * 624)) << 3));
            auto v5_18 = ((v5_16 & 0x7ffffffe) | (*(int64_t*)((char*)(call_5_13) + (*(int64_t*)((char*)(call_5_13) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_5_13) + (*(int64_t*)((char*)(call_5_13) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v5_16)) & 1)))) & 0x9908b0df) ^ v5_17) ^ ((uint64_t)(v5_18) >> 1));
            *(int64_t*)((char*)(call_5_13) + 0x1380) = ((*(int64_t*)((char*)(call_5_13) + 0x1380) + 1) - (((uint64_t)(v5_14) >> 1) * 624));
            auto v5_19 = (((uint64_t)(*(int64_t*)((char*)(call_5_13) + (*(int64_t*)((char*)(call_5_13) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v5_20 = (0x9d2c5680 & ((v5_19 ^ *(int64_t*)((char*)(call_5_13) + (*(int64_t*)((char*)(call_5_13) + 0x1380) << 3))) << 7));
            auto v5_21 = (0xefc60000 & ((v5_20 ^ (v5_19 ^ *(int64_t*)((char*)(call_5_13) + (*(int64_t*)((char*)(call_5_13) + 0x1380) << 3)))) << 15));
            auto v5_22 = (v5_21 ^ (v5_20 ^ (v5_19 ^ *(int64_t*)((char*)(call_5_13) + (*(int64_t*)((char*)(call_5_13) + 0x1380) << 3)))));
            float fv5_23 = ((((((float)((uint64_t)((v5_22 ^ ((uint64_t)(v5_22) >> 18))))) * 2.3283064e-10f) * 20.0f) + 0.0f) + -10.0f);
            auto call_5_24 = sub_14ceebc((((((float)((uint64_t)((v5_22 ^ ((uint64_t)(v5_22) >> 18))))) * 2.3283064e-10f) * 20.0f) + 0.0f), -10.0f);
            auto v5_25 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_24) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v5_26 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_24) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v5_27 = *(int64_t*)((char*)(call_5_24) + (((*(int64_t*)((char*)(call_5_24) + 0x1380) + 1) - (((uint64_t)(v5_25) >> 1) * 624)) << 3));
            auto v5_28 = *(int64_t*)((char*)(call_5_24) + (((*(int64_t*)((char*)(call_5_24) + 0x1380) + 397) - (((uint64_t)(v5_26) >> 1) * 624)) << 3));
            auto v5_29 = ((v5_27 & 0x7ffffffe) | (*(int64_t*)((char*)(call_5_24) + (*(int64_t*)((char*)(call_5_24) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_5_24) + (*(int64_t*)((char*)(call_5_24) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v5_27)) & 1)))) & 0x9908b0df) ^ v5_28) ^ ((uint64_t)(v5_29) >> 1));
            *(int64_t*)((char*)(call_5_24) + 0x1380) = ((*(int64_t*)((char*)(call_5_24) + 0x1380) + 1) - (((uint64_t)(v5_25) >> 1) * 624));
            auto v5_30 = (((uint64_t)(*(int64_t*)((char*)(call_5_24) + (*(int64_t*)((char*)(call_5_24) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v5_31 = (0x9d2c5680 & ((v5_30 ^ *(int64_t*)((char*)(call_5_24) + (*(int64_t*)((char*)(call_5_24) + 0x1380) << 3))) << 7));
            auto v5_32 = (0xefc60000 & ((v5_31 ^ (v5_30 ^ *(int64_t*)((char*)(call_5_24) + (*(int64_t*)((char*)(call_5_24) + 0x1380) << 3)))) << 15));
            auto v5_33 = (v5_32 ^ (v5_31 ^ (v5_30 ^ *(int64_t*)((char*)(call_5_24) + (*(int64_t*)((char*)(call_5_24) + 0x1380) << 3)))));
            float fv5_34 = ((((((float)((uint64_t)((v5_33 ^ ((uint64_t)(v5_33) >> 18))))) * 2.3283064e-10f) * 150.0f) + 0.0f) + 150.0f);
            sub_8996ac(x22, fv5_12, fv5_23, fv5_34);
            sub_14d90e4(sp, 0);
            sub_14d91c8(x21, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        auto call_6_1 = Projectile_vfunc_35_0xc9f50c(this, arg1);
        x0 = (int64_t)(call_6_1);
        return (((int32_t)x0) & 1);
        // 0x69de74..0x69e1e8: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 19 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[38] @ 0x69e1e8 (340 bytes, 85 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_69dda4(&this->m_controlledParticle);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(&this->m_controlledParticle);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            local_8 = (int64_t)(this->m_position);
            x21->vfunc_13(&local_8);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_9_2 = sub_899864(x20, this->m_rotation);
            x0 = (int64_t)(call_9_2);
        }
        return x0;
        // 0x69e1e8..0x69e33c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x69d754 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ZombieParticleProjectile_getRtClass_0x69d754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256cec0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256cec0) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("ZombieParticleProjectile", call_1_2, &ZombieParticleProjectile_construct_0x69d824);
            ZombieParticleProjectile_registerClass_0x69d894();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256cec0));
        }
        return x0;
        // 0x69d754..0x69d7bc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x69d824 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto ZombieParticleProjectile_construct_0x69d824(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x180);
        sub_c9ca4c();
        *(int64_t*)(call_0_1) = &vtable_ZombieParticleProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieParticleProjectile + 456);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 376));
        return call_0_1;
        // 0x69d824..0x69d894: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x69d894 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ZombieParticleProjectile_registerClass_0x69d894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieParticleProjectile") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieParticleProjectile");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieParticleProjectile_buildSymbols_0x69d97c, 0x180, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x69d894..0x69d974: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x69d97c (708 bytes, 177 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ZombieParticleProjectile_buildSymbols_0x69d97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256cec0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xec0) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("ZombieParticleProjectile", call_1_2, &ZombieParticleProjectile_construct_0x69d824);
            ZombieParticleProjectile_registerClass_0x69d894();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xec0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xec0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xec0) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("ZombieParticleProjectile", call_3_2, &ZombieParticleProjectile_construct_0x69d824);
            ZombieParticleProjectile_registerClass_0x69d894();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xec0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_18 = "m_controlledParticle";
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_3 = sub_161b22c(arg0, &local_30);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_8_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 376, x21);
        x0 = (int64_t)(vcall_8_1);
        return x0;
        // 0x69d97c..0x69dc40: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0x69dda4 (208 bytes, 52 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69dda4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_69de34;
        // 0x69dda4..0x69de74: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x69e594 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto ZombieParticleProjectile_0x10_vfunc_0_0x69e594(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombieParticleProjectile;
        this->vtable = (&vtable_ZombieParticleProjectile + 456);
        RtWeakPtr_Reset_0x14d9154((this + 360));
        return Projectile_vfunc_2_0xc9cd10((this - 0x10));
        // 0x69e594..0x69e5d4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x69e5d4 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto ZombieParticleProjectile_0x10_vfunc_1_0x69e5d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombieParticleProjectile;
        this->vtable = (&vtable_ZombieParticleProjectile + 456);
        RtWeakPtr_Reset_0x14d9154((this + 360));
        Projectile_vfunc_2_0xc9cd10((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x69e5d4..0x69e61c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8996ac (276 bytes, 69 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8996ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0xc8) = 0xc47a0000;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(float*)((char*)(arg0) + 0xb4) = farg0;
        *(float*)((char*)(arg0) + 0xb8) = farg1;
        *(float*)((char*)(arg0) + 0xbc) = farg2;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xf8))) != 1) {
            *(int32_t*)((char*)(arg0) + 0xf8) = 1;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(uint8_t*)((char*)(arg0) + 0xa0) = 0;
            *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            float fv3_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xac)))))))));
            auto call_3_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), ((fv3_1 * 0.5f) * 0.5f), 0.5f);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x20), call_3_2); // 0x899768
            x0 = (int64_t)(call_3_2);
            s0 = (float)(call_3_2);
            if (*(float*)((char*)(arg0) + 0x20) < x0) {
                *(float*)(&local_10) = (s0 + 1.0f);
                local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                auto vcall_4_1 = arg0->vfunc_13(&local_8, (s0 + 1.0f), 1.0f);
                x0 = (int64_t)(vcall_4_1);
            }
        }
        return x0;
        // 0x8996ac..0x8997c0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x899864 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_899864(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x8c) = farg0;
        return;
        // 0x899864..0x89986c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x2387b20) ---
    //   [0] 0x69d7bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x69d974  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x69e50c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x69e54c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x69e33c  own implementation (rendered above); introduced by GameObject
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
    //   [26] 0x69e408  own implementation (rendered above); introduced by RealObject
    //   [27] 0xca0d00  inherited, implemented by Projectile; introduced by RealObject
    //   [28] 0xca1300  inherited, implemented by Projectile; introduced by RealObject
    //   [29] 0x7bf6f8  inherited, implemented by ModularRealObject; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x69de74  own implementation (rendered above); introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x69e1e8  own implementation (rendered above); introduced by Projectile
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
