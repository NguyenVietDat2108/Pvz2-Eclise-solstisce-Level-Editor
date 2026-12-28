// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Projectile | VTable: 0x2421040 (53 virtual slots) | type_info 0x2421220 | sizeof: 0x178 (376 bytes)
// C++ name: Projectile
// Inheritance (RTTI primary bases): Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x24211f8 (offset_to_top -16, 4 slots): 0xc9cfd4, 0xc9d000, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class Projectile : public ModularRealObject {
public:
    // Member Fields (59 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
    float m_position_mZ; // +0x20 (RealObject::m_position.mZ :: float)
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    bool m_shouldAffectTarget; // +0x50 (Projectile :: bool)
    int64_t ptr_58; // +0x58
    uint64_t m_propertySheetPtr; // +0x60 (Projectile :: RtWeakPtr<RtObject>)
    uint64_t m_instigator; // +0x68 (Projectile :: RtWeakPtr<RtObject>)
    int32_t m_instigatorLevel; // +0x70 (Projectile :: long, default=0)
    int32_t m_instigatorPowerUpFlags; // +0x74 (Projectile :: long, default=0)
    uint64_t m_instigatorType; // +0x78 (Projectile :: RtWeakPtr<PlantType>)
    float m_timeStepOverride; // +0x80 (Projectile :: float)
    float m_previousPosition; // +0x84 (Projectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_previousPosition_mY; // +0x88 (Projectile::m_previousPosition.mY :: float)
    float m_previousPosition_mZ; // +0x8c (Projectile::m_previousPosition.mZ :: float)
    float m_velocity; // +0x90 (Projectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_velocity_mY; // +0x94 (Projectile::m_velocity.mY :: float)
    float m_velocity_mZ; // +0x98 (Projectile::m_velocity.mZ :: float)
    float m_acceleration; // +0x9c (Projectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_acceleration_mY; // +0xa0 (Projectile::m_acceleration.mY :: float)
    float m_acceleration_mZ; // +0xa4 (Projectile::m_acceleration.mZ :: float)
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
    float f32_e4; // +0xe4
    bool m_mirrored; // +0xe8 (Projectile :: bool)
    bool m_collideLeftToRight; // +0xe9 (Projectile :: bool, default=true)
    float m_damageAmount; // +0xec (Projectile :: float)
    float m_splashDamageAmount; // +0xf0 (Projectile :: float)
    float m_stunDurationAmount; // +0xf4 (Projectile :: float)
    int64_t m_damageFlags; // +0xf8 (Projectile :: __int64, default=0)
    int64_t m_damageConditions; // +0x100 (Projectile :: std::vector<ZombieConditionEntry>, default=[])
    int64_t m_damageConditions_end; // +0x108 (Projectile::m_damageConditions.__end_ :: int64_t)
    int32_t m_collisionFlagsOverride; // +0x118 (Projectile :: long)
    int32_t m_propertyFlags; // +0x11c (Projectile :: long)
    uint64_t m_attachedAnimRig; // +0x120 (Projectile :: RtWeakPtr<RtObject>)
    float m_attachedAnimRigOffset; // +0x128 (Projectile :: SexyVector2, default={"x":0,"y":0})
    float m_attachedAnimRigOffset_mY; // +0x12c (Projectile::m_attachedAnimRigOffset.mY :: float)
    uint64_t m_target; // +0x130 (Projectile :: RtWeakPtr<RtObject>)
    int64_t m_groundEffect; // +0x138 (Projectile :: EntityComponent_GroundEffect)
    uint8_t u8_140; // +0x140
    int64_t m_plantFamilies; // +0x150 (Projectile :: std::vector<std::string>, default=[])
    int64_t m_plantFamilies_end; // +0x158 (Projectile::m_plantFamilies.__end_ :: int64_t)
    float m_resistancePiercingOverride; // +0x168 (Projectile :: float, default=-1)
    int32_t m_plantTier; // +0x16c (Projectile :: long, default=0)

    // vtable[0] @ 0xc9b1e8 (104 bytes, 26 instructions)
    // strings: ["Projectile"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25829d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25829d0) = call_1_1;
            auto call_1_2 = ModularRealObject_getRtClass_0x7bea68();
            call_1_1->vfunc_8("Projectile", call_1_2, &Projectile_construct_0xc9b250);
            Projectile_registerClass_0xc9b290();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25829d0));
        }
        return x0;
        // 0xc9b1e8..0xc9b250: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc9b358 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc9b358..0xc9b360: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc9cd10 (708 bytes, 177 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        this->vtable = &vtable_Projectile;
        this->ptr_10 = (&vtable_Projectile + 456);
        auto call_0_1 = sub_5d8abc(&this->m_attachedAnimRig);
        x20 = (int64_t)(&this->m_attachedAnimRig);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x21);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_13ef0ac(&this->m_groundEffect);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x21 = (int64_t)(&this->m_groundEffect);
        if (x8 == 0) {
            auto call_7_1 = operator_new@plt(72);
            memset@plt(call_7_1, 0, 72);
            *(int64_t*)(call_7_1) = &vtable_AudioMgr;
            *(int64_t*)((call_7_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x24) + 0x180) = call_7_1;
            *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x10) = (call_7_1 + 0x18);
            auto call_7_3 = operator_new@plt(16);
            *(int32_t*)(call_7_3) = 0;
            *(int64_t*)((char*)(call_7_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_7_1 + 56)), call_7_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_7_1 + 48)), call_7_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_7_1) + 0x28) = call_7_3;
            *(int64_t*)((char*)(call_7_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x180));
        }
        sub_a38e60(x8, this);
        x22 = (int64_t)(this->m_plantFamilies);
        if (x22 != 0) {
            x8 = (int64_t)(this->m_plantFamilies_end);
            if (x8 != x22) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x22 != x8);
                x0 = (int64_t)(this->m_plantFamilies);
                goto loc_c9ceb0;
            }
            x0 = (int64_t)(x22);
            loc_c9ceb0:
            this->m_plantFamilies_end = x22;
            operator_delete@plt(x0);
        }
        this->m_groundEffect = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 328));
        Sexy_RtObject_vfunc_2_0x163b344(x21);
        RtWeakPtr_Reset_0x14d9154(&this->m_target);
        RtWeakPtr_Reset_0x14d9154(x20);
        x0 = (int64_t)(this->m_damageConditions);
        if (x0 != 0) {
            this->m_damageConditions_end = x0;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_renderImage);
        RtWeakPtr_Reset_0x14d9154(&this->m_instigatorType);
        RtWeakPtr_Reset_0x14d9154(&this->m_instigator);
        RtWeakPtr_Reset_0x14d9154(&this->m_propertySheetPtr);
        auto call_19_5 = ModularRealObject_vfunc_2_0x7beecc(this);
        x0 = (int64_t)(call_19_5);
        return x0;
        // 0xc9cd10..0xc9cfd4: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // vtable[3] @ 0xc9cfdc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0xc9cfdc..0xc9d000: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x5fd958 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ca1d38(this, *(float*)(arg1), *(float*)((char*)(arg1) + 0x4), *(float*)((char*)(arg1) + 0x8));
        // 0x5fd958..0x5fd964: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xca12d8 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if ((((int32_t)(x0->m_realObjectFlags)) & 5) != 0) {
            return 0;
        }
        return ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x11c))) & 4) == 0);
        // 0xca12d8..0xca1300: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xc9e554 (572 bytes, 143 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(this->m_propertyFlags);
        if ((((int32_t)(x8)) & (1ULL << 5)) == 0) {
            sub_c9ddbc(this);
            this->m_propertyFlags = ((int32_t)((((int32_t)(this->m_propertyFlags)) | 32)));
            x8 = (int64_t)((((int32_t)(this->m_propertyFlags)) | 32));
            if (((int32_t)(this->u8_140)) != 0) goto loc_c9e610;
            loc_c9e5a0: // loop header
            local_8 = (int64_t)(this->m_position);
            auto call_2_1 = sub_10b0428(this, &local_8);
            x20 = (int64_t)(&this->m_groundEffect);
            if (((call_2_1) & 1) != 0) {
                auto vcall_3_1 = this->vfunc_18() /* RealObject::vfunc_18 */;
                if (((vcall_3_1) & 1) != 0) {
                    nzcv = arm64_fcmp_nzcv(this->m_position_mZ, this->f32_e4); // 0xc9e5e0
                    if (this->m_position_mZ <= this->f32_e4) goto loc_c9e76c;
                }
            }
            x2 = -1;
            loc_c9e5ec: // loop header
            sub_13eef00(x20, this, x2, 0);
            if (((this->m_propertyFlags) & 1) != 0) goto loc_c9e6a0;
            goto loc_c9e614;
        }
        if (((int32_t)(this->u8_140)) == 0) goto loc_c9e5a0;
        loc_c9e610:
        if ((((int32_t)x8) & 1) == 0) {
            loc_c9e614:
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(this->m_timeStepOverride, 0.0f); // 0xc9e650
            if (this->m_timeStepOverride < 0.0f) {
            } else {
                this->m_timeStepOverride = std::bit_cast<float>((int32_t)(0xbf800000));
            }
            this->vfunc_40() /* Projectile::vfunc_40 */;
            this->vfunc_29() /* ModularRealObject::vfunc_29 */;
            sub_c9e850(this);
            this->vfunc_38() /* Projectile::vfunc_38 */;
        }
        loc_c9e6a0:
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_attachedAnimRig);
        if (x20 != 0) {
            x21 = (int64_t)TimeMgr::GetInstance();
            sub_9dcc10(x20, ((TimeMgr*)(x21))->m_curTime, ((TimeMgr*)(x21))->m_deltaTime);
        }
        auto call_24_1 = sub_c9eb70(this);
        x0 = (int64_t)(call_24_1);
        return x0;
        loc_c9e76c:
        x2 = 0;
        goto loc_c9e5ec;
        // 0xc9e554..0xc9e790: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // vtable[19] @ 0xca3020 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_8 = 0;
        local_8 = (int64_t)(this->m_position);
        auto call_0_1 = sub_10b03c4(this, &local_8);
        x0 = (int64_t)(call_0_1);
        s0 = (float)(call_0_1);
        if ((((int32_t)(((int32_t)(arg1)))) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(this->m_position_mZ, s0); // 0xca3068
            if (this->m_position_mZ >= s0) goto loc_ca307c;
        }
        this->m_position_mZ = (s0 + this->f32_e4);
        loc_ca307c:
        return x0;
        // 0xca3020..0xca30a4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[20] @ 0xca2040 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        auto call_0_1 = sub_7e04c0();
        d0 = (double)(simd_fcvtzs_2s(*(double*)((char*)(call_0_1) + 0x170))); // 0xca205c
        d1 = (double)(simd_fcvtzs_2s(*(double*)((char*)(call_0_1) + 0x178))); // 0xca2060
        *(double*)(sret_x8) = d0;
        *(double*)((char*)(sret_x8) + 0x8) = d1;
        return call_0_1;
        // 0xca2040..0xca2070: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xca30a4 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_22() /* Projectile::vfunc_22 */;
        return ((((int32_t)(vcall_0_1)) & ((int32_t)(((int32_t)(arg1))))) != 0);
        // 0xca30a4..0xca30d4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0xc9f438 (212 bytes, 53 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this->m_collisionFlagsOverride);
        if (((int32_t)(x0)) == -1) {
            x20 = (int64_t)(this->ptr_58);
            if (x20 == 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
                this->ptr_58 = x20;
            }
            x0 = (int64_t)(*(int32_t*)((char*)(x20) + 0x48));
        }
        return x0;
        // 0xc9f438..0xc9f50c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[23] @ 0x5fd964 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->m_renderOrder;
        // 0x5fd964..0x5fd96c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0xca0d00 (1496 bytes, 374 instructions)
    // floats: [1,-1,-1,1,-1]
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s15 = 0.0f;
        double d9 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_34 = 0, local_40 = 0;
        x22 = (int64_t)(this->ptr_58);
        if (x22 == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
            this->ptr_58 = x22;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_attachedAnimRig);
        auto call_10_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44));
        auto call_10_3 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x48));
        sub_154e9ac(arg1);
        this->vfunc_30(arg1) /* RealObject::vfunc_30 */;
        sub_153bc90(&local_40, 1);
        auto call_10_7 = sub_153c114((x22 + 352), &local_40);
        x22 = (int64_t)((x22 + 352));
        x23 = (int64_t)(((int32_t)(call_10_2)));
        x24 = (int64_t)(((int32_t)(call_10_3)));
        x26 = 0x25a4618;
        x28 = 0x2593760;
        s8 = (float)(this->m_position);
        s9 = (float)(this->m_position_mY);
        s10 = (float)(this->m_position_mZ);
        if (((call_10_7) & 1) != 0) {
            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
            if (x21 != 0) {
                sub_9e06dc(x21, x22);
            }
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(x22);
            x27 = 1;
            goto loc_ca0eac;
        }
        x27 = 0;
        loc_ca0eac:
        auto call_15_1 = sub_5d8abc(&this->m_renderImage);
        x22 = (int64_t)(&this->m_renderImage);
        float prev_s9_15 = s9;
        s9 = (float)((s8 + ((float)((int32_t)x23))));
        s15 = (float)(((prev_s9_15 - s10) + ((float)((int32_t)x24))));
        if (((call_15_1) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            sub_1523640(x23);
            x24 = (int64_t)(call_20_3);
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            auto call_24_2 = sub_1523634(x24);
            local_30 = 0;
            nzcv = arm64_fcmp_nzcv(this->m_velocityScale, 0.0f); // 0xca0fac
            *(float*)(&local_14) = s15;
            auto call_24_3 = sub_6d0dd4(*(int64_t*)(x26), d9);
            *(float*)(&local_10) = s9;
            auto call_24_4 = sub_6d0dd4(*(int64_t*)(x26), *(float*)(&local_14));
            sub_14cd32c(&local_40);
            sub_14cd340(&local_40);
            s3 = (float)(((((int32_t)((((int32_t)((this->m_velocityScale < 0.0f))) ^ ((int32_t)((((int32_t)(this->m_mirrored)) != 0)))))) != 0) ? -1.0f : 1.0f)); // 0xca1014
            float fv24_7 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_24_3 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
            float fv24_8 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_24_4 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
            sub_14a4630(&local_40, fv24_7, fv24_8, this->m_rotation, (s3 * (this->m_scale * *(float*)((char*)(arg1) + 0x18))));
            s9 = (float)(*(float*)(&local_10));
            s15 = (float)(*(float*)(&local_14));
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            sub_153bc90(&local_20, 1);
            sub_14a46b4(arg1, x22, &local_40, (arg1 + 40), &local_20, *(int32_t*)((char*)(arg1) + 0x50), &local_30);
        }
        if (x21 != 0) {
            s10 = (float)(((((int32_t)(this->m_mirrored)) == 0) ? 1.0f : -1.0f)); // 0xca1100
            auto call_30_1 = sub_6d0e18(*(int64_t*)(x26), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x9a8)) + 0x44), -1.0f, 1.0f);
            auto call_30_2 = sub_6d0e18(*(int64_t*)(x26), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x28)) + 0x9a8)) + 0x48));
            float fv30_3 = ((s9 + (this->m_attachedAnimRigOffset * s10)) - ((float)((int32_t)(((int32_t)(((int32_t)(call_30_1))))))));
            auto call_30_4 = sub_6d0dd4(*(int64_t*)(x26), fv30_3, ((float)((int32_t)(((int32_t)(((int32_t)(call_30_1))))))));
            float fv30_5 = ((s15 + this->m_attachedAnimRigOffset_mY) - ((float)((int32_t)(((int32_t)(((int32_t)(call_30_2))))))));
            auto call_30_6 = sub_6d0dd4(*(int64_t*)(x26), fv30_5, ((float)((int32_t)(((int32_t)(((int32_t)(call_30_2))))))));
            float fv30_7 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_30_4 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
            float fv30_8 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_30_6 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
            *(float*)(&local_30) = fv30_7;
            *(float*)(&local_34) = fv30_8;
            *(float*)(&local_20) = (s10 * this->m_scale);
            *(float*)(&local_24) = this->m_scale;
            auto call_30_9 = sub_6d0dd4(*(int64_t*)(x26), -1.0f, (s10 * this->m_scale), *(float*)((char*)(arg1) + 0x24), *(float*)((char*)(arg1) + 0x1c));
            double fv30_10 = simd_pack_f32x2((this->m_attachedAnimRigOffset * call_30_9), (this->m_attachedAnimRigOffset_mY * call_30_9));
            *(float*)(&local_18) = (this->m_attachedAnimRigOffset * call_30_9);
            *(float*)(&local_1c) = (this->m_attachedAnimRigOffset_mY * call_30_9);
            sub_14ce714(&local_30, &local_20, &local_18, 0, this->m_rotation, this->m_attachedAnimRigOffset, /* sret_x8= */ &local_40);
            sub_9dd6b0(x21, arg1, &local_40);
        }
        if (((int32_t)x27) != 0) {
            *(uint8_t*)((char*)(arg1) + 0x54) = 0;
        }
        auto call_33_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_33_1);
        return x0;
        // 0xca0d00..0xca12d8: 374 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 60 basic blocks (19 unwind)
    }

    // vtable[28] @ 0xca1300 (780 bytes, 195 instructions)
    // floats: [200,800,-200,-600,0.01,1,1,0]
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_20 = 0;
        x20 = (int64_t)(this);
        x21 = (int64_t)(this->ptr_58);
        if (x20->ptr_58 == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
            this->ptr_58 = x21;
        }
        sub_105cb38((x21 + 304), /* sret_x8= */ &local_10);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
        auto call_10_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_10_2);
        if (x21 != 0) {
            nzcv = arm64_fcmp_nzcv(this->m_position_mZ, 200.0f); // 0xca1414
            s0 = (float)(this->m_position_mZ);
            if (s0 > 200.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 800.0f); // 0xca1424
                if (s0 >= 800.0f) goto loc_ca1594;
                nzcv = arm64_fcmp_nzcv((((s0 + -200.0f) / -600.0f) + 1.0f), 0.01f); // 0xca1454
                s10 = (float)((((s0 + -200.0f) / -600.0f) + 1.0f));
                if (s10 > 0.01f) goto loc_ca1464;
                goto loc_ca1594;
            }
            s10 = (float)(1.0f);
            loc_ca1464:
            auto call_16_1 = sub_1523640(x21);
            auto call_16_2 = sub_1523634(x21);
            local_10 = 0;
            auto call_16_3 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44));
            auto call_16_4 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x48), ((float)((int32_t)(((int32_t)(call_16_3))))));
            auto call_16_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->m_position + ((float)((int32_t)(((int32_t)(call_16_3)))))));
            float fv16_6 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_16_5 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
            auto call_16_7 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->m_position_mY + ((float)((int32_t)(((int32_t)(call_16_4)))))), *(float*)((char*)(arg1) + 0x20), *(float*)((char*)(arg1) + 0x18));
            float fv16_8 = (*(float*)((char*)(arg1) + 0x24) + floorf(((call_16_7 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
            sub_14cd32c(&local_20, floorf(((call_16_7 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))), *(float*)((char*)(arg1) + 0x24), *(float*)((char*)(arg1) + 0x1c));
            sub_14cd340(&local_20);
            sub_14a4630(&local_20, fv16_6, fv16_8, 0.0f, (s10 * (this->m_scale * *(float*)((char*)(arg1) + 0x18))));
            sub_153bc90(sp, 1);
            auto call_16_13 = sub_14a46b4(arg1, x21, &local_20, (arg1 + 40), sp, *(int32_t*)((char*)(arg1) + 0x50), &local_10);
            x0 = (int64_t)(call_16_13);
        }
        loc_ca1594:
        return x0;
        // 0xca1300..0xca160c: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // vtable[35] @ 0xc9f50c (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_47() /* Projectile::vfunc_47 */;
        auto vcall_0_2 = this->vfunc_41(arg1) /* Projectile::vfunc_41 */;
        sub_c9f570(this, arg1);
        sub_c9f678(this);
        return (((int32_t)(((int32_t)(vcall_0_2)))) & 1);
        // 0xc9f50c..0xc9f570: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xc9fd7c (432 bytes, 108 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0;
        x20 = (int64_t)(this->ptr_58);
        if (x20 != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x180));
            if (((x8) & 1) != 0) goto loc_c9fe20;
            loc_c9fdb4: // loop header
            if (((uint64_t)(x8) >> 1) != 0) goto loc_c9fe28;
            goto loc_c9feb8;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
        this->ptr_58 = x20;
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x180));
        if (((x8) & 1) == 0) goto loc_c9fdb4;
        loc_c9fe20:
        if (*(int64_t*)((char*)(x20) + 0x188) != 0) {
            loc_c9fe28:
            sub_10b06fc(this);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_11_1 = operator_new@plt(72);
                memset@plt(call_11_1, 0, 72);
                *(int64_t*)(call_11_1) = &vtable_AudioMgr;
                *(int64_t*)((call_11_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x23) + 0x180) = call_11_1;
                *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_11_1) + 0x10) = (call_11_1 + 0x18);
                auto call_11_3 = operator_new@plt(16);
                *(int32_t*)(call_11_3) = 0;
                *(int64_t*)((char*)(call_11_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_11_1 + 56)), call_11_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_11_1 + 48)), call_11_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_11_1) + 0x28) = call_11_3;
                *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
            }
            sub_a38a14(x8, (x20 + 384), this, *(float*)((char*)(x20) + 0x198));
        }
        loc_c9feb8:
        auto vcall_13_1 = this->vfunc_41(0) /* Projectile::vfunc_41 */;
        x0 = (int64_t)(vcall_13_1);
        return (((int32_t)x0) & 1);
        // 0xc9fd7c..0xc9ff2c: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[37] @ 0xca1f18 (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto call_1_1 = Plant_getRtClass_0x126b964();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
                x0 = (int64_t)(&this->m_plantFamilies);
                if (x0 != (x20 + 120)) {
                    sub_644574(x0, *(int64_t*)((char*)(x20) + 0x78), *(int64_t*)((char*)(x20) + 0x80));
                }
                auto call_8_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_8_1);
            }
        }
        return x0;
        // 0xca1f18..0xca2040: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[38] @ 0x5fd96c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fd96c..0x5fd970: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[39] @ 0x5fd970 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fd970..0x5fd974: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xc9f010 (320 bytes, 80 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_28 = 0, local_2c = 0, local_30 = 0;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = this->m_velocity;
        double fv0_1 = simd_pack_f32x2((this->m_velocity * this->m_velocityScale), (this->m_velocity_mY * this->m_velocityScale_mY));
        double fv0_2 = simd_pack_f32x2(((this->m_velocity * this->m_velocityScale) * farg0), ((this->m_velocity_mY * this->m_velocityScale_mY) * farg0));
        float vl0_3_x = (this->m_position + ((this->m_velocity * this->m_velocityScale) * farg0));
        float vl0_4_y = (this->m_position_mY + ((this->m_velocity_mY * this->m_velocityScale_mY) * farg0));
        double fv0_5 = simd_pack_f32x2(((this->m_acceleration * farg0) * farg0), ((this->m_acceleration_mY * farg0) * farg0));
        double fv0_6 = simd_pack_f32x2((((this->m_acceleration * farg0) * farg0) * 0x3f0000003f000000), (((this->m_acceleration_mY * farg0) * farg0) * 0x3f0000003f000000));
        float vl0_7_x = ((((this->m_acceleration * farg0) * farg0) * 0x3f0000003f000000) + vl0_3_x);
        float vl0_8_y = ((((this->m_acceleration_mY * farg0) * farg0) * 0x3f0000003f000000) + vl0_4_y);
        float fv0_9 = ((((this->m_acceleration_mZ * farg0) * farg0) * 0.5f) + (this->m_position_mZ + ((this->m_velocity_mZ * this->m_velocityScale_mZ) * farg0)));
        *(float*)(&local_28) = vl0_7_x;
        *(float*)(&local_2c) = vl0_8_y;
        *(float*)(&local_30) = fv0_9;
        this->vfunc_13(&local_28, simd_pack_f32x2(vl0_7_x, vl0_8_y), fv0_9, simd_pack_f32x2(vl0_3_x, vl0_4_y), (this->m_position_mZ + ((this->m_velocity_mZ * this->m_velocityScale_mZ) * farg0))) /* Projectile::vfunc_13 */;
        this->m_velocity_mZ = (this->m_velocity_mZ + (this->m_acceleration_mZ * farg0));
        double fv0_11 = simd_pack_f32x2((*(float*)(&local_10) + (this->m_acceleration * farg0)), (*(float*)(&local_14) + (this->m_acceleration_mY * farg0)));
        this->m_velocity = (*(float*)(&local_10) + (this->m_acceleration * farg0));
        this->m_velocity_mY = (*(float*)(&local_14) + (this->m_acceleration_mY * farg0));
        auto call_0_12 = sub_7e04c0(this);
        x0 = (int64_t)(call_0_12);
        s8 = (float)(this->m_velocity_mZ);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x6c))) != 0) {
            auto call_1_1 = atan2f@plt(d8, *(__int128*)(&local_10));
            x0 = (int64_t)(call_1_1);
            s0 = (float)((call_1_1 + this->m_baseRotation));
        } else {
            s0 = (float)((this->m_rotation + (this->m_angularVelocity * *(__int128*)(&local_0))));
        }
        this->m_rotation = s0;
        if ((((int32_t)(this->m_propertyFlags)) & (1ULL << 4)) != 0) {
            auto vcall_4_1 = this->vfunc_19(0) /* Projectile::vfunc_19 */;
            x0 = (int64_t)(vcall_4_1);
        }
        return x0;
        // 0xc9f010..0xc9f150: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xca065c (260 bytes, 65 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        this->vfunc_42() /* Projectile::vfunc_42 */;
        sub_ca0760(this, arg1);
        x20 = (int64_t)(this->ptr_58);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x69))) == 0) goto loc_ca071c;
            loc_ca06ac: // loop header
            sub_8aeb28(this);
            x0 = 1;
            goto loc_ca0720;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
        this->ptr_58 = x20;
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x69))) != 0) goto loc_ca06ac;
        loc_ca071c:
        x0 = 0;
        loc_ca0720:
        return x0;
        // 0xca065c..0xca0760: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[42] @ 0xc9ff2c (1292 bytes, 323 instructions)
    // floats: [0,64,0.25]
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d1 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_34 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this);
        if (arg1 != 0) {
            auto vcall_1_1 = arg1->vfunc_37();
            x0 = (int64_t)(vcall_1_1);
            if (((x0) & 1) != 0) goto loc_ca0304;
        }
        x21 = (int64_t)(this->ptr_58);
        if (x21 == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
            this->ptr_58 = x21;
            x0 = (int64_t)(call_7_1);
        }
        nzcv = arm64_fcmp_nzcv(this->m_splashDamageAmount, 0.0f); // 0xc9ffdc
        if (this->m_splashDamageAmount > 0.0f) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x60), 0.0f); // 0xc9ffe8
            if (*(float*)((char*)(x21) + 0x60) > 0.0f) {
                local_48 = 0;
                local_50 = 0;
                memset@plt(((char*)(&local_48) + 16), 0, 108, /* sret_x8= */ &local_48);
                this->vfunc_50(&local_48) /* Projectile::vfunc_50 */;
                local_50 = (int64_t)(((int32_t)(this->m_splashDamageAmount)));
                sub_764498(&local_48, 2, this->m_stunDurationAmount, 0.0f);
                local_58 = (int64_t)((local_58 & 0xfffffffdfffffbff));
                local_40 = (int64_t)(this->m_position);
                sub_9b151c(0, this->m_boardRow, 1, 1, /* sret_x8= */ &local_30);
                auto v10_5 = (((int32_t)(local_34)) + ((int32_t)(((int32_t)(((((int32_t)(local_3c)) >= 0) ? ((int32_t)(local_3c)) : (((int32_t)(local_3c)) + 1))))) >> 1));
                *(float*)(&local_44) = ((float)((int32_t)(((int32_t)(v10_5)))));
                local_18 = 0;
                local_20 = 0;
                auto v10_6 = ((((int32_t)(((int32_t)(*(float*)((char*)(x21) + 0x60))))) >= 0) ? ((int32_t)(((int32_t)(*(float*)((char*)(x21) + 0x60))))) : (((int32_t)(((int32_t)(*(float*)((char*)(x21) + 0x60))))) + 1));
                nzcv = arm64_fcmp_nzcv(sqrtf(*(float*)((char*)(x21) + 0x60)), sqrtf(*(float*)((char*)(x21) + 0x60))); // 0xca00b0
                x22 = (int64_t)((((int32_t)(((int32_t)(((int32_t)(v10_6))) >> 1))) + ((int32_t)(this->m_boardRow))));
                x23 = (int64_t)((((int32_t)(this->m_boardRow)) - ((int32_t)(((int32_t)(((int32_t)(v10_6))) >> 1)))));
                s1 = (float)(sqrtf(*(float*)((char*)(x21) + 0x60)));
                if __overflow(s1, s1) {
                    auto call_11_1 = sqrtf@plt();
                    d1 = (double)(call_11_1);
                }
                sub_86fae0(&local_18, 6, &local_40, ((int32_t)x23), ((int32_t)x22), (s1 * 64.0f));
                local_8 = 0;
                local_0 = 0;
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x64), 0.0f); // 0xca00f8
                s0 = (float)(*(float*)((char*)(x21) + 0x64));
                s8 = (float)(64.0f);
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(sqrtf(s0), sqrtf(s0)); // 0xca0104
                    s1 = (float)(sqrtf(s0));
                    if __overflow(s1, s1) {
                        auto call_14_1 = sqrtf@plt();
                        d1 = (double)(call_14_1);
                    }
                    auto v15_1 = ((((int32_t)(((int32_t)(*(float*)((char*)(x21) + 0x64))))) >= 0) ? ((int32_t)(((int32_t)(*(float*)((char*)(x21) + 0x64))))) : (((int32_t)(((int32_t)(*(float*)((char*)(x21) + 0x64))))) + 1));
                    sub_86fae0(sp, 6, &local_40, (((int32_t)(this->m_boardRow)) - ((int32_t)(((int32_t)(((int32_t)(v15_1))) >> 1)))), (((int32_t)(((int32_t)(((int32_t)(v15_1))) >> 1))) + ((int32_t)(this->m_boardRow))), (s1 * s8), s1, *(float*)((char*)(x21) + 0x64));
                }
                x8 = (int64_t)(local_18);
                if (local_20 != x8) {
                    x23 = 0;
                    do {
                        local_50 = (int64_t)(((int32_t)(this->m_splashDamageAmount)));
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x64), 0.0f); // 0xca0164
                        if (*(float*)((char*)(x21) + 0x64) > 0.0f) {
                            x9 = (int64_t)(local_0);
                            x10 = (int64_t)(local_8);
                            if (x10 != x9) {
                                x11 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
                                loc_ca017c: // loop header
                                if (*(int64_t*)(x9) != x11) {
                                    x9 = (int64_t)((x9 + 8));
                                    if (x10 != x9) goto loc_ca017c;
                                }
                            }
                            if (x10 == x9) {
                                local_50 = 0;
                            }
                        }
                        int64_t prev_x8_25 = x8;
                        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x23 << 3))) + 0x24));
                        x9 = (int64_t)(this->m_teamFlags);
                        x22 = (int64_t)(*(int64_t*)((char*)(prev_x8_25) + (x23 << 3)));
                        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                            if ((((int32_t)x8) & 1) != 0) goto loc_ca01bc;
                        }
                        if ((((int32_t)x9) & 1) != 0) {
                            if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                                loc_ca01bc:
                                if (x22 != 0) {
                                    auto call_30_1 = Zombie_getRtClass_0xc36fe4();
                                    auto vcall_30_2 = x22->vfunc_4(call_30_1);
                                    if (((vcall_30_2) & 1) != 0) {
                                        auto vcall_31_1 = x22->vfunc_21(7);
                                        if (((vcall_31_1) & 1) == 0) goto loc_ca022c;
                                    }
                                }
                                x0 = (int64_t)(*(int64_t*)((char*)(local_18) + (x23 << 3)));
                                if (x0 != arg1) {
                                    x0->vfunc_35(&local_48);
                                    this->vfunc_49(*(int64_t*)((char*)(local_18) + (x23 << 3))) /* Projectile::vfunc_49 */;
                                }
                            }
                        }
                        loc_ca022c:
                        x8 = (int64_t)(local_18);
                        x23 = (int64_t)((x23 + 1));
                    } while ((uint64_t)(((int64_t)((local_20 - x8)) >> 3)) > (uint64_t)(x23));
                }
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x68))) != 0) {
                    Get_ShakeBoard_0xabb580(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 3, 0xfffffffc, 0.25f);
                }
                x0 = (int64_t)(local_0);
                if (x0 != 0) {
                    local_8 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_18);
                if (x0 != 0) {
                    local_20 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                if (arg1 != 0) {
                    x8 = (int64_t)(local_b0);
                    if (x8 != arg1) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x20);
                        } while (arg1 != x8);
                        x0 = (int64_t)(local_a8);
                        goto loc_ca02cc;
                    }
                    x0 = (int64_t)(arg1);
                    loc_ca02cc:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_90);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_78);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_60);
                if (x0 != 0) {
                    auto call_55_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_55_1);
                }
            }
        }
        loc_ca0304:
        return x0;
        // 0xc9ff2c..0xca0438: 323 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 87 basic blocks (4 unwind)
    }

    // vtable[43] @ 0x5fd97c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->m_renderOrder;
        // 0x5fd97c..0x5fd984: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0xca2198 (832 bytes, 208 instructions)
    // floats: [-4]
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        int64_t local_8 = 0;
        auto call_0_1 = sub_7e04c0(this);
        auto call_0_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)((*(float*)((char*)(call_0_1) + 0x170) + this->m_position))), (*(float*)((char*)(call_0_1) + 0x170) + this->m_position), (*(float*)((char*)(call_0_1) + 0x174) + (this->m_position_mY - this->m_position_mZ)), (this->m_position_mY - this->m_position_mZ), this->m_position_mZ);
        float fv0_3 = ((((float)((int32_t)(((int32_t)(call_0_2))))) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18));
        auto v0_4 = ((int32_t)(((int32_t)((*(float*)((char*)(call_0_1) + 0x174) + (this->m_position_mY - this->m_position_mZ))))));
        auto call_0_5 = sub_6d0dc0(*(int64_t*)(0x25a4618), v0_4, (*(float*)((char*)(arg1) + 0x20) + floorf(fv0_3)), *(float*)((char*)(arg1) + 0x18), ((float)((int32_t)(((int32_t)(call_0_2))))));
        float fv0_6 = ((((float)((int32_t)(((int32_t)(call_0_5))))) - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c));
        auto call_0_7 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)(*(float*)((char*)(call_0_1) + 0x178))))), (*(float*)((char*)(arg1) + 0x24) + floorf(fv0_6)), *(float*)((char*)(arg1) + 0x1c), ((float)((int32_t)(((int32_t)(call_0_5))))));
        auto call_0_8 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)(*(float*)((char*)(call_0_1) + 0x17c))))), (*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_0_7)))))), ((float)((int32_t)(((int32_t)(call_0_7))))));
        sub_153bc10(&local_8, 0, 255, 255, (*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_0_8)))))), ((float)((int32_t)(((int32_t)(call_0_8))))));
        auto v0_10 = ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_0_7))))))))));
        auto v0_11 = ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_0_8))))))))));
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        sub_154ef48(arg1, ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x20) + floorf(fv0_3)))))), ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x24) + floorf(fv0_6)))))), v0_10, v0_11);
        auto call_0_13 = sub_7e04c0(this);
        auto call_0_14 = sub_7e04c0(this, *(float*)((char*)(call_0_13) + 0x170), this->m_position, (this->m_position_mY - this->m_position_mZ), this->m_position_mZ);
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(call_0_14) + 0x170) + this->m_previousPosition), (*(float*)((char*)(call_0_13) + 0x170) + this->m_position)); // 0xca2330
        float fv0_15 = (*(float*)((char*)(call_0_14) + 0x178) + (*(float*)((char*)(call_0_14) + 0x170) + this->m_previousPosition));
        float fv0_16 = (*(float*)((char*)(call_0_14) + 0x174) + (this->m_previousPosition_mY - this->m_previousPosition_mZ));
        s0 = (float)((((*(float*)((char*)(call_0_14) + 0x170) + this->m_previousPosition) < (*(float*)((char*)(call_0_13) + 0x170) + this->m_position)) ? (*(float*)((char*)(call_0_14) + 0x170) + this->m_previousPosition) : (*(float*)((char*)(call_0_13) + 0x170) + this->m_position))); // 0xca233c
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(call_0_13) + 0x178) + (*(float*)((char*)(call_0_13) + 0x170) + this->m_position)), fv0_15); // 0xca2340
        float fv0_17 = (*(float*)((char*)(call_0_13) + 0x17c) + (*(float*)((char*)(call_0_13) + 0x174) + (this->m_position_mY - this->m_position_mZ)));
        s2 = (float)((((*(float*)((char*)(call_0_13) + 0x178) + (*(float*)((char*)(call_0_13) + 0x170) + this->m_position)) < fv0_15) ? fv0_15 : (*(float*)((char*)(call_0_13) + 0x178) + (*(float*)((char*)(call_0_13) + 0x170) + this->m_position)))); // 0xca2350
        nzcv = arm64_fcmp_nzcv(fv0_16, (*(float*)((char*)(call_0_13) + 0x174) + (this->m_position_mY - this->m_position_mZ))); // 0xca2354
        s1 = (float)(((fv0_16 < (*(float*)((char*)(call_0_13) + 0x174) + (this->m_position_mY - this->m_position_mZ))) ? fv0_16 : (*(float*)((char*)(call_0_13) + 0x174) + (this->m_position_mY - this->m_position_mZ)))); // 0xca235c
        nzcv = arm64_fcmp_nzcv(fv0_17, (*(float*)((char*)(call_0_14) + 0x17c) + fv0_16)); // 0xca2360
        float prev_s2_0_18 = s2;
        s2 = (float)(((fv0_17 < (*(float*)((char*)(call_0_14) + 0x17c) + fv0_16)) ? (*(float*)((char*)(call_0_14) + 0x17c) + fv0_16) : fv0_17)); // 0xca236c
        auto call_0_19 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(s0)), (prev_s2_0_18 - s0), (s2 - s1), s2, (*(float*)((char*)(call_0_14) + 0x17c) + fv0_16));
        float fv0_20 = ((((float)((int32_t)(((int32_t)(call_0_19))))) - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18));
        auto call_0_21 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)(s1)))), (*(float*)((char*)(arg1) + 0x20) + floorf(fv0_20)), *(float*)((char*)(arg1) + 0x18), ((float)((int32_t)(((int32_t)(call_0_19))))));
        float fv0_22 = ((((float)((int32_t)(((int32_t)(call_0_21))))) - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c));
        auto call_0_23 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)((prev_s2_0_18 - s0))))), (*(float*)((char*)(arg1) + 0x24) + floorf(fv0_22)), *(float*)((char*)(arg1) + 0x1c), ((float)((int32_t)(((int32_t)(call_0_21))))));
        auto call_0_24 = sub_6d0dc0(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)((s2 - s1))))), (*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_0_23)))))), ((float)((int32_t)(((int32_t)(call_0_23))))));
        sub_153bc10(&local_8, 255, 0, 0, (*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_0_24)))))), ((float)((int32_t)(((int32_t)(call_0_24))))));
        auto v0_26 = ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x18) * ((float)((int32_t)(((int32_t)(call_0_23))))))))));
        auto v0_27 = ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x1c) * ((float)((int32_t)(((int32_t)(call_0_24))))))))));
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        sub_154ef48(arg1, ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x20) + floorf(fv0_20)))))), ((int32_t)(((int32_t)((*(float*)((char*)(arg1) + 0x24) + floorf(fv0_22)))))), v0_26, v0_27);
        sub_153bc10(&local_8, 255, 173, 0);
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        auto call_0_30 = sub_6d0dd4(*(int64_t*)(0x25a4618), this->m_position);
        auto call_0_31 = sub_6d0dd4(*(int64_t*)(0x25a4618), (this->m_position_mY - this->m_position_mZ));
        auto call_0_32 = sub_154ee28(arg1, ((int32_t)(((int32_t)((call_0_30 + -4.0f))))), ((int32_t)((call_0_31 + -4.0f))), 8, 8, (call_0_31 + -4.0f));
        x0 = (int64_t)(call_0_32);
        return x0;
        // 0xca2198..0xca24d8: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[45] @ 0xca2f5c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_45(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xca2f5c..0xca2f64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0xc9f858 (444 bytes, 111 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        memset@plt(((char*)(&local_8) + 16), 0, 108);
        this->vfunc_50(&local_8) /* Projectile::vfunc_50 */;
        auto call_0_3 = sub_7e04c0(this);
        *(float*)(&local_10) = (-*(float*)((char*)(call_0_3) + 0x44));
        arg1->vfunc_35(&local_8);
        if (arg1 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_68);
                goto loc_c9f918;
            }
            x0 = (int64_t)(arg1);
            loc_c9f918:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_14_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0xc9f858..0xc9fa14: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // vtable[47] @ 0xc9fa14 (432 bytes, 108 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this);
        if (((int32_t)(x0->m_shouldAffectTarget)) != 0) {
            local_8 = 0;
            memset@plt(((char*)(&local_8) + 16), 0, 108, /* sret_x8= */ &local_8);
            this->vfunc_50(&local_8) /* Projectile::vfunc_50 */;
            arg1->vfunc_35(&local_8);
            if (arg1 != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != arg1) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (arg1 != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_c9fac8;
                }
                x0 = (int64_t)(arg1);
                loc_c9fac8:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                auto call_15_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        // 0xc9fa14..0xc9fbc4: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // vtable[48] @ 0x5fd984 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fd984..0x5fd988: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x5fd988 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fd988..0x5fd98c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0xc9fbc4 (440 bytes, 110 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0;
        *(int32_t*)((char*)(arg1) + 0x8) = ((int32_t)(this->m_damageAmount));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_instigator, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(&this->m_instigator);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_c9fc48;
            }
        }
        x22 = 0;
        loc_c9fc48:
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)(arg1) = x22;
        *(int64_t*)((char*)(arg1) + 0x10) = this->m_damageFlags;
        x0 = (int64_t)((arg1 + 96));
        if (x0 != &this->m_plantFamilies) {
            sub_644574(x0, this->m_plantFamilies, this->m_plantFamilies_end);
        }
        nzcv = arm64_fcmp_nzcv(this->m_stunDurationAmount, 0.0f); // 0xc9fc78
        if (this->m_stunDurationAmount > 0.0f) {
            auto call_7_1 = sub_7e04c0(this);
            auto v7_2 = ((((int32_t)(*(int32_t*)((char*)(call_7_1) + 0x70))) == -1) ? 2 : ((int32_t)(*(int32_t*)((char*)(call_7_1) + 0x70))));
            sub_764498(arg1, v7_2, this->m_stunDurationAmount, 0.0f);
        }
        auto call_8_1 = sub_5d8abc(x21);
        if (((call_8_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto vcall_13_2 = x21->vfunc_47();
            *(float*)((char*)(arg1) + 0x78) = vcall_13_2;
        }
        auto call_14_1 = sub_764314(sp, arg1, /* sret_x8= */ &this->m_damageConditions);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xc9fbc4..0xc9fd7c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[51] @ 0xca2dc8 (404 bytes, 101 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_7e04c0(this);
        float vl0_2_y = (*(float*)((char*)(call_0_1) + 0x174) + (this->m_position_mY - this->m_position_mZ));
        auto call_0_3 = sub_7e04c0(this, (this->m_position_mY - this->m_position_mZ), this->m_position_mZ, simd_pack_f32x2(this->m_position, (this->m_position_mY - this->m_position_mZ)), *(double*)((char*)(call_0_1) + 0x170));
        float vl0_4_x = (*(float*)((char*)(call_0_1) + 0x178) + (*(float*)((char*)(call_0_1) + 0x170) + this->m_position));
        double fv0_5 = simd_pack_f32x2(this->m_previousPosition, (this->m_previousPosition_mY - this->m_previousPosition_mZ));
        float vl0_6_y = (*(float*)((char*)(call_0_3) + 0x174) + (this->m_previousPosition_mY - this->m_previousPosition_mZ));
        d1 = (double)(simd_fcmgt_2s(simd_pack_f32x2((*(float*)((char*)(call_0_1) + 0x170) + this->m_position), vl0_2_y), simd_pack_f32x2((*(float*)((char*)(call_0_3) + 0x170) + this->m_previousPosition), vl0_6_y))); // 0xca2e3c
        float vl0_7_x = (*(float*)((char*)(call_0_3) + 0x178) + (*(float*)((char*)(call_0_3) + 0x170) + this->m_previousPosition));
        d1 = (double)(simd_bsl_8b(d1, simd_pack_f32x2((*(float*)((char*)(call_0_3) + 0x170) + this->m_previousPosition), vl0_6_y), simd_pack_f32x2((*(float*)((char*)(call_0_1) + 0x170) + this->m_position), vl0_2_y))); // 0xca2e44
        d0 = (double)(simd_fcmgt_2s(simd_pack_f32x2(vl0_7_x, (*(float*)((char*)(call_0_3) + 0x17c) + vl0_6_y)), simd_pack_f32x2(vl0_4_x, (*(float*)((char*)(call_0_1) + 0x17c) + vl0_2_y)))); // 0xca2e48
        d0 = (double)(simd_bsl_8b(d0, simd_pack_f32x2(vl0_7_x, (*(float*)((char*)(call_0_3) + 0x17c) + vl0_6_y)), simd_pack_f32x2(vl0_4_x, (*(float*)((char*)(call_0_1) + 0x17c) + vl0_2_y)))); // 0xca2e4c
        double fv0_8 = simd_pack_f32x2((simd_lane_f32(d0, 0) - simd_lane_f32(d1, 0)), (simd_lane_f32(d0, 1) - simd_lane_f32(d1, 1)));
        d0 = (double)(simd_fcvtzs_2s(fv0_8)); // 0xca2e60
        *(double*)(&local_8) = d0;
        auto v0_9 = ((((int32_t)(this->m_previousBoardRow)) < ((int32_t)(this->m_boardRow))) ? ((int32_t)(this->m_previousBoardRow)) : ((int32_t)(this->m_boardRow)));
        auto v0_10 = ((((int32_t)((((int32_t)((((int32_t)(this->m_boardRowHeight)) - 1))) + ((int32_t)(this->m_boardRow))))) < ((int32_t)((((int32_t)((((int32_t)(this->m_boardRowHeight)) - 1))) + ((int32_t)(this->m_previousBoardRow)))))) ? ((int32_t)((((int32_t)((((int32_t)(this->m_boardRowHeight)) - 1))) + ((int32_t)(this->m_previousBoardRow))))) : ((int32_t)((((int32_t)((((int32_t)(this->m_boardRowHeight)) - 1))) + ((int32_t)(this->m_boardRow))))));
        auto vcall_0_11 = this->vfunc_21(8, d0, d1, simd_lane_f32(d1, 1), *(double*)((char*)(call_0_3) + 0x170)) /* Projectile::vfunc_21 */;
        auto vcall_0_12 = this->vfunc_21(7) /* Projectile::vfunc_21 */;
        auto v0_13 = ((((vcall_0_12) & 1) != 0) ? ((int32_t)((((int32_t)(((((vcall_0_11) & 1) != 0) ? 4 : 0))) | 2))) : ((int32_t)(((((vcall_0_11) & 1) != 0) ? 4 : 0))));
        auto vcall_0_14 = this->vfunc_21(240) /* Projectile::vfunc_21 */;
        sub_86f340(arg1, ((((vcall_0_14) & 1) != 0) ? ((int32_t)((((int32_t)(v0_13)) | 32))) : ((int32_t)(v0_13))), sp, ((int32_t)(v0_9)), ((int32_t)(v0_10)));
        x0 = (int64_t)(*(int64_t*)(arg1));
        x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (((int32_t)(this->m_collideLeftToRight)) != 0) {
            x8 = 0x628874;
        } else {
            x8 = 0x628948;
        }
        local_10 = (int64_t)(x8);
        auto call_3_1 = sub_a0d26c(x0, x1, &local_10);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0xca2dc8..0xca2f5c: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[52] @ 0xca160c (1440 bytes, 360 instructions)
    // strings: ["PopAnimRig"]
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_attachedAnimRig);
        x20 = (int64_t)(&this->m_attachedAnimRig);
        x21 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x22);
        }
        sub_14d90e4(&local_8, 0);
        sub_14d91c8(x20, &local_8);
        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_6_3);
        x24 = (int64_t)(&local_8);
        if (arg1 != 0) {
            std::string sso_8 = "PopAnimRig";
            x22 = (int64_t)(this->ptr_58);
            if (x22 != 0) {
                x8 = (int64_t)(*(uint8_t*)((char*)(x22) + 0xf8));
                if (((x8) & 1) != 0) goto loc_ca17d4;
                loc_ca1718: // loop header
                if (((uint64_t)(x8) >> 1) == 0) goto loc_ca1820;
                loc_ca1720: // loop header
                if (x22 != 0) goto loc_ca17f0;
                auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &this->m_propertySheetPtr, /* sret_x8= */ &local_20);
                auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x22 = (int64_t)(call_11_1);
                if (((call_11_3) & 1) != 0) goto loc_ca17e0;
                auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_12_1)));
                x0 = (int64_t)(call_12_2);
                if (x0 == 0) goto loc_ca17e0;
                auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_13_1);
                goto loc_ca17e4;
            }
            x22 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
            this->ptr_58 = x22;
            x8 = (int64_t)(*(uint8_t*)((char*)(x22) + 0xf8));
            if (((x8) & 1) == 0) goto loc_ca1718;
            loc_ca17d4:
            if (*(int64_t*)((char*)(x22) + 0x100) != 0) goto loc_ca1720;
            loc_ca1820:
            auto call_25_1 = sub_163a83c(((((local_8) & 1) == 0) ? (x24 | 1) : local_18));
            auto call_25_2 = sub_9da144(arg1, call_25_1);
            x21 = (int64_t)(call_25_2);
            x22 = (int64_t)(this->ptr_58);
            if (x22 == 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
                this->ptr_58 = x22;
            }
            if (*(int64_t*)((char*)(x22) + 0x120) != *(int64_t*)((char*)(x22) + 0x118)) {
                x24 = (int64_t)(this->m_plantTier);
                if (x22 == 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
                    this->ptr_58 = x22;
                }
                auto v38_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x22) + 0x120) - *(int64_t*)((char*)(x22) + 0x118))) >> 3))) * 0xaaaaaaab);
                auto v38_2 = ((((int32_t)x24) < ((int32_t)((((int32_t)(v38_1)) - 1)))) ? ((int32_t)x24) : ((int32_t)((((int32_t)(v38_1)) - 1))));
                x25 = (int64_t)(v38_2);
                if (x22 == 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
                    this->ptr_58 = x22;
                }
                auto v44_1 = *(uint8_t*)((char*)(*(int64_t*)((char*)(x22) + 0x118)) + (((((int32_t)x24) > 0) ? ((int32_t)(x25)) : 0) * 24));
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x118));
                x9 = (int64_t)(v44_1);
                x24 = (int64_t)(((((int32_t)x24) > 0) ? ((int32_t)(x25)) : 0));
                if (((x9) & 1) == 0) {
                    if (((uint64_t)(x9) >> 1) == 0) goto loc_ca1a74;
                    loc_ca19c8: // loop header
                    if (x22 != 0) goto loc_ca1a3c;
                    x22 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
            auto call_55_6 = RtWeakPtr_Reset_0x14d9154(sp);
            this->m_attachedAnimRigOffset = farg0;
            this->m_attachedAnimRigOffset_mY = farg1;
            x0 = (int64_t)(call_55_6);
        }
        return x0;
        loc_ca17e0:
        x22 = 0;
        loc_ca17e4:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        this->ptr_58 = x22;
        loc_ca17f0:
        x8 = (int64_t)((x22 + 248));
        if (&local_8 != x8) {
            auto v24_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0xf8))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x108) : (x8 + 1));
            auto v24_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0xf8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0xf8)) >> 1) : *(int64_t*)((char*)(x22) + 0x100));
            sub_5afa28(&local_8, v24_1, v24_2);
        }
        goto loc_ca1820;
        loc_ca1a2c:
        x22 = 0;
        loc_ca1a30:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        this->ptr_58 = x22;
        loc_ca1a3c:
        local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x21, (*(int64_t*)((char*)(x22) + 0x118) + (x24 * 24)), 0, &local_28);
        goto loc_ca1a74;
        // 0xca160c..0xca1bac: 360 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 87 basic blocks (18 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fd9bc (8 bytes, 2 instructions, role=secondary_vtable_shared, classCallers=73)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto PennyPerkShockwaveProjectile_0x10_vfunc_3_0x5fd9bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_c0;
        // 0x5fd9bc..0x5fd9c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x628874 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_628874(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0;
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & (1ULL << 2)) == 0) {
            arg0->vfunc_20(/* sret_x8= */ sp);
            *(__int128*)((char*)(arg0) + 0x58) = *(__int128*)(&local_0);
            *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) | 4)));
            x20 = (int64_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0)));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & (1ULL << 2)) == 0) goto loc_6288ec;
            loc_6288d8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x58));
            goto loc_628918;
        }
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & (1ULL << 2)) != 0) goto loc_6288d8;
        loc_6288ec:
        arg1->vfunc_20(/* sret_x8= */ sp);
        *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) | 4)));
        *(__int128*)((char*)(arg1) + 0x58) = *(__int128*)(&local_0);
        x8 = (int64_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0)));
        loc_628918:
        x0 = (int64_t)((((int32_t)x20) < ((int32_t)x8)));
        return x0;
        // 0x628874..0x628948: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x628948 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_628948(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0;
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & (1ULL << 2)) == 0) {
            arg0->vfunc_20(/* sret_x8= */ sp);
            *(__int128*)((char*)(arg0) + 0x58) = *(__int128*)(&local_0);
            *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) | 4)));
            x20 = (int64_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0)));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & (1ULL << 2)) == 0) goto loc_6289c0;
            loc_6289ac: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x58));
            goto loc_6289ec;
        }
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & (1ULL << 2)) != 0) goto loc_6289ac;
        loc_6289c0:
        arg1->vfunc_20(/* sret_x8= */ sp);
        *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) | 4)));
        *(__int128*)((char*)(arg1) + 0x58) = *(__int128*)(&local_0);
        x8 = (int64_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0)));
        loc_6289ec:
        x0 = (int64_t)((((int32_t)x20) > ((int32_t)x8)));
        return x0;
        // 0x628948..0x628a1c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x67e174 (212 bytes, 53 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZombieConditionEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x67e174..0x67e248: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x764314 (388 bytes, 97 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_764314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x8) != *(int64_t*)(*(int64_t*)(x0))) {
            x22 = 0;
            x23 = 0;
            x24 = 0xd20d20d20d20d21;
            x25 = 624;
            x26 = 0xaaaaaaaaaaaaaaab;
            x28 = 0xefc60000;
            s8 = (float)(2.3283064e-10f);
            s9 = (float)(0.0f);
            do {
                auto call_2_1 = sub_14ceebc();
                auto v2_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x24)) >> 64));
                auto v2_3 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * x25)) << 3));
                auto v2_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x24)) >> 64));
                auto v2_5 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397) - (((uint64_t)(v2_4) >> 1) * x25)) << 3));
                auto v2_6 = ((v2_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v2_3)) & 1)))) & 0x9908b0df) ^ v2_5) ^ ((uint64_t)(v2_6) >> 1));
                *(int64_t*)((char*)(call_2_1) + 0x1380) = ((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * x25));
                auto v2_7 = (((uint64_t)(*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v2_8 = (0x9d2c5680 & ((v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) << 7));
                auto v2_9 = (x28 & ((v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))) << 15));
                auto v2_10 = (v2_9 ^ (v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))));
                float fv2_11 = (*(float*)((char*)((*(int64_t*)(x8) + x22)) + 0x8) - *(float*)((char*)((*(int64_t*)(x8) + x22)) + 0x4));
                float fv2_12 = (*(float*)((char*)((*(int64_t*)(x8) + x22)) + 0x4) + (fv2_11 * ((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * s8) + s9)));
                auto call_2_13 = sub_764498(arg1, ((int32_t)(*(int32_t*)((*(int64_t*)(x8) + x22)))), fv2_12, 0.0f, ((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * s8) + s9));
                auto v2_14 = (((int64_t)((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) - *(int64_t*)(*(int64_t*)(arg0)))) >> 2) * x26);
                x0 = (int64_t)(call_2_13);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((x22 + 12));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(v2_14) > (uint64_t)(x23));
        }
        return x0;
        // 0x764314..0x764498: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x822c14 (292 bytes, 73 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_822c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((call_0_1 + 464));
        if ((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x1d0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_822d14;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_822cb8;
                goto loc_822cc8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_822cb8:
            memcpy@plt(x22, x21, x20);
            loc_822cc8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_105cef0(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_822d14:
        throw_length_error_0x5ac64c(sp);
        // 0x822c14..0x822d38: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x9066c4 (856 bytes, 214 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9066c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, &Effect_GroundEffectTide_construct_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x25735b8);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x9066c4..0x906a1c: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x906a1c (856 bytes, 214 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_906a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, &Effect_GroundEffectTide_construct_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x25735e0);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x906a1c..0x906d74: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x906d74 (856 bytes, 214 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_906d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573680) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectTide", call_1_2, &Effect_GroundEffectTide_construct_0x907754);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573680));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x2573608);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573630, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        local_18 = 0;
        local_8 = 12;
        sub_12328b8(x20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_20_3 = sub_9de0d4();
        x0 = (int64_t)(call_20_3);
        return x0;
        // 0x906d74..0x9070cc: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (10 unwind)
    }

    // helper @ 0x9070cc (496 bytes, 124 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9070cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_20 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_0_1, call_0_2);
        sub_aa317c(call_0_1);
        sub_822c14(/* sret_x8= */ &local_20);
        x22 = (int64_t)(call_0_6);
        s8 = (float)(*(float*)((char*)(arg0) + 0x18));
        s9 = (float)(*(float*)((char*)(arg0) + 0x1c));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_123251c(x21, x22, 0);
        s1 = (float)(simd_scvtf(*(float*)((char*)(g_data_0x2573678) + 0x4))); // 0x9071b4
        s0 = (float)(simd_scvtf(*(float*)(g_data_0x2573678))); // 0x9071b8
        *(float*)(&local_8) = (s8 + s0);
        *(float*)(&local_c) = ((s9 + s1) + -10.0f);
        sub_ac46dc(x21, &local_8, -1, (s8 + s0), ((s9 + s1) + -10.0f), -10.0f);
        auto vcall_4_5 = arg0->vfunc_23();
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(vcall_4_5)) + 1)));
        std::string sso_8 = "tomb_dirt_anim";
        sub_1232824(x21, &sso_8, 0);
        auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x9070cc..0x9072bc: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x9072bc (976 bytes, 244 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9072bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        x20 = (int64_t)(arg0);
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573688) = call_1_1;
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            call_1_1->vfunc_8("Effect_GroundEffectSurf", call_1_2, &Effect_GroundEffectSurf_construct_0x9079a4);
            Effect_GroundEffectSurf_registerClass_0x907a00();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573688));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_2_1 + 8));
        sub_14d90fc(&local_8, &local_20);
        sub_14d91c8(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_6_2 = sub_5ec290(g_data_0x2573640);
        sub_123251c(x21, call_6_2, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_ac4898(x21, arg0, g_data_0x2573668, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_1232604(x20, 1.0f, 1.0f);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        std::string sso_8 = "animation";
        sub_12328b8(x20, &sso_8, 0, 3.4028235e+38f);
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        sub_5ec398(x20);
        auto call_24_3 = sub_9de0d4();
        x0 = (int64_t)(call_24_3);
        return x0;
        // 0x9072bc..0x90768c: 244 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 46 basic blocks (12 unwind)
    }

    // helper @ 0x9da0b4 (12 bytes, 3 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9da0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x240) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x9da0b4..0x9da0c0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa0d26c (1372 bytes, 343 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0d26c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x25 = 7993;
        loc_a0d2b4: // loop header
        x21 = (int64_t)(x23);
        x22 = (int64_t)((x19 - 8));
        x27 = (int64_t)((x19 - 16));
        loc_a0d2d8:
        x8 = (int64_t)(((int64_t)((x19 - x21)) >> 3));
        x9 = (int64_t)((x19 - x21));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_a0d678;
            x23 = (int64_t)((x21 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_a0d94c(x21, (x21 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, arg2);
                x24 = (int64_t)(((int32_t)(call_7_1)));
                loc_a0d340: // loop header
                auto vcall_8_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x21), *(int64_t*)(x23));
                if (((vcall_8_1) & 1) == 0) goto loc_a0d3a4;
                x28 = (int64_t)(x22);
                goto loc_a0d424;
            }
            auto vcall_10_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x23), *(int64_t*)(x21));
            auto vcall_10_2 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x22), *(int64_t*)(x23));
            x0 = (int64_t)(vcall_10_2);
            if ((((int32_t)(((int32_t)(vcall_10_1)))) & 1) != 0) {
                x1 = (int64_t)(*(int64_t*)(x21));
                if ((((int32_t)x0) & 1) == 0) goto loc_a0d510;
                *(int64_t*)(x21) = *(int64_t*)(x22);
                *(int64_t*)(x22) = x1;
                x24 = 1;
                goto loc_a0d340;
            }
            if ((((int32_t)x0) & 1) != 0) {
                *(int64_t*)(x23) = *(int64_t*)(x22);
                *(int64_t*)(x22) = *(int64_t*)(x23);
                auto vcall_18_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x23), *(int64_t*)(x21));
                if (((vcall_18_1) & 1) == 0) goto loc_a0d54c;
                *(int64_t*)(x21) = *(int64_t*)(x23);
                *(int64_t*)(x23) = *(int64_t*)(x21);
                loc_a0d53c:
                x24 = 2;
                goto loc_a0d340;
            }
            x24 = 0;
            goto loc_a0d340;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1bc4658) + (x8 << 2)) + g_data_0x1bc4658)))(x0);
        loc_a0d29c: // loop header
        auto call_1_1 = sub_a0d26c((x26 + 8), x19, arg2);
        x0 = (int64_t)(call_1_1);
        x19 = (int64_t)(x26);
        x23 = (int64_t)(x21);
        goto loc_a0d2b4;
        loc_a0d2c4: // loop header
        auto call_3_1 = sub_a0d26c(x21, x26, arg2);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x26 + 8));
        goto loc_a0d2d8;
        loc_a0d3a4:
        x28 = (int64_t)(x27);
        if (x21 != x28) {
            loc_a0d3b0: // loop header
            auto vcall_14_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x28), *(int64_t*)(x23));
            if (((vcall_14_1) & 1) == 0) {
                x28 = (int64_t)((x28 - 8));
                if (x21 != x28) goto loc_a0d3b0;
                goto loc_a0d554;
            }
            *(int64_t*)(x21) = *(int64_t*)(x28);
            *(int64_t*)(x28) = *(int64_t*)(x21);
            x24 = (int64_t)((((int32_t)x24) + 1));
            loc_a0d424:
            x26 = (int64_t)((x21 + 8));
            if ((uint64_t)(x26) >= (uint64_t)(x28)) {
                if (x26 != x23) goto loc_a0d4a0;
                goto loc_a0d4c8;
            }
            loc_a0d458:
            x25 = (int64_t)((x26 - 8));
            do {
                auto vcall_26_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((x25 + 0x8)), *(int64_t*)(x23));
                x25 = (int64_t)((x25 + 0x8));
            } while (((vcall_26_1) & 1) != 0);
            x26 = (int64_t)((x25 + 8));
            do {
                auto vcall_28_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((x28 - 0x8)), *(int64_t*)(x23));
                x28 = (int64_t)((x28 - 0x8));
            } while (((vcall_28_1) & 1) == 0);
            if ((uint64_t)(x25) <= (uint64_t)(x28)) goto loc_a0d43c;
            bool cond_30 = (x25 == x23);
            int64_t prev_x25_30 = x25;
            x25 = 7993;
            x26 = (int64_t)(prev_x25_30);
            if (!cond_30) {
                loc_a0d4a0:
                auto vcall_31_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x23), *(int64_t*)(x26));
                if (((vcall_31_1) & 1) != 0) {
                    *(int64_t*)(x26) = *(int64_t*)(x23);
                    *(int64_t*)(x23) = *(int64_t*)(x26);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            loc_a0d4c8:
            if (((int32_t)x24) == 0) {
                auto call_34_1 = sub_a0db8c(x21, x26, arg2);
                auto call_34_2 = sub_a0db8c((x26 + 8), x19, arg2);
                x0 = (int64_t)(call_34_2);
                x23 = (int64_t)((x26 + 8));
                x24 = (int64_t)(((int32_t)(call_34_1)));
                if (((x0) & 1) != 0) goto loc_a0d628;
                if ((((int32_t)x24) & 1) != 0) goto loc_a0d640;
            }
            if ((x26 - x21) < (x19 - x26)) goto loc_a0d2c4;
            goto loc_a0d29c;
        }
        loc_a0d554:
        auto vcall_43_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x21), *(int64_t*)(x22));
        x0 = (int64_t)(vcall_43_1);
        x24 = (int64_t)((x21 + 0x8));
        if (((x0) & 1) == 0) {
            if (x24 == x22) {
                loc_a0d65c:
                return x0;
            }
            x24 = (int64_t)((x21 + 16));
            loc_a0d578: // loop header
            auto vcall_46_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x21), *(int64_t*)((char*)(x24) - 0x8));
            x0 = (int64_t)(vcall_46_1);
            if (((x0) & 1) == 0) {
                x24 = (int64_t)((x24 + 8));
                if (x19 != x24) goto loc_a0d578;
                goto loc_a0d65c;
            }
            *(int64_t*)((char*)(x24) - 0x8) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(x24) - 0x8);
        }
        if (x24 == x22) {
        } else {
            loc_a0d5c8:
            x23 = (int64_t)((x24 - 8));
            do {
                auto vcall_54_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x21), *(int64_t*)((x23 + 0x8)));
                x23 = (int64_t)((x23 + 0x8));
            } while (((vcall_54_1) & 1) == 0);
            x24 = (int64_t)((x23 + 8));
            do {
                auto vcall_56_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x21), *(int64_t*)((x22 - 0x8)));
                x0 = (int64_t)(vcall_56_1);
                x22 = (int64_t)((x22 - 0x8));
            } while (((x0) & 1) != 0);
            if ((uint64_t)(x23) < (uint64_t)(x22)) goto loc_a0d5b8;
            x8 = 4;
            loc_a0d604: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_a0d2b4;
            }
        }
        goto loc_a0d65c;
        loc_a0d43c: // loop header
        *(int64_t*)(x25) = *(int64_t*)(x28);
        *(int64_t*)(x28) = *(int64_t*)(x25);
        x23 = (int64_t)(((x23 == x25) ? x28 : x23));
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_a0d458;
        loc_a0d510:
        *(int64_t*)(x21) = *(int64_t*)(x23);
        *(int64_t*)(x23) = x1;
        auto vcall_38_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x22));
        if (((vcall_38_1) & 1) != 0) {
            *(int64_t*)(x23) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)(x23);
            goto loc_a0d53c;
        }
        loc_a0d54c:
        x24 = 1;
        goto loc_a0d340;
        loc_a0d5b8: // loop header
        *(int64_t*)(x23) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)(x23);
        goto loc_a0d5c8;
        loc_a0d628:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x19 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x19 : x26));
        x23 = (int64_t)(x21);
        goto loc_a0d604;
        loc_a0d640:
        x8 = 2;
        goto loc_a0d604;
        loc_a0d678:
        return sub_a0da54(x21, x19, arg2);
        // 0xa0d26c..0xa0d7c8: 343 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 79 basic blocks (5 unwind)
    }

    // helper @ 0xa0d7c8 (388 bytes, 97 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0d7c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x24 = 0;
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(arg4)))(*(int64_t*)(arg1), *(int64_t*)(arg0));
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(arg4)))(*(int64_t*)(arg2), *(int64_t*)(arg1));
        x0 = (int64_t)(vcall_0_2);
        if ((((int32_t)(((int32_t)(vcall_0_1)))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)x0) & 1) == 0) goto loc_a0d874;
            *(int64_t*)(arg0) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = x1;
            x24 = 1;
            goto loc_a0d8b4;
        }
        if ((((int32_t)x0) & 1) != 0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            auto vcall_4_1 = ((auto(*)(...))(*(int64_t*)(arg4)))(*(int64_t*)(arg1), *(int64_t*)(arg0));
            if (((vcall_4_1) & 1) != 0) {
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                loc_a0d8a0:
                x24 = 2;
                goto loc_a0d8b4;
            }
            loc_a0d8a8:
            x24 = 1;
            goto loc_a0d8b4;
        }
        x24 = 0;
        loc_a0d8b4:
        auto vcall_11_1 = ((auto(*)(...))(*(int64_t*)(arg4)))(*(int64_t*)(arg3), *(int64_t*)(arg2));
        if (((vcall_11_1) & 1) != 0) {
            *(int64_t*)(arg2) = *(int64_t*)(arg3);
            *(int64_t*)(arg3) = *(int64_t*)(arg2);
            auto vcall_12_1 = ((auto(*)(...))(*(int64_t*)(arg4)))(*(int64_t*)(arg2), *(int64_t*)(arg1));
            if (((vcall_12_1) & 1) != 0) {
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                auto vcall_13_1 = ((auto(*)(...))(*(int64_t*)(arg4)))(*(int64_t*)(arg1), *(int64_t*)(arg0));
                if (((vcall_13_1) & 1) == 0) goto loc_a0d930;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                x24 = (int64_t)((((int32_t)x24) + 3));
                goto loc_a0d934;
            }
            x24 = (int64_t)((((int32_t)x24) + 1));
        }
        loc_a0d934:
        return ((int32_t)x24);
        loc_a0d874:
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)(arg1) = x1;
        auto vcall_6_1 = ((auto(*)(...))(*(int64_t*)(arg4)))(*(int64_t*)(arg2));
        if (((vcall_6_1) & 1) != 0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            goto loc_a0d8a0;
        }
        goto loc_a0d8a8;
        loc_a0d930:
        x24 = (int64_t)((((int32_t)x24) + 2));
        goto loc_a0d934;
        // 0xa0d7c8..0xa0d94c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xa0d94c (264 bytes, 66 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0d94c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_a0d7c8(arg0, arg1, arg2, arg3, arg5);
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(arg5)))(*(int64_t*)(arg4), *(int64_t*)(arg3));
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((vcall_0_2) & 1) != 0) {
            *(int64_t*)(arg3) = *(int64_t*)(arg4);
            *(int64_t*)(arg4) = *(int64_t*)(arg3);
            auto vcall_1_1 = ((auto(*)(...))(*(int64_t*)(arg5)))(*(int64_t*)(arg3), *(int64_t*)(arg2));
            if (((vcall_1_1) & 1) != 0) {
                *(int64_t*)(arg2) = *(int64_t*)(arg3);
                *(int64_t*)(arg3) = *(int64_t*)(arg2);
                auto vcall_2_1 = ((auto(*)(...))(*(int64_t*)(arg5)))(*(int64_t*)(arg2), *(int64_t*)(arg1));
                if (((vcall_2_1) & 1) == 0) goto loc_a0da2c;
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                auto vcall_3_1 = ((auto(*)(...))(*(int64_t*)(arg5)))(*(int64_t*)(arg1), *(int64_t*)(arg0));
                if (((vcall_3_1) & 1) == 0) goto loc_a0da34;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_a0da38;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_a0da38:
        return ((int32_t)x19);
        loc_a0da2c:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_a0da38;
        loc_a0da34:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_a0da38;
        // 0xa0d94c..0xa0da54: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xa0da54 (312 bytes, 78 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0da54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)(arg0));
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((arg0 + 0x10)), *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(vcall_0_2);
        x23 = (int64_t)((arg0 + 0x10));
        if ((((int32_t)(((int32_t)(vcall_0_1)))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)x0) & 1) == 0) goto loc_a0dae8;
            *(int64_t*)((char*)(arg0) + 0x10) = x1;
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x10);
            goto loc_a0db04;
        }
        if ((((int32_t)x0) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
            auto vcall_4_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg0) + 0x10), *(int64_t*)(arg0));
            x0 = (int64_t)(vcall_4_1);
            if (((x0) & 1) != 0) {
                *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
            }
        }
        loc_a0db04:
        x8 = (int64_t)((arg0 + 24));
        if (x8 != arg1) {
            x24 = 0;
            do {
                auto vcall_10_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x8), *(int64_t*)(x23));
                x0 = (int64_t)(vcall_10_1);
                x23 = (int64_t)(x8);
                if (((x0) & 1) != 0) {
                    x22 = (int64_t)(*(int64_t*)(x23));
                    x25 = (int64_t)(x24);
                    loc_a0db34: // loop header
                    *(int64_t*)((char*)((arg0 + x25)) + 0x18) = *(int64_t*)((char*)((arg0 + x25)) + 0x10);
                    x26 = (int64_t)((arg0 + x25));
                    if (x25 != -16) {
                        auto vcall_13_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x22, *(int64_t*)((char*)(x26) + 0x8));
                        x0 = (int64_t)(vcall_13_1);
                        x25 = (int64_t)((x25 - 8));
                        if (((x0) & 1) != 0) goto loc_a0db34;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x22;
                }
                x8 = (int64_t)((x23 + 8));
                x24 = (int64_t)((x24 + 8));
            } while (x8 != arg1);
        }
        return x0;
        loc_a0dae8:
        *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x8) = x1;
        auto vcall_6_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg0) + 0x10));
        x0 = (int64_t)(vcall_6_1);
        if (((x0) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        }
        goto loc_a0db04;
        // 0xa0da54..0xa0db8c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xa0db8c (644 bytes, 161 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0db8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bc4670) + (x8 << 2)) + g_data_0x1bc4670)))))) { // jump table @ 0x1bc4670
                case 0: case 1: goto loc_a0ddf4;
                case 2: goto loc_a0dbdc;
                case 3: goto loc_a0dc04;
                case 4: goto loc_a0dca8;
                case 5: goto loc_a0dc44;
                default: goto loc_a0dc64;
            }
            loc_a0ddf4:
            return x0;
        }
        loc_a0dc64:
        auto vcall_8_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)(arg0));
        auto vcall_8_2 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((arg0 + 0x10)), *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(vcall_8_2);
        x23 = (int64_t)((arg0 + 0x10));
        if ((((int32_t)(((int32_t)(vcall_8_1)))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)x0) & 1) == 0) goto loc_a0dd48;
            *(int64_t*)((char*)(arg0) + 0x10) = x1;
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x10);
            goto loc_a0dd64;
        }
        if ((((int32_t)x0) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
            auto vcall_16_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg0) + 0x10), *(int64_t*)(arg0));
            if (((vcall_16_1) & 1) != 0) {
                *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
            }
        }
        loc_a0dd64:
        x8 = (int64_t)((arg0 + 24));
        if (x8 != arg1) {
            x24 = 0;
            x25 = 0;
            do {
                auto vcall_24_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)(x8), *(int64_t*)(x23));
                x23 = (int64_t)(x8);
                if (((vcall_24_1) & 1) != 0) {
                    x22 = (int64_t)(*(int64_t*)(x23));
                    x27 = (int64_t)(x24);
                    loc_a0dd98: // loop header
                    *(int64_t*)((char*)((arg0 + x27)) + 0x18) = *(int64_t*)((char*)((arg0 + x27)) + 0x10);
                    x26 = (int64_t)((arg0 + x27));
                    if (x27 != -16) {
                        auto vcall_27_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(x22, *(int64_t*)((char*)(x26) + 0x8));
                        x27 = (int64_t)((x27 - 8));
                        if (((vcall_27_1) & 1) != 0) goto loc_a0dd98;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x22;
                    x0 = (int64_t)(((x23 + 8) == arg1));
                    x25 = (int64_t)((((int32_t)x25) + 1));
                    if (((int32_t)(x25)) == 8) goto loc_a0ddf4;
                }
                x8 = (int64_t)((x23 + 8));
                x24 = (int64_t)((x24 + 8));
            } while (x8 != arg1);
        }
        loc_a0ddf0:
        x0 = 1;
        goto loc_a0ddf4;
        loc_a0dbdc:
        auto vcall_2_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg1) - 0x8), *(int64_t*)(arg0));
        if (((vcall_2_1) & 1) != 0) {
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
        }
        goto loc_a0ddf0;
        loc_a0dc04:
        auto vcall_4_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)(arg0));
        auto vcall_4_2 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg1) - 0x8), *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(vcall_4_2);
        if ((((int32_t)(((int32_t)(vcall_4_1)))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)x0) & 1) == 0) goto loc_a0dd1c;
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = x1;
            goto loc_a0ddf0;
        }
        if ((((int32_t)x0) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)((char*)(arg0) + 0x8);
            auto vcall_13_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg0) + 0x8), *(int64_t*)(arg0));
            if (((vcall_13_1) & 1) != 0) {
                *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
            }
        }
        goto loc_a0ddf0;
        loc_a0dc44:
        sub_a0d94c(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_a0ddf0;
        loc_a0dca8:
        sub_a0d7c8(arg0, (arg0 + 8), (arg0 + 16), (arg1 - 8), arg2);
        goto loc_a0ddf0;
        loc_a0dd1c:
        *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x8) = x1;
        auto vcall_18_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg1) - 0x8));
        if (((vcall_18_1) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)((char*)(arg0) + 0x8);
        }
        goto loc_a0ddf0;
        loc_a0dd48:
        *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x8) = x1;
        auto vcall_20_1 = ((auto(*)(...))(*(int64_t*)(arg2)))(*(int64_t*)((char*)(arg0) + 0x10));
        if (((vcall_20_1) & 1) != 0) {
            *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        }
        goto loc_a0dd64;
        // 0xa0db8c..0xa0de10: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // helper @ 0xa38e60 (24 bytes, 6 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        if (x0 != 0) {
            return x0->vfunc_17();
        }
        return x0;
        // 0xa38e60..0xa38e78: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc4f7a0 (116 bytes, 29 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4f7a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x20), 0.0f); // 0xc4f7c0
        x0 = (int64_t)(arg0);
        s0 = (float)(*(float*)((char*)(arg0) + 0x20));
        if (*(float*)((char*)(x0) + 0x20) <= 0.0f) {
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x170))) & (1ULL << 6)) == 0) {
                *(float*)(&local_10) = s0;
                local_8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
                auto call_2_1 = sub_10b0428(x0, &local_8);
                x0 = (int64_t)(call_2_1);
                goto loc_c4f7ec;
            }
        }
        x0 = 0;
        loc_c4f7ec:
        return (((int32_t)x0) & 1);
        // 0xc4f7a0..0xc4f814: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc9b180 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto Projectile_getRtClass_0xc9b180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25829d0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25829d0) = call_1_1;
            auto call_1_2 = ModularRealObject_getRtClass_0x7bea68();
            call_1_1->vfunc_8("Projectile", call_1_2, &Projectile_construct_0xc9b250);
            Projectile_registerClass_0xc9b290();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25829d0));
        }
        return x0;
        // 0xc9b180..0xc9b1e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc9b250 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto Projectile_construct_0xc9b250(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(376);
        sub_c9ca4c();
        return call_0_1;
        // 0xc9b250..0xc9b290: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xc9b290 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto Projectile_registerClass_0xc9b290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "Projectile";
                auto vcall_2_1 = x0->vfunc_5(sp, &Projectile_buildSymbols_0xc9b360, 376, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xc9b290..0xc9b358: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc9b360 (5868 bytes, 1467 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto Projectile_buildSymbols_0xc9b360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        std::string sso_60 = "ModularRealObject";
        auto vcall_0_1 = arg0->vfunc_11(&sso_60);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25829d0));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x9d0) = call_3_1;
            auto call_3_2 = ModularRealObject_getRtClass_0x7bea68();
            call_3_1->vfunc_8("Projectile", call_3_2, &Projectile_construct_0xc9b250);
            Projectile_registerClass_0xc9b290();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0x9d0));
        }
        sub_163b0dc(x0, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x9d0));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x9d0) = call_5_1;
            auto call_5_2 = ModularRealObject_getRtClass_0x7bea68();
            call_5_1->vfunc_8("Projectile", call_5_2, &Projectile_construct_0xc9b250);
            Projectile_registerClass_0xc9b290();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x9d0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "m_propertySheetPtr";
        std::string sso_28 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_10) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_28, /* sret_x8= */ &local_60);
        auto call_6_2 = sub_161b22c(arg0, &local_60);
        auto vcall_6_3 = arg0->vfunc_10(3, call_6_2, 0);
        x21 = (int64_t)(vcall_6_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_40, 96, x21);
        local_40 = 0;
        local_48 = 0;
        local_40 = 24;
        local_49 = 0x726f7461;
        local_28 = 0;
        local_30 = 0;
        local_28 = 38;
        local_50 = 0;
        local_38 = 0;
        local_39 = 0x3e7463;
        sso_40 = "m_instigator";
        *(__int128*)(&local_29) = *(__int128*)(&local_10);
        sub_161b388(&local_28, /* sret_x8= */ &local_60);
        auto call_12_2 = sub_161b22c(arg0, &local_60);
        auto vcall_12_3 = arg0->vfunc_10(3, call_12_2, 0);
        x21 = (int64_t)(vcall_12_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_40, 104, x21);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sso_60 = "m_instigatorLevel";
        auto vcall_18_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 112, vcall_18_1);
        auto call_20_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_20_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_20_1) + 0x10) = *(int64_t*)((char*)("m_instigatorPowerUpFlags") + 0x10);
        *(__int128*)(call_20_1) = *(__int128*)("m_instigatorPowerUpFlags");
        *(uint8_t*)((char*)(call_20_1) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        auto vcall_20_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_60, 116, vcall_20_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_40 = "m_instigatorType";
        sso_28 = "RtWeakPtr<PlantType>";
        sub_161b388(&sso_28, /* sret_x8= */ &local_60);
        auto call_22_2 = sub_161b22c(arg0, &local_60);
        auto vcall_22_3 = arg0->vfunc_10(3, call_22_2, 0);
        x21 = (int64_t)(vcall_22_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_40, 120, x21);
        sso_60 = "m_timeStepOverride";
        auto vcall_28_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 128, vcall_28_1);
        local_40 = 0;
        local_48 = 0;
        local_40 = 22;
        local_60 = 0;
        local_68 = 0;
        local_60 = 36;
        local_70 = 0;
        local_50 = 0;
        local_49 = 0x33726f;
        sso_60 = "m_previousPosition";
        auto call_30_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 132, call_30_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "m_velocity";
        local_40 = 0;
        local_48 = 0;
        local_40 = 22;
        local_50 = 0;
        local_49 = 0x33726f;
        auto call_34_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 144, call_34_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 22;
        sso_60 = "m_acceleration";
        local_50 = 0;
        local_49 = 0x33726f;
        auto call_38_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 156, call_38_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 22;
        local_60 = 0;
        local_68 = 0;
        local_60 = 30;
        local_68 = (int64_t)(*(int64_t*)((char*)("m_velocityScale") + 0x7));
        local_70 = 0;
        local_50 = 0;
        sso_60 = "m_velocityScale";
        local_49 = 0x33726f;
        auto call_42_1 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 168, call_42_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "m_boardRow";
        auto vcall_46_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 180, vcall_46_1);
        sso_60 = "m_previousBoardRow";
        auto vcall_48_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 184, vcall_48_1);
        sso_60 = "m_boardRowHeight";
        auto vcall_50_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 188, vcall_50_1);
        auto call_52_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_52_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_52_1) + 0xe) = *(__int128*)((char*)("m_boardRowFiredOrDeflectedFrom") + 0xe);
        *(__int128*)(call_52_1) = *(__int128*)("m_boardRowFiredOrDeflectedFrom");
        *(uint8_t*)((char*)(call_52_1) + 0x1e) = 0;
        auto vcall_52_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_60, 192, vcall_52_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_38 = 0;
        local_40 = 0;
        local_40 = 26;
        local_28 = 0;
        local_30 = 0;
        local_28 = 38;
        local_39 = 0x3e7463;
        sso_40 = "m_renderImage";
        *(__int128*)(&local_29) = *(__int128*)(&local_10);
        sub_161b388(&local_28, /* sret_x8= */ &local_60);
        auto call_54_2 = sub_161b22c(arg0, &local_60);
        auto vcall_54_3 = arg0->vfunc_10(3, call_54_2, 0);
        x21 = (int64_t)(vcall_54_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_40, 200, x21);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sso_60 = "m_renderOrder";
        auto vcall_60_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 208, vcall_60_1);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 14;
        auto vcall_62_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_60, 212, vcall_62_1);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "m_rotation";
        auto vcall_64_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 216, vcall_64_1);
        sso_60 = "m_baseRotation";
        auto vcall_66_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 220, vcall_66_1);
        sso_60 = "m_angularVelocity";
        auto vcall_68_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 224, vcall_68_1);
        sso_60 = "m_mirrored";
        auto vcall_70_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 232, vcall_70_1);
        sso_60 = "m_collideLeftToRight";
        auto vcall_72_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 233, vcall_72_1);
        sso_60 = "m_shouldAffectTarget";
        auto vcall_74_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_60, 80, vcall_74_1);
        sso_60 = "m_damageAmount";
        auto vcall_76_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 236, vcall_76_1);
        sso_60 = "m_splashDamageAmount";
        auto vcall_78_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 240, vcall_78_1);
        sso_60 = "m_stunDurationAmount";
        auto vcall_80_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 244, vcall_80_1);
        sso_60 = "m_damageFlags";
        auto vcall_82_1 = arg0->vfunc_7(6, 8);
        arg0->vfunc_13(arg1, &sso_60, 248, vcall_82_1);
        sso_60 = "m_damageConditions";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_84_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_84_1);
        *(uint8_t*)((char*)(call_84_1) + 0x20) = 62;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_84_1) = *(__int128*)("std::vector<ZombieConditionEntry>");
        *(__int128*)((char*)(call_84_1) + 0x10) = *(__int128*)((char*)("std::vector<ZombieConditionEntry>") + 0x10);
        *(uint8_t*)((char*)(call_84_1) + 0x21) = 0;
        auto call_84_2 = sub_67e174(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 0x100, call_84_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_88_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_88_1);
        *(int64_t*)((char*)(call_88_1) + 0x10) = *(int64_t*)((char*)("m_collisionFlagsOverride") + 0x10);
        *(__int128*)(call_88_1) = *(__int128*)("m_collisionFlagsOverride");
        *(__int128*)(&local_60) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_88_1) + 0x18) = 0;
        auto vcall_88_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_60, 280, vcall_88_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "m_propertyFlags";
        auto vcall_90_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 284, vcall_90_1);
        sso_40 = "m_attachedAnimRig";
        local_28 = 0;
        local_30 = 0;
        local_28 = 38;
        local_38 = 0;
        local_39 = 0x3e7463;
        *(__int128*)(&local_29) = *(__int128*)(&local_10);
        sub_161b388(&local_28, /* sret_x8= */ &local_60);
        auto call_92_2 = sub_161b22c(arg0, &local_60);
        auto vcall_92_3 = arg0->vfunc_10(3, call_92_2, 0);
        x21 = (int64_t)(vcall_92_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_40, 288, x21);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_98_1 = operator_new@plt(32);
        local_40 = 0;
        local_48 = 0;
        local_40 = 22;
        local_49 = 0x32726f;
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        local_70 = (int64_t)(call_98_1);
        local_50 = 0;
        *(uint8_t*)((char*)(call_98_1) + 0x17) = 0;
        *(int64_t*)((char*)(call_98_1) + 0xf) = *(int64_t*)((char*)("m_attachedAnimRigOffset") + 0xf);
        *(__int128*)(call_98_1) = *(__int128*)("m_attachedAnimRigOffset");
        sso_40 = "SexyVector2";
        auto call_98_2 = sub_161b22c(arg0, &sso_40);
        arg0->vfunc_13(arg1, &local_60, 296, call_98_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 16;
        local_28 = 0;
        local_30 = 0;
        local_28 = 38;
        local_50 = 0;
        local_49 = 0;
        local_38 = 0;
        local_39 = 0x3e7463;
        *(__int128*)(&local_29) = *(__int128*)(&local_10);
        sub_161b388(&local_28, /* sret_x8= */ &local_60);
        auto call_102_2 = sub_161b22c(arg0, &local_60);
        auto vcall_102_3 = arg0->vfunc_10(3, call_102_2, 0);
        x21 = (int64_t)(vcall_102_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_40, 304, x21);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "m_groundEffect";
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_108_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_108_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_108_1) + 0xc) = *(__int128*)((char*)("EntityComponent_GroundEffect") + 0xc);
        *(__int128*)(call_108_1) = *(__int128*)("EntityComponent_GroundEffect");
        *(uint8_t*)((char*)(call_108_1) + 0x1c) = 0;
        auto call_108_2 = sub_161b22c(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 312, call_108_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_60 = "m_plantTier";
        auto vcall_112_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 364, vcall_112_1);
        local_60 = 0;
        local_68 = 0;
        local_60 = 30;
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        sso_60 = "m_plantFamilies";
        auto call_114_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_114_1);
        *(int64_t*)((char*)(call_114_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_114_1) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_114_1) + 0x18) = 0;
        auto call_114_2 = sub_5c2ba8(arg0, &local_40);
        arg0->vfunc_13(arg1, &sso_60, 336, call_114_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_118_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_118_1);
        *(__int128*)((char*)(call_118_1) + 0xc) = *(__int128*)((char*)("m_resistancePiercingOverride") + 0xc);
        *(__int128*)(call_118_1) = *(__int128*)("m_resistancePiercingOverride");
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_118_1) + 0x1c) = 0;
        auto vcall_118_2 = arg0->vfunc_7(8, 4);
        auto vcall_118_3 = arg0->vfunc_13(arg1, &local_60, 360, vcall_118_2);
        x0 = (int64_t)(vcall_118_3);
        if (((local_60) & 1) != 0) {
            auto call_119_1 = operator_delete@plt(local_70);
            x0 = (int64_t)(call_119_1);
        }
        return x0;
        // 0xc9b360..0xc9ca4c: 1467 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 182 basic blocks (42 unwind)
    }

    // helper @ 0xc9ca4c (684 bytes, 171 instructions, role=shared_helper_d1, classCallers=74)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9ca4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0;
        sub_10afdcc(arg0);
        *(int64_t*)(arg0) = &vtable_ModularRealObject;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_ModularRealObject + 312);
        Sexy_RtObject_InitVtable_0x1639f68((arg0 + 48));
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = &vtable_AttachedEffectManager;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)(arg0) = &vtable_Projectile;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_Projectile + 456);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 96));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 104));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 120));
        *(__int128*)((char*)(arg0) + 0xa4) = 0.0;
        *(__int128*)((char*)(arg0) + 0x94) = 0.0;
        *(__int128*)((char*)(arg0) + 0x84) = 0.0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 200));
        *(__int128*)((char*)(arg0) + 0xf8) = 0.0;
        *(__int128*)((arg0 + 264)) = 0.0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 288));
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 304));
        sub_13eeea8((arg0 + 312));
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(uint8_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int32_t*)((char*)(arg0) + 0xdc) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe9) = 1;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        sub_14d91c8((arg0 + 120), &local_20);
        auto call_0_12 = RtWeakPtr_Reset_0x14d9154(&local_20);
        *(int64_t*)((char*)(arg0) + 0x168) = 0xbf800000;
        x0 = (int64_t)(call_0_12);
        return x0;
        // 0xc9ca4c..0xc9ccf8: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 30 basic blocks (9 unwind)
    }

    // helper @ 0xc9ccf8 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9ccf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xc9ccf8..0xc9cd10: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc9cfd4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto Projectile_0x10_vfunc_0_0xc9cfd4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Projectile_vfunc_2_0xc9cd10((this - 16));
        // 0xc9cfd4..0xc9cfdc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc9d000 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto Projectile_0x10_vfunc_1_0xc9d000(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10((this - 16));
        return operator_delete@plt((this - 16));
        // 0xc9d000..0xc9d028: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc9ddbc (1756 bytes, 439 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto sub_c9ddbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_58);
        if (x0->ptr_58 != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x1e8));
            if (((x8) & 1) != 0) goto loc_c9de70;
            loc_c9de04: // loop header
            if (((uint64_t)(x8) >> 1) != 0) goto loc_c9de78;
            goto loc_c9e3d0;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
        this->ptr_58 = x20;
        x0 = (int64_t)(call_8_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x1e8));
        if (((x8) & 1) == 0) goto loc_c9de04;
        loc_c9de70:
        if (*(int64_t*)((char*)(x20) + 0x1f0) != 0) {
            loc_c9de78:
            sub_105cef0((x20 + 488), /* sret_x8= */ &local_20);
            auto call_10_2 = sub_5d8abc(&local_20);
            if (((call_10_2) & 1) != 0) {
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x218));
                s8 = (float)(0.0f);
                s9 = (float)(0.0f);
                if ((*(int64_t*)((char*)(x20) + 0x220) - x23) == 16) {
                    auto call_12_1 = sub_14ceebc();
                    auto v12_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v12_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v12_4 = *(int64_t*)((char*)(call_12_1) + (((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1) - (((uint64_t)(v12_2) >> 1) * 624)) << 3));
                    auto v12_5 = *(int64_t*)((char*)(call_12_1) + (((*(int64_t*)((char*)(call_12_1) + 0x1380) + 397) - (((uint64_t)(v12_3) >> 1) * 624)) << 3));
                    auto v12_6 = ((v12_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v12_4)) & 1)))) & 0x9908b0df) ^ v12_5) ^ ((uint64_t)(v12_6) >> 1));
                    *(int64_t*)((char*)(call_12_1) + 0x1380) = ((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1) - (((uint64_t)(v12_2) >> 1) * 624));
                    auto call_12_7 = sub_14ceebc();
                    auto v12_8 = (((uint64_t)(*(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v12_9 = (0x9d2c5680 & ((v12_8 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3))) << 7));
                    auto v12_10 = (0xefc60000 & ((v12_9 ^ (v12_8 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)))) << 15));
                    auto v12_11 = (v12_10 ^ (v12_9 ^ (v12_8 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)))));
                    auto v12_12 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_7) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v12_13 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_7) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v12_14 = *(int64_t*)((char*)(call_12_7) + (((*(int64_t*)((char*)(call_12_7) + 0x1380) + 1) - (((uint64_t)(v12_12) >> 1) * 624)) << 3));
                    auto v12_15 = *(int64_t*)((char*)(call_12_7) + (((*(int64_t*)((char*)(call_12_7) + 0x1380) + 397) - (((uint64_t)(v12_13) >> 1) * 624)) << 3));
                    auto v12_16 = ((v12_14 & 0x7ffffffe) | (*(int64_t*)((char*)(call_12_7) + (*(int64_t*)((char*)(call_12_7) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_12_7) + (*(int64_t*)((char*)(call_12_7) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v12_14)) & 1)))) & 0x9908b0df) ^ v12_15) ^ ((uint64_t)(v12_16) >> 1));
                    *(int64_t*)((char*)(call_12_7) + 0x1380) = ((*(int64_t*)((char*)(call_12_7) + 0x1380) + 1) - (((uint64_t)(v12_12) >> 1) * 624));
                    float fv12_17 = ((*(float*)((char*)(x23) + 0x4) - *(float*)(x23)) * ((((float)((uint64_t)((v12_11 ^ ((uint64_t)(v12_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
                    auto v12_18 = (((uint64_t)(*(int64_t*)((char*)(call_12_7) + (*(int64_t*)((char*)(call_12_7) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v12_19 = (0x9d2c5680 & ((v12_18 ^ *(int64_t*)((char*)(call_12_7) + (*(int64_t*)((char*)(call_12_7) + 0x1380) << 3))) << 7));
                    auto v12_20 = (0xefc60000 & ((v12_19 ^ (v12_18 ^ *(int64_t*)((char*)(call_12_7) + (*(int64_t*)((char*)(call_12_7) + 0x1380) << 3)))) << 15));
                    auto v12_21 = (v12_20 ^ (v12_19 ^ (v12_18 ^ *(int64_t*)((char*)(call_12_7) + (*(int64_t*)((char*)(call_12_7) + 0x1380) << 3)))));
                    float fv12_22 = (*(float*)((char*)(*(int64_t*)((char*)(x20) + 0x218)) + 0xc) - *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x218)) + 0x8));
                    float fv12_23 = (*(float*)((char*)(*(int64_t*)((char*)(x20) + 0x218)) + 0x8) + (fv12_22 * ((((float)((uint64_t)((v12_21 ^ ((uint64_t)(v12_21) >> 18))))) * 2.3283064e-10f) + 0.0f)));
                    s8 = (float)((*(float*)(x23) + fv12_17));
                    s9 = (float)(fv12_23);
                }
                auto call_13_1 = Effect_PopAnim_getRtClass_0x1230edc();
                sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_13_1);
                x22 = (int64_t)(call_13_3);
                s10 = (float)(this->m_position_mY);
                s11 = (float)(this->m_position);
                s12 = (float)(this->m_position_mZ);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                sub_123251c(x21, x22, 0);
                sub_12325f8(x21, 1);
                *(float*)(&local_8) = (s8 + s11);
                *(float*)(&local_c) = (s9 + (s10 - s12));
                local_10 = 0;
                sub_ac46dc(x21, &local_8, -1);
                *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(this->m_renderOrder)) + 1)));
                sub_12332e8(x21);
                sub_14d5764("Plant_Level_0%i", (((int32_t)(this->m_plantTier)) + 1), /* sret_x8= */ &local_8);
                sub_12334ac(x21, "Plant_Level", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                x22 = (int64_t)(this->ptr_58);
                if (x22 == 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
                    this->ptr_58 = x22;
                }
                auto v25_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x22) + 0x208) - *(int64_t*)((char*)(x22) + 0x200))) >> 3))) * 0xaaaaaaab);
                if (((int32_t)(v25_1)) >= 1) {
                    x23 = (int64_t)(this->m_plantTier);
                    if (x22 == 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
                        this->ptr_58 = x22;
                    }
                    auto v32_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x22) + 0x208) - *(int64_t*)((char*)(x22) + 0x200))) >> 3))) * 0xaaaaaaab);
                    auto v32_2 = ((((int32_t)x23) < ((int32_t)((((int32_t)(v32_1)) - 1)))) ? ((int32_t)x23) : ((int32_t)((((int32_t)(v32_1)) - 1))));
                    x25 = (int64_t)(v32_2);
                    if (x22 == 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
                        this->ptr_58 = x22;
                    }
                    auto v38_1 = *(uint8_t*)((char*)(*(int64_t*)((char*)(x22) + 0x200)) + (((((int32_t)x23) > 0) ? ((int32_t)(x25)) : 0) * 24));
                    x8 = (int64_t)(((((int32_t)x23) > 0) ? ((int32_t)(x25)) : 0));
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x200));
                    x10 = (int64_t)(v38_1);
                    if (((x10) & 1) == 0) {
                        if (((uint64_t)(x10) >> 1) != 0) goto loc_c9e310;
                        goto loc_c9e3c8;
                    }
                    if (*(int64_t*)((char*)((x9 + (x8 * 24))) + 0x8) != 0) {
                        loc_c9e310:
                        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x200));
                        x10 = (int64_t)((*(int64_t*)((char*)(x20) + 0x200) + (x8 * 24)));
                        if ((((int32_t)(*(uint8_t*)((x9 + (x8 * 24))))) & 1) == 0) {
                            x19 = (int64_t)((x10 + 1));
                        } else {
                            x19 = (int64_t)(*(int64_t*)((char*)((x9 + (x8 * 24))) + 0x10));
                        }
                        local_8 = 0;
                        local_10 = 0;
                        local_18 = 0;
                        auto call_45_1 = strlen@plt(x19);
                        x20 = (int64_t)(call_45_1);
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c9e40c;
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_8 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)((&local_8 | 1));
                            if (x20 != 0) goto loc_c9e394;
                            goto loc_c9e3a4;
                        }
                        auto call_49_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_49_1);
                        loc_c9e394:
                        memcpy@plt(x22, x19, x20);
                        loc_c9e3a4:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                        sub_1232824(x21, &local_8, 0);
                        if (((local_8) & 1) != 0) {
                            operator_delete@plt(local_18);
                        }
                    }
                }
            }
            loc_c9e3c8:
            auto call_53_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_53_1);
        }
        loc_c9e3d0:
        return x0;
        loc_c9e40c:
        throw_length_error_0x5ac64c(&local_8);
        // 0xc9ddbc..0xc9e498: 439 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 79 basic blocks (14 unwind)
    }

    // helper @ 0xc9e850 (800 bytes, 200 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto sub_c9e850(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_22() /* Projectile::vfunc_22 */;
        x0 = (int64_t)(vcall_0_1);
        if (((int32_t)(x0)) != 0) {
            local_8 = 0;
            local_0 = 0;
            this->vfunc_51(sp) /* Projectile::vfunc_51 */;
            auto vcall_1_2 = this->vfunc_22() /* Projectile::vfunc_22 */;
            auto call_1_3 = sub_ca2f64(this);
            auto call_1_4 = sub_7eb048(this);
            x8 = (int64_t)(local_0);
            x20 = (int64_t)(((int32_t)(vcall_1_2)));
            x21 = (int64_t)(call_1_3);
            x22 = (int64_t)(call_1_4);
            if (local_8 != x8) {
                x25 = 0;
                x27 = (int64_t)(&vtable_CheatManager);
                x28 = 1;
                do {
                    auto v3_1 = (((int32_t)((x22 != *(int64_t*)((char*)(x8) + (x25 << 3))))) | ((uint32_t)(((int32_t)((((int32_t)x20) & 0x200)))) >> 9));
                    int64_t prev_x8_3 = x8;
                    x8 = (int64_t)((x21 == 0));
                    x9 = (int64_t)((x21 == *(int64_t*)((char*)(prev_x8_3) + (x25 << 3))));
                    x23 = (int64_t)(*(int64_t*)((char*)(prev_x8_3) + (x25 << 3)));
                    if (((int32_t)(v3_1)) == 1) {
                        if ((((int32_t)((((int32_t)x8) | ((int32_t)x9)))) & 1) != 0) {
                            auto vcall_5_1 = this->vfunc_45(x23) /* Projectile::vfunc_45 */;
                            if (((vcall_5_1) & 1) != 0) {
                                loc_c9e950: // loop header
                                auto vcall_6_1 = this->vfunc_35(x23) /* Projectile::vfunc_35 */;
                                x23 = (int64_t)(((int32_t)(vcall_6_1)));
                                if (*(int64_t*)((char*)(x26) + 0xd0) == 0) {
                                    auto call_7_1 = operator_new@plt(64);
                                    *(int64_t*)((call_7_1 + 0x10)) = 0;
                                    *(int64_t*)(call_7_1) = x27;
                                    *(int64_t*)((char*)(call_7_1) + 0x8) = (call_7_1 + 0x10);
                                    *(int64_t*)((call_7_1 + 0x28)) = 0;
                                    *(int64_t*)((char*)(x26) + 0xd0) = call_7_1;
                                    *(int64_t*)((char*)(call_7_1) + 0x30) = 0;
                                    *(int32_t*)((char*)(call_7_1) + 0x38) = ((int32_t)x28);
                                    *(int64_t*)((char*)(call_7_1) + 0x18) = 0;
                                    *(int64_t*)((char*)(call_7_1) + 0x20) = (call_7_1 + 0x28);
                                    *(uint8_t*)((char*)(call_7_1) + 0x3c) = 0;
                                }
                                if ((((int32_t)x23) & 1) == 0) goto loc_c9e9d8;
                                goto loc_c9eae0;
                            }
                            auto vcall_10_1 = x23->vfunc_21(((int32_t)x20));
                            if (((vcall_10_1) & 1) != 0) {
                                auto vcall_11_1 = x23->vfunc_43(this);
                                if (((vcall_11_1) & 1) == 0) goto loc_c9e950;
                            }
                        }
                    }
                    loc_c9e9d8:
                    x8 = (int64_t)(local_0);
                    x25 = (int64_t)((x25 + 1));
                } while ((uint64_t)(((int64_t)((local_8 - x8)) >> 3)) > (uint64_t)(x25));
            }
            auto vcall_13_1 = this->vfunc_21(0x100) /* Projectile::vfunc_21 */;
            s8 = (float)(this->m_position_mY);
            s9 = (float)(this->m_position_mZ);
            if (((vcall_13_1) & 1) != 0) {
                auto call_14_1 = sub_7e04c0(this);
                nzcv = arm64_fcmp_nzcv((s9 - (*(float*)((char*)(call_14_1) + 0x174) + *(float*)((char*)(call_14_1) + 0x17c))), 0.0f); // 0xc9ea24
                if ((s9 - (*(float*)((char*)(call_14_1) + 0x174) + *(float*)((char*)(call_14_1) + 0x17c))) <= 0.0f) {
                    nzcv = arm64_fcmp_nzcv(this->m_velocity_mZ, 0.0f); // 0xc9ea30
                    if (this->m_velocity_mZ < 0.0f) {
                        auto vcall_16_1 = this->vfunc_36() /* Projectile::vfunc_36 */;
                        if (((vcall_16_1) & 1) != 0) goto loc_c9eae0;
                    }
                }
            }
            auto call_17_1 = sub_7e04c0(this);
            auto call_17_2 = sub_7e04c0(this);
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(call_17_2) + 0x170) + this->m_previousPosition), (*(float*)((char*)(call_17_1) + 0x170) + this->m_position)); // 0xc9ea78
            s0 = (float)((((*(float*)((char*)(call_17_2) + 0x170) + this->m_previousPosition) < (*(float*)((char*)(call_17_1) + 0x170) + this->m_position)) ? (*(float*)((char*)(call_17_2) + 0x170) + this->m_previousPosition) : (*(float*)((char*)(call_17_1) + 0x170) + this->m_position))); // 0xc9ea7c
            x0 = (int64_t)(call_17_2);
            x8 = (int64_t)(((int32_t)(s0)));
            s1 = (float)((*(float*)((char*)(call_17_2) + 0x170) + this->m_previousPosition));
            s2 = (float)((*(float*)((char*)(call_17_1) + 0x170) + this->m_position));
            s9 = (float)(*(float*)((char*)(call_17_1) + 0x178));
            if (((int32_t)(x8)) > 830) {
                loc_c9ea8c: // loop header
                sub_8aeb28(this);
            } else {
                nzcv = arm64_fcmp_nzcv((s9 + s2), (*(float*)((char*)(x0) + 0x178) + s1)); // 0xc9eaac
                float prev_s1_19_1 = s1;
                s1 = (float)((((s9 + s2) < (*(float*)((char*)(x0) + 0x178) + s1)) ? (*(float*)((char*)(x0) + 0x178) + s1) : (s9 + s2))); // 0xc9eab0
                nzcv = arm64_fcmp_nzcv(s8, 800.0f); // 0xc9eab4
                if (s8 > 800.0f) goto loc_c9ea8c;
                nzcv = arm64_fcmp_nzcv(s8, -200.0f); // 0xc9eac4
                if (s8 < -200.0f) goto loc_c9ea8c;
                if (((int32_t)((((int32_t)(((int32_t)((s1 - s0))))) + ((int32_t)x8)))) <= -201) goto loc_c9ea8c;
            }
            loc_c9eae0:
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                local_8 = (int64_t)(x0);
                auto call_23_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_23_1);
            }
        }
        return x0;
        // 0xc9e850..0xc9eb70: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 39 basic blocks (9 unwind)
    }

    // helper @ 0xc9eb70 (1184 bytes, 296 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    auto sub_c9eb70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        x20 = (int64_t)(this->ptr_58);
        if (x20 == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_propertySheetPtr);
            this->ptr_58 = x20;
        }
        auto call_6_1 = sub_5d8abc(&this->m_instigator);
        x0 = (int64_t)(call_6_1);
        x21 = (int64_t)(&this->m_instigator);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x0 = (int64_t)(call_11_1);
            if (x21 != 0) {
                auto call_12_1 = Plant_getRtClass_0x126b964();
                auto vcall_12_2 = x21->vfunc_4(call_12_1);
                x0 = (int64_t)(vcall_12_2);
                if (((x0) & 1) != 0) {
                    auto call_13_1 = operator_new@plt(32);
                    local_60 = (int64_t)(call_13_1);
                    *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                    *(int64_t*)((char*)(call_13_1) + 0x10) = *(int64_t*)((char*)("pvine_boosted_projectile") + 0x10);
                    *(__int128*)(&local_0) = *(__int128*)("pvine_boosted_projectile");
                    *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                    *(__int128*)(call_13_1) = *(__int128*)("pvine_boosted_projectile");
                    *(uint8_t*)((char*)(call_13_1) + 0x18) = 0;
                    auto vcall_13_2 = ((RtObject*)((this + 0x30)))->vfunc_12(&local_50);
                    x0 = (int64_t)(vcall_13_2);
                    x20 = (int64_t)((this + 0x30));
                    x25 = (int64_t)(*(int64_t*)((char*)("pvine_boosted_projectile") + 0x10));
                    if (((int32_t)(x0)) != -1) {
                        x22 = 0;
                        if (((local_50) & 1) != 0) goto loc_c9ed34;
                        goto loc_c9ed3c;
                    }
                    auto call_16_1 = sub_12735f4(x21, 17);
                    x0 = (int64_t)(call_16_1);
                    if (((x0) & 1) == 0) {
                        auto call_17_1 = sub_12735f4(x21, 18);
                        x0 = (int64_t)(call_17_1);
                        if (((x0) & 1) == 0) goto loc_c9ed1c;
                    }
                    x22 = 1;
                    if (((local_50) & 1) == 0) {
                    } else {
                        loc_c9ed34:
                        auto call_21_1 = operator_delete@plt(local_60);
                        x0 = (int64_t)(call_21_1);
                    }
                    loc_c9ed3c:
                    if ((((int32_t)x22) & 1) != 0) {
                        std::string sso_50 = "animation";
                        auto call_23_1 = sub_12735f4(x21, 18);
                        if (((call_23_1) & 1) != 0) {
                            sub_5afa28(&sso_50, "animation2", 10);
                        } else {
                            auto call_25_1 = sub_12735f4(x21, 19);
                            if (((call_25_1) & 1) != 0) {
                                sub_5afa28(&sso_50, "animation3", 10);
                            }
                        }
                        local_30 = 0;
                        local_38 = 0;
                        local_40 = 0;
                        auto call_27_1 = operator_new@plt(32);
                        local_40 = (int64_t)(call_27_1);
                        *(int64_t*)((char*)(call_27_1) + 0x10) = x25;
                        *(uint8_t*)((char*)(call_27_1) + 0x18) = 0;
                        *(__int128*)(&local_30) = *(__int128*)(&local_10);
                        *(__int128*)(call_27_1) = *(__int128*)(&local_0);
                        auto call_27_2 = sub_6622f0(x20, &local_30);
                        x20 = (int64_t)(call_27_2);
                        if (((local_30) & 1) != 0) {
                            operator_delete@plt(local_40);
                        }
                        local_30 = 0;
                        local_38 = 0;
                        local_40 = 0;
                        auto call_29_1 = operator_new@plt(48);
                        local_40 = (int64_t)(call_29_1);
                        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
                        *(int64_t*)((char*)(call_29_1) + 0x20) = *(int64_t*)((char*)("POPANIM_EFFECTS_PVINE_BOOSTED_PROJECTILE") + 0x20);
                        *(__int128*)(call_29_1) = *(__int128*)("POPANIM_EFFECTS_PVINE_BOOSTED_PROJECTILE");
                        *(__int128*)((char*)(call_29_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_PVINE_BOOSTED_PROJECTILE") + 0x10);
                        *(uint8_t*)((char*)(call_29_1) + 0x28) = 0;
                        sub_105cef0(&local_30, /* sret_x8= */ &local_28);
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
                        sub_6614f0(x20, x21);
                        RtWeakPtr_Reset_0x14d9154(&local_28);
                        if (((local_30) & 1) != 0) {
                            operator_delete@plt(local_40);
                        }
                        sub_661c00(x20, &sso_50, 0);
                        auto call_35_2 = sub_661b1c(x20);
                        *(int32_t*)((char*)(call_35_2) + 0x1c) = 411000;
                        local_38 = 0;
                        auto vcall_35_3 = x20->vfunc_3(this, &local_30, 411000);
                        x0 = (int64_t)(vcall_35_3);
                    }
                }
            }
        }
        return x0;
        loc_c9ed1c:
        auto call_20_1 = sub_12735f4(x21, 19);
        x0 = (int64_t)(call_20_1);
        x22 = (int64_t)(((int32_t)(call_20_1)));
        if (((local_50) & 1) == 0) goto loc_c9ed3c;
        goto loc_c9ed34;
        // 0xc9eb70..0xc9f010: 296 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 62 basic blocks (10 unwind)
    }

    // helper @ 0xc9f158 (736 bytes, 184 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_c9f158(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (*(int64_t*)((char*)(x20) + 0x58) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
            *(int64_t*)((char*)(arg0) + 0x58) = x21;
        }
        auto call_6_1 = sub_14ceebc();
        auto v6_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_6_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v6_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_6_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v6_4 = *(int64_t*)((char*)(call_6_1) + (((*(int64_t*)((char*)(call_6_1) + 0x1380) + 1) - (((uint64_t)(v6_2) >> 1) * 624)) << 3));
        auto v6_5 = *(int64_t*)((char*)(call_6_1) + (((*(int64_t*)((char*)(call_6_1) + 0x1380) + 397) - (((uint64_t)(v6_3) >> 1) * 624)) << 3));
        auto v6_6 = ((v6_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v6_4)) & 1)))) & 0x9908b0df) ^ v6_5) ^ ((uint64_t)(v6_6) >> 1));
        *(int64_t*)((char*)(call_6_1) + 0x1380) = ((*(int64_t*)((char*)(call_6_1) + 0x1380) + 1) - (((uint64_t)(v6_2) >> 1) * 624));
        auto v6_7 = (((uint64_t)(*(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v6_8 = (0x9d2c5680 & ((v6_7 ^ *(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3))) << 7));
        auto v6_9 = (0xefc60000 & ((v6_8 ^ (v6_7 ^ *(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3)))) << 15));
        auto v6_10 = (v6_9 ^ (v6_8 ^ (v6_7 ^ *(int64_t*)((char*)(call_6_1) + (*(int64_t*)((char*)(call_6_1) + 0x1380) << 3)))));
        float fv6_11 = (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x1d0)) + 0x4) - *(float*)(*(int64_t*)((char*)(x21) + 0x1d0)));
        float fv6_12 = (*(float*)(*(int64_t*)((char*)(x21) + 0x1d0)) + (fv6_11 * ((((float)((uint64_t)((v6_10 ^ ((uint64_t)(v6_10) >> 18))))) * 2.3283064e-10f) + 0.0f)));
        *(float*)(arg1) = fv6_12;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        x23 = 0xefc60000;
        x24 = 0x9d2c5680;
        x25 = 0x9908b0df;
        x26 = 0xd20d20d20d20d21;
        s8 = (float)(0.0f);
        s9 = (float)(2.3283064e-10f);
        if (x21 == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
            *(int64_t*)((char*)(arg0) + 0x58) = x21;
        }
        auto call_12_1 = sub_14ceebc();
        auto v12_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x26)) >> 64));
        auto v12_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_12_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x26)) >> 64));
        auto v12_4 = *(int64_t*)((char*)(call_12_1) + (((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1) - (((uint64_t)(v12_2) >> 1) * 624)) << 3));
        auto v12_5 = *(int64_t*)((char*)(call_12_1) + (((*(int64_t*)((char*)(call_12_1) + 0x1380) + 397) - (((uint64_t)(v12_3) >> 1) * 624)) << 3));
        auto v12_6 = ((v12_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v12_4)) & 1)))) & x25) ^ v12_5) ^ ((uint64_t)(v12_6) >> 1));
        *(int64_t*)((char*)(call_12_1) + 0x1380) = ((*(int64_t*)((char*)(call_12_1) + 0x1380) + 1) - (((uint64_t)(v12_2) >> 1) * 624));
        auto v12_7 = (((uint64_t)(*(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v12_8 = (x24 & ((v12_7 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3))) << 7));
        auto v12_9 = (x23 & ((v12_8 ^ (v12_7 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)))) << 15));
        auto v12_10 = (v12_9 ^ (v12_8 ^ (v12_7 ^ *(int64_t*)((char*)(call_12_1) + (*(int64_t*)((char*)(call_12_1) + 0x1380) << 3)))));
        float fv12_11 = (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x1d0)) + 0xc) - *(float*)((char*)(*(int64_t*)((char*)(x21) + 0x1d0)) + 0x8));
        float fv12_12 = (*(float*)((char*)(*(int64_t*)((char*)(x21) + 0x1d0)) + 0x8) + (fv12_11 * ((((float)((uint64_t)((v12_10 ^ ((uint64_t)(v12_10) >> 18))))) * s9) + s8)));
        *(float*)((char*)(arg1) + 0x4) = fv12_12;
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0xc9f158..0xc9f438: 184 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xc9f570 (264 bytes, 66 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_c9f570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x11c))) & (1ULL << 3)) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x1) + 0x68))) & (1ULL << 1)) != 0) goto loc_c9f638;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        if (x20 != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x180));
            if (((x8) & 1) != 0) goto loc_c9f620;
            loc_c9f5b4: // loop header
            if (((uint64_t)(x8) >> 1) != 0) goto loc_c9f628;
            goto loc_c9f638;
        }
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        *(int64_t*)((char*)(arg0) + 0x58) = x20;
        x0 = (int64_t)(call_10_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x180));
        if (((x8) & 1) == 0) goto loc_c9f5b4;
        loc_c9f620:
        if (*(int64_t*)((char*)(x20) + 0x188) != 0) {
            loc_c9f628:
            auto call_12_1 = sub_10b0608(arg0, (x20 + 384), *(float*)((char*)(x20) + 0x198));
            x0 = (int64_t)(call_12_1);
        }
        loc_c9f638:
        return x0;
        // 0xc9f570..0xc9f678: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xc9f678 (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    auto sub_c9f678(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_instigator);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        x21 = (int64_t)(&this->m_instigator);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                auto call_6_1 = Plant_getRtClass_0x126b964();
                auto vcall_6_2 = x20->vfunc_4(call_6_1);
                x0 = (int64_t)(vcall_6_2);
                if (((x0) & 1) != 0) {
                    auto call_7_1 = sub_12735f4(x20, 17);
                    if (((call_7_1) & 1) == 0) {
                        auto call_8_1 = sub_12735f4(x20, 18);
                        if (((call_8_1) & 1) == 0) {
                            auto call_9_1 = sub_12735f4(x20, 19);
                            x0 = (int64_t)(call_9_1);
                            if (((x0) & 1) == 0) goto loc_c9f7f8;
                        }
                    }
                    auto call_10_1 = operator_new@plt(32);
                    local_30 = (int64_t)(call_10_1);
                    *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                    *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                    *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("pvine_boosted_projectile") + 0x10);
                    *(__int128*)(&local_0) = *(__int128*)("pvine_boosted_projectile");
                    *(__int128*)(call_10_1) = *(__int128*)("pvine_boosted_projectile");
                    *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
                    auto vcall_10_2 = ((RtObject*)((this + 0x30)))->vfunc_12(&local_20);
                    x0 = (int64_t)(vcall_10_2);
                    x19 = (int64_t)((this + 0x30));
                    x20 = (int64_t)(((int32_t)(vcall_10_2)));
                    x21 = (int64_t)(*(int64_t*)((char*)("pvine_boosted_projectile") + 0x10));
                    if (((local_20) & 1) != 0) {
                        auto call_11_1 = operator_delete@plt(local_30);
                        x0 = (int64_t)(call_11_1);
                    }
                    if (((int32_t)x20) == -1) {
                        auto call_13_1 = operator_new@plt(32);
                        local_30 = (int64_t)(call_13_1);
                        *(int64_t*)((char*)(call_13_1) + 0x10) = x21;
                        *(uint8_t*)((char*)(call_13_1) + 0x18) = 0;
                        *(__int128*)(&local_20) = *(__int128*)(&local_10);
                        *(__int128*)(call_13_1) = *(__int128*)(&local_0);
                        auto call_13_2 = sub_662360(x19, &local_20);
                        x0 = (int64_t)(call_13_2);
                        if (((local_20) & 1) != 0) {
                            auto call_14_1 = operator_delete@plt(local_30);
                            x0 = (int64_t)(call_14_1);
                        }
                    }
                }
            }
        }
        loc_c9f7f8:
        return x0;
        // 0xc9f678..0xc9f858: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0xca0760 (1440 bytes, 360 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca0760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x58) != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x1a0));
            if (((x8) & 1) != 0) goto loc_ca0814;
            loc_ca07a8: // loop header
            if (((uint64_t)(x8) >> 1) != 0) goto loc_ca081c;
            goto loc_ca0c34;
        }
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        *(int64_t*)((char*)(arg0) + 0x58) = x20;
        x0 = (int64_t)(call_8_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x1a0));
        if (((x8) & 1) == 0) goto loc_ca07a8;
        loc_ca0814:
        if (*(int64_t*)((char*)(x20) + 0x1a8) != 0) {
            loc_ca081c:
            sub_105cef0((x20 + 416), /* sret_x8= */ &local_20);
            auto call_10_2 = sub_5d8abc(&local_20);
            if (((call_10_2) & 1) != 0) {
                local_18 = 0;
                sub_c9f158(arg0, &local_18);
                if (arg1 != 0) {
                    auto call_12_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_12_2 = arg1->vfunc_4(call_12_1);
                    if (((vcall_12_2) & 1) != 0) {
                        auto call_13_1 = sub_c4f7a0(arg1);
                        if (((call_13_1) & 1) != 0) goto loc_ca089c;
                        loc_ca0870: // loop header
                        if (arg1 == 0) goto loc_ca089c;
                        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x6b))) == 0) goto loc_ca089c;
                        s8 = (float)((*(float*)((char*)(arg1) + 0x18) + *(float*)(&local_18)));
                        s9 = (float)((*(float*)((char*)(arg1) + 0x1c) - *(float*)((char*)(arg1) + 0x20)));
                        goto loc_ca08b0;
                    }
                    if ((0 & 1) == 0) goto loc_ca0870;
                }
                loc_ca089c:
                s8 = (float)((*(float*)((char*)(arg0) + 0x18) + *(float*)(&local_18)));
                s9 = (float)((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)));
                loc_ca08b0:
                auto call_19_1 = Effect_PopAnim_getRtClass_0x1230edc();
                sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_19_1);
                x22 = (int64_t)(call_19_3);
                s10 = (float)(*(float*)(&local_1c));
                x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                sub_123251c(x21, x22, 0);
                sub_12325f8(x21, 1);
                *(float*)(&local_0) = s8;
                *(float*)(&local_4) = (s9 + s10);
                local_8 = 0;
                sub_ac46dc(x21, sp, -1);
                *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0))) + 1)));
                sub_12332e8(x21);
                sub_14d5764("Plant_Level_0%i", (((int32_t)(*(int32_t*)((char*)(arg0) + 0x16c))) + 1), /* sret_x8= */ sp);
                sub_12334ac(x21, "Plant_Level", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
                if (x22 == 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
                    *(int64_t*)((char*)(arg0) + 0x58) = x22;
                }
                auto v31_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x22) + 0x1c0) - *(int64_t*)((char*)(x22) + 0x1b8))) >> 3))) * 0xaaaaaaab);
                if (((int32_t)(v31_1)) >= 1) {
                    x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x16c));
                    if (x22 == 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
                        *(int64_t*)((char*)(arg0) + 0x58) = x22;
                    }
                    auto v38_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x22) + 0x1c0) - *(int64_t*)((char*)(x22) + 0x1b8))) >> 3))) * 0xaaaaaaab);
                    auto v38_2 = ((((int32_t)x23) < ((int32_t)((((int32_t)(v38_1)) - 1)))) ? ((int32_t)x23) : ((int32_t)((((int32_t)(v38_1)) - 1))));
                    x25 = (int64_t)(v38_2);
                    if (x22 == 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
                        *(int64_t*)((char*)(arg0) + 0x58) = x22;
                    }
                    auto v44_1 = *(uint8_t*)((char*)(*(int64_t*)((char*)(x22) + 0x1b8)) + (((((int32_t)x23) > 0) ? ((int32_t)(x25)) : 0) * 24));
                    x8 = (int64_t)(((((int32_t)x23) > 0) ? ((int32_t)(x25)) : 0));
                    x9 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1b8));
                    x10 = (int64_t)(v44_1);
                    if (((x10) & 1) == 0) {
                        if (((uint64_t)(x10) >> 1) != 0) goto loc_ca0b74;
                        goto loc_ca0c2c;
                    }
                    if (*(int64_t*)((char*)((x9 + (x8 * 24))) + 0x8) != 0) {
                        loc_ca0b74:
                        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x1b8));
                        x10 = (int64_t)((*(int64_t*)((char*)(x20) + 0x1b8) + (x8 * 24)));
                        if ((((int32_t)(*(uint8_t*)((x9 + (x8 * 24))))) & 1) == 0) {
                            x19 = (int64_t)((x10 + 1));
                        } else {
                            x19 = (int64_t)(*(int64_t*)((char*)((x9 + (x8 * 24))) + 0x10));
                        }
                        local_0 = 0;
                        local_8 = 0;
                        local_10 = 0;
                        auto call_51_1 = strlen@plt(x19);
                        x20 = (int64_t)(call_51_1);
                        if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ca0c6c;
                        if ((uint64_t)(x20) < (uint64_t)(23)) {
                            local_0 = (int64_t)(((int32_t)((x20 << 1))));
                            x22 = (int64_t)((sp | 1));
                            if (x20 != 0) goto loc_ca0bf8;
                            goto loc_ca0c08;
                        }
                        auto call_55_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                        local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                        x22 = (int64_t)(call_55_1);
                        loc_ca0bf8:
                        memcpy@plt(x22, x19, x20);
                        loc_ca0c08:
                        *(uint8_t*)((char*)(x22) + x20) = 0;
                        sub_1232824(x21, sp, 0);
                        if (((local_0) & 1) != 0) {
                            operator_delete@plt(local_10);
                        }
                    }
                }
            }
            loc_ca0c2c:
            auto call_59_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_59_1);
        }
        loc_ca0c34:
        return x0;
        loc_ca0c6c:
        throw_length_error_0x5ac64c(sp);
        // 0xca0760..0xca0d00: 360 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 87 basic blocks (16 unwind)
    }

    // helper @ 0xca1d38 (124 bytes, 31 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca1d38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s1 = 0.0f;
        double d1 = 0.0;
        *(float*)((char*)(arg0) + 0x18) = farg0;
        *(float*)((char*)(arg0) + 0x1c) = farg1;
        nzcv = arm64_fcmp_nzcv(*(double*)((char*)(arg0) + 0x1c), farg1); // 0xca1d58
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0xb4)));
        *(int32_t*)((char*)(arg0) + 0x84) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)));
        *(double*)((char*)(arg0) + 0x88) = *(double*)((char*)(arg0) + 0x1c);
        *(float*)((char*)(arg0) + 0x20) = farg2;
        x0 = (int64_t)(arg0);
        s1 = (float)(farg1);
        if (*(double*)((char*)(x0) + 0x1c) != s1) {
            auto call_1_1 = sub_9b18a8(d1);
            *(int32_t*)((char*)(arg0) + 0xb4) = ((int32_t)(((int32_t)(call_1_1))));
            x8 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xc0))) == -1) {
                *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)x8);
            }
            auto call_3_1 = sub_abb938(412000, ((int32_t)x8), 0);
            *(int32_t*)((char*)(arg0) + 0xd0) = ((int32_t)(call_3_1));
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xca1d38..0xca1db4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xca2f64 (188 bytes, 47 instructions, role=helper_d2, classCallers=4)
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

    // helper @ 0x1232604 (8 bytes, 2 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1232604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xd8) = farg0;
        *(float*)((char*)(arg0) + 0xdc) = farg1;
        return sub_12321e8(arg0);
        // 0x1232604..0x123260c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12332e8 (452 bytes, 113 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12332e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        x21 = (int64_t)(call_2_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 176));
        sub_a38e48(x19, x21);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_10_2 = sub_9da0b4(x19, 1);
        x0 = (int64_t)(call_10_2);
        return x0;
        // 0x12332e8..0x12334ac: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x12334ac (372 bytes, 93 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12334ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        sub_12332e8(arg0);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x22 = (int64_t)(arg0);
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        x23 = (int64_t)RtWeakPtr_Resolve((arg0 + 176));
        auto call_6_2 = sub_a38ea8(x21, arg1, arg2, x22);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x12334ac..0x1233620: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x12735f4 (20 bytes, 5 instructions, role=helper_d2, classCallers=20)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12735f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + ((int64_t)(int32_t)(((int32_t)(arg1))))))) != 0);
        return v0_1;
        // 0x12735f4..0x1273608: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13eef00 (372 bytes, 93 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13eef00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) != ((int32_t)(x21))) {
            *(int32_t*)((char*)(arg0) + 0xc) = -1;
            *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            auto call_1_1 = sub_13ef0ac(arg0);
            *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) & 0xfffffffe)));
            *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)x21);
            *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)x3) & 1)));
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(5)) {
                switch (((uint32_t)(((int32_t)x21)))) { // jump table @ 0x1c40728
                    case 0: goto loc_13eef88;
                    case 1: goto loc_13eefc0;
                    case 2: goto loc_13eefdc;
                    case 3: goto loc_13eefa4;
                    case 4: goto loc_13ef01c;
                    case 5: goto loc_13eeff8;
                    default: goto loc_13ef024;
                }
                loc_13eef88:
                sub_9066c4(arg1, /* sret_x8= */ sp);
                sub_14d91c8((arg0 + 16), sp);
                loc_13ef010:
                auto call_8_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_8_1);
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x28));
                loc_13ef01c:
                *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)x8) | 1)));
            }
        }
        loc_13ef024:
        return x0;
        loc_13eefa4:
        sub_9070cc(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eefc0:
        sub_906a1c(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eefdc:
        sub_906d74(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        loc_13eeff8:
        sub_9072bc(arg1, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 16), sp);
        goto loc_13ef010;
        // 0x13eef00..0x13ef074: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x13ef0ac (300 bytes, 75 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ef0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 16));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 16));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_8aeb28(x19);
                x0 = (int64_t)(call_10_2);
            }
        }
        return x0;
        // 0x13ef0ac..0x13ef1d8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x14a4630 (132 bytes, 33 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a4630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sinf@plt(arg0, farg2);
        auto call_0_2 = cosf@plt(farg2);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(float*)((char*)(arg0) + 0x8) = farg0;
        *(float*)((char*)(arg0) + 0xc) = (-(call_0_1 * farg3));
        *(float*)(arg0) = (call_0_2 * farg3);
        *(float*)((char*)(arg0) + 0x4) = (call_0_1 * farg4);
        *(float*)((char*)(arg0) + 0x10) = (call_0_2 * farg4);
        *(float*)((char*)(arg0) + 0x14) = farg1;
        *(int32_t*)((char*)(arg0) + 0x20) = 0x3f800000;
        return call_0_2;
        // 0x14a4630..0x14a46b4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a46b4 (428 bytes, 107 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a46b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        local_18 = (int64_t)(arg2);
        local_20 = (int64_t)(arg6);
        local_10 = (int64_t)(arg1);
        auto call_0_1 = sub_14e5368(*(int64_t*)(0x2599998));
        s0 = (float)(((((call_0_1) & 1) != 0) ? -0.5f : -0.0f)); // 0x14a4728
        local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        sub_153bb9c(&local_38, (arg0 + 56), s0, -0.5f);
        x8 = (int64_t)(*(int32_t*)(arg3));
        x20 = 0x2599998;
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        x23 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x54));
        x24 = (int64_t)((arg0 + 56));
        x25 = (int64_t)(((int32_t)(arg5)));
        x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        s8 = (float)((s0 - *(float*)((char*)(arg0) + 0x14)));
        s9 = (float)((s0 - *(float*)((char*)(arg0) + 0x10)));
        if (((int32_t)(x8)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg3) + 0x4))) == 0) {
                x0 = (int64_t)(*(int64_t*)(x20));
                if (((int32_t)(*(int32_t*)((char*)(arg3) + 0x8))) == ((int32_t)(*(int32_t*)((char*)(x0) + 0xf4)))) {
                    if (((int32_t)(*(int32_t*)((char*)(arg3) + 0xc))) == ((int32_t)(*(int32_t*)((char*)(x0) + 0xf8)))) {
                        auto call_4_1 = sub_14e5368();
                        if (((call_4_1) & 1) == 0) goto loc_14a4840;
                        x8 = (int64_t)(*(int32_t*)(arg3));
                        goto loc_14a4798;
                    }
                }
            }
            x8 = 0;
        }
        loc_14a4798:
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x8);
        *(int64_t*)((char*)(arg0) + 0x2c) = *(int64_t*)((char*)(arg3) + 0x4);
        x8 = (int64_t)(*(int32_t*)((char*)(arg3) + 0xc));
        loc_14a47a8: // loop header
        *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)x8);
        *(__int128*)(x24) = *(__int128*)(arg4);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)x25);
        sub_153bc90(&local_28, 1);
        auto call_8_2 = sub_153c0b8(arg4, &local_28);
        *(uint8_t*)((char*)(arg0) + 0x54) = ((int32_t)((((int32_t)((~((int32_t)(call_8_2))))) & 1)));
        auto call_8_3 = sub_155103c(arg0, local_10, local_18, local_20, d9, d8);
        *(int64_t*)((char*)(arg0) + 0x28) = x28;
        *(int64_t*)((char*)(arg0) + 0x30) = local_8;
        *(__int128*)(x24) = *(__int128*)(&local_38);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)x21);
        *(uint8_t*)((char*)(arg0) + 0x54) = ((int32_t)x23);
        x0 = (int64_t)(call_8_3);
        return x0;
        loc_14a4840:
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0xf4))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0xf8))) + 1));
        goto loc_14a47a8;
        // 0x14a46b4..0x14a4860: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x14ce714 (368 bytes, 92 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d2 = 0.0, d3 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_40 = 0;
        *(__int128*)(&local_10) = *(float*)(arg1);
        *(__int128*)(&local_20) = simd_pack_f32x2((0.0f * *(float*)(arg1)), ((0.0f - *(float*)(arg2)) * *(float*)(arg1)));
        *(__int128*)(&local_30) = *(float*)((char*)(arg1) + 0x4);
        *(__int128*)(&local_40) = ((0.0f - *(float*)((char*)(arg2) + 0x4)) * *(float*)((char*)(arg1) + 0x4));
        auto call_0_1 = sinf@plt(arg0, farg0, (0.0f - *(float*)((char*)(arg2) + 0x4)), simd_pack_f32x2(0.0f, (0.0f - *(float*)(arg2))), 0.0f);
        *(double*)(&local_0) = call_0_1;
        auto call_0_2 = cosf@plt(farg0);
        d2 = (double)(simd_zip1_2s(*(__int128*)(&local_10), *(__int128*)(&local_20))); // 0x14ce79c
        double fv0_3 = simd_pack_f32x2((simd_lane_f32(d2, 0) * (-*(__int128*)(&local_0))), (simd_lane_f32(d2, 1) * (-*(__int128*)(&local_0))));
        double fv0_4 = simd_pack_f32x2(((*(float*)(&local_20) * 0.0f) + (*(float*)(&local_30) * 0.0f)), ((*(float*)(&local_24) * 0.0f) + (*(float*)(&local_40) * 0.0f)));
        double fv0_5 = simd_pack_f32x2(((*(float*)(&local_30) * 0.0f) * *(float*)(&local_0)), (*(float*)(&local_30) * *(float*)(&local_0)));
        double fv0_6 = simd_pack_f32x2((((*(float*)(&local_20) * 0.0f) + (*(float*)(&local_30) * 0.0f)) + 0.0f), (((*(float*)(&local_24) * 0.0f) + (*(float*)(&local_40) * 0.0f)) + 1.0f));
        float vl0_7_x = ((simd_lane_f32(d2, 0) * call_0_2) + ((*(float*)(&local_30) * 0.0f) * *(float*)(&local_0)));
        float vl0_8_y = ((simd_lane_f32(d2, 1) * call_0_2) + (*(float*)(&local_30) * *(float*)(&local_0)));
        float vl0_9_x = ((simd_lane_f32(d2, 0) * (-*(__int128*)(&local_0))) + ((*(float*)(&local_30) * 0.0f) * call_0_2));
        float vl0_10_y = ((simd_lane_f32(d2, 1) * (-*(__int128*)(&local_0))) + (*(float*)(&local_30) * call_0_2));
        *(float*)((char*)(sret_x8) + 0x18) = ((*(__int128*)(&local_20) + (0.0f * (*(float*)(&local_30) * 0.0f))) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x1c) = (((*(float*)(&local_20) * 0.0f) + (*(float*)(&local_30) * 0.0f)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x20) = (((*(float*)(&local_24) * 0.0f) + (*(float*)(&local_40) * 0.0f)) + 1.0f);
        *(float*)(sret_x8) = (vl0_7_x + 0.0f);
        *(float*)((char*)(sret_x8) + 0x4) = (vl0_8_y + 0.0f);
        *(float*)((char*)(sret_x8) + 0xc) = (vl0_9_x + 0.0f);
        *(float*)((char*)(sret_x8) + 0x10) = (vl0_10_y + 0.0f);
        float fv0_11 = ((((call_0_2 * *(float*)(&local_24)) + (*(__int128*)(&local_0) * *(__int128*)(&local_40))) + 0.0f) + *(float*)(arg0));
        float fv0_12 = ((((call_0_2 * *(__int128*)(&local_40)) - (*(__int128*)(&local_0) * *(float*)(&local_24))) + 0.0f) + *(float*)((char*)(arg0) + 0x4));
        *(float*)((char*)(sret_x8) + 0x8) = fv0_11;
        *(float*)((char*)(sret_x8) + 0x14) = fv0_12;
        x0 = (int64_t)(call_0_2);
        s0 = (float)(fv0_12);
        s1 = (float)(fv0_11);
        if ((((int32_t)(((int32_t)(arg3)))) & 1) == 0) {
            d2 = (double)(simd_bit_16b(*(float*)(arg2), *(float*)(arg1), simd_splat_imm(0x8000000080000000))); // 0x14ce850
            d3 = (double)(simd_bit_16b(*(float*)((char*)(arg2) + 0x4), *(float*)((char*)(arg1) + 0x4), simd_splat_imm(0x8000000080000000))); // 0x14ce854
            *(float*)((char*)(sret_x8) + 0x8) = (s1 + d2);
            *(float*)((char*)(sret_x8) + 0x14) = (s0 + d3);
        }
        return x0;
        // 0x14ce714..0x14ce884: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14e5368 (16 bytes, 4 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e5368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x10)))->vfunc_40();
        // 0x14e5368..0x14e5378: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1523634 (12 bytes, 3 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x50)))));
        return v0_1;
        // 0x1523634..0x1523640: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1523640 (16 bytes, 4 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x48)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x54)))));
        return v0_1;
        // 0x1523640..0x1523650: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x153c0b8 (92 bytes, 23 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c0b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)(*(int32_t*)(x1)))) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))) {
                return 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x8)))) {
                return 0;
            }
            return (((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) == ((int32_t)(*(int32_t*)((char*)(x1) + 0xc))));
        }
        return 0;
        // 0x153c0b8..0x153c114: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x153c114 (92 bytes, 23 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153c114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)(*(int32_t*)(x1)))) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))) {
                return 1;
            }
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0x8)))) {
                return 1;
            }
            return (((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) != ((int32_t)(*(int32_t*)((char*)(x1) + 0xc))));
        }
        return 1;
        // 0x153c114..0x153c170: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x154ef48 (1056 bytes, 264 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154ef48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x21 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x44))) != 0) {
            local_18 = (int64_t)((arg0 + 56));
            local_10 = (int64_t)(((int32_t)x2));
            local_14 = (int64_t)(((int32_t)x1));
            local_28 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))));
            auto v1_1 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))) + ((int32_t)((((int32_t)x3) + 1))));
            auto v1_2 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)))));
            auto v1_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v1_1))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v1_1)));
            auto v1_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)))));
            local_8 = (int64_t)(((int32_t)x3));
            local_c = (int64_t)(((int32_t)x4));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            x20 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x1)));
            x21 = (int64_t)((((int32_t)x4) + 1));
            x22 = (int64_t)((((int32_t)(v1_3)) - ((int32_t)(v1_2))));
            x25 = (int64_t)(v1_2);
            x26 = (int64_t)(v1_4);
            x27 = (int64_t)((((int32_t)x3) + 1));
            x28 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)x2)));
            if (x22 >= 0) {
                auto v2_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x8)))) < ((int32_t)((((int32_t)x28) + ((int32_t)x21))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x8)))) : ((int32_t)((((int32_t)x28) + ((int32_t)x21)))));
                x24 = (int64_t)((((int32_t)(v2_1)) - ((int32_t)x26)));
                if (x24 >= 0) goto loc_154f010;
            }
            x22 = 0;
            x24 = 0;
            x25 = 0;
            x26 = 0;
            loc_154f010:
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
            x23 = (int64_t)((arg0 + 104));
            if (((int32_t)x20) == ((int32_t)x25)) {
                if (((int32_t)x28) == ((int32_t)x26)) {
                    if (((int32_t)x27) == ((int32_t)x22)) {
                        if (((int32_t)x21) == ((int32_t)x24)) {
                            auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_24(&local_28, local_18, *(int32_t*)((char*)(arg0) + 0x50));
                            x0 = (int64_t)(vcall_8_1);
                            goto loc_154f334;
                        }
                    }
                }
            }
            auto v9_1 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))));
            auto v9_2 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)(local_14))))) + ((int32_t)x27));
            auto v9_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v9_2))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v9_2)));
            auto v9_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))))));
            x8 = (int64_t)(v9_1);
            x9 = (int64_t)(v9_4);
            x10 = (int64_t)((((int32_t)(v9_3)) - ((int32_t)(v9_1))));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
            x12 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))) + ((int32_t)(local_10))));
            x24 = (int64_t)(local_10);
            x25 = (int64_t)(local_14);
            if ((((int32_t)(v9_3)) - ((int32_t)(x8))) >= 0) {
                auto v10_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + 1))));
                x11 = (int64_t)((((int32_t)(v10_1)) - ((int32_t)x9)));
                if (x11 >= 0) goto loc_154f0e0;
            }
            x8 = 0;
            x9 = 0;
            x10 = 0;
            x11 = 0;
            loc_154f0e0:
            local_38 = (int64_t)(((int32_t)x8));
            local_3c = (int64_t)(((int32_t)x9));
            local_40 = (int64_t)(((int32_t)x10));
            local_44 = (int64_t)(((int32_t)x11));
            auto vcall_12_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
            x0 = (int64_t)(vcall_12_1);
            int64_t prev_x23_12 = x23;
            x23 = (int64_t)(local_c);
            x26 = (int64_t)(prev_x23_12);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6(x26);
                auto v13_2 = (((int32_t)((((int32_t)x23) + ((int32_t)x24)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14))))));
                auto v13_3 = (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + ((int32_t)x27));
                auto v13_4 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))));
                auto v13_5 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)(v13_3))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : ((int32_t)(v13_3)));
                auto v13_6 = ((((int32_t)(v13_2)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)(v13_2)));
                x8 = (int64_t)(v13_4);
                x9 = (int64_t)(v13_6);
                x10 = (int64_t)((((int32_t)(v13_5)) - ((int32_t)(v13_4))));
                x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                x12 = (int64_t)(v13_2);
                if ((((int32_t)(v13_5)) - ((int32_t)(x8))) >= 0) {
                    auto v14_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + 1))));
                    x11 = (int64_t)((((int32_t)(v14_1)) - ((int32_t)x9)));
                    if (x11 >= 0) goto loc_154f1a0;
                }
                x8 = 0;
                x9 = 0;
                x10 = 0;
                x11 = 0;
                loc_154f1a0:
                local_38 = (int64_t)(((int32_t)x8));
                local_3c = (int64_t)(((int32_t)x9));
                local_40 = (int64_t)(((int32_t)x10));
                local_44 = (int64_t)(((int32_t)x11));
                auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                x0 = (int64_t)(vcall_16_1);
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6(x26);
                    auto v17_2 = ((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))));
                    auto v17_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : (((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))) + ((int32_t)x25)))) + 1));
                    auto v17_4 = ((((int32_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))));
                    x8 = (int64_t)(v17_2);
                    x9 = (int64_t)(v17_4);
                    x10 = (int64_t)((((int32_t)(v17_3)) - ((int32_t)(v17_2))));
                    x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                    x12 = (int64_t)((((int32_t)((((int32_t)x24) + 1))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))));
                    x23 = (int64_t)((((int32_t)x23) - 1));
                    x24 = (int64_t)((((int32_t)x24) + 1));
                    if ((((int32_t)(v17_3)) - ((int32_t)(x8))) >= 0) {
                        auto v18_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x23))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x23)))));
                        x11 = (int64_t)((((int32_t)(v18_1)) - ((int32_t)x9)));
                        if (x11 >= 0) goto loc_154f258;
                    }
                    x8 = 0;
                    x9 = 0;
                    x10 = 0;
                    x11 = 0;
                    loc_154f258:
                    local_38 = (int64_t)(((int32_t)x8));
                    local_3c = (int64_t)(((int32_t)x9));
                    local_40 = (int64_t)(((int32_t)x10));
                    local_44 = (int64_t)(((int32_t)x11));
                    auto vcall_20_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                    x0 = (int64_t)(vcall_20_1);
                    if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x44))) != 0) {
                        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_6((arg0 + 104));
                        auto v21_2 = (((int32_t)((((int32_t)(local_8)) + ((int32_t)x25)))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x10))))));
                        auto v21_3 = ((((int32_t)(v21_2)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) : ((int32_t)(v21_2)));
                        auto v21_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) < ((int32_t)((((int32_t)(v21_2)) + 1)))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))))) : (((int32_t)(v21_2)) + 1));
                        auto v21_5 = ((((int32_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) : ((int32_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))))));
                        x8 = (int64_t)(v21_3);
                        x9 = (int64_t)(v21_5);
                        x10 = (int64_t)((((int32_t)(v21_4)) - ((int32_t)(v21_3))));
                        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x2c));
                        x12 = (int64_t)((((int32_t)x24) + ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0x14)))))));
                        if ((((int32_t)(v21_4)) - ((int32_t)(x8))) >= 0) {
                            auto v22_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) < ((int32_t)((((int32_t)x12) + ((int32_t)x23))))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) + ((int32_t)x11)))) : ((int32_t)((((int32_t)x12) + ((int32_t)x23)))));
                            x11 = (int64_t)((((int32_t)(v22_1)) - ((int32_t)x9)));
                            if (x11 >= 0) goto loc_154f310;
                        }
                        x8 = 0;
                        x9 = 0;
                        x10 = 0;
                        x11 = 0;
                        loc_154f310:
                        local_38 = (int64_t)(((int32_t)x8));
                        local_3c = (int64_t)(((int32_t)x9));
                        local_40 = (int64_t)(((int32_t)x10));
                        local_44 = (int64_t)(((int32_t)x11));
                        auto vcall_24_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x60)))->vfunc_11(&local_38, x22, *(int32_t*)((char*)(arg0) + 0x50));
                        x0 = (int64_t)(vcall_24_1);
                    }
                }
            }
        }
        loc_154f334:
        return x0;
        // 0x154ef48..0x154f368: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x2421040) ---
    //   [0] 0xc9b1e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc9b358  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc9cfdc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x5fd958  own implementation (rendered above); introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x10b0124  inherited, implemented by RealObject; introduced by RealObject
    //   [16] 0xca12d8  own implementation (rendered above); introduced by RealObject
    //   [17] 0xc9e554  own implementation (rendered above); introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0xca3020  own implementation (rendered above); introduced by RealObject
    //   [20] 0xca2040  own implementation (rendered above); introduced by RealObject
    //   [21] 0xca30a4  own implementation (rendered above); introduced by RealObject
    //   [22] 0xc9f438  own implementation (rendered above); introduced by RealObject
    //   [23] 0x5fd964  own implementation (rendered above); introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xca0d00  own implementation (rendered above); introduced by RealObject
    //   [28] 0xca1300  own implementation (rendered above); introduced by RealObject
    //   [29] 0x7bf6f8  inherited, implemented by ModularRealObject; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0xc9f50c  own implementation (rendered above); introduced by Projectile
    //   [36] 0xc9fd7c  own implementation (rendered above); introduced by Projectile
    //   [37] 0xca1f18  own implementation (rendered above); introduced by Projectile
    //   [38] 0x5fd96c  own implementation (rendered above); introduced by Projectile
    //   [39] 0x5fd970  own implementation (rendered above); introduced by Projectile
    //   [40] 0xc9f010  own implementation (rendered above); introduced by Projectile
    //   [41] 0xca065c  own implementation (rendered above); introduced by Projectile
    //   [42] 0xc9ff2c  own implementation (rendered above); introduced by Projectile
    //   [43] 0x5fd97c  own implementation (rendered above); introduced by Projectile
    //   [44] 0xca2198  own implementation (rendered above); introduced by Projectile
    //   [45] 0xca2f5c  own implementation (rendered above); introduced by Projectile
    //   [46] 0xc9f858  own implementation (rendered above); introduced by Projectile
    //   [47] 0xc9fa14  own implementation (rendered above); introduced by Projectile
    //   [48] 0x5fd984  own implementation (rendered above); introduced by Projectile
    //   [49] 0x5fd988  own implementation (rendered above); introduced by Projectile
    //   [50] 0xc9fbc4  own implementation (rendered above); introduced by Projectile
    //   [51] 0xca2dc8  own implementation (rendered above); introduced by Projectile
    //   [52] 0xca160c  own implementation (rendered above); introduced by Projectile
};
