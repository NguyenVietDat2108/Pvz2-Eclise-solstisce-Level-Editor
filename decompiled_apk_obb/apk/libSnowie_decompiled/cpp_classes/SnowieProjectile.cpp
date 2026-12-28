// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: SnowieProjectile | VTable: 0x0d29d0 (36 virtual slots) | type_info 0x0d2b08 | sizeof: 0x198 (408 bytes)
// C++ name: SnowieProjectile
// Inheritance (RTTI primary bases): SnowieProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
#pragma once
#include "../arm64_intrinsics.h"

class SnowieProjectile : public Projectile {
public:
    // Member Fields (45 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    bool m_shouldAffectTarget; // +0x50 (Projectile :: bool, default=false)
    uint64_t m_propertySheetPtr; // +0x60 (Projectile :: RtWeakPtr<RtObject>)
    uint64_t m_instigator; // +0x68 (Projectile :: RtWeakPtr<RtObject>)
    int32_t m_instigatorLevel; // +0x70 (Projectile :: long, default=0)
    int32_t m_instigatorPowerUpFlags; // +0x74 (Projectile :: long, default=0)
    uint64_t m_instigatorType; // +0x78 (Projectile :: RtWeakPtr<PlantType>)
    float m_timeStepOverride; // +0x80 (Projectile :: float, default=0)
    float m_previousPosition; // +0x84 (Projectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_velocity; // +0x90 (Projectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_acceleration; // +0x9c (Projectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_velocityScale; // +0xa8 (Projectile :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_boardRow; // +0xb4 (Projectile :: long, default=0)
    int32_t m_previousBoardRow; // +0xb8 (Projectile :: long, default=0)
    int32_t m_boardRowHeight; // +0xbc (Projectile :: long, default=0)
    int32_t m_boardRowFiredOrDeflectedFrom; // +0xc0 (Projectile :: long, default=0)
    uint64_t m_renderImage; // +0xc8 (Projectile :: RtWeakPtr<RtObject>)
    int32_t m_renderOrder; // +0xd0 (Projectile :: long, default=0)
    float m_scale; // +0xd4 (Projectile :: float, default=0)
    float m_rotation; // +0xd8 (Projectile :: float, default=0)
    float m_baseRotation; // +0xdc (Projectile :: float, default=0)
    float m_angularVelocity; // +0xe0 (Projectile :: float, default=0)
    bool m_mirrored; // +0xe8 (Projectile :: bool, default=false)
    bool m_collideLeftToRight; // +0xe9 (Projectile :: bool, default=false)
    float m_damageAmount; // +0xec (Projectile :: float, default=0)
    float m_splashDamageAmount; // +0xf0 (Projectile :: float, default=0)
    float m_stunDurationAmount; // +0xf4 (Projectile :: float, default=0)
    int64_t m_damageFlags; // +0xf8 (Projectile :: __int64, default=0)
    int64_t m_damageConditions; // +0x100 (Projectile :: std::vector<ZombieConditionEntry>, default=[])
    int32_t m_collisionFlagsOverride; // +0x118 (Projectile :: long, default=0)
    int32_t m_propertyFlags; // +0x11c (Projectile :: long, default=0)
    uint64_t m_attachedAnimRig; // +0x120 (Projectile :: RtWeakPtr<RtObject>)
    float m_attachedAnimRigOffset; // +0x128 (Projectile :: SexyVector2, default={"x":0,"y":0})
    uint64_t m_target; // +0x130 (Projectile :: RtWeakPtr<RtObject>)
    int64_t m_groundEffect; // +0x138 (Projectile :: EntityComponent_GroundEffect)
    int64_t m_plantFamilies; // +0x150 (Projectile :: std::vector<std::string>, default=[])
    float m_resistancePiercingOverride; // +0x168 (Projectile :: float, default=0)
    int32_t m_plantTier; // +0x16c (Projectile :: long, default=0)
    float m_createdTime; // +0x174 (SnowieProjectile :: float)
    int32_t m_currentPierceChance; // +0x178 (SnowieProjectile :: long, default=0)
    int64_t m_targetsAlreadyHit; // +0x180 (SnowieProjectile :: std::vector<RtWeakPtr<GameObject>>, default=[])



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x0b0618 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto SnowieProjectile_getRtClass_0xb0618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe58c0));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe58c0) = call_2_1;
        auto call_2_4 = sub_addc0(0xc9b1e8);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("SnowieProjectile", vcall_2_5, &SnowieProjectile_construct_0xb1904);
        SnowieProjectile_registerClass_0xb1a20();
        return *(int64_t*)(&g_data_0xe58c0);
        // 0xb0618..0xb06c8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x0b1904 (284 bytes, 71 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    auto SnowieProjectile_construct_0xb1904(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(408);
        *(__int128*)(call_0_1) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x10) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x30) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x50) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x60) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x70) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x80) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x90) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xb0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xc0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xd0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xe0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xf0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x100) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x110) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x120) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x130) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x140) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x150) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x160) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x170) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = &vtable_AttachedEffectManager;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xc8) = 0;
        *(int64_t*)((char*)((call_0_1 + 256)) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x100) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x110) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(__int128*)((char*)(call_0_1) + 0x84) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x94) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa4) = 0.0;
        *(int64_t*)((char*)((call_0_1 + 288)) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x138) = &vtable_EntityComponent_GroundEffect;
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(__int128*)((call_0_1 + 328)) = 0.0;
        *(__int128*)((char*)((call_0_1 + 328)) + 0x10) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_SnowieProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x188) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x190) = 0;
        auto call_0_2 = sub_addc0(0xc9ca4c);
        ((auto(*)(...))(call_0_2))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe58b8));
        *(int32_t*)((char*)(call_0_1) + 0x178) = 0;
        auto call_0_5 = sub_adcdc(0x256a010);
        *(float*)((char*)(call_0_1) + 0x174) = *(float*)((char*)(*(int64_t*)(call_0_5)) + 0x24);
        sub_b1c9c((call_0_1 + 384), 0, 0);
        return call_0_1;
        // 0xb1904..0xb1a20: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0b1a20 (188 bytes, 47 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto SnowieProjectile_registerClass_0xb1a20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = 0x1624024;
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                std::string sso_8 = "SnowieProjectile";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &SnowieProjectile_buildSymbols_0xb1f4c, 408, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xb1a20..0xb1adc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x0b1c9c (688 bytes, 172 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto sub_b1c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0, x29 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)((arg2 - arg1));
        x26 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(((int64_t)((x20 - arg1)) >> 3)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x23 == 0) goto loc_b1e78;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            loc_b1ce4: // loop header
            if (x23 == x22) goto loc_b1e60;
            auto call_4_1 = sub_adcdc(0x14d8b08);
            ((auto(*)(...))(call_4_1))((x22 - 8), 0);
            x22 = (int64_t)((x22 - 8));
            goto loc_b1ce4;
        }
        auto v5_1 = (((uint64_t)(x26) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)) : arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)((v5_1 - arg1));
        x25 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x23)));
        x27 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23));
        x28 = (int64_t)(v5_1);
        x29 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x23)) >> 3));
        if (x24 != 0) {
            auto call_6_1 = memmove@plt(x23, arg1, x24);
            x0 = (int64_t)(call_6_1);
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x26) > (uint64_t)(x29)) {
            if (x28 == arg2) goto loc_b1f18;
            auto v9_1 = (((((x27 >= 0) ? x27 : (~0)) < 1) ? ((x27 >= 0) ? x27 : (~0)) : (0 + 1)) * ((uint64_t)((((x23 - x8) > x27) ? (x23 - x8) : x27)) >> 3));
            int64_t prev_x8_9 = x8;
            x8 = (int64_t)(((((x27 >= 0) ? x27 : (~0)) < 1) ? ((x27 >= 0) ? x27 : (~0)) : (0 + 1)));
            x9 = (int64_t)((x23 - prev_x8_9));
            x10 = (int64_t)(((arg2 + ((~v9_1) << 3)) - arg1));
            if ((uint64_t)(x10) >= (uint64_t)(24)) {
                auto v10_1 = (((((x27 >= 0) ? x27 : (~0)) < 1) ? ((x27 >= 0) ? x27 : (~0)) : (0 + 1)) * ((uint64_t)(((x9 > x27) ? x9 : x27)) >> 3));
                x11 = (int64_t)(((uint64_t)(((arg2 + ((~v10_1) << 3)) - arg1)) >> 3));
                if ((uint64_t)(x22) < (uint64_t)(((arg1 + ((x11 + v10_1) << 3)) + 8))) {
                    if ((uint64_t)(x25) < (uint64_t)(((x22 + (x11 << 3)) + 8))) goto loc_b1e44;
                }
                int64_t prev_x8_12 = x8;
                x8 = (int64_t)((x22 + (((((uint64_t)(x10) >> 3) + 1) & 0x3ffffffffffffffc) << 3)));
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(((((uint64_t)(x10) >> 3) + 1) & 0x3ffffffffffffffc));
                int64_t prev_x10_12 = x10;
                x10 = (int64_t)((x22 + 16));
                x11 = (int64_t)((((uint64_t)(prev_x10_12) >> 3) + 1));
                x12 = (int64_t)(((arg1 + ((prev_x8_12 * ((uint64_t)(((prev_x9_12 > x27) ? prev_x9_12 : x27)) >> 3)) << 3)) + 16));
                x13 = (int64_t)(((((uint64_t)(prev_x10_12) >> 3) + 1) & 0x3ffffffffffffffc));
                x25 = (int64_t)((x25 + (((((uint64_t)(prev_x10_12) >> 3) + 1) & 0x3ffffffffffffffc) << 3)));
                do {
                    *(__int128*)((char*)(x10) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                    *(__int128*)(x10) = *(__int128*)(x12);
                    x10 = (int64_t)((x10 + 32));
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 - 4));
                } while (x13 != 0);
                x22 = (int64_t)(x8);
                if (x11 == x9) goto loc_b1e58;
            }
            loc_b1e44:
            x8 = (int64_t)(x22);
            do {
                *(int64_t*)(x8) = *(int64_t*)(x25);
                x8 = (int64_t)((x8 + 0x8));
                x25 = (int64_t)((x25 + 0x8));
            } while (arg2 != x25);
            loc_b1e58:
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            goto loc_b1f20;
        }
        x20 = (int64_t)((x23 + x24));
        loc_b1ee4: // loop header
        if (x20 != x22) {
            auto call_25_1 = sub_adcdc(0x14d8b08);
            auto vcall_25_2 = ((auto(*)(...))(call_25_1))((x22 - 8), 0);
            x0 = (int64_t)(vcall_25_2);
            x22 = (int64_t)((x22 - 8));
            goto loc_b1ee4;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        loc_b1f20:
        return x0;
        loc_b1e60:
        *(int64_t*)((char*)(arg0) + 0x8) = x23;
        operator_delete@plt(*(int64_t*)(arg0));
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_b1e78:
        if ((x24 & (1ULL << 63)) == 0) {
            auto v20_1 = (((uint64_t)(0xfffffffffffffff) > (uint64_t)(((int64_t)(x8) >> 3))) ? (((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(x26)) ? x26 : ((int64_t)(x8) >> 2)) : 0x1fffffffffffffff);
            x8 = (int64_t)(v20_1);
            if (((uint64_t)(x8) >> 61) == 0) {
                auto call_21_1 = operator_new@plt((x8 << 3));
                *(int64_t*)(arg0) = call_21_1;
                *(int64_t*)((char*)(arg0) + 0x8) = call_21_1;
                *(int64_t*)((char*)(arg0) + 0x10) = (call_21_1 + (x8 << 3));
                x0 = (int64_t)(call_21_1);
                x22 = (int64_t)(call_21_1);
                if (arg1 != arg2) {
                    auto call_22_1 = memcpy@plt(x22, arg1, (x24 & 0xfffffffffffffff8));
                    x0 = (int64_t)(call_22_1);
                    x22 = (int64_t)((x22 + (x24 & 0xfffffffffffffff8)));
                }
                loc_b1f1c:
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                goto loc_b1f20;
            }
        }
        std_vector_base_common@plt(arg0);
        Sexy_RtClass_vfunc_8_0x3dd74();
        loc_b1f18:
        goto loc_b1f1c;
        // 0xb1c9c..0xb1f4c: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x0b1f4c (824 bytes, 206 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto SnowieProjectile_buildSymbols_0xb1f4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe58c0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0x8c0) = call_1_1;
            auto call_1_4 = sub_addc0(0xc9b1e8);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("SnowieProjectile", vcall_1_5, &SnowieProjectile_construct_0xb1904);
            SnowieProjectile_registerClass_0xb1a20();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8c0));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "Projectile";
        auto vcall_2_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(8, 4);
        sso_8 = "m_createdTime";
        arg0->vfunc_13(arg1, &sso_8, 372, vcall_4_2);
        x21 = (int64_t)(vcall_4_1);
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        sso_8 = "m_currentPierceChance";
        arg0->vfunc_13(arg1, &sso_8, 376, vcall_6_1);
        sso_8 = "GameObject";
        auto vcall_8_1 = arg0->vfunc_11(&sso_8);
        x22 = (int64_t)(vcall_8_1);
        auto vcall_10_1 = arg0->vfunc_10(3, x22, 0);
        auto call_10_2 = operator_new@plt(8);
        *(int64_t*)(call_10_2) = &vtable_TStdVectorManipulator_RtWeakPtr_GameObject;
        auto vcall_10_3 = arg0->vfunc_10(2, vcall_10_1, call_10_2);
        sso_8 = "m_targetsAlreadyHit";
        arg0->vfunc_13(arg1, &sso_8, 384, vcall_10_3);
        auto vcall_12_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_12_1;
        // 0xb1f4c..0xb2284: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 22 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (36 slots of 0x0d29d0) ---
    //   [0] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [1] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [2] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [3] 0x048f0c  inherited, implemented by GameObject; introduced by GameObject
    //   [4] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [5] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [6] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [7] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x048f14  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x048f18  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x048f1c  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x048f20  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x048f24  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x04b964  inherited, implemented by RealObject; introduced by RealObject
    //   [14] 0x04b968  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x04b96c  inherited, implemented by RealObject; introduced by RealObject
    //   [16] 0x04b970  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x04b974  inherited, implemented by RealObject; introduced by RealObject
    //   [18] 0x04b978  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x04b97c  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x04b980  inherited, implemented by RealObject; introduced by RealObject
    //   [21] 0x04b984  inherited, implemented by RealObject; introduced by RealObject
    //   [22] 0x04b988  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x04b98c  inherited, implemented by RealObject; introduced by RealObject
    //   [24] 0x04b990  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x04b994  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x04b998  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x04b99c  inherited, implemented by RealObject; introduced by RealObject
    //   [28] 0x04b9a0  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x04b9a4  inherited, implemented by RealObject; introduced by RealObject
    //   [30] 0x04b9a8  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x04b9ac  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x04b9b0  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x04b9b4  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x04b9b8  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x0b1adc  inherited, implemented by Projectile; introduced by Projectile
};
