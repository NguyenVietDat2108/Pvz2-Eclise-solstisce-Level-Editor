// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieBeachSurfer | VTable: 0x23cc6c0 (213 virtual slots) | type_info 0x23da700 | sizeof: 0x450 (1104 bytes)
// C++ name: ZombieBeachSurfer
// Inheritance (RTTI primary bases): ZombieBeachSurfer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23ccd78 (offset_to_top -16, 4 slots): 0xbff1ac, 0xbff1ec, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieBeachSurfer : public Zombie {
public:
    // Member Fields (60 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
    float m_position_mZ; // +0x20 (RealObject::m_position.mZ :: float)
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=2)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_level; // +0x50 (Zombie :: long, default=1)
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    float m_createdTime; // +0x78 (Zombie :: float, default=0)
    int32_t m_helm; // +0x7c (Zombie :: long)
    float m_helmHitpoints; // +0x80 (Zombie :: float)
    uint64_t m_type; // +0xa0 (Zombie :: RtWeakPtr<RtObject>)
    uint64_t m_animRig; // +0xa8 (Zombie :: RtWeakPtr<RtObject>)
    double m_elapsedTimeInState; // +0x160 (Zombie :: double)
    float m_stateMachineTimeScale; // +0x168 (Zombie :: float)
    int32_t m_playingAnim; // +0x16c (Zombie :: long, default=-1)
    int32_t m_zombieFlags; // +0x170 (Zombie :: long)
    int32_t m_facing; // +0x174 (Zombie :: long)
    float m_hitpoints; // +0x178 (Zombie :: float)
    float m_maxHitpoints; // +0x17c (Zombie :: float)
    bool m_isTimeToKillActive; // +0x180 (Zombie :: bool)
    float m_timeToKill; // +0x184 (Zombie :: float)
    float m_speedScale; // +0x188 (Zombie :: float, default=1)
    float m_dpsScale; // +0x18c (Zombie :: float, default=1)
    float m_damageScale; // +0x190 (Zombie :: float, default=1)
    float m_shrunkenDamageScale; // +0x194 (Zombie :: float, default=2)
    float m_walkSpeed; // +0x198 (Zombie :: float)
    float m_translationMultiplier; // +0x19c (Zombie :: float)
    float m_maxHelmHitpoints; // +0x1a0 (Zombie :: float)
    int32_t m_spawnedFromWave; // +0x1a4 (Zombie :: long)
    float m_nextChewSoundTime; // +0x1a8 (Zombie :: float)
    float m_mowedStartTime; // +0x1ac (Zombie :: float)
    float m_flickedStartTime; // +0x1b0 (Zombie :: float)
    float m_flickOffStartPosition; // +0x1b4 (Zombie :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_flickOffTarget; // +0x1c0 (Zombie :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_flickOffTimeToTarget; // +0x1cc (Zombie :: float)
    float m_flickOffFinalRotation; // +0x1d0 (Zombie :: float)
    float m_rotation; // +0x1d4 (Zombie :: float, default=0)
    float m_scale; // +0x1d8 (Zombie :: float, default=1)
    int32_t m_zombieRenderLayerOffset; // +0x1dc (Zombie :: long, default=0)
    uint64_t m_ownerPlant; // +0x1e0 (Zombie :: RtWeakPtr<RtObject>)
    uint64_t m_forcedTarget; // +0x1e8 (Zombie :: RtWeakPtr<RtObject>)
    int64_t m_groundEffect; // +0x1f0 (Zombie :: EntityComponent_GroundEffect)
    float m_stormTargetLocation; // +0x208 (Zombie :: SexyVector2, default={"x":0,"y":0})
    int32_t m_stormType; // +0x210 (Zombie :: StormType)
    int64_t m_armor; // +0x218 (Zombie :: std::vector<RtWeakPtr<Armor>>, default=[])
    int64_t m_armor_end; // +0x220 (Zombie::m_armor.__end_ :: int64_t)
    int64_t m_conditionTracker; // +0x230 (Zombie :: ZombieConditionTracker)
    int64_t m_attachedBoardEntities; // +0x358 (Zombie :: AttachedBoardEntityManager, default={"m_nodes":[]})
    int64_t m_familyResistances; // +0x3f8 (Zombie :: std::vector<PlantFamilyResistance>, default=[])
    int64_t m_targetHistory; // +0x410 (Zombie :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int32_t m_loot; // +0x428 (Zombie :: long, default=0)
    int64_t m_highlightColor; // +0x42c (Zombie :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    bool m_isBeingDestroyed; // +0x43c (Zombie :: bool, default=false)
    bool m_wasMowedDown; // +0x43d (Zombie :: bool, default=false)
    uint64_t m_eatTarget; // +0x448 (ZombieBeachSurfer :: RtWeakPtr<BoardEntity>)

    // vtable[0] @ 0xacfd4c (104 bytes, 26 instructions)
    // strings: ["ZombieBeachSurfer"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578798));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578798) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieBeachSurfer", call_1_2, &ZombieBeachSurfer_construct_0xacfdb4);
            ZombieBeachSurfer_registerClass_0xacfe24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578798));
        }
        return x0;
        // 0xacfd4c..0xacfdb4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xad0288 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xad0288..0xad0290: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xbff124 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieBeachSurfer;
        this->ptr_10 = (&vtable_ZombieBeachSurfer + 1736);
        RtWeakPtr_Reset_0x14d9154(&this->m_eatTarget);
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xbff124..0xbff164: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbff164 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieBeachSurfer;
        this->ptr_10 = (&vtable_ZombieBeachSurfer + 1736);
        RtWeakPtr_Reset_0x14d9154(&this->m_eatTarget);
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xbff164..0xbff1ac: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xad1620 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        auto call_0_1 = Zombie_vfunc_16_0xc4f718(this);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_c3e43c(this, 16);
            x8 = (int64_t)((((int32_t)(call_1_1)) ^ 1));
        } else {
            x8 = 0;
        }
        return (((int32_t)x8) & 1);
        // 0xad1620..0xad1660: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xad3240 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c3e43c(this, 16);
        if (((call_0_1) & 1) != 0) {
            return 0;
        }
        return Zombie_vfunc_18_0xc4f624(this);
        // 0xad3240..0xad327c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xad0874 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        Zombie_vfunc_49_0xc3d1f0(this);
        local_8 = (int64_t)(this->m_position);
        auto call_0_2 = sub_aade34(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8);
        if (((call_0_2) & 1) != 0) {
            sub_c3d428(this, 16, 0);
        }
        ZombieAnimRig* props_2_1 = Zombie_GetAnimRig_0x6de754(this);
        auto vcall_2_2 = this->vfunc_53() /* Zombie::vfunc_53 */;
        auto call_2_3 = sub_ad1444(props_2_1, ((int32_t)(vcall_2_2)));
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0xad0874..0xad0928: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xad2b94 (244 bytes, 61 instructions)
    // strings: ["Surfboard"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 3) {
            std::string sso_0 = "Surfboard";
            auto call_1_1 = sub_c3f2e4(this, sp);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                if (((int32_t)(this->m_helm)) != 10) goto loc_ad2c58;
            }
            auto call_3_1 = sub_c3e43c(this, 16);
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)((((int32_t)(call_3_1)) ^ 1));
            loc_ad2c24: // loop header
            if ((((int32_t)x21) & 1) != 0) {
                auto call_6_1 = sub_c420d0(this, 3);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        loc_ad2c58:
        x21 = 0;
        if (((local_0) & 1) != 0) goto loc_ad2c1c;
        goto loc_ad2c24;
        // 0xad2b94..0xad2c88: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[88] @ 0xad2e04 (252 bytes, 63 instructions)
    // strings: ["Surfboard"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        Zombie_vfunc_88_0xc4de78(this, /* sret_x8= */ sret_x8);
        std::string sso_0 = "Surfboard";
        auto call_0_2 = sub_c3f2e4(this, sp);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            if (((local_0) & 1) == 0) goto loc_ad2e9c;
            operator_delete@plt(local_10);
            goto loc_ad2e9c;
        }
        x22 = (int64_t)(this->m_helm);
        if (((int32_t)x22) == 10) {
            loc_ad2e9c:
            auto call_6_1 = sub_ad1fd8(this);
            s0 = (float)(simd_scvtf(*(float*)(sret_x8))); // 0xad2eac
            *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)((*(float*)((char*)(call_6_1) + 0x238) + s0)))));
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xad2e04..0xad2f00: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[114] @ 0xad11b8 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_114(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        sub_7ca164(sret_x8);
        auto call_0_2 = sub_c3e43c(this, 16);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x12))) & (1ULL << 6)) != 0) {
                loc_ad1200:
                return x0;
            }
        }
        *(int64_t*)((char*)(sret_x8) + 0x10) = (*(int64_t*)((char*)(sret_x8) + 0x10) | 4);
        goto loc_ad1200;
        // 0xad11b8..0xad12ac: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[115] @ 0xad1078 (260 bytes, 65 instructions)
    // strings: ["Surfboard"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_115(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_c3e43c(this, 16);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            loc_ad10a4: // loop header
            return x0;
        }
        auto call_3_1 = sub_c3fd1c(this);
        nzcv = arm64_fcmp_nzcv(call_3_1, 0.0f); // 0xad10cc
        if (call_3_1 > 0.0f) {
            std::string sso_0 = "Surfboard";
            auto call_4_1 = sub_c3ff70(this, sp);
            auto call_4_2 = sub_ad0bf8(this, 1, ((int32_t)(call_4_1)));
            x0 = (int64_t)(call_4_2);
            if (((local_0) & 1) == 0) goto loc_ad10a4;
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
            goto loc_ad10a4;
        }
        ZombieAnimRig* props_6_1 = Zombie_GetAnimRig_0x6de754(this);
        *(uint8_t*)((char*)(props_6_1) + 0x2a8) = 0;
        auto call_6_2 = sub_c4bc40(this);
        x0 = (int64_t)(call_6_2);
        if (((int32_t)(x0)) != 1) goto loc_ad10a4;
        auto call_7_1 = sub_c3d428(this, 1, 1);
        x0 = (int64_t)(call_7_1);
        goto loc_ad10a4;
        // 0xad1078..0xad117c: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[117] @ 0xad3a34 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_117(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e43c(this, 16);
        if (((call_0_1) & 1) != 0) {
            x0 = 0;
        } else {
            auto call_2_1 = sub_c3e43c(this, 18);
            x0 = (int64_t)((((int32_t)((~((int32_t)(call_2_1))))) & 1));
        }
        return x0;
        // 0xad3a34..0xad3a78: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[124] @ 0xad2c88 (380 bytes, 95 instructions)
    // strings: ["Surfboard"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        std::string sso_8 = "Surfboard";
        auto call_0_1 = sub_c3f2e4(this, &sso_8);
        if (((call_0_1) & 1) != 0) {
            if (((local_8) & 1) == 0) goto loc_ad2d10;
            operator_delete@plt(local_18);
            goto loc_ad2d10;
        }
        x20 = (int64_t)(this->m_helm);
        if (((int32_t)x20) == 10) {
            loc_ad2d10:
            auto vcall_6_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
            RtWeakPtr_InitNull_0x14d90dc(sp);
            x20 = (int64_t)(vcall_6_1);
            if (x20 != 0) {
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
            }
            sub_14d90fc(&local_20, sp);
            sub_14d91c8(&this->m_eatTarget, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_8_5 = sub_5d8abc(&this->m_eatTarget);
            x0 = (int64_t)(call_8_5);
            if (((x0) & 1) == 0) goto loc_ad2d90;
            auto call_9_1 = sub_c3d428(this, 17, 0);
            x0 = (int64_t)(call_9_1);
            goto loc_ad2d90;
        }
        auto call_10_1 = Zombie_vfunc_124_0xc506b4(this);
        x0 = (int64_t)(call_10_1);
        loc_ad2d90:
        return x0;
        // 0xad2c88..0xad2e04: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // vtable[168] @ 0xad09d0 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_168(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_168_0xc3d644(this);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        auto vcall_0_3 = this->vfunc_53() /* Zombie::vfunc_53 */;
        return sub_ad1444(props_0_2, ((int32_t)(vcall_0_3)));
        // 0xad09d0..0xad0a14: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[170] @ 0xad3604 (136 bytes, 34 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_c3e43c(this, 17);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg2));
            if (v1_1 == 10) {
                auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "use_action", 10);
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) == 0) goto loc_ad366c;
            }
        }
        return x0;
        loc_ad366c:
        auto call_4_1 = sub_c3fd1c(this);
        return sub_ad0bf8(this, 0, ((int32_t)(call_4_1)));
        // 0xad3604..0xad368c: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[186] @ 0xad1310 (288 bytes, 72 instructions)
    // strings: ["Play_SurferZombie_ImpactBoard"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_186(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)(*(int64_t*)(arg1));
        if (x20 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) goto loc_ad13c4;
        }
        if (((int32_t)(this->m_helm)) == 10) {
            auto call_3_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_3_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_3_1) + 0xd) = *(__int128*)((char*)("Play_SurferZombie_ImpactBoard") + 0xd);
            *(__int128*)(call_3_1) = *(__int128*)("Play_SurferZombie_ImpactBoard");
            *(uint8_t*)((char*)(call_3_1) + 0x1d) = 0;
            sub_10b0608(this, sp, 0.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            this->m_boardEntityFlags = ((int32_t)((((int32_t)(this->m_boardEntityFlags)) | 2)));
        }
        loc_ad13c4:
        ZombieAnimRig* props_6_1 = Zombie_GetAnimRig_0x6de754(this);
        auto vcall_6_2 = this->vfunc_53() /* Zombie::vfunc_53 */;
        auto call_6_3 = sub_ad1444(props_6_1, ((int32_t)(vcall_6_2)));
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xad1310..0xad1430: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[187] @ 0xad0a14 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_187(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(arg1)) == 10) {
            auto call_1_1 = sub_c3e43c(this, 16);
            if (((call_1_1) & 1) == 0) {
                if (((int32_t)x20) > 0) {
                    sub_ad0bf8(this, 1, ((int32_t)x20));
                } else {
                    Zombie_GetAnimRig_0x6de754(this);
                    sub_ad0a98();
                    auto call_4_3 = sub_c4bc40(this);
                    if (((int32_t)(call_4_3)) == 1) {
                        sub_c3d428(this, 1, 1);
                    }
                }
            }
        }
        return 0;
        // 0xad0a14..0xad0a98: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[188] @ 0xad12ac (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_188(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_c3e43c(this, 16);
        if (((call_0_1) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x12))) & (1ULL << 6)) != 0) goto loc_ad12f4;
        }
        return sub_7ca164(sret_x8, arg1);
        loc_ad12f4:
        return Zombie_vfunc_188_0xc46d20(this, arg1, /* sret_x8= */ sret_x8);
        // 0xad12ac..0xad1310: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[195] @ 0xad117c (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_195(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c3e43c(this, 16);
        if (((call_0_1) & 1) != 0) {
            return 1;
        }
        return Zombie_vfunc_195_0xc41014(this);
        // 0xad117c..0xad11b8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[204] @ 0xad2f00 (200 bytes, 50 instructions)
    // strings: ["surf_idle"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754();
        props_0_1->m_state = 6;
        std::string sso_0 = "surf_idle";
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_2 = sub_9dbedc(props_0_1, sp, 0, &local_18);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xad2f00..0xad2fc8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[205] @ 0xad3098 (420 bytes, 105 instructions)
    // floats: [64]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        auto vcall_0_1 = this->vfunc_118() /* Zombie::vfunc_118 */;
        auto call_0_2 = sub_c40cb8(this);
        x20 = (int64_t)(call_0_2);
        d8 = (double)(vcall_0_1);
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x20) + 0x50)))) != 0) {
            x20->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x50)) = 0;
        }
        auto call_2_1 = sub_ad1fd8(this, (s8 * *(float*)((char*)(x20) + 0x38)), 64.0f);
        auto call_2_2 = sub_c3e418(this, *(float*)((char*)(call_2_1) + 0x234));
        float fv2_3 = ((((s8 * *(float*)((char*)(x20) + 0x38)) * 64.0f) * *(float*)((char*)(call_2_1) + 0x234)) * call_2_2);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(fv2_3);
        if (x20 == 0) {
            auto call_3_1 = operator_new@plt(104);
            memset@plt(call_3_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_3_1;
            *(int64_t*)(call_3_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_3_1);
        }
        *(float*)(&local_8) = (this->m_position - (s8 * *(float*)((char*)(x20) + 0x28)));
        *(float*)(&local_c) = (this->m_position_mY + 0.0f);
        *(float*)(&local_10) = (this->m_position_mZ + 0.0f);
        this->vfunc_13(&local_8, (this->m_position - (s8 * *(float*)((char*)(x20) + 0x28))), simd_pack_f32x2((this->m_position_mY + 0.0f), (this->m_position_mZ + 0.0f)), this->m_position_mY, 0.0f) /* BoardEntity::vfunc_13 */;
        auto vcall_4_2 = this->vfunc_108() /* Zombie::vfunc_108 */;
        x20 = (int64_t)(vcall_4_2);
        if (x20 != 0) {
            auto call_5_1 = GridItemPlantShield_getRtClass_0xce75f4();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) goto loc_ad3200;
        }
        local_8 = (int64_t)(this->m_position);
        local_10 = (int64_t)(((int32_t)(this->m_position_mZ)));
        auto call_6_1 = sub_aade34(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8);
        x0 = (int64_t)(call_6_1);
        if (((x0) & 1) == 0) {
            loc_ad3200:
            auto call_7_1 = sub_c3d428(this, 18, 0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xad3098..0xad323c: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xad323c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xad323c..0xad3240: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xad327c (340 bytes, 85 instructions)
    // strings: ["onSlamAnimCompleted"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onSlamAnimCompleted";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_ad33d0(props_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xad327c..0xad33d0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[208] @ 0xad35fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xad35fc..0xad3600: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[209] @ 0xad3600 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xad3600..0xad3604: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[210] @ 0xad368c (364 bytes, 91 instructions)
    // strings: ["onSurfToWalkAnimCompleted"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        local_0 = 0;
        local_10 = 0;
        auto call_0_5 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_5);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_5) + 0x9) = *(__int128*)((char*)("onSurfToWalkAnimCompleted") + 0x9);
        *(__int128*)(call_0_5) = *(__int128*)("onSurfToWalkAnimCompleted");
        *(uint8_t*)((char*)(call_0_5) + 0x19) = 0;
        sub_6fdddc(&local_30, &local_28, sp);
        sub_ad37f8(props_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xad368c..0xad37f8: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // vtable[211] @ 0xad3a2c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_211(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xad3a2c..0xad3a30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[212] @ 0xad3a30 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_212(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xad3a30..0xad3a34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6dc (4 bytes, 1 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6dc..0x5fe6e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6e0 (4 bytes, 1 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6e0..0x5fe6e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa2d10 (868 bytes, 217 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_c = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(arg0);
        x24 = 0;
        if ((uint64_t)(((int32_t)(x20))) <= (uint64_t)(8)) {
            if ((uint64_t)(((int32_t)x19)) <= (uint64_t)(4)) {
                auto v2_1 = ((arg0 + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(20))) + (((int64_t)(int32_t)(((int32_t)x19))) << 2));
                if (((int32_t)(*(int32_t*)((char*)(v2_1) + 0x200))) == 1) {
                    auto v3_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
                    local_20 = (int64_t)((v3_1 + 16));
                    local_28 = 2;
                    *(float*)(&local_10) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x20) << 6))) + 232))))));
                    *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x19) * 76))) + 222))))));
                    auto call_3_2 = sub_aad2c0(arg0, &local_10, &local_20);
                    x0 = (int64_t)(local_40);
                    x24 = (int64_t)(call_3_2);
                    if (&local_20 != x0) {
                        if (x0 == 0) goto loc_aa2dfc;
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                        goto loc_aa2df8;
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                    loc_aa2df8:
                    ((auto(*)(...))(x8))(x0);
                    loc_aa2dfc:
                    if (x24 == 0) {
                        auto call_9_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
                        auto vcall_9_2 = call_9_1->vfunc_23(((int32_t)x20), ((int32_t)x19));
                        if (((vcall_9_2) & 1) != 0) {
                            local_c = 0;
                            auto vcall_10_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6dc);
                            local_20 = (int64_t)(((int32_t)x20));
                            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                            x23 = (int64_t)(*(int64_t*)(0x2513070));
                            x24 = (int64_t)(*(int64_t*)(vcall_10_1));
                            x26 = 0x2513070;
                            x27 = (int64_t)(*(int64_t*)((char*)(vcall_10_1) + 0x8));
                            if (x24 != x27) {
                                do {
                                    x24->vfunc_5(&local_20, ((int32_t)x22), &local_c);
                                    x24 = (int64_t)((x24 + 48));
                                } while (x27 != x24);
                                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                            }
                            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                            if ((((int32_t)x8) - 1) == 0) {
                                sub_96c98c(x23);
                            }
                            if (((int32_t)(local_c)) == 0) goto loc_aa2ee0;
                        }
                    }
                }
                x24 = 0;
            }
        }
        loc_aa2eac: // loop header
        return ((int32_t)x24);
        loc_aa2ee0:
        local_20 = 0;
        local_28 = 0;
        sub_86f2ec(&local_20, 5, ((int32_t)x20), ((int32_t)x19));
        x8 = (int64_t)(local_20);
        if (local_28 == x8) {
            loc_aa2f08: // loop header
            local_c = 0;
            auto vcall_20_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_3(0x5fe6e0);
            local_10 = (int64_t)(((int32_t)x20));
            local_14 = (int64_t)(((int32_t)x19));
            *(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(vcall_20_1));
            x20 = (int64_t)(*(int64_t*)((char*)(vcall_20_1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(x26));
            if (x19 != x20) {
                do {
                    x19->vfunc_5(&local_10, &local_c);
                    x19 = (int64_t)((x19 + 48));
                } while (x20 != x19);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
            x0 = (int64_t)(local_20);
            x24 = (int64_t)((((int32_t)(local_c)) == 0));
            if (x0 != 0) goto loc_aa3000;
            goto loc_aa2eac;
        }
        x23 = 0;
        loc_aa2f98: // loop header
        x22 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
        if (x22 != 0) {
            auto call_29_1 = Plant_getRtClass_0x126b964();
            auto vcall_29_2 = x22->vfunc_4(call_29_1);
            if (((vcall_29_2) & 1) != 0) {
                if ((((int32_t)x21) & 1) == 0) goto loc_aa2ff4;
            }
            x8 = (int64_t)(local_20);
        }
        auto vcall_32_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + (x23 << 3))))->vfunc_42();
        if (((vcall_32_1) & 1) == 0) {
            x8 = (int64_t)(local_20);
            x23 = (int64_t)((x23 + 1));
            if ((uint64_t)(((int64_t)((local_28 - x8)) >> 3)) > (uint64_t)(x23)) goto loc_aa2f98;
            goto loc_aa2f08;
        }
        loc_aa2ff4:
        x0 = (int64_t)(local_20);
        x24 = 0;
        if (x0 == 0) goto loc_aa2eac;
        loc_aa3000:
        local_28 = (int64_t)(x0);
        operator_delete@plt(x0);
        goto loc_aa2eac;
        // 0xaa2d10..0xaa3074: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 46 basic blocks (1 unwind)
    }

    // helper @ 0xacfce4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieBeachSurfer_getRtClass_0xacfce4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578798));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578798) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieBeachSurfer", call_1_2, &ZombieBeachSurfer_construct_0xacfdb4);
            ZombieBeachSurfer_registerClass_0xacfe24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578798));
        }
        return x0;
        // 0xacfce4..0xacfd4c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xacfdb4 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieBeachSurfer_construct_0xacfdb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1104);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombieBeachSurfer;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieBeachSurfer + 1736);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1096));
        return call_0_1;
        // 0xacfdb4..0xacfe24: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xacfe24 (1124 bytes, 281 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieBeachSurfer_registerClass_0xacfe24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieBeachSurfer";
                x0->vfunc_5(&sso_28, &ZombieBeachSurfer_buildSymbols_0xad0290, 1104, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x2578798) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x798) = call_7_1;
            auto call_7_2 = Zombie_getRtClass_0xc36fe4();
            call_7_1->vfunc_8("ZombieBeachSurfer", call_7_2, &ZombieBeachSurfer_construct_0xacfdb4);
            ZombieBeachSurfer_registerClass_0xacfe24();
        }
        auto call_8_1 = sub_ac745c(x19);
        std::string sso_10 = "ZS_Surfer_Surfing";
        local_10 = 34;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        local_21 = 103;
        local_28 = 16;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 17);
        sub_ac7638(call_8_1, 16, &local_28);
        x19 = (int64_t)(call_8_1);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x26 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "ZS_Surfer_SlamBoard";
        local_10 = 38;
        local_28 = 17;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        local_21 = 0x647261;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 19, /* sret_x8= */ &local_28);
        sub_ac7638(x19, 17, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_16_1 = operator_new@plt(32);
        *(__int128*)((char*)(call_16_1) + 0xa) = *(__int128*)((char*)("ZS_Surfer_SurfingToWalking") + 0xa);
        local_28 = 18;
        *(__int128*)(call_16_1) = *(__int128*)("ZS_Surfer_SurfingToWalking");
        *(uint8_t*)((char*)(call_16_1) + 0x1a) = 0;
        local_48 = 0;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf540) /* rodata 0x1bcf540: i32x4={1680, 0, 1, 0} */;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf550) /* rodata 0x1bcf550: i32x4={1688, 0, 1, 0} */;
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_16_1, 26, /* sret_x8= */ &local_28);
        sub_ac7638(x19, 18, &local_28);
        x20 = (int64_t)(call_16_1);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        auto call_18_1 = operator_delete@plt(x20);
        x0 = (int64_t)(call_18_1);
        return x0;
        // 0xacfe24..0xad0288: 281 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 35 basic blocks (5 unwind)
    }

    // helper @ 0xad0290 (1424 bytes, 356 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieBeachSurfer_buildSymbols_0xad0290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578798));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x798) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieBeachSurfer", call_1_2, &ZombieBeachSurfer_construct_0xacfdb4);
            ZombieBeachSurfer_registerClass_0xacfe24();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x798));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x798));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x798) = call_3_1;
            auto call_3_2 = Zombie_getRtClass_0xc36fe4();
            call_3_1->vfunc_8("ZombieBeachSurfer", call_3_2, &ZombieBeachSurfer_construct_0xacfdb4);
            ZombieBeachSurfer_registerClass_0xacfe24();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x798));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_40 = 12;
        local_50 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ffd0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ad03dc: // loop header
            std::string sso_40 = "onSlamAnimCompleted";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            std::string sso_28 = "const std::string&";
            auto call_7_2 = sub_709e68(arg0, &sso_28);
            auto call_7_3 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 1, call_7_2);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x257ffa0, call_7_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580008), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ad0710;
            loc_ad04d0: // loop header
            auto call_12_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_12_1);
            *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_12_1) + 0x9) = *(__int128*)((char*)("onSurfToWalkAnimCompleted") + 0x9);
            *(__int128*)(call_12_1) = *(__int128*)("onSurfToWalkAnimCompleted");
            *(uint8_t*)((char*)(call_12_1) + 0x19) = 0;
            auto vcall_12_2 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            auto call_12_3 = sub_709e68(arg0, &local_28);
            auto call_12_4 = sub_161be6c(arg0, 6, arg1, vcall_12_2, 1, call_12_3);
            arg0->vfunc_15(arg1, &local_40, g_data_0x257ffd8, call_12_4, 0);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            local_28 = 0;
            local_30 = 0;
            local_28 = 22;
            local_38 = 0;
            sso_28 = "m_eatTarget";
            std::string sso_10 = "RtWeakPtr<BoardEntity>";
            sub_161b388(&sso_10, /* sret_x8= */ &local_40);
            auto call_16_2 = sub_161b22c(arg0, &local_40);
            auto vcall_16_3 = arg0->vfunc_10(3, call_16_2, 0);
            x21 = (int64_t)(vcall_16_3);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto vcall_18_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 1096, x21);
            x0 = (int64_t)(vcall_18_1);
            return x0;
        }
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x257ffd0);
        if (((int32_t)(call_24_1)) == 0) goto loc_ad03dc;
        *(int32_t*)((char*)(g_data_0x257ffa0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x257ffa0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x257ffa0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xad35c0);
        *(int64_t*)(g_data_0x257ffa0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x257ffa0) + 0x28) = g_data_0xc1382c;
        __cxa_guard_release@plt(g_data_0x257ffd0);
        goto loc_ad03dc;
        loc_ad0710:
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x2580008);
        if (((int32_t)(call_26_1)) == 0) goto loc_ad04d0;
        *(int32_t*)((char*)(g_data_0x257ffd8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x257ffd8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x257ffd8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xad39f0);
        *(int64_t*)(g_data_0x257ffd8) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x257ffd8) + 0x28) = g_data_0xc1382c;
        __cxa_guard_release@plt(g_data_0x2580008);
        goto loc_ad04d0;
        // 0xad0290..0xad0820: 356 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 48 basic blocks (5 unwind)
    }

    // helper @ 0xad0a98 (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad0a98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        memcpy@plt(&local_20, 0x1bd0626, 104);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x20 = (int64_t)("surf_board1_damage1");
        x21 = 19;
        x25 = (int64_t)(&local_20);
        x26 = (int64_t)((&local_8 | 1));
        x27 = 8;
        loc_ad0b00: // loop header
        if ((uint64_t)(x21) < (uint64_t)(23)) {
            local_8 = (int64_t)(((int32_t)((x21 << 1))));
            x22 = (int64_t)(x26);
            if (x21 != 0) goto loc_ad0b3c;
            goto loc_ad0b4c;
        }
        auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_4_1);
        loc_ad0b3c:
        memcpy@plt(x22, x20, x21);
        loc_ad0b4c:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        auto call_6_1 = sub_9db8d0(arg0, &local_8, 0);
        x0 = (int64_t)(call_6_1);
        if (((local_8) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_7_1);
        }
        if (x27 != 104) {
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            auto call_9_1 = strlen@plt(*(int64_t*)((char*)(x25) + x27));
            x20 = (int64_t)(*(int64_t*)((char*)(x25) + x27));
            x21 = (int64_t)(call_9_1);
            x27 = (int64_t)((x27 + 8));
            if ((uint64_t)(x21) <= (uint64_t)(-17)) goto loc_ad0b00;
            throw_length_error_0x5ac64c(&local_8);
        }
        *(uint8_t*)((char*)(arg0) + 0x2a8) = 0;
        return x0;
        // 0xad0a98..0xad0bf8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xad0bf8 (1152 bytes, 288 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_ad0bf8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0;
        auto call_0_1 = sub_c3fd1c(this);
        std::string sso_38 = "Surfboard";
        sub_c3faec(this, &sso_38);
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(arg2)));
        d8 = (double)(call_0_1);
        std::string sso_20 = "SurfboardSurfing";
        sub_c3faec(this, &sso_20);
        ZombieAnimRig* props_4_1 = Zombie_GetAnimRig_0x6de754(this);
        *(uint8_t*)((char*)(props_4_1) + 0x2a8) = 0;
        sub_c3c270(this, 0, 0.0f);
        Zombie_GetAnimRig_0x6de754(this);
        sub_ad0a98();
        sub_10b035c(this, /* sret_x8= */ &local_18);
        auto v4_6 = (((int32_t)((((int32_t)(local_18)) - 1))) & (~((int32_t)(((int32_t)((((int32_t)(local_18)) - 1)))) >> 31)));
        local_18 = (int64_t)(((int32_t)(v4_6)));
        auto vcall_4_7 = this->vfunc_108() /* Zombie::vfunc_108 */;
        if (vcall_4_7 != 0) {
            sub_10b035c(/* sret_x8= */ &local_68);
            local_18 = (int64_t)(local_68);
        }
        auto call_6_1 = sub_ad1690(this, &local_18);
        x19 = (int64_t)(call_6_1);
        if (x19 != 0) {
            *(float*)((char*)(x19) + 0x11c) = fmaxf(s8, 1.0f);
            *(float*)((char*)(x19) + 0x118) = fmaxf(((float)((int32_t)x22)), 1.0f);
            *(int32_t*)((char*)(x19) + 0x24) = ((int32_t)(this->m_teamFlags));
            if ((((int32_t)x21) & 1) == 0) goto loc_ad0e08;
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x19 + 312));
            auto call_8_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_3, &local_10, /* sret_x8= */ &local_68);
            auto call_8_5 = RtWeakPtr_IsNull_0x14d926c(&local_68);
            x20 = (int64_t)(call_8_3);
            if (((call_8_5) & 1) != 0) goto loc_ad0e68;
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_68);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 == 0) goto loc_ad0e68;
            auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_68);
            x20 = (int64_t)(call_10_1);
            goto loc_ad0e6c;
        }
        std::string sso_68 = "animation5";
        auto call_11_1 = sub_ad20ec(this, &local_18, &sso_68);
        x0 = (int64_t)(call_11_1);
        loc_ad0f74:
        return x0;
        loc_ad0e08:
        x20 = (int64_t)RtWeakPtr_Resolve((x19 + 312));
        *(uint8_t*)((char*)(x20) + 0x250) = 1;
        std::string sso_50 = "animation2";
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_88 = 0;
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(x20, &sso_50, 0, &local_68);
        loc_ad0f68:
        RtWeakPtr_Reset_0x14d9154();
        auto call_24_2 = sub_ad2534(x19);
        x0 = (int64_t)(call_24_2);
        goto loc_ad0f74;
        loc_ad0e68:
        x20 = 0;
        loc_ad0e6c:
        RtWeakPtr_Reset_0x14d9154(&local_68);
        *(uint8_t*)((char*)(x20) + 0x250) = 1;
        sso_50 = "animation";
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_88 = 0;
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(x20, &sso_50, 0, &local_68);
        goto loc_ad0f68;
        // 0xad0bf8..0xad1078: 288 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // helper @ 0xad1444 (476 bytes, 119 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad1444(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x25 = 0;
        x26 = (int64_t)((sp | 1));
        x27 = (int64_t)((0x1bd0626 + 8));
        x28 = (int64_t)(((int32_t)(arg1)));
        loc_ad1490: // loop header
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_1_1 = strlen@plt(*(int64_t*)((char*)(x27) - 0x8));
        x20 = (int64_t)(call_1_1);
        x21 = (int64_t)(*(int64_t*)((char*)(x27) - 0x8));
        if ((uint64_t)(x20) <= (uint64_t)(-17)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)(x26);
                if (x20 != 0) goto loc_ad14ec;
                goto loc_ad14fc;
            }
            auto call_5_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_5_1);
            loc_ad14ec:
            memcpy@plt(x22, x21, x20);
            loc_ad14fc:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            sub_9db8d0(arg0, sp, (x28 == x25));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            auto call_9_1 = strlen@plt(*(int64_t*)(x27));
            x20 = (int64_t)(call_9_1);
            x21 = (int64_t)(*(int64_t*)(x27));
            if ((uint64_t)(x20) <= (uint64_t)(-17)) {
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)(x26);
                    if (x20 != 0) goto loc_ad1580;
                    goto loc_ad1590;
                }
                auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_13_1);
                loc_ad1580:
                memcpy@plt(x22, x21, x20);
                loc_ad1590:
                *(uint8_t*)((char*)(x22) + x20) = 0;
                auto call_15_1 = sub_9db8d0(arg0, sp, (x28 == x25));
                x0 = (int64_t)(call_15_1);
                if (((local_0) & 1) != 0) {
                    auto call_16_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_16_1);
                }
                x25 = (int64_t)((x25 + 1));
                x27 = (int64_t)((x27 + 16));
                if ((uint64_t)(x25) < (uint64_t)(5)) goto loc_ad1490;
                return x0;
            }
        }
        throw_length_error_0x5ac64c(sp);
        // 0xad1444..0xad1620: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xad1690 (1924 bytes, 481 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad1690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_c3e44c(arg0, 44);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_ad1e14(arg0, arg1);
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_c3e44c(arg0, 23);
                if (((call_2_1) & 1) != 0) {
                    auto call_3_1 = sub_5d8abc((arg0 + 1096));
                    x21 = (int64_t)((arg0 + 1096));
                    if (((call_3_1) & 1) == 0) goto loc_ad1a5c;
                    auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, x21, /* sret_x8= */ &local_8);
                    auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                    x22 = (int64_t)(call_4_1);
                    if (((call_4_3) & 1) != 0) goto loc_ad1888;
                    auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                    auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_5_1)));
                    x0 = (int64_t)(call_5_2);
                    if (x0 == 0) goto loc_ad1888;
                    auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x22 = (int64_t)(call_6_1);
                    goto loc_ad188c;
                }
                x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                if (x0 == 0) {
                    operator_new@plt(8);
                    sub_9b9a50();
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
                }
                auto call_9_1 = sub_9b9c18(x0, arg1);
                x21 = (int64_t)(call_9_1);
                if (x21 != 0) {
                    x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x88));
                    x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x90));
                    if (x22 != x26) {
                        do {
                            RtWeakPtr_InitNull_0x14d90dc(sp);
                            RtWeakPtr_CopyAssign_0x14d920c(sp, x22);
                            sub_ad1fd8(arg0);
                            x24 = (int64_t)(call_11_4);
                            x23 = (int64_t)RtWeakPtr_Resolve(sp);
                            auto call_15_2 = sub_1364888((x23 + 576), x24);
                            if (((call_15_2) & 1) != 0) goto loc_ad1ab8;
                            RtWeakPtr_Reset_0x14d9154(sp);
                            x22 = (int64_t)((x22 + 8));
                        } while (x26 != x22);
                    }
                    local_10 = 0;
                    memset@plt(((char*)(&local_8) + 16), 0, 108, /* sret_x8= */ &local_8);
                    x21->vfunc_36(&local_8);
                    if (x21 != 0) {
                        x8 = (int64_t)(local_70);
                        if (x8 != x21) {
                            x22 = (int64_t)(x8);
                            do {
                                x22 = (int64_t)((x22 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x22);
                            } while (x21 != x8);
                            x0 = (int64_t)(local_68);
                            goto loc_ad196c;
                        }
                        x0 = (int64_t)(x21);
                        loc_ad196c:
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_50);
                    if (x0 != 0) {
                        local_58 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_38);
                    if (x0 != 0) {
                        local_40 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_20);
                    if (x0 != 0) {
                        local_28 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                }
                auto call_48_1 = sub_80cf74(*(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
                x21 = (int64_t)(call_48_1);
                if (x21 != 0) {
                    local_10 = 0;
                    memset@plt(((char*)(&local_8) + 16), 0, 108, /* sret_x8= */ &local_8);
                    x21->vfunc_36(&local_8);
                    if (arg0 != 0) {
                        x8 = (int64_t)(local_70);
                        if (x8 != arg0) {
                            x21 = (int64_t)(x8);
                            do {
                                x21 = (int64_t)((x21 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x21);
                            } while (arg0 != x8);
                            loc_ad1a18:
                            x0 = (int64_t)(local_68);
                            goto loc_ad1a24;
                        }
                        loc_ad1a20:
                        x0 = (int64_t)(arg0);
                        loc_ad1a24:
                        operator_delete@plt(x0);
                    }
                    loc_ad1a2c:
                    x0 = (int64_t)(local_50);
                    if (x0 != 0) {
                        local_58 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_38);
                    if (x0 != 0) {
                        local_40 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_20);
                    if (x0 != 0) {
                        local_28 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                }
                loc_ad1a5c:
                std::string sso_8 = "surfboard";
                auto call_64_1 = sub_aa230c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &sso_8, *(int32_t*)(arg1), *(int32_t*)((char*)(arg1) + 0x4));
                x19 = (int64_t)(call_64_1);
                if (((local_8) & 1) == 0) goto loc_ad1bc4;
                operator_delete@plt(local_18);
                goto loc_ad1bc4;
            }
        }
        loc_ad1bc0:
        x19 = 0;
        loc_ad1bc4:
        return x19;
        loc_ad1888:
        x22 = 0;
        loc_ad188c:
        RtWeakPtr_Reset_0x14d9154(&sso_8);
        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x24));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_ad18ac;
        }
        if ((((int32_t)x9) & 1) != 0) {
            if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                loc_ad18ac:
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                memset@plt(((char*)(&sso_8) + 16), 0, 108);
                x21->vfunc_36(&sso_8);
                if (arg0 != 0) {
                    x8 = (int64_t)(local_70);
                    if (x8 != arg0) {
                        x21 = (int64_t)(x8);
                        do {
                            x21 = (int64_t)((x21 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x21);
                        } while (arg0 != x8);
                        goto loc_ad1a18;
                    }
                    goto loc_ad1a20;
                }
                goto loc_ad1a2c;
            }
        }
        goto loc_ad1a5c;
        loc_ad1ab8:
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        memset@plt(((char*)(&sso_8) + 16), 0, 108);
        x19->vfunc_36(&sso_8);
        if (x19 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_68);
                goto loc_ad1b80;
            }
            x0 = (int64_t)(x19);
            loc_ad1b80:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            local_58 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_ad1bc0;
        // 0xad1690..0xad1e14: 481 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 150 basic blocks (13 unwind)
    }

    // helper @ 0xad1e14 (452 bytes, 113 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad1e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x19 = (int64_t)(arg1);
        if (x8 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
        }
        auto call_2_1 = sub_9b9c18(x8, arg1);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
            x25 = (int64_t)(*(int64_t*)((char*)(x0) + 0x90));
            if (x21 != x25) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
                    sub_ad1fd8(arg0);
                    x23 = (int64_t)(call_4_4);
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    auto call_8_2 = sub_1364888((x22 + 616), x23);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    if ((((int32_t)(((int32_t)(call_8_2)))) & 1) != 0) goto loc_ad1f8c;
                    x21 = (int64_t)((x21 + 8));
                } while (x25 != x21);
            }
        }
        auto call_10_1 = sub_c3e44c(arg0, 23);
        auto call_10_2 = sub_aa2d10(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), ((int32_t)(*(int32_t*)(arg1))), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), (((int32_t)((~((int32_t)(call_10_1))))) & 1), 0);
        x0 = (int64_t)(call_10_2);
        loc_ad1f5c: // loop header
        return (((int32_t)x0) & 1);
        loc_ad1f8c:
        x0 = 0;
        goto loc_ad1f5c;
        // 0xad1e14..0xad1fd8: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0xad1fd8 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_ad1fd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieBeachSurferProps_getRtClass_0xdb2aa0();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xad1fd8..0xad20ec: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xad20ec (700 bytes, 175 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad20ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_28 = 0;
        auto call_0_1 = Effect_PopAnim_getRtClass_0x1230edc(arg0);
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = operator_new@plt(48);
        local_20 = (int64_t)(call_0_3);
        *(int32_t*)((char*)(call_0_3) + 0x20) = 0x53454c43;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_0_3) = *(__int128*)("POPANIM_EFFECTS_SURF_BOARD_PARTICLES");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_SURF_BOARD_PARTICLES") + 0x10);
        *(uint8_t*)((char*)(call_0_3) + 0x24) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_28);
        x22 = (int64_t)(arg0);
        x23 = (int64_t)(call_0_5);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
        sub_123251c(x20, x23, 0);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_12325f8(x20, 1);
        auto call_6_2 = sub_c3e44c(arg0, 44);
        if (((call_6_2) & 1) != 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x70));
            x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
            ((auto(*)(...))(x23))(x20, *(float*)((char*)(x22) + 0x22c));
        }
        float fv12_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)(&local_10) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6))) + 232))))));
        *(float*)(&local_14) = (fv12_1 + -30.0f);
        sub_ac46dc(x20, &local_10, -1, (fv12_1 + -30.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6))) + 232)))))), fv12_1);
        auto call_12_3 = sub_1232824(x20, arg2, 0);
        x0 = (int64_t)(call_12_3);
        return x0;
        // 0xad20ec..0xad23a8: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0xad2534 (296 bytes, 74 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad2534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_126767c(arg0);
        *(int32_t*)((char*)(arg0) + 0x144) = ((int32_t)(call_0_1));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        auto call_4_2 = GravestoneAnimRig_getRtClass_0x1496360();
        auto vcall_4_3 = x20->vfunc_4(call_4_2);
        ((RtObject*)(((((vcall_4_3) & 1) != 0) ? x20 : 0)))->vfunc_32(*(int32_t*)((char*)(arg0) + 0x144), 0);
        auto call_4_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_5);
        return x0;
        // 0xad2534..0xad265c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xad33d0 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad33d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x24c) = 7;
        local_8 = 0;
        local_18 = 0;
        local_8 = 8;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ad3570;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ad34b4;
                goto loc_ad34c4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ad34b4:
            memcpy@plt(x23, x22, x21);
            loc_ad34c4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x19) != 0));
        return x0;
        loc_ad3570:
        throw_length_error_0x5ac64c();
        // 0xad33d0..0xad35c0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xad35c0 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad35c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_c3d428(arg0, 1, 0);
        // 0xad35c0..0xad35fc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xad37f8 (504 bytes, 126 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad37f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        *(int32_t*)((char*)(arg0) + 0x24c) = 8;
        std::string sso_8 = "surf_transition";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ad39a0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ad38e4;
                goto loc_ad38f4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ad38e4:
            memcpy@plt(x23, x22, x21);
            loc_ad38f4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != 0));
        return x0;
        loc_ad39a0:
        throw_length_error_0x5ac64c();
        // 0xad37f8..0xad39f0: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xad39f0 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad39f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_c3d428(arg0, 1, 0);
        // 0xad39f0..0xad3a2c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbff1ac (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieBeachSurfer_0x10_vfunc_0_0xbff1ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombieBeachSurfer;
        this->vtable = (&vtable_ZombieBeachSurfer + 1736);
        RtWeakPtr_Reset_0x14d9154((this + 1080));
        return Zombie_vfunc_2_0xc3b2b0((this - 0x10));
        // 0xbff1ac..0xbff1ec: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xbff1ec (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieBeachSurfer_0x10_vfunc_1_0xbff1ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombieBeachSurfer;
        this->vtable = (&vtable_ZombieBeachSurfer + 1736);
        RtWeakPtr_Reset_0x14d9154((this + 1080));
        Zombie_vfunc_2_0xc3b2b0((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0xbff1ec..0xbff234: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc1382c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1382c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc1382c..0xc13848: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc17160 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c17160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc17160..0xc1717c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc1717c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1717c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc1717c..0xc17198: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc3c270 (24 bytes, 6 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3c270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)(arg1));
        *(float*)((char*)(arg0) + 0x80) = farg0;
        *(float*)((char*)(arg0) + 0x1a0) = farg0;
        return arg0->vfunc_177();
        // 0xc3c270..0xc3c288: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3f2e4 (604 bytes, 151 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3f2e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x220)) {
            x24 = (int64_t)((&local_8 | 1));
            x25 = (int64_t)((arg1 + 1));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_c3f540(x22, /* sret_x8= */ &local_8);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                x8 = (int64_t)(local_8);
                x9 = (int64_t)(((uint64_t)(local_8) >> 1));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_3) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_c3f418;
                    if (x2 == 0) goto loc_c3f430;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x24);
                    loc_c3f3e8: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_c3f3e8;
                        goto loc_c3f430;
                    }
                }
                if ((((int32_t)x8) & 1) != 0) {
                    loc_c3f424:
                    operator_delete@plt(x22);
                }
                loc_c3f4a0:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x220));
        }
        x0 = 0;
        loc_c3f4b4: // loop header
        return x0;
        loc_c3f418:
        if (x2 != 0) {
            auto call_16_1 = memcmp@plt();
            if (((int32_t)(call_16_1)) == 0) goto loc_c3f430;
            goto loc_c3f424;
        }
        loc_c3f430:
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        x22 = (int64_t)(*(uint8_t*)((char*)(x22) + 0x34));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x22) == 0) goto loc_c3f4e0;
        goto loc_c3f4a0;
        loc_c3f4e0:
        x0 = 1;
        goto loc_c3f4b4;
        // 0xc3f2e4..0xc3f540: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0xc3f540 (348 bytes, 87 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3f540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 24));
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
            x0 = (int64_t)(call_5_1);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x21 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c3f67c;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_c3f63c;
                goto loc_c3f64c;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_12_1);
            loc_c3f63c:
            auto call_13_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_13_1);
            loc_c3f64c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_c3f67c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xc3f540..0xc3f69c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xc3faec (560 bytes, 140 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3faec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (*(int64_t*)((char*)(x0) + 0x218) != *(int64_t*)((char*)(x0) + 0x220)) {
            x25 = (int64_t)((&local_8 | 1));
            x26 = (int64_t)((arg1 + 1));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_6_2 = sub_c3f540(x22, /* sret_x8= */ &local_8);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_2);
                x2 = (int64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                x8 = (int64_t)(local_8);
                x9 = (int64_t)(((uint64_t)(local_8) >> 1));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_3) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x25 : x22));
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_c3fc34;
                    if (x2 == 0) goto loc_c3fc58;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x25);
                    loc_c3fbf0: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_c3fbf0;
                        x22 = 1;
                        if ((((int32_t)x8) & 1) != 0) goto loc_c3fc24;
                        goto loc_c3fc2c;
                    }
                }
                x22 = 0;
                if ((((int32_t)x8) & 1) != 0) {
                    loc_c3fc24:
                    auto call_15_1 = operator_delete@plt(local_18);
                    x0 = (int64_t)(call_15_1);
                }
                loc_c3fc2c:
                if ((((int32_t)x22) & 1) == 0) {
                } else {
                    loc_c3fc58:
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_26_2 = sub_1152c20(x22);
                    x0 = (int64_t)(call_26_2);
                }
                loc_c3fcb4:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x220));
        }
        return x0;
        loc_c3fc34:
        if (x2 != 0) {
            auto call_19_1 = memcmp@plt();
            auto call_19_2 = operator_delete@plt(x22);
            x0 = (int64_t)(call_19_2);
            if (((int32_t)(((int32_t)(call_19_1)))) != 0) goto loc_c3fcb4;
            goto loc_c3fc58;
        }
        operator_delete@plt(x22);
        goto loc_c3fc58;
        // 0xc3faec..0xc3fd1c: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // helper @ 0xc3fd1c (392 bytes, 98 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3fd1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        s8 = (float)(0.0f);
        if (*(int64_t*)((char*)(x0) + 0x218) != *(int64_t*)((char*)(x0) + 0x220)) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_c3fea4(x20);
                if (((call_5_2) & 1) == 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    s8 = (float)((s8 + *(float*)((char*)(x20) + 0x28)));
                }
                auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_11_1);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        return d8;
        // 0xc3fd1c..0xc3fea4: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xc3fea4 (204 bytes, 51 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3fea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 24));
            *(int64_t*)((char*)(arg0) + 0x10) = x20;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x5c));
        return (((uint32_t)(((int32_t)x8)) >> 3) & 0x1);
        // 0xc3fea4..0xc3ff70: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xc3ff70 (640 bytes, 160 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c3ff70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->m_armor);
        x24 = (int64_t)(this->m_armor_end);
        if (x0->m_armor != x0->m_armor_end) {
            x25 = (int64_t)((arg1 + 1));
            x26 = (int64_t)((sp | 1));
            s8 = (float)(0.0f);
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_c3f540(x21, /* sret_x8= */ sp);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(((uint64_t)(local_0) >> 1));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_3) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_c400d4;
                    if (x2 == 0) goto loc_c400f8;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x26);
                    loc_c40090: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_c40090;
                        x21 = 1;
                        if ((((int32_t)x8) & 1) != 0) goto loc_c400c4;
                        goto loc_c400cc;
                    }
                }
                x21 = 0;
                if ((((int32_t)x8) & 1) != 0) {
                    loc_c400c4:
                    operator_delete@plt(local_10);
                }
                loc_c400cc:
                if ((((int32_t)x21) & 1) == 0) {
                } else {
                    loc_c400f8:
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    s8 = (float)((s8 + *(float*)((char*)(x21) + 0x28)));
                }
                loc_c40158:
                auto call_27_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_27_1);
                x19 = (int64_t)((x19 + 8));
            } while (x19 != x24);
            goto loc_c40174;
        }
        s8 = (float)(0.0f);
        loc_c40174:
        return d8;
        loc_c400d4:
        if (x2 != 0) {
            auto call_19_1 = memcmp@plt();
            operator_delete@plt(x21);
            if (((int32_t)(((int32_t)(call_19_1)))) != 0) goto loc_c40158;
            goto loc_c400f8;
        }
        operator_delete@plt(x21);
        goto loc_c400f8;
        // 0xc3ff70..0xc401f0: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0x1152c20 (20 bytes, 5 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1152c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x34) = 1;
        return arg0->vfunc_15();
        // 0x1152c20..0x1152c34: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x126767c (48 bytes, 12 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126767c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float fv0_1 = (*(float*)((char*)(arg0) + 0x118) * ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x16c)))))));
        auto v0_2 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x16c))) - ((int32_t)(((int32_t)((fv0_1 / *(float*)((char*)(arg0) + 0x11c)))))));
        auto v0_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x16c))) - 1))) < ((int32_t)(v0_2))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x16c))) - 1))) : ((int32_t)(v0_2)));
        return v0_3;
        // 0x126767c..0x12676ac: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1364888 (444 bytes, 111 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1364888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_13649c8;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_13649bc;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_13649c8;
                    }
                    if (x20 == 0) goto loc_13649c8;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_13649c8;
                }
                loc_13649bc:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_13649c8:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1364888..0x1364a44: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (213 slots of 0x23cc6c0) ---
    //   [0] 0xacfd4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xad0288  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xbff124  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xbff164  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc3c6d8  inherited, implemented by Zombie; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xc40854  inherited, implemented by Zombie; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xad1620  own implementation (rendered above); introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0xad3240  own implementation (rendered above); introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0xc4d9ac  inherited, implemented by Zombie; introduced by RealObject
    //   [21] 0xc4d594  inherited, implemented by Zombie; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0xc41374  inherited, implemented by Zombie; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xc4e098  inherited, implemented by Zombie; introduced by RealObject
    //   [28] 0xc4f814  inherited, implemented by Zombie; introduced by RealObject
    //   [29] 0xc3d7a0  inherited, implemented by Zombie; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0xc56e18  inherited, implemented by Zombie; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0xc49830  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [34] 0xc4c714  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [35] 0xc43b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [36] 0xc46b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0xc4779c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xc4d804  inherited, implemented by Zombie; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xbfe40c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0xbfe414  inherited, implemented by Zombie; introduced by BoardEntity
    //   [49] 0xad0874  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0xc40e28  inherited, implemented by Zombie; introduced by Zombie
    //   [51] 0xbfe4d0  inherited, implemented by Zombie; introduced by Zombie
    //   [52] 0xbfe4d8  inherited, implemented by Zombie; introduced by Zombie
    //   [53] 0xc41108  inherited, implemented by Zombie; introduced by Zombie
    //   [54] 0xc4126c  inherited, implemented by Zombie; introduced by Zombie
    //   [55] 0xc45c8c  inherited, implemented by Zombie; introduced by Zombie
    //   [56] 0xbfe4e0  inherited, implemented by Zombie; introduced by Zombie
    //   [57] 0xc4cad4  inherited, implemented by Zombie; introduced by Zombie
    //   [58] 0xbfe4e4  inherited, implemented by Zombie; introduced by Zombie
    //   [59] 0xc4cc7c  inherited, implemented by Zombie; introduced by Zombie
    //   [60] 0xc4c744  inherited, implemented by Zombie; introduced by Zombie
    //   [61] 0xc41d18  inherited, implemented by Zombie; introduced by Zombie
    //   [62] 0xc41d24  inherited, implemented by Zombie; introduced by Zombie
    //   [63] 0xc41d30  inherited, implemented by Zombie; introduced by Zombie
    //   [64] 0xbfe4e8  inherited, implemented by Zombie; introduced by Zombie
    //   [65] 0xbfe4ec  inherited, implemented by Zombie; introduced by Zombie
    //   [66] 0xbfe4f0  inherited, implemented by Zombie; introduced by Zombie
    //   [67] 0xbfe4fc  inherited, implemented by Zombie; introduced by Zombie
    //   [68] 0xc49730  inherited, implemented by Zombie; introduced by Zombie
    //   [69] 0xbfe500  inherited, implemented by Zombie; introduced by Zombie
    //   [70] 0xb41448  inherited, implemented by Zombie; introduced by Zombie
    //   [71] 0xad2b94  own implementation (rendered above); introduced by Zombie
    //   [72] 0xb562ec  inherited, implemented by Zombie; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xc485ac  inherited, implemented by Zombie; introduced by Zombie
    //   [75] 0xc493b4  inherited, implemented by Zombie; introduced by Zombie
    //   [76] 0xc4cec8  inherited, implemented by Zombie; introduced by Zombie
    //   [77] 0xc4ced8  inherited, implemented by Zombie; introduced by Zombie
    //   [78] 0xbfe510  inherited, implemented by Zombie; introduced by Zombie
    //   [79] 0xbfe518  inherited, implemented by Zombie; introduced by Zombie
    //   [80] 0xbfe51c  inherited, implemented by Zombie; introduced by Zombie
    //   [81] 0xc49078  inherited, implemented by Zombie; introduced by Zombie
    //   [82] 0xc490ac  inherited, implemented by Zombie; introduced by Zombie
    //   [83] 0xbfe520  inherited, implemented by Zombie; introduced by Zombie
    //   [84] 0xbfe528  inherited, implemented by Zombie; introduced by Zombie
    //   [85] 0xc56444  inherited, implemented by Zombie; introduced by Zombie
    //   [86] 0xc56470  inherited, implemented by Zombie; introduced by Zombie
    //   [87] 0xc4db44  inherited, implemented by Zombie; introduced by Zombie
    //   [88] 0xad2e04  own implementation (rendered above); introduced by Zombie
    //   [89] 0xc4dfe4  inherited, implemented by Zombie; introduced by Zombie
    //   [90] 0xc4d6e0  inherited, implemented by Zombie; introduced by Zombie
    //   [91] 0xc41d10  inherited, implemented by Zombie; introduced by Zombie
    //   [92] 0xc490e4  inherited, implemented by Zombie; introduced by Zombie
    //   [93] 0xc5677c  inherited, implemented by Zombie; introduced by Zombie
    //   [94] 0xc567cc  inherited, implemented by Zombie; introduced by Zombie
    //   [95] 0xbfc95c  inherited, implemented by Zombie; introduced by Zombie
    //   [96] 0xc56908  inherited, implemented by Zombie; introduced by Zombie
    //   [97] 0xc4d2ec  inherited, implemented by Zombie; introduced by Zombie
    //   [98] 0xc4d684  inherited, implemented by Zombie; introduced by Zombie
    //   [99] 0xbfe530  inherited, implemented by Zombie; introduced by Zombie
    //   [100] 0xbfe538  inherited, implemented by Zombie; introduced by Zombie
    //   [101] 0xbfe540  inherited, implemented by Zombie; introduced by Zombie
    //   [102] 0xbfe548  inherited, implemented by Zombie; introduced by Zombie
    //   [103] 0xc4146c  inherited, implemented by Zombie; introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xbfe558  inherited, implemented by Zombie; introduced by Zombie
    //   [106] 0xbfe64c  inherited, implemented by Zombie; introduced by Zombie
    //   [107] 0xc56f2c  inherited, implemented by Zombie; introduced by Zombie
    //   [108] 0xc41910  inherited, implemented by Zombie; introduced by Zombie
    //   [109] 0xbfe654  inherited, implemented by Zombie; introduced by Zombie
    //   [110] 0xbfe65c  inherited, implemented by Zombie; introduced by Zombie
    //   [111] 0xbfe664  inherited, implemented by Zombie; introduced by Zombie
    //   [112] 0xbfe668  inherited, implemented by Zombie; introduced by Zombie
    //   [113] 0xbfe66c  inherited, implemented by Zombie; introduced by Zombie
    //   [114] 0xad11b8  own implementation (rendered above); introduced by Zombie
    //   [115] 0xad1078  own implementation (rendered above); introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xad3a34  own implementation (rendered above); introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xc502cc  inherited, implemented by Zombie; introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xc50324  inherited, implemented by Zombie; introduced by Zombie
    //   [124] 0xad2c88  own implementation (rendered above); introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xc5082c  inherited, implemented by Zombie; introduced by Zombie
    //   [128] 0xc51700  inherited, implemented by Zombie; introduced by Zombie
    //   [129] 0xc51704  inherited, implemented by Zombie; introduced by Zombie
    //   [130] 0xc51930  inherited, implemented by Zombie; introduced by Zombie
    //   [131] 0xc51970  inherited, implemented by Zombie; introduced by Zombie
    //   [132] 0xc51980  inherited, implemented by Zombie; introduced by Zombie
    //   [133] 0xc51be4  inherited, implemented by Zombie; introduced by Zombie
    //   [134] 0xc51d10  inherited, implemented by Zombie; introduced by Zombie
    //   [135] 0xc51d14  inherited, implemented by Zombie; introduced by Zombie
    //   [136] 0xc52440  inherited, implemented by Zombie; introduced by Zombie
    //   [137] 0xc52548  inherited, implemented by Zombie; introduced by Zombie
    //   [138] 0xc5254c  inherited, implemented by Zombie; introduced by Zombie
    //   [139] 0xc52978  inherited, implemented by Zombie; introduced by Zombie
    //   [140] 0xc52a30  inherited, implemented by Zombie; introduced by Zombie
    //   [141] 0xc52a34  inherited, implemented by Zombie; introduced by Zombie
    //   [142] 0xc52b6c  inherited, implemented by Zombie; introduced by Zombie
    //   [143] 0xc52bf8  inherited, implemented by Zombie; introduced by Zombie
    //   [144] 0xc5303c  inherited, implemented by Zombie; introduced by Zombie
    //   [145] 0xc531d0  inherited, implemented by Zombie; introduced by Zombie
    //   [146] 0xc53698  inherited, implemented by Zombie; introduced by Zombie
    //   [147] 0xc56158  inherited, implemented by Zombie; introduced by Zombie
    //   [148] 0xc56260  inherited, implemented by Zombie; introduced by Zombie
    //   [149] 0xc56440  inherited, implemented by Zombie; introduced by Zombie
    //   [150] 0xc5369c  inherited, implemented by Zombie; introduced by Zombie
    //   [151] 0xc53778  inherited, implemented by Zombie; introduced by Zombie
    //   [152] 0xc53c80  inherited, implemented by Zombie; introduced by Zombie
    //   [153] 0xc53c84  inherited, implemented by Zombie; introduced by Zombie
    //   [154] 0xc53d24  inherited, implemented by Zombie; introduced by Zombie
    //   [155] 0xc53d28  inherited, implemented by Zombie; introduced by Zombie
    //   [156] 0xc5471c  inherited, implemented by Zombie; introduced by Zombie
    //   [157] 0xc54928  inherited, implemented by Zombie; introduced by Zombie
    //   [158] 0xc54a30  inherited, implemented by Zombie; introduced by Zombie
    //   [159] 0xc53d2c  inherited, implemented by Zombie; introduced by Zombie
    //   [160] 0xc54624  inherited, implemented by Zombie; introduced by Zombie
    //   [161] 0xc54700  inherited, implemented by Zombie; introduced by Zombie
    //   [162] 0xc54a70  inherited, implemented by Zombie; introduced by Zombie
    //   [163] 0xc553b8  inherited, implemented by Zombie; introduced by Zombie
    //   [164] 0xc55680  inherited, implemented by Zombie; introduced by Zombie
    //   [165] 0xc55fac  inherited, implemented by Zombie; introduced by Zombie
    //   [166] 0xc560d4  inherited, implemented by Zombie; introduced by Zombie
    //   [167] 0xc56124  inherited, implemented by Zombie; introduced by Zombie
    //   [168] 0xad09d0  own implementation (rendered above); introduced by Zombie
    //   [169] 0xac77dc  inherited, implemented by Zombie; introduced by Zombie
    //   [170] 0xad3604  own implementation (rendered above); introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xc52b68  inherited, implemented by Zombie; introduced by Zombie
    //   [177] 0xbfe698  inherited, implemented by Zombie; introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xc484b4  inherited, implemented by Zombie; introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb691c0  inherited, implemented by Zombie; introduced by Zombie
    //   [185] 0xaead0c  inherited, implemented by Zombie; introduced by Zombie
    //   [186] 0xad1310  own implementation (rendered above); introduced by Zombie
    //   [187] 0xad0a14  own implementation (rendered above); introduced by Zombie
    //   [188] 0xad12ac  own implementation (rendered above); introduced by Zombie
    //   [189] 0xbbcb88  inherited, implemented by Zombie; introduced by Zombie
    //   [190] 0xbbcc78  inherited, implemented by Zombie; introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xbfe6b4  inherited, implemented by Zombie; introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xad117c  own implementation (rendered above); introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xc51a40  inherited, implemented by Zombie; introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xbfe6bc  inherited, implemented by Zombie; introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0xad2f00  own implementation (rendered above); introduced by ZombieBeachSurfer
    //   [205] 0xad3098  own implementation (rendered above); introduced by ZombieBeachSurfer
    //   [206] 0xad323c  own implementation (rendered above); introduced by ZombieBeachSurfer
    //   [207] 0xad327c  own implementation (rendered above); introduced by ZombieBeachSurfer
    //   [208] 0xad35fc  own implementation (rendered above); introduced by ZombieBeachSurfer
    //   [209] 0xad3600  own implementation (rendered above); introduced by ZombieBeachSurfer
    //   [210] 0xad368c  own implementation (rendered above); introduced by ZombieBeachSurfer
    //   [211] 0xad3a2c  own implementation (rendered above); introduced by ZombieBeachSurfer
    //   [212] 0xad3a30  own implementation (rendered above); introduced by ZombieBeachSurfer
};
