// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AkeeProjectile | VTable: 0x2458238 (53 virtual slots) | type_info 0x2458410 | sizeof: 0x1a8 (424 bytes)
// C++ name: AkeeProjectile
// Inheritance (RTTI primary bases): AkeeProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: projectiles (RTTI root Projectile)
// Secondary vtable 0x24583f0 (offset_to_top -16, 4 slots): 0x1016f70, 0x1016fec, 0x10b0130, 0x5fd9bc
#pragma once
#include "../../arm64_intrinsics.h"

class AkeeProjectile : public Projectile {
public:
    // Member Fields (52 RtClass / accessed offsets):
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
    float m_initialLobHeightThisBounce; // +0x174 (AkeeProjectile :: float)
    float m_initialTimeOfFlightThisBounce; // +0x178 (AkeeProjectile :: float)
    float m_reductionRatio; // +0x17c (AkeeProjectile :: float)
    float m_targetingRadius; // +0x180 (AkeeProjectile :: float)
    int32_t m_rowBeingFiredAt; // +0x184 (AkeeProjectile :: long)
    int32_t m_bounceCount; // +0x188 (AkeeProjectile :: long)
    int64_t m_targetsAlreadyHit; // +0x190 (AkeeProjectile :: std::vector<RtWeakPtr<BoardEntity>>, default=[])
    int64_t m_targetsAlreadyHit_end; // +0x198 (AkeeProjectile::m_targetsAlreadyHit.__end_ :: int64_t)
    int64_t m_targetsAlreadyHit_cap; // +0x1a0 (AkeeProjectile::m_targetsAlreadyHit.__end_cap_ :: int64_t)

    // vtable[0] @ 0xe7fc4c (104 bytes, 26 instructions)
    // strings: ["AkeeProjectile"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25867d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867d8) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("AkeeProjectile", call_1_2, &AkeeProjectile_construct_0xe7fcb4);
            AkeeProjectile_registerClass_0xe7fd14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25867d8));
        }
        return x0;
        // 0xe7fc4c..0xe7fcb4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe7fdd8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe7fdd8..0xe7fde0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1016e70 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_AkeeProjectile;
        this->ptr_10 = (&vtable_AkeeProjectile + 456);
        x21 = (int64_t)(this->m_targetsAlreadyHit);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_targetsAlreadyHit_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_targetsAlreadyHit);
                goto loc_1016ed0;
            }
            x0 = (int64_t)(x21);
            loc_1016ed0:
            this->m_targetsAlreadyHit_end = x21;
            operator_delete@plt(x0);
        }
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x1016e70..0x1016eec: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1016eec (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_AkeeProjectile;
        this->ptr_10 = (&vtable_AkeeProjectile + 456);
        x21 = (int64_t)(this->m_targetsAlreadyHit);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_targetsAlreadyHit_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_targetsAlreadyHit);
                goto loc_1016f4c;
            }
            x0 = (int64_t)(x21);
            loc_1016f4c:
            this->m_targetsAlreadyHit_end = x21;
            operator_delete@plt(x0);
        }
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x1016eec..0x1016f70: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xe81894 (304 bytes, 76 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(this->m_targetsAlreadyHit_end);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(x0) < (uint64_t)(this->m_targetsAlreadyHit_cap)) {
            sub_14d90ec(x0, &local_10);
            this->m_targetsAlreadyHit_end = (this->m_targetsAlreadyHit_end + 8);
        } else {
            sub_7ca3c0(&this->m_targetsAlreadyHit, &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(this);
        if ((uint64_t)(((int64_t)((x0->m_targetsAlreadyHit_end - x0->m_targetsAlreadyHit)) >> 3)) > (uint64_t)(x0->m_bounceCount)) {
            auto call_4_1 = Projectile_vfunc_35_0xc9f50c(x0, arg1);
            sub_8aeb28(this);
            x20 = (int64_t)(((int32_t)(call_4_1)));
        } else {
            sub_e819c4();
            auto call_5_2 = Projectile_vfunc_35_0xc9f50c(this, arg1);
            x20 = (int64_t)(((int32_t)(call_5_2)));
        }
        return (((int32_t)x20) & 1);
        // 0xe81894..0xe819c4: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[36] @ 0xe81b08 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = Projectile_vfunc_36_0xc9fd7c(this);
        sub_8aeb28(this);
        return (((int32_t)(((int32_t)(call_0_1)))) & 1);
        // 0xe81b08..0xe81b38: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[39] @ 0xe81864 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_7e04c0(this);
        this->m_targetingRadius = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x280)))));
        this->m_reductionRatio = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x284)))));
        return call_0_1;
        // 0xe81864..0xe81894: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0xe81e3c (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Projectile_vfunc_50_0xc9fbc4(this);
        auto call_0_2 = sub_7e04c0(this);
        this->m_damageAmount = (this->m_damageAmount - *(float*)((char*)(call_0_2) + 0x288));
        return call_0_2;
        // 0xe81e3c..0xe81e74: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b17d0 (40 bytes, 10 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b17d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) : (~0));
        return v0_1;
        // 0x9b17d0..0x9b17f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe7fbe4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto AkeeProjectile_getRtClass_0xe7fbe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25867d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25867d8) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("AkeeProjectile", call_1_2, &AkeeProjectile_construct_0xe7fcb4);
            AkeeProjectile_registerClass_0xe7fd14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25867d8));
        }
        return x0;
        // 0xe7fbe4..0xe7fc4c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe7fcb4 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto AkeeProjectile_construct_0xe7fcb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(424);
        sub_c9ca4c();
        *(int64_t*)((char*)(call_0_1) + 0x198) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1a0) = 0;
        *(int64_t*)(call_0_1) = &vtable_AkeeProjectile;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_AkeeProjectile + 456);
        *(int64_t*)((char*)(call_0_1) + 0x190) = 0;
        return call_0_1;
        // 0xe7fcb4..0xe7fd14: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe7fd14 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto AkeeProjectile_registerClass_0xe7fd14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AkeeProjectile";
                auto vcall_2_1 = x0->vfunc_5(sp, &AkeeProjectile_buildSymbols_0xe7fde0, 424, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe7fd14..0xe7fdd8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe7fde0 (1576 bytes, 394 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto AkeeProjectile_buildSymbols_0xe7fde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25867d8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7d8) = call_1_1;
            auto call_1_2 = Projectile_getRtClass_0xc9b180();
            call_1_1->vfunc_8("AkeeProjectile", call_1_2, &AkeeProjectile_construct_0xe7fcb4);
            AkeeProjectile_registerClass_0xe7fd14();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7d8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7d8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7d8) = call_3_1;
            auto call_3_2 = Projectile_getRtClass_0xc9b180();
            call_3_1->vfunc_8("AkeeProjectile", call_3_2, &AkeeProjectile_construct_0xe7fcb4);
            AkeeProjectile_registerClass_0xe7fd14();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7d8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "Projectile";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xc) = *(__int128*)((char*)("m_initialLobHeightThisBounce") + 0xc);
        *(__int128*)(call_6_2) = *(__int128*)("m_initialLobHeightThisBounce");
        *(uint8_t*)((char*)(call_6_2) + 0x1c) = 0;
        auto vcall_6_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 372, vcall_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_8_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_8_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_8_1) + 0xf) = *(__int128*)((char*)("m_initialTimeOfFlightThisBounce") + 0xf);
        *(__int128*)(call_8_1) = *(__int128*)("m_initialTimeOfFlightThisBounce");
        *(uint8_t*)((char*)(call_8_1) + 0x1f) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 376, vcall_8_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_targetingRadius";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 0x180, vcall_10_1);
        sso_20 = "m_reductionRatio";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 380, vcall_12_1);
        sso_20 = "m_rowBeingFiredAt";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 388, vcall_14_1);
        sso_20 = "m_bounceCount";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 392, vcall_16_1);
        sso_20 = "m_targetsAlreadyHit";
        local_0 = 0;
        local_10 = 0;
        auto call_18_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_18_1);
        *(int32_t*)((char*)(call_18_1) + 0x20) = ((int32_t)(0x3e203e79 /* 0.15648831f */));
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_18_1) = *(__int128*)("std::vector<RtWeakPtr<BoardEntity> >");
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardEntity> >") + 0x10);
        *(uint8_t*)((char*)(call_18_1) + 0x24) = 0;
        auto call_18_2 = sub_d9db8c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 400, call_18_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2588448), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_e8028c: // loop header
            local_20 = 0;
            local_30 = 0;
            local_20 = 16;
            auto vcall_23_1 = arg0->vfunc_7(2, 0);
            auto call_23_2 = sub_161be6c(arg0, 6, arg1, vcall_23_1, 0);
            auto vcall_23_3 = arg0->vfunc_15(arg1, &local_20, g_data_0x2588418, call_23_2, 0);
            x0 = (int64_t)(vcall_23_3);
            if (((local_20) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_24_1);
            }
            return x0;
        }
        auto call_27_1 = __cxa_guard_acquire@plt(g_data_0x2588448);
        if (((int32_t)(call_27_1)) == 0) goto loc_e8028c;
        *(int32_t*)((char*)(g_data_0x2588418) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2588418) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2588418) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xe819c4);
        *(int64_t*)(g_data_0x2588418) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2588418) + 0x28) = g_data_0x102d280;
        __cxa_guard_release@plt(g_data_0x2588448);
        goto loc_e8028c;
        // 0xe7fde0..0xe80408: 394 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (8 unwind)
    }

    // helper @ 0xe819c4 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e819c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0;
        auto call_0_1 = sub_7e04c0(arg0);
        *(float*)((char*)(arg0) + 0x180) = (*(float*)((char*)(call_0_1) + 0x284) * *(float*)((char*)(arg0) + 0x180));
        auto call_0_2 = sub_e81b74(arg0, 3);
        x20 = (int64_t)(call_0_2);
        s8 = (float)(*(float*)((char*)(call_0_1) + 0x284));
        s9 = (float)(*(float*)((char*)(arg0) + 0x174));
        if (x20 == 0) {
            auto call_1_1 = sub_e81b74(arg0, 4);
            x20 = (int64_t)(call_1_1);
            if (x20 == 0) goto loc_e81acc;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 304), sp);
        RtWeakPtr_Reset_0x14d9154(sp, (s8 * s9), 1.0f);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_2_8 = sub_ca2d50(arg0, sp, fmaxf((s8 * s9), 1.0f), *(float*)((char*)(arg0) + 0x178));
        *(float*)((char*)(arg0) + 0x174) = fmaxf((s8 * s9), 1.0f);
        x0 = (int64_t)(call_2_8);
        loc_e81aa4: // loop header
        return x0;
        loc_e81acc:
        auto call_5_1 = sub_8aeb28(arg0);
        x0 = (int64_t)(call_5_1);
        goto loc_e81aa4;
        // 0xe819c4..0xe81b08: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xe81b74 (712 bytes, 178 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e81b74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_9b17d0(arg0, *(float*)((char*)(arg0) + 0x18));
        local_28 = (int64_t)(((int32_t)(((int32_t)(call_0_1)))));
        local_10 = 0;
        sub_86f180(&local_10, ((int32_t)(((int32_t)(arg1)))), &local_28);
        x22 = (int64_t)(((int32_t)(call_0_1)));
        s8 = (float)(*(float*)((char*)(arg0) + 0x18));
        s9 = (float)(*(float*)((char*)(arg0) + 0x1c));
        if (x21 != x25) {
            x20 = 0;
            s10 = (float)((*(float*)((char*)(arg0) + 0x180) * *(float*)((char*)(arg0) + 0x180)));
            s11 = (float)(((float)((int32_t)x22)));
            do {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
                x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x21)) + 0x24));
                x22 = (int64_t)(*(int64_t*)(x21));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_e81c24;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                        loc_e81c24:
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x18), s11); // 0xe81c28
                        if (*(float*)((char*)(x22) + 0x18) >= s11) {
                            auto call_7_1 = sub_9b17d0();
                            if (((int32_t)(call_7_1)) <= 8) {
                                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 8));
                                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x190));
                                x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
                                loc_e81c5c:
                                if (x26 != x23) {
                                    auto call_11_1 = sub_5ab660(x23, &local_8);
                                    if (((call_11_1) & 1) == 0) goto loc_e81c58;
                                }
                                RtWeakPtr_Reset_0x14d9154(&local_8);
                                if (*(int64_t*)((char*)(arg0) + 0x198) == x23) {
                                    if (x22 != 0) {
                                        auto call_14_1 = Zombie_getRtClass_0xc36fe4();
                                        auto vcall_14_2 = x22->vfunc_4(call_14_1);
                                        if (((vcall_14_2) & 1) != 0) {
                                            auto call_15_1 = sub_c56a54(x22, 9);
                                            if (((call_15_1) & 1) != 0) goto loc_e81d88;
                                            auto call_16_1 = sub_c3e44c(x22, 31);
                                            if (((call_16_1) & 1) != 0) goto loc_e81d88;
                                            auto call_17_1 = sub_c3e44c(x22, 60);
                                            if (((call_17_1) & 1) != 0) goto loc_e81d88;
                                        }
                                        auto call_18_1 = Plant_getRtClass_0x126b964();
                                        auto vcall_18_2 = x22->vfunc_4(call_18_1);
                                        if (((vcall_18_2) & 1) != 0) {
                                            auto call_19_1 = sub_1271eac(x22);
                                            if (((call_19_1) & 1) != 0) goto loc_e81d88;
                                            if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x28))) & (1ULL << 2)) != 0) goto loc_e81d88;
                                        }
                                        auto call_21_1 = GridItem_getRtClass_0x8051ec();
                                        auto vcall_21_2 = x22->vfunc_4(call_21_1);
                                        if (((vcall_21_2) & 1) != 0) {
                                            x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x24));
                                            if (((x8) & 1) != 0) {
                                                auto vcall_23_1 = x22->vfunc_53();
                                                if (((vcall_23_1) & 1) != 0) goto loc_e81d5c;
                                                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x24));
                                            }
                                            if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_e81d88;
                                            auto vcall_26_1 = x22->vfunc_52();
                                            if (((vcall_26_1) & 1) == 0) goto loc_e81d88;
                                        }
                                    }
                                    loc_e81d5c:
                                    float fv27_1 = (((*(float*)((char*)(x22) + 0x1c) - *(float*)((char*)(x22) + 0x20)) - s9) * ((*(float*)((char*)(x22) + 0x1c) - *(float*)((char*)(x22) + 0x20)) - s9));
                                    nzcv = arm64_fcmp_nzcv((((*(float*)((char*)(x22) + 0x18) - s8) * (*(float*)((char*)(x22) + 0x18) - s8)) + fv27_1), s10); // 0xe81d7c
                                    float prev_s10_27_2 = s10;
                                    s10 = (float)((((((*(float*)((char*)(x22) + 0x18) - s8) * (*(float*)((char*)(x22) + 0x18) - s8)) + fv27_1) < s10) ? (((*(float*)((char*)(x22) + 0x18) - s8) * (*(float*)((char*)(x22) + 0x18) - s8)) + fv27_1) : s10)); // 0xe81d80
                                    auto v27_3 = (((((*(float*)((char*)(x22) + 0x18) - s8) * (*(float*)((char*)(x22) + 0x18) - s8)) + fv27_1) < prev_s10_27_2) ? x22 : x20);
                                    x20 = (int64_t)(v27_3);
                                }
                            }
                        }
                    }
                }
                loc_e81d88:
                x21 = (int64_t)((x21 + 8));
            } while (x21 != x25);
            if (x21 != 0) goto loc_e81da8;
            goto loc_e81db4;
        }
        x20 = 0;
        if (x21 != 0) {
            loc_e81da8:
            operator_delete@plt(x21);
        }
        loc_e81db4:
        return x20;
        loc_e81c58: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_e81c5c;
        // 0xe81b74..0xe81e3c: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 46 basic blocks (5 unwind)
    }

    // helper @ 0x1016f70 (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto AkeeProjectile_0x10_vfunc_0_0x1016f70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_AkeeProjectile;
        this->vtable = (&vtable_AkeeProjectile + 456);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_180);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_198);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_190);
                goto loc_1016fd0;
            }
            x0 = (int64_t)(x21);
            loc_1016fd0:
            this->ptr_198 = x21;
            operator_delete@plt(x0);
        }
        return Projectile_vfunc_2_0xc9cd10(this);
        // 0x1016f70..0x1016fec: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1016fec (132 bytes, 33 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto AkeeProjectile_0x10_vfunc_1_0x1016fec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_AkeeProjectile;
        this->vtable = (&vtable_AkeeProjectile + 456);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_180);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_198);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_190);
                goto loc_101704c;
            }
            x0 = (int64_t)(x21);
            loc_101704c:
            this->ptr_198 = x21;
            operator_delete@plt(x0);
        }
        Projectile_vfunc_2_0xc9cd10(this);
        return operator_delete@plt(this);
        // 0x1016fec..0x1017070: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x102d280 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102d280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x102d280..0x102d29c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (53 slots of 0x2458238) ---
    //   [0] 0xe7fc4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe7fdd8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1016e70  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1016eec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [35] 0xe81894  own implementation (rendered above); introduced by Projectile
    //   [36] 0xe81b08  own implementation (rendered above); introduced by Projectile
    //   [37] 0xca1f18  inherited, implemented by Projectile; introduced by Projectile
    //   [38] 0x5fd96c  inherited, implemented by Projectile; introduced by Projectile
    //   [39] 0xe81864  own implementation (rendered above); introduced by Projectile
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
    //   [50] 0xe81e3c  own implementation (rendered above); introduced by Projectile
    //   [51] 0xca2dc8  inherited, implemented by Projectile; introduced by Projectile
    //   [52] 0xca160c  inherited, implemented by Projectile; introduced by Projectile
};
