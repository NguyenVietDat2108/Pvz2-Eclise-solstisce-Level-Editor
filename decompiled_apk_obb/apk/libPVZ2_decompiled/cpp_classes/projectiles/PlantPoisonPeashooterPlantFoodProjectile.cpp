// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantPoisonPeashooterPlantFoodProjectile | VTable: 0x2474ac8 (53 virtual slots) | type_info 0x2474ca0 | sizeof: 0x1a0 (416 bytes)
// C++ name: PlantPoisonPeashooterPlantFoodProjectile
// Inheritance (RTTI primary bases): PlantPoisonPeashooterPlantFoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x2474c80 (offset_to_top -16, 4 slots): 0x102112c, 0x1021134, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class PlantPoisonPeashooterPlantFoodProjectile : public Projectile {
public:
    // Member Fields (55 RtClass / accessed offsets):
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
    bool m_isFirstTile; // +0x171 (PlantPoisonPeashooterPlantFoodProjectile :: bool)
    float m_dps; // +0x178 (PlantPoisonPeashooterPlantFoodProjectile :: float)
    float m_speedPercentDecrease; // +0x17c (PlantPoisonPeashooterPlantFoodProjectile :: float)
    float m_duration; // +0x180 (PlantPoisonPeashooterPlantFoodProjectile :: float)
    float m_knockDistance; // +0x184 (PlantPoisonPeashooterPlantFoodProjectile :: float)
    float m_knockTime; // +0x188 (PlantPoisonPeashooterPlantFoodProjectile :: float)
    float m_knockHeight; // +0x18c (PlantPoisonPeashooterPlantFoodProjectile :: float)
    float m_gridLifetime; // +0x190 (PlantPoisonPeashooterPlantFoodProjectile :: float)
    float m_gridDuration; // +0x194 (PlantPoisonPeashooterPlantFoodProjectile :: float)
    float m_gridSpeedPercentDecrease; // +0x198 (PlantPoisonPeashooterPlantFoodProjectile :: float)
    float m_gridDPS; // +0x19c (PlantPoisonPeashooterPlantFoodProjectile :: float)

    // vtable[0] @ 0xf70598 (104 bytes, 26 instructions)
    // strings: ["PlantPoisonPeashooterPlantFoodProjectile"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587810));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587810) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("PlantPoisonPeashooterPlantFoodProjectile", call_1_2, &PlantPoisonPeashooterPlantFoodProjectile_construct_0xf70600);
            PlantPoisonPeashooterPlantFoodProjectile_registerClass_0xf70658();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587810));
        }
        return x0;
        // 0xf70598..0xf70600: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf70738 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf70738..0xf70740: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1021100 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x1021100..0x1021124: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xf719e4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_f716a8(this);
        return ModularRealObject_vfunc_29_0x7bf6f8(this);
        // 0xf719e4..0xf71a08: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xf70db0 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_f70ddc(this);
        return Projectile_vfunc_35_0xc9f50c(this, arg1);
        // 0xf70db0..0xf70ddc: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[39] @ 0xf7130c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_isFirstTile = 1;
        return;
        // 0xf7130c..0xf71318: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x1021124 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1021124..0x102112c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x69fdb4 (308 bytes, 77 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69fdb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x19) + 0x18) != x8) {
            x20 = 0;
            x22 = 0;
            x23 = 0xcf3cf3cf3cf3cf3d;
            do {
                auto call_2_1 = sub_5ab660(((x8 + x20) + 64), &local_10);
                if (((call_2_1) & 1) != 0) goto loc_69fe70;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x20 = (int64_t)((x20 + 168));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x8)) >> 3) * x23)) > (uint64_t)(x22));
        }
        x19 = 0;
        loc_69fe78:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        return x19;
        loc_69fe70:
        x19 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + x20));
        goto loc_69fe78;
        // 0x69fdb4..0x69fee8: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x6a0088 (28 bytes, 7 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a0088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_69fdb4();
        return (call_0_1 != 0);
        // 0x6a0088..0x6a00a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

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

    // helper @ 0xaa27b8 (340 bytes, 85 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa27b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a198) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_GridItemType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5d08ec((x22 + 8), arg1);
        x21 = (int64_t)(call_2_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        auto call_5_3 = sub_aa290c(call_5_2, &local_8, ((int32_t)x20), ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(call_5_3);
        return x19;
        // 0xaa27b8..0xaa290c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaad670 (648 bytes, 162 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aad670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_80 = 0, local_a0 = 0;
        local_a0 = 0;
        sub_aad474(arg0, arg1, &local_80, /* sret_x8= */ sp);
        x0 = (int64_t)(local_a0);
        x21 = (int64_t)(&local_80);
        if (x21 != x0) {
            if (x0 == 0) goto loc_aad6d0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aad6cc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aad6cc:
        ((auto(*)(...))(x8))(x0);
        loc_aad6d0:
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            if (arg2 == x0) goto loc_aad710;
            auto vcall_7_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_7_1);
            if (x21 != x22) goto loc_aad730;
            goto loc_aad75c;
        }
        local_40 = 0;
        if (x21 == x22) {
        } else {
            loc_aad730: // loop header
            local_18 = (int64_t)(*(int64_t*)(x21));
            x0 = (int64_t)(local_40);
            if (x0 == 0) goto loc_aad830;
            x0->vfunc_6(&local_18);
            x21 = (int64_t)((x21 + 8));
            if (x22 != x21) goto loc_aad730;
        }
        loc_aad75c:
        x8 = (int64_t)(local_40);
        if (x8 != 0) {
            if (&local_20 == x8) goto loc_aad784;
            local_70 = (int64_t)(x8);
            local_40 = 0;
            goto loc_aad7a4;
        }
        local_70 = 0;
        loc_aad7a4:
        if (&local_50 != x8) {
            if (x8 == 0) goto loc_aad7d0;
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x28));
            goto loc_aad7c8;
        }
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x8)) + 0x20));
        loc_aad7c8:
        ((auto(*)(...))(x9))(x8);
        loc_aad7d0:
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_aad7fc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aad7f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aad7f8:
        ((auto(*)(...))(x8))(x0);
        loc_aad7fc:
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_30_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_30_1);
        }
        return x0;
        loc_aad710:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        if (x21 == x22) goto loc_aad75c;
        goto loc_aad730;
        loc_aad784:
        local_70 = (int64_t)(&local_50);
        x8->vfunc_3(&local_50);
        x8 = (int64_t)(local_70);
        goto loc_aad7a4;
        loc_aad830:
        auto call_33_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_33_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_33_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xaad670..0xaad8f8: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 50 basic blocks (3 unwind)
    }

    // helper @ 0xaad8f8 (264 bytes, 66 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aad8f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_4 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        local_10 = (int64_t)((v0_1 + 16));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6))) + 232))))));
        *(float*)(&local_4) = fv0_2;
        auto call_0_3 = sub_aad2c0(arg0, sp, &local_10);
        x0 = (int64_t)(local_30);
        x19 = (int64_t)(call_0_3);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_aad998;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aad994;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aad994:
        ((auto(*)(...))(x8))(x0);
        loc_aad998:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaad8f8..0xaada00: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaadbb0 (328 bytes, 82 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aadbb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_20 = 0, local_40 = 0, local_48 = 0, local_60 = 0;
        auto v0_1 = &vtable_std_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_0_std_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_0_void_BoardRegion;
        local_40 = (int64_t)((v0_1 + 16));
        auto v0_2 = &vtable_std_function_func_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_std_allocator_Board_DoPitOfDoomEffects_Sexy_SexyVector3_const_BoardEntity_1_bool_BoardRegion;
        *(__int128*)(&local_48) = *(int64_t*)(arg1);
        local_60 = (int64_t)(&local_40);
        sub_aad670(arg0, arg1, &local_40, /* sret_x8= */ &local_40);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_aadc44;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aadc40;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aadc40:
        ((auto(*)(...))(x8))(x0);
        loc_aadc44:
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_aadc70;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aadc6c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aadc6c:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_aadc70:
        return x0;
        // 0xaadbb0..0xaadcf8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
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

    // helper @ 0xee6cb8 (248 bytes, 62 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee6cb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = GridItemSliderTile_getRtClass_0x10b141c();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_ee6d40;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_ee6d40:
            if (x19 != 0) goto loc_ee6d54;
            goto loc_ee6d60;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_ee6d54:
            operator_delete@plt(x19);
        }
        loc_ee6d60:
        return x20;
        // 0xee6cb8..0xee6db0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xee6f00 (336 bytes, 84 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ee6f00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x25) {
            x21 = (int64_t)("GridItemLava");
            x22 = (int64_t)(&GridItemLava_construct_0xeee468);
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                    if (*(int64_t*)((char*)(x26) + 0x1c8) == 0) {
                        auto call_4_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x26) + 0x1c8) = call_4_1;
                        auto call_4_2 = GridItemAnimation_getRtClass_0x76cdbc();
                        call_4_1->vfunc_8(x21, call_4_2, x22);
                        GridItemLava_registerClass_0xeee4e0();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x27))(x20);
                    if (((vcall_5_1) & 1) != 0) goto loc_ee6fd8;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
            x20 = 0;
            loc_ee6fd8:
            if (x19 != 0) goto loc_ee6fec;
            goto loc_ee6ff8;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_ee6fec:
            operator_delete@plt(x19);
        }
        loc_ee6ff8:
        return x20;
        // 0xee6f00..0xee7050: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xf70530 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantPoisonPeashooterPlantFoodProjectile_getRtClass_0xf70530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587810));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587810) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("PlantPoisonPeashooterPlantFoodProjectile", call_1_2, &PlantPoisonPeashooterPlantFoodProjectile_construct_0xf70600);
            PlantPoisonPeashooterPlantFoodProjectile_registerClass_0xf70658();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587810));
        }
        return x0;
        // 0xf70530..0xf70598: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf70600 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto PlantPoisonPeashooterPlantFoodProjectile_construct_0xf70600(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(416);
        sub_c9ca4c();
        *(int64_t*)(call_0_1) = &vtable_PlantPoisonPeashooterPlantFoodProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_PlantPoisonPeashooterPlantFoodProjectile + 456);
        return call_0_1;
        // 0xf70600..0xf70658: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf70658 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantPoisonPeashooterPlantFoodProjectile_registerClass_0xf70658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x20) = *(int64_t*)((char*)("PlantPoisonPeashooterPlantFoodProjectile") + 0x20);
                *(__int128*)(call_2_1) = *(__int128*)("PlantPoisonPeashooterPlantFoodProjectile");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("PlantPoisonPeashooterPlantFoodProjectile") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x28) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PlantPoisonPeashooterPlantFoodProjectile_buildSymbols_0xf70740, 416, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf70658..0xf70738: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf70740 (1648 bytes, 412 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantPoisonPeashooterPlantFoodProjectile_buildSymbols_0xf70740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587810));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x810) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("PlantPoisonPeashooterPlantFoodProjectile", call_1_2, &PlantPoisonPeashooterPlantFoodProjectile_construct_0xf70600);
            PlantPoisonPeashooterPlantFoodProjectile_registerClass_0xf70658();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x810));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x810));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x810) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("PlantPoisonPeashooterPlantFoodProjectile", call_3_2, &PlantPoisonPeashooterPlantFoodProjectile_construct_0xf70600);
            PlantPoisonPeashooterPlantFoodProjectile_registerClass_0xf70658();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x810));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_isFirstTile";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 369, vcall_6_2);
        local_0 = 0;
        local_10 = 0;
        local_0 = 10;
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 376, vcall_8_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "m_speedPercentDecrease";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 380, vcall_10_1);
        sso_0 = "m_duration";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 0x180, vcall_12_1);
        sso_0 = "m_knockDistance";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 388, vcall_14_1);
        sso_0 = "m_knockTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 392, vcall_16_1);
        sso_0 = "m_knockHeight";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 396, vcall_18_1);
        sso_0 = "m_gridLifetime";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 400, vcall_20_1);
        sso_0 = "m_gridDuration";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 404, vcall_22_1);
        auto call_24_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_24_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_24_1) + 0xa) = *(__int128*)((char*)("m_gridSpeedPercentDecrease") + 0xa);
        *(__int128*)(call_24_1) = *(__int128*)("m_gridSpeedPercentDecrease");
        *(uint8_t*)((char*)(call_24_1) + 0x1a) = 0;
        auto vcall_24_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 408, vcall_24_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "m_gridDPS";
        auto vcall_26_1 = arg0->vfunc_7(8, 4);
        auto vcall_26_2 = arg0->vfunc_13(arg1, sp, 412, vcall_26_1);
        x0 = (int64_t)(vcall_26_2);
        return x0;
        // 0xf70740..0xf70db0: 412 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (10 unwind)
    }

    // helper @ 0xf70ddc (1328 bytes, 332 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f70ddc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s10 = 0.0f;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this);
        if (arg1 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_2_2 = arg1->vfunc_4(call_2_1);
                auto call_2_3 = sub_c3e44c(((((vcall_2_2) & 1) != 0) ? arg1 : 0), 52);
                x21 = (int64_t)(((((vcall_2_2) & 1) != 0) ? arg1 : 0));
                s10 = (float)(this->m_speedPercentDecrease);
                if (((call_2_3) & 1) != 0) {
                    sub_c420d0(x21, 52);
                }
                auto call_4_1 = sub_c3e44c(x21, 45);
                if (((call_4_1) & 1) != 0) {
                    sub_c420d0(x21, 45);
                }
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
                if (x22 == 0) {
                    auto call_7_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_7_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_7_1) + 0x20) = 0;
                    *(int64_t*)((call_7_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x23) + 0x18) = call_7_1;
                    *(int64_t*)((char*)(call_7_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_7_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_7_1) + 0x38) = 0;
                    *(int64_t*)(call_7_1) = &vtable_ObjectTypeDirectory_PlantType;
                    *(int64_t*)((char*)(call_7_1) + 0x8) = (call_7_1 + 0x10);
                    *(int32_t*)((char*)(call_7_1) + 0x3c) = -1;
                    x22 = (int64_t)(call_7_1);
                }
                std::string sso_30 = "poisonpeashooter";
                auto call_8_1 = sub_5badac((x22 + 8), &sso_30);
                x23 = (int64_t)(call_8_1);
                if ((x22 + 16) != x23) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                }
                local_30 = 0;
                local_38 = 0;
                auto call_13_1 = sub_5d8abc(&local_48);
                if (((call_13_1) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
                    if (&local_30 != (x22 + 120)) {
                        sub_644574(&local_30, *(int64_t*)((char*)(x22) + 0x78), *(int64_t*)((char*)(x22) + 0x80));
                    }
                }
                sub_603560(&local_18, &local_30);
                auto call_20_2 = sub_ca32cc(this);
                sub_c43614(x21, 45, &local_18, this->m_duration, this->m_dps, call_20_2);
                if (x22 != 0) {
                    x8 = (int64_t)(local_20);
                    if (x8 != x22) {
                        x23 = (int64_t)(x8);
                        do {
                            x23 = (int64_t)((x23 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x23);
                        } while (x22 != x8);
                        x0 = (int64_t)(local_18);
                        goto loc_f71044;
                    }
                    x0 = (int64_t)(x22);
                    loc_f71044:
                    operator_delete@plt(x0);
                }
                sub_603560(sp, &local_30);
                auto call_29_2 = sub_ca32cc(this);
                sub_c43614(x21, 52, sp, this->m_duration, (1.0f - (s10 / 100.0f)), call_29_2);
                if (x22 != 0) {
                    x8 = (int64_t)(local_8);
                    if (x8 != x22) {
                        x23 = (int64_t)(x8);
                        do {
                            x23 = (int64_t)((x23 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x23);
                        } while (x22 != x8);
                        x0 = (int64_t)(local_0);
                        goto loc_f710d0;
                    }
                    x0 = (int64_t)(x22);
                    loc_f710d0:
                    operator_delete@plt(x0);
                }
                auto call_38_1 = ZombieTosserSubSystem_getRtClass_0x69e624();
                auto call_38_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_38_1);
                auto call_38_3 = sub_6a0088(call_38_2, x21);
                if (((call_38_3) & 1) == 0) {
                    auto vcall_39_1 = x21->vfunc_97(0);
                    if (((vcall_39_1) & 1) != 0) {
                        sub_ca0438(this, arg1, this->m_knockDistance, this->m_knockTime, this->m_knockHeight);
                    }
                }
                if (arg1 != 0) {
                    x8 = (int64_t)(local_38);
                    if (x8 != arg1) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x20);
                        } while (arg1 != x8);
                        x0 = (int64_t)(local_30);
                        goto loc_f71174;
                    }
                    x0 = (int64_t)(arg1);
                    loc_f71174:
                    operator_delete@plt(x0);
                }
                auto call_50_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
                x0 = (int64_t)(call_50_1);
            }
        }
        return x0;
        // 0xf70ddc..0xf7130c: 332 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 90 basic blocks (5 unwind)
    }

    // helper @ 0xf71318 (776 bytes, 194 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f71318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        std::string sso_10 = "poison_tile";
        auto call_0_1 = sub_aa27b8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &sso_10, *(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PoisonGridItem>((void*)(x20));
        }
        auto call_6_1 = sub_ca32cc(arg0);
        ((PoisonGridItem*)(x20))->m_gridLifetime = *(float*)((char*)(arg0) + 0x190);
        ((PoisonGridItem*)(x20))->m_gridDuration = *(int64_t*)((arg0 + 404));
        std::bit_cast<int32_t>(((PoisonGridItem*)(x20))->m_gridDPS) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x19c)));
        ((PoisonGridItem*)(x20))->m_resistancePiercing = call_6_1;
        x0 = (int64_t)(call_6_1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(*(float*)((char*)(arg0) + 0x190));
        if (x21 == 0) {
            auto call_7_1 = operator_new@plt(104);
            auto call_7_2 = memset@plt(call_7_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_7_1;
            *(int64_t*)(call_7_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_7_2);
            x21 = (int64_t)(call_7_1);
        }
        ((PoisonGridItem*)(x20))->m_destroyTime = (s8 + *(float*)((char*)(x21) + 0x24));
        ((PoisonGridItem*)(x20))->m_teamFlags = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x24)));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x171))) == 0) {
            auto call_9_1 = GridItemAnimation_getRtClass_0x76cdbc();
            auto vcall_9_2 = x20->vfunc_4(call_9_1);
            x19 = (int64_t)RtWeakPtr_Resolve((((((vcall_9_2) & 1) != 0) ? x20 : 0) + 312));
            local_10 = 0;
            local_10 = 20;
            sso_10 = "ANIMATION2";
            local_28 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            sub_9dbce4(x19, &sso_10, 0, &local_28);
            auto call_15_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xf71318..0xf71620: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0xf716a8 (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f716a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_14 = 0;
        auto call_0_1 = sub_7e04c0(this);
        local_10 = (int64_t)(((int32_t)(((int32_t)floorf((((this->m_position + *(float*)((char*)(call_0_1) + 0x170)) + -200.0f) * 0.015625f))))));
        local_14 = (int64_t)(((int32_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))))));
        auto call_0_2 = sub_aad8f8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_10, (((this->m_position + *(float*)((char*)(call_0_1) + 0x170)) + -200.0f) * 0.015625f), ((this->m_position_mY + -160.0f) / 76.0f), (this->m_position_mY + -160.0f), 76.0f);
        x19 = (int64_t)(this);
        x20 = 0x2593760;
        if (((call_0_2) & 1) != 0) {
            sub_aadbb0(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x9a8), sp, 0);
            auto call_1_2 = sub_8aeb28(this);
            x0 = (int64_t)(call_1_2);
        } else {
            auto call_2_1 = sub_f71828(local_10, local_14);
            auto call_2_2 = sub_ee6cb8(((int32_t)(local_10)), local_14);
            auto call_2_3 = sub_ee6f00(((int32_t)(local_10)), local_14);
            x0 = (int64_t)(call_2_3);
            x20 = (int64_t)(call_2_1);
            x21 = (int64_t)(call_2_2);
            if (x20 != 0) {
                x19 = (int64_t)TimeMgr::GetInstance();
                *(float*)((char*)(x20) + 0x140) = (((TimeMgr*)(x19))->m_curTime + *(float*)((char*)(x20) + 0x144));
                goto loc_f717fc;
            }
            if (x21 == 0) {
                if (x0 == 0) {
                    auto call_8_1 = sub_f71318(this, &local_10);
                    this->m_isFirstTile = 0;
                    x0 = (int64_t)(call_8_1);
                }
            }
        }
        loc_f717fc:
        return x0;
        // 0xf716a8..0xf71828: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xf71828 (336 bytes, 84 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f71828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x25) {
            x21 = (int64_t)("PoisonGridItem");
            x22 = (int64_t)(&PoisonGridItem_construct_0xf71f94);
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                    if (*(int64_t*)((char*)(x26) + 0x820) == 0) {
                        auto call_4_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x26) + 0x820) = call_4_1;
                        auto call_4_2 = GridItemAnimation_getRtClass_0x76cdbc();
                        call_4_1->vfunc_8(x21, call_4_2, x22);
                        PoisonGridItem_registerClass_0xf71fec();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x27))(x20);
                    if (((vcall_5_1) & 1) != 0) goto loc_f71900;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
            x20 = 0;
            loc_f71900:
            if (x19 != 0) goto loc_f71914;
            goto loc_f71920;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_f71914:
            operator_delete@plt(x19);
        }
        loc_f71920:
        return x20;
        // 0xf71828..0xf71978: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x102112c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantPoisonPeashooterPlantFoodProjectile_0x10_vfunc_0_0x102112c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Projectile_vfunc_2_0xc9cd10((this - 16));
        // 0x102112c..0x1021134: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1021134 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto PlantPoisonPeashooterPlantFoodProjectile_0x10_vfunc_1_0x1021134(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_2_0xc9cd10((this - 16));
        return operator_delete@plt((this - 16));
        // 0x1021134..0x102115c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x2474ac8) ---
    //   [0] 0xf70598  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf70738  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc9cd10  inherited, implemented by Projectile; introduced by Sexy::RtObject
    //   [3] 0x1021100  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [29] 0xf719e4  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0xf70db0  own implementation (rendered above); introduced by Projectile
    //   [36] 0xc9fd7c  inherited, implemented by Projectile; introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0xf7130c  own implementation (rendered above); introduced by Projectile
    //   [40] 0xc9f010  inherited, implemented by Projectile; introduced by Projectile
    //   [41] 0x1021124  own implementation (rendered above); introduced by Projectile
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
