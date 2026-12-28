// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TumbleweedProjectile | VTable: 0x247c448 (54 virtual slots) | type_info 0x247c630 | sizeof: 0x188 (392 bytes)
// C++ name: TumbleweedProjectile
// Inheritance (RTTI primary bases): TumbleweedProjectile -> BouncingAndRollingProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x247c608 (offset_to_top -16, 4 slots): 0x10239cc, 0x10239d4, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class TumbleweedProjectile : public BouncingAndRollingProjectile {
public:
    // Member Fields (45 RtClass / accessed offsets):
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
    int32_t m_lastRowHit; // +0x174 (BouncingAndRollingProjectile :: long, default=-1)
    float f32_17c; // +0x17c
    float f32_180; // +0x180

    // vtable[0] @ 0xfb17c8 (104 bytes, 26 instructions)
    // strings: ["TumbleweedProjectile"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587d40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587d40) = call_1_1;
            auto call_1_2 = BouncingAndRollingProjectile_getRtClass_0xca8088();
            call_1_1->vfunc_8("TumbleweedProjectile", call_1_2, &TumbleweedProjectile_construct_0xfb1830);
            TumbleweedProjectile_registerClass_0xfb1894();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587d40));
        }
        return x0;
        // 0xfb17c8..0xfb1830: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfb1960 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfb1960..0xfb1968: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10239a8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x10239a8..0x10239cc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xfb1af4 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_fb1b20(this);
        return Projectile_vfunc_41_0xca065c(this, arg1);
        // 0xfb1af4..0xfb1b20: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a0ba4 (292 bytes, 73 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a0ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d9 = 0.0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        s8 = (float)(*(float*)((char*)(arg0) + 0x1c));
        d9 = (double)(farg0);
        s10 = (float)(*(float*)((char*)(arg0) + 0x18));
        x19 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 984));
        nzcv = arm64_fcmp_nzcv((s10 + s9), ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776))))))); // 0x6a0c58
        float prev_s9_4_2 = s9;
        s9 = (float)((((s10 + s9) > ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776))))))) ? ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776)))))) : (s10 + s9))); // 0x6a0c5c
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8, ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776)))))));
        x0 = (int64_t)(call_4_3);
        return d9;
        // 0x6a0ba4..0x6a0cc8: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xc52bfc (1088 bytes, 272 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c52bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0, d10 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_1c = 14;
        sub_c5a1b8(&local_20, &local_1c);
        local_1c = 15;
        x8 = (int64_t)(local_28);
        x9 = (int64_t)(local_30);
        x10 = 15;
        x25 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x3));
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 16;
        x10 = 16;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 17;
        x10 = 17;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 18;
        x10 = 18;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 19;
        x10 = 19;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 27;
        x10 = 27;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
            x9 = (int64_t)(local_30);
        }
        local_1c = 44;
        x10 = 44;
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            *(int32_t*)(x8) = ((int32_t)x10);
            local_28 = (int64_t)((x8 + 0x4));
            x8 = (int64_t)((x8 + 0x4));
        } else {
            sub_c5a1b8(&local_20, &local_1c);
            x8 = (int64_t)(local_28);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x22 = (int64_t)((x8 - x23));
        if (x22 != 0) {
            x26 = (int64_t)(((int64_t)(x22) >> 2));
            if (((uint64_t)(x26) >> 62) != 0) goto loc_c52fbc;
            auto call_23_1 = operator_new@plt(x22);
            local_10 = (int64_t)((call_23_1 + (x26 << 2)));
            x21 = (int64_t)(call_23_1);
            if (x22 < 1) goto loc_c52e08;
            memcpy@plt(x21, x23, x22);
            local_8 = (int64_t)((x21 + x22));
            x10 = (int64_t)((x21 + x22));
            x11 = (int64_t)(x21);
            goto loc_c52e10;
        }
        x10 = 0;
        x11 = 0;
        x21 = 0;
        loc_c52e10:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        if (((int32_t)(((uint64_t)((x8 - x9)) >> 4))) >= 1) {
            x21 = 0;
            x22 = 1;
            d10 = (double)(simd_splat_gpr(0x7f7fffff));
            loc_c52e40:
            x12 = (int64_t)(x10);
            if (x12 != x11) {
                x12 = (int64_t)(x11);
                loc_c52e50: // loop header
                if (x21 != *(int32_t*)(x12)) {
                    x12 = (int64_t)((x12 + 4));
                    if (x10 != x12) goto loc_c52e50;
                }
            }
            if (x10 == x12) {
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x21))) != 0) {
                    *(double*)((char*)(x9) + (x21 << 4)) = d10;
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = ((int32_t)x22);
                    *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x21) = 0;
                    sub_c4bc48(arg0, ((int32_t)x21));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
                }
            }
            x21 = (int64_t)((x21 + 1));
            if (x21 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 4)))))) goto loc_c52e3c;
            x11 = (int64_t)(x21);
        }
        if (x11 != 0) {
            local_8 = (int64_t)(x11);
            operator_delete@plt(x21);
        }
        if (((int32_t)x25) != 0) {
            ZombieAnimRig* props_42_1 = Zombie_GetAnimRig_0x6de754(arg0);
            sub_8ddfcc(props_42_1, 1);
        }
        double fv43_1 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg1) + 0x4)), (*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg1) + 0x8)));
        float fv43_2 = ((*(float*)((char*)(arg0) + 0x18) - *(float*)(arg1)) * (*(float*)((char*)(arg0) + 0x18) - *(float*)(arg1)));
        float vl43_3_x = ((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg1) + 0x4)) * (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg1) + 0x4)));
        float vl43_4_y = ((*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg1) + 0x8)) * (*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg1) + 0x8)));
        nzcv = arm64_fcmp_nzcv(sqrtf(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y)), sqrtf(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y))); // 0xc52f18
        s0 = (float)(sqrtf(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y)));
        s1 = (float)(((fv43_2 + simd_pack_f32x2(vl43_3_x, vl43_4_y)) + vl43_4_y));
        if __overflow(s0, s0) {
            auto call_44_1 = sqrtf@plt(d1);
            s0 = (float)(call_44_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xc52f2c
        *(int64_t*)((char*)(arg0) + 0x1c0) = *(int64_t*)(arg1);
        float prev_s0_45_1 = s0;
        s0 = (float)(((s0 != 0.0f) ? s0 : 1.0f)); // 0xc52f40
        *(float*)((char*)(arg0) + 0x1cc) = (s0 / farg0);
        *(int32_t*)((char*)(arg0) + 0x1c8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(float*)((char*)(arg0) + 0x1d0) = ((s0 / farg0) * farg1);
        arg0->vfunc_178();
        sub_c3d428(arg0, 8, 0);
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            auto call_46_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_46_1);
        }
        return x0;
        loc_c52e08:
        x10 = (int64_t)(x21);
        x11 = (int64_t)(x21);
        goto loc_c52e10;
        loc_c52e3c: // loop header
        x10 = (int64_t)(local_8);
        x11 = (int64_t)(local_0);
        goto loc_c52e40;
        loc_c52fbc:
        throw_length_error_0x5ac8b8(sp);
        // 0xc52bfc..0xc5303c: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 67 basic blocks (9 unwind)
    }

    // helper @ 0xc5a1b8 (324 bytes, 81 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5a1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_c5a2d8;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_c5a264;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_c5a264:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c5a270: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c5a2d8:
        x23 = 0;
        goto loc_c5a270;
        // 0xc5a1b8..0xc5a2fc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xca0438 (548 bytes, 137 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca0438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_6a0ba4(arg1);
        *(float*)(&local_8) = call_0_1;
        *(float*)(&local_c) = s1;
        *(float*)(&local_10) = s2;
        nzcv = arm64_fcmp_nzcv(call_0_1, *(float*)((char*)(arg1) + 0x18)); // 0xca0484
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (x0 > *(float*)((char*)(x19) + 0x18)) {
            auto call_1_1 = ZombieTosserSubSystem_getRtClass_0x69e624();
            sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_1_1);
            sub_14d90e4(&local_20, 0);
            local_28 = 0;
            local_38 = 0;
            x22 = (int64_t)(call_1_4);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 104));
            auto call_5_2 = sub_69f640(x20, arg1, &local_8, &local_20, 1, x21, farg2, farg1);
            x19 = (int64_t)(((int32_t)(call_5_2)));
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_7_1);
            if ((((int32_t)x19) & 1) != 0) {
                auto vcall_8_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_8_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x19 = (int64_t)(*(int64_t*)(0x2513070));
                x20 = (int64_t)(*(int64_t*)(vcall_8_1));
                x21 = (int64_t)(*(int64_t*)((char*)(vcall_8_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_9_1 = x20->vfunc_5(0);
                        x0 = (int64_t)(vcall_9_1);
                        x20 = (int64_t)((x20 + 48));
                    } while (x21 != x20);
                    x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
                }
                *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_12_1 = sub_96c98c(x19);
                    x0 = (int64_t)(call_12_1);
                }
            }
        }
        return x0;
        // 0xca0438..0xca065c: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xfb1760 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto TumbleweedProjectile_getRtClass_0xfb1760(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587d40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587d40) = call_1_1;
            auto call_1_2 = BouncingAndRollingProjectile_getRtClass_0xca8088();
            call_1_1->vfunc_8("TumbleweedProjectile", call_1_2, &TumbleweedProjectile_construct_0xfb1830);
            TumbleweedProjectile_registerClass_0xfb1894();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587d40));
        }
        return x0;
        // 0xfb1760..0xfb17c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfb1830 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto TumbleweedProjectile_construct_0xfb1830(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(392);
        sub_c9ca4c();
        *(int32_t*)((char*)(call_0_1) + 0x174) = -1;
        *(int64_t*)(call_0_1) = &vtable_TumbleweedProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_TumbleweedProjectile + 464);
        *(int64_t*)((char*)(call_0_1) + 0x178) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        return call_0_1;
        // 0xfb1830..0xfb1894: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xfb1894 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto TumbleweedProjectile_registerClass_0xfb1894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TumbleweedProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, &TumbleweedProjectile_buildSymbols_0xfb1968, 392, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfb1894..0xfb1960: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfb1968 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto TumbleweedProjectile_buildSymbols_0xfb1968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587d40));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587d40) = call_1_1;
            auto call_1_2 = BouncingAndRollingProjectile_getRtClass_0xca8088();
            call_1_1->vfunc_8("TumbleweedProjectile", call_1_2, &TumbleweedProjectile_construct_0xfb1830);
            TumbleweedProjectile_registerClass_0xfb1894();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587d40));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587d40));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587d40) = call_3_1;
            auto call_3_2 = BouncingAndRollingProjectile_getRtClass_0xca8088();
            call_3_1->vfunc_8("TumbleweedProjectile", call_3_2, &TumbleweedProjectile_construct_0xfb1830);
            TumbleweedProjectile_registerClass_0xfb1894();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587d40));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xfb1968..0xfb1af4: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xfb1b20 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fb1b20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this);
        if (arg1 != 0) {
            auto call_1_1 = sub_7e04c0(this);
            auto call_1_2 = sub_fb1c7c(this, arg1);
            x21 = (int64_t)(call_1_1);
            if (((call_1_2) & 1) != 0) {
                auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_2_2 = arg1->vfunc_4(call_2_1);
                x0 = (int64_t)(vcall_2_2);
                if (((x0) & 1) == 0) goto loc_fb1c50;
                auto call_3_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_3_2 = arg1->vfunc_4(call_3_1);
                *(float*)(&local_8) = (*(float*)((char*)(((((vcall_3_2) & 1) != 0) ? arg1 : 0)) + 0x18) + 850.0f);
                *(float*)(&local_10) = fmaxf(*(float*)((char*)(((((vcall_3_2) & 1) != 0) ? arg1 : 0)) + 0x20), 150.0f);
                auto call_3_3 = sub_c52bfc(((((vcall_3_2) & 1) != 0) ? arg1 : 0), &local_8, 400.0f, -1120.0f, *(float*)((char*)(((((vcall_3_2) & 1) != 0) ? arg1 : 0)) + 0x18), *(float*)((char*)(((((vcall_3_2) & 1) != 0) ? arg1 : 0)) + 0x20));
                x0 = (int64_t)(call_3_3);
                goto loc_fb1c50;
            }
            auto call_4_1 = sub_fb1e80(this, arg1);
            if (((call_4_1) & 1) != 0) {
                sub_ca0438(this, arg1, this->f32_180, *(float*)((char*)(x21) + 0x288), *(float*)((char*)(x21) + 0x28c));
            }
            auto call_6_1 = sub_fb1fec(this, arg1);
            x0 = (int64_t)(call_6_1);
            if (((x0) & 1) != 0) {
                auto call_7_1 = sub_7eb048(this);
                auto call_7_2 = sub_c40cc0(arg1, 2, call_7_1, this->f32_17c, 0.0f);
                x0 = (int64_t)(call_7_2);
            }
        }
        loc_fb1c50:
        return x0;
        // 0xfb1b20..0xfb1c7c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xfb1c7c (304 bytes, 76 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fb1c7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_7e04c0();
        auto call_0_2 = sub_1108cf8((call_0_1 + 656), arg1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x19) + 0x2b8) - *(int64_t*)((char*)(x19) + 0x2b0))) >> 2)) > (uint64_t)(x20)) {
            auto call_1_1 = sub_14ceebc();
            auto v1_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_1_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v1_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_1_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v1_4 = *(int64_t*)((char*)(call_1_1) + (((*(int64_t*)((char*)(call_1_1) + 0x1380) + 1) - (((uint64_t)(v1_2) >> 1) * 624)) << 3));
            auto v1_5 = *(int64_t*)((char*)(call_1_1) + (((*(int64_t*)((char*)(call_1_1) + 0x1380) + 397) - (((uint64_t)(v1_3) >> 1) * 624)) << 3));
            auto v1_6 = ((v1_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_1_1) + (*(int64_t*)((char*)(call_1_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_1_1) + (*(int64_t*)((char*)(call_1_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v1_4)) & 1)))) & 0x9908b0df) ^ v1_5) ^ ((uint64_t)(v1_6) >> 1));
            *(int64_t*)((char*)(call_1_1) + 0x1380) = ((*(int64_t*)((char*)(call_1_1) + 0x1380) + 1) - (((uint64_t)(v1_2) >> 1) * 624));
            auto v1_7 = (((uint64_t)(*(int64_t*)((char*)(call_1_1) + (*(int64_t*)((char*)(call_1_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v1_8 = (0x9d2c5680 & ((v1_7 ^ *(int64_t*)((char*)(call_1_1) + (*(int64_t*)((char*)(call_1_1) + 0x1380) << 3))) << 7));
            auto v1_9 = (0xefc60000 & ((v1_8 ^ (v1_7 ^ *(int64_t*)((char*)(call_1_1) + (*(int64_t*)((char*)(call_1_1) + 0x1380) << 3)))) << 15));
            auto v1_10 = (v1_9 ^ (v1_8 ^ (v1_7 ^ *(int64_t*)((char*)(call_1_1) + (*(int64_t*)((char*)(call_1_1) + 0x1380) << 3)))));
            nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v1_10 ^ ((uint64_t)(v1_10) >> 18))))) * 2.3283064e-10f) + 0.0f), *(float*)((char*)(*(int64_t*)((char*)(x19) + 0x2b0)) + (x20 << 2))); // 0xfb1d90
            auto v1_11 = (((((float)((uint64_t)((v1_10 ^ ((uint64_t)(v1_10) >> 18))))) * 2.3283064e-10f) + 0.0f) <= *(float*)((char*)(*(int64_t*)((char*)(x19) + 0x2b0)) + (x20 << 2)));
            x0 = (int64_t)(v1_11);
        } else {
            x0 = 0;
        }
        return x0;
        // 0xfb1c7c..0xfb1dac: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xfb1e80 (364 bytes, 91 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fb1e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        auto call_0_1 = sub_14ceebc(arg0);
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
        s8 = (float)(*(float*)((char*)(arg0) + 0x184));
        s9 = (float)(((((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
        if (arg1 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            nzcv = arm64_fcmp_nzcv(s9, s8); // 0xfb1f90
            x0 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
            if (s9 > s8) {
                loc_fb1fd4:
                return 0;
            }
            loc_fb1f98: // loop header
            if (x0 == 0) goto loc_fb1fd4;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x180), 0.0f); // 0xfb1fa0
            if (*(float*)((char*)(arg0) + 0x180) <= 0.0f) goto loc_fb1fd4;
            return x0->vfunc_97(1);
        }
        nzcv = arm64_fcmp_nzcv(s9, s8); // 0xfb1fcc
        x0 = 0;
        if (s9 <= s8) goto loc_fb1f98;
        goto loc_fb1fd4;
        // 0xfb1e80..0xfb1fec: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xfb1fec (336 bytes, 84 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fb1fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x20 = 0;
        auto call_0_1 = sub_14ceebc(arg0);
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
        nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f) + 0.0f), *(float*)((char*)(arg0) + 0x178)); // 0xfb20d0
        x8 = 0;
        x20 = (int64_t)(arg0);
        if (((((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f) + 0.0f) <= *(float*)((char*)(x20) + 0x178)) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x17c), 0.0f); // 0xfb20e0
            if (*(float*)((char*)(arg0) + 0x17c) > 0.0f) {
                if (arg1 != 0) {
                    auto call_3_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_3_2 = arg1->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        auto call_4_1 = ZombieZombossMech_getRtClass_0xadcdfc();
                        auto vcall_4_2 = arg1->vfunc_4(call_4_1);
                        x8 = (int64_t)((((int32_t)(vcall_4_2)) ^ 1));
                        goto loc_fb212c;
                    }
                }
            }
            x8 = 0;
        }
        loc_fb212c:
        return (((int32_t)x8) & 1);
        // 0xfb1fec..0xfb213c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x10239cc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto TumbleweedProjectile_0x10_vfunc_0_0x10239cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Projectile_vfunc_2_0xc9cd10((this - 16));
        // 0x10239cc..0x10239d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10239d4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto TumbleweedProjectile_0x10_vfunc_1_0x10239d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10((this - 16));
        return operator_delete@plt((this - 16));
        // 0x10239d4..0x10239fc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1108cf8 (88 bytes, 22 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1108cf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = 0;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x19 != x22) {
            loc_1108d1c: // loop header
            auto call_1_1 = sub_1366d8c(x19, arg1);
            if (((call_1_1) & 1) == 0) {
                x19 = (int64_t)((x19 + 40));
                x20 = (int64_t)((((int32_t)x20) + 1));
                if (x22 != x19) goto loc_1108d1c;
            }
        }
        return ((int32_t)x20);
        // 0x1108cf8..0x1108d50: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (54 slots of 0x247c448) ---
    //   [0] 0xfb17c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfb1960  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0x10239a8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [39] 0x5fd970  inherited, implemented by Projectile; introduced by Projectile
    //   [40] 0xca887c  inherited, implemented by BouncingAndRollingProjectile; introduced by Projectile
    //   [41] 0xfb1af4  own implementation (rendered above); introduced by Projectile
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
    //   [53] 0xca8934  inherited, implemented by BouncingAndRollingProjectile; introduced by BouncingAndRollingProjectile
};
