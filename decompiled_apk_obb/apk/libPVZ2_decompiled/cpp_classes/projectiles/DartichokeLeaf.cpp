// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DartichokeLeaf | VTable: 0x24427a8 (53 virtual slots) | type_info 0x247b900 | sizeof: 0x188 (392 bytes)
// C++ name: DartichokeLeaf
// Inheritance (RTTI primary bases): DartichokeLeaf -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2442960 (offset_to_top -16, 4 slots): 0x102336c, 0x10233ac, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class DartichokeLeaf : public Projectile {
public:
    // Member Fields (51 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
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
    uint64_t m_overrideTarget; // +0x178 (DartichokeLeaf :: RtWeakPtr<BoardEntity>)
    uint8_t u8_180; // +0x180
    bool m_deflected; // +0x181 (DartichokeLeaf :: bool, default=false)
    float m_createTime; // +0x184 (DartichokeLeaf :: float, default=0)

    // vtable[0] @ 0xfa966c (104 bytes, 26 instructions)
    // strings: ["DartichokeLeaf"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587ce8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587ce8) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("DartichokeLeaf", call_1_2, &DartichokeLeaf_construct_0xfa96d4);
            DartichokeLeaf_registerClass_0xfa9714();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587ce8));
        }
        return x0;
        // 0xfa966c..0xfa96d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfa97d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfa97d8..0xfa97e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10232e4 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DartichokeLeaf;
        this->ptr_10 = (&vtable_DartichokeLeaf + 456);
        RtWeakPtr_Reset_0x14d9154(&this->m_overrideTarget);
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x10232e4..0x1023324: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1023324 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DartichokeLeaf;
        this->ptr_10 = (&vtable_DartichokeLeaf + 456);
        RtWeakPtr_Reset_0x14d9154(&this->m_overrideTarget);
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x1023324..0x102336c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xfa9c68 (876 bytes, 219 instructions)
    // floats: [-15,0,1,0.001,6.2831855,6.2831855,18.849556,3.1415927]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s4 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_7e04c0(this);
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->m_createTime + *(float*)((char*)(call_2_1) + 0x284))); // 0xfa9cf0
        if (((TimeMgr*)(x20))->m_curTime > (this->m_createTime + *(float*)((char*)(call_2_1) + 0x284))) {
            sub_8aeb28(this);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_overrideTarget);
        if (x20 != 0) {
            auto call_9_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), -15.0f);
            double fv9_2 = simd_pack_f32x2((*(float*)((char*)(x20) + 0x1c) + call_9_1), (*(float*)((char*)(x20) + 0x20) + 0.0f));
            double fv9_3 = simd_pack_f32x2(((*(float*)((char*)(x20) + 0x1c) + call_9_1) - this->m_position_mY), ((*(float*)((char*)(x20) + 0x20) + 0.0f) - this->m_position_mZ));
            float fv9_4 = (((*(float*)((char*)(x20) + 0x18) + 0.0f) - this->m_position) * ((*(float*)((char*)(x20) + 0x18) + 0.0f) - this->m_position));
            float vl9_5_x = (((*(float*)((char*)(x20) + 0x1c) + call_9_1) - this->m_position_mY) * ((*(float*)((char*)(x20) + 0x1c) + call_9_1) - this->m_position_mY));
            float vl9_6_y = (((*(float*)((char*)(x20) + 0x20) + 0.0f) - this->m_position_mZ) * ((*(float*)((char*)(x20) + 0x20) + 0.0f) - this->m_position_mZ));
            nzcv = arm64_fcmp_nzcv(sqrtf((vl9_6_y + (fv9_4 + simd_pack_f32x2(vl9_5_x, vl9_6_y)))), sqrtf((vl9_6_y + (fv9_4 + simd_pack_f32x2(vl9_5_x, vl9_6_y))))); // 0xfa9db8
            s0 = (float)(sqrtf((vl9_6_y + (fv9_4 + simd_pack_f32x2(vl9_5_x, vl9_6_y)))));
            s1 = (float)((vl9_6_y + (fv9_4 + simd_pack_f32x2(vl9_5_x, vl9_6_y))));
            d2 = (double)(fv9_3);
            s9 = (float)(((*(float*)((char*)(x20) + 0x18) + 0.0f) - this->m_position));
            s10 = (float)(this->m_velocity_mZ);
            s11 = (float)(this->m_velocity);
            s12 = (float)(this->m_velocity_mY);
            if __overflow(s0, s0) {
                *(__int128*)(&local_10) = d2;
                auto call_10_1 = sqrtf@plt(d1);
                s0 = (float)(call_10_1);
                d2 = (double)(*(__int128*)(&local_10));
            }
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xfa9dd0
            if (s0 != 0.0f) {
                s2 = (float)(((1.0f / s0) * s2));
                s9 = (float)((s9 * (1.0f / s0)));
            }
            nzcv = arm64_fcmp_nzcv(fabsf(s9), 0.001f); // 0xfa9df8
            *(__int128*)(&local_10) = this->m_rotation;
            s4 = (float)(this->m_rotation);
            if (fabsf(s9) >= 0.001f) goto loc_fa9e2c;
            nzcv = arm64_fcmp_nzcv(s2, 0.0f); // 0xfa9e04
            s0 = (float)(*(float*)((char*)(g_data_0x1bf7f78) + (((uint64_t)(uint32_t)(((int32_t)((s2 < 0.0f))))) << 2)));
            goto loc_fa9e68;
        }
        auto call_15_1 = Projectile_vfunc_40_0xc9f010(this, farg0);
        x0 = (int64_t)(call_15_1);
        loc_fa9f84:
        return x0;
        loc_fa9e2c:
        auto call_16_1 = atan2f@plt((-s2), d9);
        d1 = (double)(simd_bit_16b(6.2831855f, *(__int128*)(&local_10), simd_splat_imm(0x8000000080000000))); // 0xfa9e4c
        nzcv = arm64_fcmp_nzcv(fabsf((*(__int128*)(&local_10) - call_16_1)), fabsf((*(__int128*)(&local_10) - (call_16_1 + d1)))); // 0xfa9e60
        s0 = (float)(((fabsf((*(__int128*)(&local_10) - call_16_1)) < fabsf((*(__int128*)(&local_10) - (call_16_1 + d1)))) ? call_16_1 : (call_16_1 + d1))); // 0xfa9e64
        d4 = (double)(*(__int128*)(&local_10));
        loc_fa9e68:
        *(__int128*)(&local_0) = (s0 - s4);
        auto call_17_1 = sub_7e04c0(this);
        x0 = (int64_t)(call_17_1);
        s0 = (float)(6.2831855f);
        if (((int32_t)(this->u8_180)) != 0) {
            this->u8_180 = 0;
            s1 = (float)(18.849556f);
        } else {
            s1 = (float)(((*(float*)((char*)(x0) + 0x280) * s0) * farg0));
        }
        nzcv = arm64_fcmp_nzcv(s1, fabsf(*(__int128*)(&local_0))); // 0xfa9eb8
        float prev_s1_20_1 = s1;
        s1 = (float)(((s1 < fabsf(*(__int128*)(&local_0))) ? s1 : fabsf(*(__int128*)(&local_0)))); // 0xfa9ebc
        d1 = (double)(simd_bit_16b(s1, *(__int128*)(&local_0), simd_splat_imm(0x8000000080000000))); // 0xfa9ec4
        nzcv = arm64_fcmp_nzcv(fabsf((*(__int128*)(&local_10) + d1)), 3.1415927f); // 0xfa9ed0
        s2 = (float)((*(__int128*)(&local_10) + d1));
        d3 = (double)(simd_splat_imm(0x8000000080000000));
        if (fabsf(s2) > 3.1415927f) {
            d0 = (double)(simd_bit_16b(d0, d2, d3)); // 0xfa9ed8
            s2 = (float)((s2 - d0));
        }
        nzcv = arm64_fcmp_nzcv(sqrtf((((s11 * s11) + (s12 * s12)) + (s10 * s10))), sqrtf((((s11 * s11) + (s12 * s12)) + (s10 * s10)))); // 0xfa9ef8
        this->m_rotation = s2;
        s1 = (float)((((s11 * s11) + (s12 * s12)) + (s10 * s10)));
        if __overflow(sqrtf(s1), sqrtf(s1)) {
            sqrtf@plt(d1);
        }
        sub_ca327c(this);
        Projectile_vfunc_40_0xc9f010(this, farg0);
        auto call_24_3 = Zombie_getRtClass_0xc36fe4();
        auto vcall_24_4 = x20->vfunc_4(call_24_3);
        x0 = (int64_t)(vcall_24_4);
        if (((x0) & 1) != 0) {
            auto call_25_1 = sub_c3e204(x20);
            x22 = (int64_t)(this->m_teamFlags);
            if (((call_25_1) & 1) == 0) {
                x8 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime));
                if ((((int32_t)x22) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_fa9f60;
                }
                if ((((int32_t)x22) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                        loc_fa9f60:
                        auto call_30_1 = sub_c4ce38(x20);
                        if (((call_30_1) & 1) == 0) {
                            auto call_31_1 = sub_c3e258(x20);
                            x0 = (int64_t)(call_31_1);
                            if (((x0) & 1) == 0) goto loc_fa9f84;
                        }
                    }
                }
            }
            auto call_32_1 = sub_fa79fc(this, 0);
            x0 = (int64_t)(call_32_1);
        }
        goto loc_fa9f84;
        // 0xfa9c68..0xfa9fd4: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 37 basic blocks (1 unwind)
    }

    // vtable[48] @ 0xfa9c38 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_rotation = std::bit_cast<float>((int32_t)(0));
        auto call_0_1 = sub_fa79fc(this, 0);
        this->m_deflected = 1;
        return call_0_1;
        // 0xfa9c38..0xfa9c68: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[51] @ 0xfa9fd4 (452 bytes, 113 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_overrideTarget, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(this);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_faa050;
            }
        }
        x20 = 0;
        loc_faa050:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x20 != 0) {
            if (((int32_t)(this->m_deflected)) == 0) {
                local_10 = 0;
                auto call_6_1 = Projectile_vfunc_51_0xca2dc8(this, &local_10);
                x0 = (int64_t)(call_6_1);
                if (this != x24) {
                    do {
                        x22 = (int64_t)(*(int64_t*)(x21));
                        if (x22 != 0) {
                            auto call_8_1 = GridItemProtectorShieldSegment_getRtClass_0x96e034();
                            auto vcall_8_2 = x22->vfunc_4(call_8_1);
                            x0 = (int64_t)(vcall_8_2);
                            if (((x0) & 1) != 0) goto loc_faa0c8;
                            if (local_8 != x20) goto loc_faa0f8;
                            goto loc_faa0c8;
                        }
                        if (0 == x20) {
                            loc_faa0c8:
                            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                            if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
                                *(int64_t*)(x8) = local_8;
                                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                            } else {
                                auto call_14_1 = sub_87262c(arg1, &local_8);
                                x0 = (int64_t)(call_14_1);
                            }
                        }
                        loc_faa0f8:
                        x21 = (int64_t)((x21 + 8));
                    } while (x24 != x21);
                }
                if (x21 == 0) goto loc_faa128;
                auto call_18_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_18_1);
                goto loc_faa128;
            }
        }
        auto call_19_1 = Projectile_vfunc_51_0xca2dc8(this, arg1);
        x0 = (int64_t)(call_19_1);
        loc_faa128:
        return x0;
        // 0xfa9fd4..0xfaa198: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc4ce38 (12 bytes, 3 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ce38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x172)))) >> 2) & 0x1);
        // 0xc4ce38..0xc4ce44: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca327c (80 bytes, 20 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca327c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = cosf@plt(arg0, *(float*)((char*)(arg0) + 0xd8), *(float*)((char*)(arg0) + 0xd8));
        auto call_0_2 = sinf@plt(*(float*)((char*)(arg0) + 0xd8), *(float*)((char*)(arg0) + 0xd8));
        *(float*)((char*)(arg0) + 0x90) = (call_0_1 * farg0);
        *(float*)((char*)(arg0) + 0x94) = (-(call_0_2 * farg0));
        *(int32_t*)((char*)(arg0) + 0x98) = 0;
        return call_0_2;
        // 0xca327c..0xca32cc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xfa79fc (184 bytes, 46 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fa79fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        if (arg1 != 0) {
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        }
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 376), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_2_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0xfa79fc..0xfa7ab4: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0xfa9604 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto DartichokeLeaf_getRtClass_0xfa9604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587ce8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587ce8) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("DartichokeLeaf", call_1_2, &DartichokeLeaf_construct_0xfa96d4);
            DartichokeLeaf_registerClass_0xfa9714();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587ce8));
        }
        return x0;
        // 0xfa9604..0xfa966c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfa96d4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto DartichokeLeaf_construct_0xfa96d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(392);
        sub_fa9b7c();
        return call_0_1;
        // 0xfa96d4..0xfa9714: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xfa9714 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto DartichokeLeaf_registerClass_0xfa9714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DartichokeLeaf";
                auto vcall_2_1 = x0->vfunc_5(sp, &DartichokeLeaf_buildSymbols_0xfa97e0, 392, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfa9714..0xfa97d8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfa97e0 (924 bytes, 231 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto DartichokeLeaf_buildSymbols_0xfa97e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587ce8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xce8) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("DartichokeLeaf", call_1_2, &DartichokeLeaf_construct_0xfa96d4);
            DartichokeLeaf_registerClass_0xfa9714();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xce8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xce8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xce8) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("DartichokeLeaf", call_3_2, &DartichokeLeaf_construct_0xfa96d4);
            DartichokeLeaf_registerClass_0xfa9714();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xce8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_18 = "m_overrideTarget";
        std::string sso_0 = "RtWeakPtr<BoardEntity>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_3 = sub_161b22c(arg0, &local_30);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 376, x21);
        sso_30 = "m_deflected";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 385, vcall_12_1);
        sso_30 = "m_createTime";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &sso_30, 388, vcall_14_1);
        x0 = (int64_t)(vcall_14_2);
        return x0;
        // 0xfa97e0..0xfa9b7c: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0xfa9b7c (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fa9b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        sub_c9ca4c(arg0);
        *(int64_t*)(arg0) = &vtable_DartichokeLeaf;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_DartichokeLeaf + 456);
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 376));
        *(uint16_t*)((char*)(arg0) + 0x180) = 1;
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        return x0;
        // 0xfa9b7c..0xfa9c38: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x102336c (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto DartichokeLeaf_0x10_vfunc_0_0x102336c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_DartichokeLeaf;
        this->vtable = (&vtable_DartichokeLeaf + 456);
        RtWeakPtr_Reset_0x14d9154((this + 360));
        return Projectile_vfunc_2_0xc9cd10((this - 0x10));
        // 0x102336c..0x10233ac: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10233ac (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto DartichokeLeaf_0x10_vfunc_1_0x10233ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_DartichokeLeaf;
        this->vtable = (&vtable_DartichokeLeaf + 456);
        RtWeakPtr_Reset_0x14d9154((this + 360));
        Projectile_vfunc_2_0xc9cd10((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x10233ac..0x10233f4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x24427a8) ---
    //   [0] 0xfa966c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfa97d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10232e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1023324  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [40] 0xfa9c68  own implementation (rendered above); introduced by Projectile
    //   [41] 0xca065c  inherited, implemented by Projectile; introduced by Projectile
    //   [42] 0xc9ff2c  inherited, implemented by Projectile; introduced by Projectile
    //   [43] 0x5fd97c  inherited, implemented by Projectile; introduced by Projectile
    //   [44] 0xca2198  inherited, implemented by Projectile; introduced by Projectile
    //   [45] 0xca2f5c  inherited, implemented by Projectile; introduced by Projectile
    //   [46] 0xc9f858  inherited, implemented by Projectile; introduced by Projectile
    //   [47] 0xc9fa14  inherited, implemented by Projectile; introduced by Projectile
    //   [48] 0xfa9c38  own implementation (rendered above); introduced by Projectile
    //   [49] 0x5fd988  inherited, implemented by Projectile; introduced by Projectile
    //   [50] 0xc9fbc4  inherited, implemented by Projectile; introduced by Projectile
    //   [51] 0xfa9fd4  own implementation (rendered above); introduced by Projectile
    //   [52] 0xca160c  inherited, implemented by Projectile; introduced by Projectile
};
