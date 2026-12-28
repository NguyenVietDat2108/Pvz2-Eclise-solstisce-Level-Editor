// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PepperpultPlantfoodProjectile | VTable: 0x2456808 (53 virtual slots) | type_info 0x24569e0 | sizeof: 0x178 (376 bytes)
// C++ name: PepperpultPlantfoodProjectile
// Inheritance (RTTI primary bases): PepperpultPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x24569c0 (offset_to_top -16, 4 slots): 0x10165e8, 0x10165f0, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class PepperpultPlantfoodProjectile : public Projectile {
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

    // vtable[0] @ 0xe710f8 (104 bytes, 26 instructions)
    // strings: ["PepperpultPlantfoodProjectile"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586750));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586750) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("PepperpultPlantfoodProjectile", call_1_2, &PepperpultPlantfoodProjectile_construct_0xe71160);
            PepperpultPlantfoodProjectile_registerClass_0xe711b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586750));
        }
        return x0;
        // 0xe710f8..0xe71160: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe71298 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe71298..0xe712a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10165c4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x10165c4..0x10165e8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe738c0 (1572 bytes, 393 instructions)
    // floats: [-20,2.3283064e-10,55,0,0,20,0,20,0,0]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14ceebc(this, this->m_position_mY, this->m_position_mZ);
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
        float fv0_11 = ((this->m_position + -20.0f) - (((((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f) * 55.0f) + 0.0f));
        auto call_0_12 = sub_14ceebc((((((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f) * 55.0f) + 0.0f));
        auto v0_13 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_12) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_15 = *(int64_t*)((char*)(call_0_12) + (((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1) - (((uint64_t)(v0_13) >> 1) * 624)) << 3));
        auto v0_16 = *(int64_t*)((char*)(call_0_12) + (((*(int64_t*)((char*)(call_0_12) + 0x1380) + 397) - (((uint64_t)(v0_14) >> 1) * 624)) << 3));
        auto v0_17 = ((v0_15 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_15)) & 1)))) & 0x9908b0df) ^ v0_16) ^ ((uint64_t)(v0_17) >> 1));
        *(int64_t*)((char*)(call_0_12) + 0x1380) = ((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1) - (((uint64_t)(v0_13) >> 1) * 624));
        auto v0_18 = (((uint64_t)(*(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_19 = (0x9d2c5680 & ((v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3))) << 7));
        auto v0_20 = (0xefc60000 & ((v0_19 ^ (v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)))) << 15));
        auto v0_21 = (v0_20 ^ (v0_19 ^ (v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)))));
        float fv0_22 = (((this->m_position_mY - this->m_position_mZ) + -20.0f) - (((((float)((uint64_t)((v0_21 ^ ((uint64_t)(v0_21) >> 18))))) * 2.3283064e-10f) * 55.0f) + 0.0f));
        sub_e73ee4(this, fv0_11, fv0_22, 0.0f);
        auto call_0_24 = sub_14ceebc(20.0f);
        auto v0_25 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_24) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_26 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_24) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_27 = *(int64_t*)((char*)(call_0_24) + (((*(int64_t*)((char*)(call_0_24) + 0x1380) + 1) - (((uint64_t)(v0_25) >> 1) * 624)) << 3));
        auto v0_28 = *(int64_t*)((char*)(call_0_24) + (((*(int64_t*)((char*)(call_0_24) + 0x1380) + 397) - (((uint64_t)(v0_26) >> 1) * 624)) << 3));
        auto v0_29 = ((v0_27 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_24) + (*(int64_t*)((char*)(call_0_24) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_24) + (*(int64_t*)((char*)(call_0_24) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_27)) & 1)))) & 0x9908b0df) ^ v0_28) ^ ((uint64_t)(v0_29) >> 1));
        *(int64_t*)((char*)(call_0_24) + 0x1380) = ((*(int64_t*)((char*)(call_0_24) + 0x1380) + 1) - (((uint64_t)(v0_25) >> 1) * 624));
        auto v0_30 = (((uint64_t)(*(int64_t*)((char*)(call_0_24) + (*(int64_t*)((char*)(call_0_24) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_31 = (0x9d2c5680 & ((v0_30 ^ *(int64_t*)((char*)(call_0_24) + (*(int64_t*)((char*)(call_0_24) + 0x1380) << 3))) << 7));
        auto v0_32 = (0xefc60000 & ((v0_31 ^ (v0_30 ^ *(int64_t*)((char*)(call_0_24) + (*(int64_t*)((char*)(call_0_24) + 0x1380) << 3)))) << 15));
        auto v0_33 = (v0_32 ^ (v0_31 ^ (v0_30 ^ *(int64_t*)((char*)(call_0_24) + (*(int64_t*)((char*)(call_0_24) + 0x1380) << 3)))));
        float fv0_34 = ((this->m_position + 20.0f) + (((((float)((uint64_t)((v0_33 ^ ((uint64_t)(v0_33) >> 18))))) * 2.3283064e-10f) * 55.0f) + 0.0f));
        auto call_0_35 = sub_14ceebc((((((float)((uint64_t)((v0_33 ^ ((uint64_t)(v0_33) >> 18))))) * 2.3283064e-10f) * 55.0f) + 0.0f));
        auto v0_36 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_35) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_37 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_35) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_38 = *(int64_t*)((char*)(call_0_35) + (((*(int64_t*)((char*)(call_0_35) + 0x1380) + 1) - (((uint64_t)(v0_36) >> 1) * 624)) << 3));
        auto v0_39 = *(int64_t*)((char*)(call_0_35) + (((*(int64_t*)((char*)(call_0_35) + 0x1380) + 397) - (((uint64_t)(v0_37) >> 1) * 624)) << 3));
        auto v0_40 = ((v0_38 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_35) + (*(int64_t*)((char*)(call_0_35) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_35) + (*(int64_t*)((char*)(call_0_35) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_38)) & 1)))) & 0x9908b0df) ^ v0_39) ^ ((uint64_t)(v0_40) >> 1));
        *(int64_t*)((char*)(call_0_35) + 0x1380) = ((*(int64_t*)((char*)(call_0_35) + 0x1380) + 1) - (((uint64_t)(v0_36) >> 1) * 624));
        auto v0_41 = (((uint64_t)(*(int64_t*)((char*)(call_0_35) + (*(int64_t*)((char*)(call_0_35) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_42 = (0x9d2c5680 & ((v0_41 ^ *(int64_t*)((char*)(call_0_35) + (*(int64_t*)((char*)(call_0_35) + 0x1380) << 3))) << 7));
        auto v0_43 = (0xefc60000 & ((v0_42 ^ (v0_41 ^ *(int64_t*)((char*)(call_0_35) + (*(int64_t*)((char*)(call_0_35) + 0x1380) << 3)))) << 15));
        auto v0_44 = (v0_43 ^ (v0_42 ^ (v0_41 ^ *(int64_t*)((char*)(call_0_35) + (*(int64_t*)((char*)(call_0_35) + 0x1380) << 3)))));
        float fv0_45 = (((this->m_position_mY - this->m_position_mZ) + -20.0f) - (((((float)((uint64_t)((v0_44 ^ ((uint64_t)(v0_44) >> 18))))) * 2.3283064e-10f) * 55.0f) + 0.0f));
        sub_e73ee4(this, fv0_34, fv0_45, 0.0f);
        auto call_0_47 = sub_14ceebc();
        auto v0_48 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_47) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_49 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_47) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_50 = *(int64_t*)((char*)(call_0_47) + (((*(int64_t*)((char*)(call_0_47) + 0x1380) + 1) - (((uint64_t)(v0_48) >> 1) * 624)) << 3));
        auto v0_51 = *(int64_t*)((char*)(call_0_47) + (((*(int64_t*)((char*)(call_0_47) + 0x1380) + 397) - (((uint64_t)(v0_49) >> 1) * 624)) << 3));
        auto v0_52 = ((v0_50 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_47) + (*(int64_t*)((char*)(call_0_47) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_47) + (*(int64_t*)((char*)(call_0_47) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_50)) & 1)))) & 0x9908b0df) ^ v0_51) ^ ((uint64_t)(v0_52) >> 1));
        *(int64_t*)((char*)(call_0_47) + 0x1380) = ((*(int64_t*)((char*)(call_0_47) + 0x1380) + 1) - (((uint64_t)(v0_48) >> 1) * 624));
        auto v0_53 = (((uint64_t)(*(int64_t*)((char*)(call_0_47) + (*(int64_t*)((char*)(call_0_47) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_54 = (0x9d2c5680 & ((v0_53 ^ *(int64_t*)((char*)(call_0_47) + (*(int64_t*)((char*)(call_0_47) + 0x1380) << 3))) << 7));
        auto v0_55 = (0xefc60000 & ((v0_54 ^ (v0_53 ^ *(int64_t*)((char*)(call_0_47) + (*(int64_t*)((char*)(call_0_47) + 0x1380) << 3)))) << 15));
        auto v0_56 = (v0_55 ^ (v0_54 ^ (v0_53 ^ *(int64_t*)((char*)(call_0_47) + (*(int64_t*)((char*)(call_0_47) + 0x1380) << 3)))));
        float fv0_57 = ((this->m_position + -20.0f) - (((((float)((uint64_t)((v0_56 ^ ((uint64_t)(v0_56) >> 18))))) * 2.3283064e-10f) * 55.0f) + 0.0f));
        auto call_0_58 = sub_14ceebc(20.0f);
        auto v0_59 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_58) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_60 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_58) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_61 = *(int64_t*)((char*)(call_0_58) + (((*(int64_t*)((char*)(call_0_58) + 0x1380) + 1) - (((uint64_t)(v0_59) >> 1) * 624)) << 3));
        auto v0_62 = *(int64_t*)((char*)(call_0_58) + (((*(int64_t*)((char*)(call_0_58) + 0x1380) + 397) - (((uint64_t)(v0_60) >> 1) * 624)) << 3));
        auto v0_63 = ((v0_61 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_58) + (*(int64_t*)((char*)(call_0_58) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_58) + (*(int64_t*)((char*)(call_0_58) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_61)) & 1)))) & 0x9908b0df) ^ v0_62) ^ ((uint64_t)(v0_63) >> 1));
        *(int64_t*)((char*)(call_0_58) + 0x1380) = ((*(int64_t*)((char*)(call_0_58) + 0x1380) + 1) - (((uint64_t)(v0_59) >> 1) * 624));
        auto v0_64 = (((uint64_t)(*(int64_t*)((char*)(call_0_58) + (*(int64_t*)((char*)(call_0_58) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_65 = (0x9d2c5680 & ((v0_64 ^ *(int64_t*)((char*)(call_0_58) + (*(int64_t*)((char*)(call_0_58) + 0x1380) << 3))) << 7));
        auto v0_66 = (0xefc60000 & ((v0_65 ^ (v0_64 ^ *(int64_t*)((char*)(call_0_58) + (*(int64_t*)((char*)(call_0_58) + 0x1380) << 3)))) << 15));
        auto v0_67 = (v0_66 ^ (v0_65 ^ (v0_64 ^ *(int64_t*)((char*)(call_0_58) + (*(int64_t*)((char*)(call_0_58) + 0x1380) << 3)))));
        float fv0_68 = (((this->m_position_mY - this->m_position_mZ) + 20.0f) + (((((float)((uint64_t)((v0_67 ^ ((uint64_t)(v0_67) >> 18))))) * 2.3283064e-10f) * 55.0f) + 0.0f));
        sub_e73ee4(this, fv0_57, fv0_68, 0.0f);
        auto call_0_70 = sub_14ceebc();
        auto v0_71 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_70) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_72 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_70) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_73 = *(int64_t*)((char*)(call_0_70) + (((*(int64_t*)((char*)(call_0_70) + 0x1380) + 1) - (((uint64_t)(v0_71) >> 1) * 624)) << 3));
        auto v0_74 = *(int64_t*)((char*)(call_0_70) + (((*(int64_t*)((char*)(call_0_70) + 0x1380) + 397) - (((uint64_t)(v0_72) >> 1) * 624)) << 3));
        auto v0_75 = ((v0_73 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_70) + (*(int64_t*)((char*)(call_0_70) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_70) + (*(int64_t*)((char*)(call_0_70) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_73)) & 1)))) & 0x9908b0df) ^ v0_74) ^ ((uint64_t)(v0_75) >> 1));
        *(int64_t*)((char*)(call_0_70) + 0x1380) = ((*(int64_t*)((char*)(call_0_70) + 0x1380) + 1) - (((uint64_t)(v0_71) >> 1) * 624));
        auto v0_76 = (((uint64_t)(*(int64_t*)((char*)(call_0_70) + (*(int64_t*)((char*)(call_0_70) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_77 = (0x9d2c5680 & ((v0_76 ^ *(int64_t*)((char*)(call_0_70) + (*(int64_t*)((char*)(call_0_70) + 0x1380) << 3))) << 7));
        auto v0_78 = (0xefc60000 & ((v0_77 ^ (v0_76 ^ *(int64_t*)((char*)(call_0_70) + (*(int64_t*)((char*)(call_0_70) + 0x1380) << 3)))) << 15));
        auto v0_79 = (v0_78 ^ (v0_77 ^ (v0_76 ^ *(int64_t*)((char*)(call_0_70) + (*(int64_t*)((char*)(call_0_70) + 0x1380) << 3)))));
        float fv0_80 = ((this->m_position + 20.0f) + (((((float)((uint64_t)((v0_79 ^ ((uint64_t)(v0_79) >> 18))))) * 2.3283064e-10f) * 55.0f) + 0.0f));
        auto call_0_81 = sub_14ceebc((((((float)((uint64_t)((v0_79 ^ ((uint64_t)(v0_79) >> 18))))) * 2.3283064e-10f) * 55.0f) + 0.0f));
        auto v0_82 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_81) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_83 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_81) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_84 = *(int64_t*)((char*)(call_0_81) + (((*(int64_t*)((char*)(call_0_81) + 0x1380) + 1) - (((uint64_t)(v0_82) >> 1) * 624)) << 3));
        auto v0_85 = *(int64_t*)((char*)(call_0_81) + (((*(int64_t*)((char*)(call_0_81) + 0x1380) + 397) - (((uint64_t)(v0_83) >> 1) * 624)) << 3));
        auto v0_86 = ((v0_84 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_81) + (*(int64_t*)((char*)(call_0_81) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_81) + (*(int64_t*)((char*)(call_0_81) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_84)) & 1)))) & 0x9908b0df) ^ v0_85) ^ ((uint64_t)(v0_86) >> 1));
        *(int64_t*)((char*)(call_0_81) + 0x1380) = ((*(int64_t*)((char*)(call_0_81) + 0x1380) + 1) - (((uint64_t)(v0_82) >> 1) * 624));
        auto v0_87 = (((uint64_t)(*(int64_t*)((char*)(call_0_81) + (*(int64_t*)((char*)(call_0_81) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_88 = (0x9d2c5680 & ((v0_87 ^ *(int64_t*)((char*)(call_0_81) + (*(int64_t*)((char*)(call_0_81) + 0x1380) << 3))) << 7));
        auto v0_89 = (0xefc60000 & ((v0_88 ^ (v0_87 ^ *(int64_t*)((char*)(call_0_81) + (*(int64_t*)((char*)(call_0_81) + 0x1380) << 3)))) << 15));
        auto v0_90 = (v0_89 ^ (v0_88 ^ (v0_87 ^ *(int64_t*)((char*)(call_0_81) + (*(int64_t*)((char*)(call_0_81) + 0x1380) << 3)))));
        float fv0_91 = (((this->m_position_mY - this->m_position_mZ) + 20.0f) + (((((float)((uint64_t)((v0_90 ^ ((uint64_t)(v0_90) >> 18))))) * 2.3283064e-10f) * 55.0f) + 0.0f));
        sub_e73ee4(this, fv0_80, fv0_91, 0.0f);
        return Projectile_vfunc_41_0xca065c(this, arg1);
        // 0xe738c0..0xe73ee4: 393 instructions, 0 as __asm__ (0 UNLIFTED_REG), 8 hint/nop, 19 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xac3670 (280 bytes, 70 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac3670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xac3670..0xac3788: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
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

    // helper @ 0xe71090 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PepperpultPlantfoodProjectile_getRtClass_0xe71090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586750));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586750) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("PepperpultPlantfoodProjectile", call_1_2, &PepperpultPlantfoodProjectile_construct_0xe71160);
            PepperpultPlantfoodProjectile_registerClass_0xe711b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586750));
        }
        return x0;
        // 0xe71090..0xe710f8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe71160 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto PepperpultPlantfoodProjectile_construct_0xe71160(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(376);
        sub_c9ca4c();
        *(int64_t*)(call_0_1) = &vtable_PepperpultPlantfoodProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PepperpultPlantfoodProjectile + 456);
        return call_0_1;
        // 0xe71160..0xe711b8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe711b8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PepperpultPlantfoodProjectile_registerClass_0xe711b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("PepperpultPlantfoodProjectile") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("PepperpultPlantfoodProjectile");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PepperpultPlantfoodProjectile_buildSymbols_0xe712a0, 376, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xe711b8..0xe71298: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe712a0 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PepperpultPlantfoodProjectile_buildSymbols_0xe712a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586750));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586750) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("PepperpultPlantfoodProjectile", call_1_2, &PepperpultPlantfoodProjectile_construct_0xe71160);
            PepperpultPlantfoodProjectile_registerClass_0xe711b8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586750));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586750));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586750) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("PepperpultPlantfoodProjectile", call_3_2, &PepperpultPlantfoodProjectile_construct_0xe71160);
            PepperpultPlantfoodProjectile_registerClass_0xe711b8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586750));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xe712a0..0xe7142c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xe73ee4 (960 bytes, 240 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e73ee4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(farg1, 0.0f); // 0xe73f10
        *(float*)(&local_68) = farg0;
        *(float*)(&local_6c) = farg1;
        *(float*)(&local_70) = farg2;
        s0 = (float)(0.0f);
        s1 = (float)(farg1);
        if (s1 >= s0) {
            nzcv = arm64_fcmp_nzcv(s1, 600.0f); // 0xe73f30
            s0 = (float)(600.0f);
            if (s1 <= s0) goto loc_e73f3c;
        }
        *(float*)(&local_6c) = s0;
        loc_e73f3c:
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_4_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_4_1;
            *(int32_t*)((char*)(call_4_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_4_1) + 0x88) = 0;
            *(int64_t*)(call_4_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_4_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_4_1 + 0x80)) = 0;
            memset@plt((call_4_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_4_1) + 0x78) = (call_4_1 + 0x80);
            *(int64_t*)((call_4_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_4_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_4_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x90) = (call_4_1 + 0x98);
            *(int32_t*)((char*)(call_4_1) + 0xa8) = 141;
            x20 = (int64_t)(call_4_1);
        }
        auto call_5_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_5_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_5_1) + 0xc) = *(__int128*)((char*)("PepperpultPlantfoodSecondary") + 0xc);
        *(__int128*)(call_5_1) = *(__int128*)("PepperpultPlantfoodSecondary");
        *(uint8_t*)((char*)(call_5_1) + 0x1c) = 0;
        sub_14cfd1c(&local_20, /* sret_x8= */ &local_38);
        auto call_5_3 = sub_14d8788();
        auto call_5_4 = sub_14d8934(call_5_3, ((((local_38) & 1) == 0) ? (&local_38 | 4) : x23));
        local_50 = (int64_t)(((int32_t)(call_5_4)));
        auto call_5_5 = sub_14d8788();
        sub_14d89c4(call_5_5, local_50);
        auto call_5_7 = sub_14d8788();
        auto call_5_8 = sub_14d896c(call_5_7, local_50);
        local_58 = (int64_t)(call_5_8);
        sub_ac3670(x20, 24, &local_50, /* sret_x8= */ &local_60);
        auto call_5_10 = sub_14d8788();
        sub_14d89ec(call_5_10, local_50);
        local_58 = (int64_t)(g_data_0x1c48058);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_9_1 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_60);
        auto call_9_4 = sub_aae5b4(call_9_1, &local_18, 0, *(float*)((char*)(arg0) + 0x18), (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)), 60.0f);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        *(int32_t*)((char*)(call_9_4) + 0x24) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x24)));
        sub_603560(sp, (arg0 + 336));
        auto call_9_7 = sub_ca32cc(arg0);
        x0 = (int64_t)((call_9_4 + 336));
        x20 = (int64_t)(call_9_4);
        d8 = (double)(call_9_7);
        if (x0 != sp) {
            auto call_10_1 = sub_644574(x0, local_0, local_8);
            x0 = (int64_t)(call_10_1);
        }
        *(float*)((char*)(x20) + 0x168) = s8;
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_e74154;
            }
            x0 = (int64_t)(arg0);
            loc_e74154:
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        sub_e742a4(x0, x20, &local_68, 1.0f, 0.15f);
        auto call_20_2 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_20_2);
        return x0;
        // 0xe73ee4..0xe742a4: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 42 basic blocks (5 unwind)
    }

    // helper @ 0xe742a4 (524 bytes, 131 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e742a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14ceebc((farg0 * 300.0f));
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = ((fmaxf((farg0 * 300.0f), 0.0f) - fminf((farg0 * 300.0f), 0.0f)) * (((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        auto call_0_12 = sub_14ceebc((fminf((farg0 * 300.0f), 0.0f) + fv0_11), (farg1 * 0.6f));
        auto v0_13 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_12) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_15 = *(int64_t*)((char*)(call_0_12) + (((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1) - (((uint64_t)(v0_13) >> 1) * 624)) << 3));
        auto v0_16 = *(int64_t*)((char*)(call_0_12) + (((*(int64_t*)((char*)(call_0_12) + 0x1380) + 397) - (((uint64_t)(v0_14) >> 1) * 624)) << 3));
        auto v0_17 = ((v0_15 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_15)) & 1)))) & 0x9908b0df) ^ v0_16) ^ ((uint64_t)(v0_17) >> 1));
        *(int64_t*)((char*)(call_0_12) + 0x1380) = ((*(int64_t*)((char*)(call_0_12) + 0x1380) + 1) - (((uint64_t)(v0_13) >> 1) * 624));
        auto v0_18 = (((uint64_t)(*(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_19 = (0x9d2c5680 & ((v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3))) << 7));
        auto v0_20 = (0xefc60000 & ((v0_19 ^ (v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)))) << 15));
        auto v0_21 = (v0_20 ^ (v0_19 ^ (v0_18 ^ *(int64_t*)((char*)(call_0_12) + (*(int64_t*)((char*)(call_0_12) + 0x1380) << 3)))));
        float fv0_22 = ((fmaxf((farg1 * 0.6f), 0.0f) - fminf((farg1 * 0.6f), 0.0f)) * (((float)((uint64_t)((v0_21 ^ ((uint64_t)(v0_21) >> 18))))) * 2.3283064e-10f));
        return sub_ca2d50(arg1, arg2, ((fminf((farg0 * 300.0f), 0.0f) + fv0_11) + 300.0f), ((fminf((farg1 * 0.6f), 0.0f) + fv0_22) + 0.6f));
        // 0xe742a4..0xe744b0: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10165e8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PepperpultPlantfoodProjectile_0x10_vfunc_0_0x10165e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Projectile_vfunc_2_0xc9cd10((this - 16));
        // 0x10165e8..0x10165f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10165f0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PepperpultPlantfoodProjectile_0x10_vfunc_1_0x10165f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10((this - 16));
        return operator_delete@plt((this - 16));
        // 0x10165f0..0x1016618: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x2456808) ---
    //   [0] 0xe710f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe71298  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0x10165c4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [41] 0xe738c0  own implementation (rendered above); introduced by Projectile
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
