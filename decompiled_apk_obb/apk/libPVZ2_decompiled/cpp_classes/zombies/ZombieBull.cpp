// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieBull | VTable: 0x23db6c8 (220 virtual slots) | type_info 0x23dbde0 | sizeof: 0x450 (1104 bytes)
// C++ name: ZombieBull
// Inheritance (RTTI primary bases): ZombieBull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23dbdb8 (offset_to_top -16, 4 slots): 0xbffba4, 0xbffbac, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieBull : public Zombie {
public:
    // Member Fields (61 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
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
    int64_t m_conditionTracker; // +0x230 (Zombie :: ZombieConditionTracker)
    int64_t m_attachedBoardEntities; // +0x358 (Zombie :: AttachedBoardEntityManager, default={"m_nodes":[]})
    int64_t m_familyResistances; // +0x3f8 (Zombie :: std::vector<PlantFamilyResistance>, default=[])
    int64_t m_targetHistory; // +0x410 (Zombie :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int32_t m_loot; // +0x428 (Zombie :: long, default=0)
    int64_t m_highlightColor; // +0x42c (Zombie :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    bool m_isBeingDestroyed; // +0x43c (Zombie :: bool, default=false)
    bool m_wasMowedDown; // +0x43d (Zombie :: bool, default=false)
    uint8_t u8_448; // +0x448
    bool m_hitEntity; // +0x449 (ZombieBull :: bool)
    bool m_walkCycled; // +0x44a (ZombieBull :: bool)
    int32_t m_damageState; // +0x44c (ZombieBull :: long)

    // vtable[0] @ 0xae2050 (104 bytes, 26 instructions)
    // strings: ["ZombieBull"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578de8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578de8) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieBull", call_1_2, &ZombieBull_construct_0xae20b8);
            ZombieBull_registerClass_0xae2110();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578de8));
        }
        return x0;
        // 0xae2050..0xae20b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xae2718 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xae2718..0xae2720: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbffb28 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xbffb28..0xbffb4c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xae30a8 (340 bytes, 85 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        RtWeakPtr_Reset_0x14d9154(&local_8, *(float*)((char*)(x20) + 0x48));
        auto v4_3 = ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x48)))))) * (int64_t)(int32_t)(0x55555556));
        auto v4_4 = ((int32_t)(((int32_t)(((int32_t)(this->m_hitpoints))))) / (int32_t)(((int32_t)(/* signed_hi32 */ ((v4_3) / 0x100000000LL)))));
        auto v4_5 = ((((int32_t)((((int32_t)((2 - ((int32_t)(v4_4))))) & (~((int32_t)(((int32_t)((2 - ((int32_t)(v4_4)))))) >> 31))))) < 2) ? ((int32_t)((((int32_t)((2 - ((int32_t)(v4_4))))) & (~((int32_t)(((int32_t)((2 - ((int32_t)(v4_4)))))) >> 31))))) : 2);
        x8 = (int64_t)(v4_5);
        if (((int32_t)(x8)) != ((int32_t)(this->m_damageState))) {
            this->m_damageState = ((int32_t)x8);
            ZombieAnimRig* props_5_1 = Zombie_GetAnimRig_0x6de754(this);
            sub_ae31fc(props_5_1, this->m_damageState);
        }
        auto call_6_1 = Zombie_vfunc_29_0xc3d7a0(this);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xae30a8..0xae31fc: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[49] @ 0xae3020 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        this->m_damageState = 0;
        this->m_walkCycled = 0;
        this->u8_448 = 0;
        Zombie_vfunc_49_0xc3d1f0(this);
        sub_c3d428(this, 16, 0);
        local_8 = 0x44660000;
        auto vcall_0_3 = this->vfunc_13(&local_8) /* BoardEntity::vfunc_13 */;
        x0 = (int64_t)(vcall_0_3);
        return x0;
        // 0xae3020..0xae30a8: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xae53a0 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)((((int32_t)(x1)) - 43)))) <= (uint64_t)(1)) {
            Zombie_GetAnimRig_0x6de754(this);
            return sub_ae541c();
        }
        if (((int32_t)x1) != 58) {
            if (((int32_t)x1) != 23) {
                loc_ae53f8:
                return x0;
            }
            Zombie_GetAnimRig_0xc41290(this, 0);
            goto loc_ae5404;
        }
        if (((int32_t)(this->u8_448)) == 0) goto loc_ae5404;
        goto loc_ae53f8;
        loc_ae5404:
        return sub_c3d428(this, 20, 0);
        // 0xae53a0..0xae541c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[123] @ 0xae385c (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        this->vfunc_118() /* Zombie::vfunc_118 */;
        sub_8ddaa4(props_0_1);
        return Zombie_vfunc_123_0xc50324(this, ((int32_t)(((int32_t)(arg1)))));
        // 0xae385c..0xae38ac: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[137] @ 0xae5cfc (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_137(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        sub_9e08ec(props_0_1, 0);
        return Zombie_vfunc_137_0xc52548(this, ((int32_t)(((int32_t)(arg1)))));
        // 0xae5cfc..0xae5d30: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[138] @ 0xae5d30 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_138(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xae5d30..0xae5d34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[139] @ 0xae5d34 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_139(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3d428(this, 4, 0);
        // 0xae5d34..0xae5d40: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[140] @ 0xae5d40 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_140(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xae5d40..0xae5d44: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[170] @ 0xae4f64 (148 bytes, 37 instructions)
    // strings: ["launch"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "launch", 6);
            if (((int32_t)(call_1_1)) == 0) {
                sub_ae4ff8(this);
            }
        }
        return Zombie_vfunc_170_0xc4fbb0(this, arg1, arg2, arg3, farg0);
        // 0xae4f64..0xae4ff8: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[172] @ 0xae5cd4 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_172(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_GetAnimRig_0x6de754(this);
        sub_ae541c();
        return Zombie_vfunc_172_0xc51fb0(this);
        // 0xae5cd4..0xae5cfc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[189] @ 0xbffb4c (88 bytes, 22 instructions)
    // strings: ["POPANIM_EFFECTS_ZOMBIE_BULL_SHOCK"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_189(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 75;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_BULL_SHOCK");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_BULL_SHOCK") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x21) = 0;
        return call_0_1;
        // 0xbffb4c..0xbffba4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[197] @ 0xae3a64 (188 bytes, 47 instructions)
    // strings: ["Play_Zomb_WildWest_Bull_Death"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_197(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xd) = *(__int128*)((char*)("Play_Zomb_WildWest_Bull_Death") + 0xd);
        *(__int128*)(call_0_1) = *(__int128*)("Play_Zomb_WildWest_Bull_Death");
        *(uint8_t*)((char*)(call_0_1) + 0x1d) = 0;
        sub_10b0608(this, sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = Zombie_vfunc_197_0xc51a40(this);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xae3a64..0xae3b20: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[198] @ 0xae5c5c (48 bytes, 12 instructions)
    // floats: [-50,20,0]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_198(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f;
        s0 = (float)(((((int32_t)(this->u8_448)) == 0) ? 20.0f : -50.0f)); // 0xae5c78
        return;
        // 0xae5c5c..0xae5c8c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[204] @ 0xae4b14 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_c3d428(this, 20, 0);
        // 0xae4b14..0xae4b50: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[205] @ 0xae3b20 (504 bytes, 126 instructions)
    // strings: ["onWalkAnimContinued","Play_Zomb_WildWest_Bull_Snort"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_c51f94(this, 1);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_0 = "onWalkAnimContinued";
        sub_ae3d18(&local_30, &local_28, sp);
        props_0_2->vfunc_33(&local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        ZombieAnimRig* props_4_3 = Zombie_GetAnimRig_0x6de754(this);
        auto call_4_4 = sub_ae3950(this);
        sub_8ddaa4(props_4_3, *(float*)((char*)(call_4_4) + 0x24c));
        auto call_4_6 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_6);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_6) + 0xd) = *(__int128*)((char*)("Play_Zomb_WildWest_Bull_Snort") + 0xd);
        *(__int128*)(call_4_6) = *(__int128*)("Play_Zomb_WildWest_Bull_Snort");
        *(uint8_t*)((char*)(call_4_6) + 0x1d) = 0;
        auto call_4_7 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_4_7);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xae3b20..0xae3d18: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[206] @ 0xae3de8 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        auto call_0_1 = sub_ae3950(this);
        nzcv = arm64_fcmp_nzcv(this->m_position, *(float*)((char*)(call_0_1) + 0x248)); // 0xae3e08
        x0 = (int64_t)(call_0_1);
        if (this->m_position <= *(float*)((char*)(x0) + 0x248)) {
            if (((int32_t)(this->m_walkCycled)) != 0) {
                auto call_2_1 = sub_c3d428(this, 17, 0);
                x0 = (int64_t)(call_2_1);
            }
        }
        this->m_walkCycled = 0;
        return x0;
        // 0xae3de8..0xae3e3c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xae3e3c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_125() /* Zombie::vfunc_125 */;
        // 0xae3e3c..0xae3e48: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[208] @ 0xae3e48 (524 bytes, 131 instructions)
    // strings: ["onPawingAnimDone","Play_Zomb_WildWest_Bull_Snort","Play_Zomb_WildWest_Bull_FS_Scuff"]
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_0 = "onPawingAnimDone";
        sub_6fdddc(&local_30, &local_28, sp);
        sub_ae4054(props_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_3) + 0xd) = *(__int128*)((char*)("Play_Zomb_WildWest_Bull_Snort") + 0xd);
        *(__int128*)(call_4_3) = *(__int128*)("Play_Zomb_WildWest_Bull_Snort");
        *(uint8_t*)((char*)(call_4_3) + 0x1d) = 0;
        sub_10b0608(this, sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_6_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_1);
        *(uint8_t*)((char*)(call_6_1) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_6_1) = *(__int128*)("Play_Zomb_WildWest_Bull_FS_Scuff");
        *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_WildWest_Bull_FS_Scuff") + 0x10);
        auto call_6_2 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_6_2);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xae3e48..0xae4054: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // vtable[209] @ 0xae4298 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xae4298..0xae429c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[210] @ 0xae429c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xae429c..0xae42a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[211] @ 0xae42a0 (376 bytes, 94 instructions)
    // strings: ["onPreRunAnimDone"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_211(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_c4c7b8(this, 1);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onPreRunAnimDone";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_ae4418(props_0_2, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        ZombieAnimRig* props_4_3 = Zombie_GetAnimRig_0x6de754(this);
        auto call_4_4 = sub_ae3950(this);
        auto call_4_5 = sub_8ddaa4(props_4_3, *(float*)((char*)(call_4_4) + 0x244));
        x0 = (int64_t)(call_4_5);
        return x0;
        // 0xae42a0..0xae4418: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[212] @ 0xae4654 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_212(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xae4654..0xae4658: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[213] @ 0xae4658 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_213(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c4c7b8(this, 0);
        // 0xae4658..0xae4660: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[214] @ 0xae4660 (428 bytes, 107 instructions)
    // strings: ["onWalkAnimContinued"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_214(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_c4c7b8(this, 1);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        *(uint8_t*)((char*)(props_0_2) + 0x298) = 1;
        ZombieAnimRig* props_0_3 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onWalkAnimContinued";
        sub_ae3d18(&local_30, &local_28, &sso_8);
        props_0_3->vfunc_33(&local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        ZombieAnimRig* props_4_3 = Zombie_GetAnimRig_0x6de754(this);
        auto call_4_4 = sub_ae3950(this);
        sub_8ddaa4(props_4_3, *(float*)((char*)(call_4_4) + 0x244));
        *(uint16_t*)(&this->m_hitEntity) = 0x100;
        auto call_4_6 = sub_c3ec44(this, /* sret_x8= */ &this->m_hitEntity);
        x0 = (int64_t)(call_4_6);
        return x0;
        // 0xae4660..0xae480c: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[215] @ 0xae4818 (764 bytes, 191 instructions)
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_215(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s2 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_ae3950(this);
        auto v0_2 = ((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x23c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x23c))) : (((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x23c))) + 1));
        s11 = (float)(simd_scvtf(*(float*)((char*)(call_0_1) + 0x234))); // 0xae4884
        auto call_0_3 = sub_c3e418(this, *(float*)((char*)(call_0_1) + 0x234), this->m_position, ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v0_2))) >> 1)))))), this->m_position_mZ);
        s2 = (float)(simd_scvtf(*(float*)((char*)(call_0_1) + 0x238))); // 0xae4894
        float fv0_4 = ((this->m_position - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v0_2))) >> 1))))))) + (call_0_3 * s11));
        float fv0_5 = ((this->m_position_mY - this->m_position_mZ) - ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x240)))))));
        local_20 = (int64_t)(((int32_t)(((int32_t)(fv0_4)))));
        local_8 = 0;
        local_10 = 0;
        sub_86f340(&local_8, 38, &local_20, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), ((int32_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))))), ((this->m_position_mY + -160.0f) / 76.0f), 76.0f, s2, -160.0f);
        x8 = (int64_t)(local_8);
        if (local_10 == x8) {
            loc_ae48fc: // loop header
            x8 = (int64_t)((((int32_t)(this->m_hitEntity)) != 0));
            x20 = 0;
            loc_ae490c: // loop header
            this->m_hitEntity = ((int32_t)x8);
            if (((int32_t)(this->m_walkCycled)) != 0) {
                if (((int32_t)x8) != 0) {
                    this->vfunc_204(x20) /* ZombieBull::vfunc_204 */;
                }
            }
            this->m_walkCycled = 0;
            x0 = (int64_t)(local_8);
            if (x0 != 0) {
                local_10 = (int64_t)(x0);
                auto call_6_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_6_1);
            }
            return x0;
        }
        x23 = 0;
        do {
            auto vcall_10_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + (x23 << 3))))->vfunc_45();
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
            if (((int32_t)(vcall_10_1)) >= 2) {
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x24));
                x9 = (int64_t)(this->m_teamFlags);
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_ae4ab0;
                }
                if ((((int32_t)x9) & 1) == 0) goto loc_ae49b4;
                if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_ae49b4;
                goto loc_ae4ab0;
            }
            if (x20 != 0) {
                loc_ae49b4:
                auto call_17_1 = PlantGroup_getRtClass_0x133566c();
                auto vcall_17_2 = x20->vfunc_4(call_17_1);
                if (((vcall_17_2) & 1) != 0) {
                    auto call_18_1 = PlantGroup_getRtClass_0x133566c();
                    auto vcall_18_2 = x20->vfunc_4(call_18_1);
                    sub_1336704(((((vcall_18_2) & 1) != 0) ? x20 : 0), 1, /* sret_x8= */ sp);
                    auto call_18_4 = sub_5d8abc(sp);
                    if (((call_18_4) & 1) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(sp);
                        x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x80));
                        if (x21 != 0) {
                            auto call_24_1 = PlantBrambleBush_getRtClass_0x100e3dc();
                            auto vcall_24_2 = x21->vfunc_4(call_24_1);
                            if (((vcall_24_2) & 1) != 0) goto loc_ae4aa8;
                        }
                    }
                    RtWeakPtr_Reset_0x14d9154(sp);
                }
            }
            x8 = (int64_t)(local_8);
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)(((int64_t)((local_10 - x8)) >> 3)) > (uint64_t)(x23));
        goto loc_ae48fc;
        loc_ae4aa8:
        RtWeakPtr_Reset_0x14d9154(sp);
        loc_ae4ab0:
        x8 = 1;
        goto loc_ae490c;
        // 0xae4818..0xae4b14: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 42 basic blocks (5 unwind)
    }

    // vtable[216] @ 0xae4b50 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_216(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        *(uint8_t*)((char*)(props_0_1) + 0x298) = 0;
        return sub_c4c7b8(this, 0);
        // 0xae4b50..0xae4b7c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[217] @ 0xae4b7c (484 bytes, 121 instructions)
    // strings: ["onRearingAnimDone","Play_Zomb_WildWest_Imp_VO_Giggle"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_217(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_c4c7b8(this, 1);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_0 = "onRearingAnimDone";
        sub_6fdddc(&local_30, &local_28, sp);
        sub_ae4d60(props_0_2, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        ZombieAnimRig* props_4_3 = Zombie_GetAnimRig_0x6de754(this);
        auto call_4_4 = sub_ae3950(this);
        sub_8ddaa4(props_4_3, *(float*)((char*)(call_4_4) + 0x244));
        auto call_4_6 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_6);
        *(uint8_t*)((char*)(call_4_6) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_4_6) = *(__int128*)("Play_Zomb_WildWest_Imp_VO_Giggle");
        *(__int128*)((char*)(call_4_6) + 0x10) = *(__int128*)((char*)("Play_Zomb_WildWest_Imp_VO_Giggle") + 0x10);
        auto call_4_7 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_4_7);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xae4b7c..0xae4d60: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[218] @ 0xae539c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_218(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xae539c..0xae53a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[219] @ 0xae5c98 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_219(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e44c(this, 23);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return Zombie_GetAnimRig_0xc41290(this, 1);
        }
        return x0;
        // 0xae5c98..0xae5cd4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xae1fe8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieBull_getRtClass_0xae1fe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578de8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578de8) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieBull", call_1_2, &ZombieBull_construct_0xae20b8);
            ZombieBull_registerClass_0xae2110();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578de8));
        }
        return x0;
        // 0xae1fe8..0xae2050: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xae20b8 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieBull_construct_0xae20b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1104);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombieBull;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieBull + 1792);
        return call_0_1;
        // 0xae20b8..0xae2110: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xae2110 (1544 bytes, 386 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieBull_registerClass_0xae2110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_1f = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieBull";
                x0->vfunc_5(&sso_28, &ZombieBull_buildSymbols_0xae2720, 1104, 0);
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
        if (*(int64_t*)(&g_data_0x2578de8) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xde8) = call_7_1;
            auto call_7_2 = Zombie_getRtClass_0xc36fe4();
            call_7_1->vfunc_8("ZombieBull", call_7_2, &ZombieBull_construct_0xae20b8);
            ZombieBull_registerClass_0xae2110();
        }
        auto call_8_1 = sub_ac745c(x19);
        std::string sso_10 = "ZS_BULL_Entering";
        local_10 = 32;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_28 = 16;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 16, /* sret_x8= */ &local_28);
        sub_ac7638(call_8_1, 16, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate0);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        local_28 = 17;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        sso_10 = "ZS_BULL_Pawing";
        local_10 = 28;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_1f = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf540) /* rodata 0x1bcf540: i32x4={1680, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 14);
        sub_ac7638(x19, 17, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf550) /* rodata 0x1bcf550: i32x4={1688, 0, 1, 0} */;
        local_28 = 18;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        sso_10 = "ZS_BULL_PreRun";
        local_10 = 28;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_1f = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf570) /* rodata 0x1bcf570: i32x4={1704, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 14);
        sub_ac7638(x19, 18, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_28 = 19;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf580) /* rodata 0x1bcf580: i32x4={1712, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf590) /* rodata 0x1bcf590: i32x4={1720, 0, 1, 0} */;
        sso_10 = "ZS_BULL_Running";
        local_10 = 30;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_20 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf5a0) /* rodata 0x1bcf5a0: i32x4={1728, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 15);
        sub_ac7638(x19, 19, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_10 = 30;
        local_28 = 20;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf5b0) /* rodata 0x1bcf5b0: i32x4={1736, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf5c0) /* rodata 0x1bcf5c0: i32x4={1744, 0, 1, 0} */;
        sso_10 = "ZS_BULL_Rearing";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf5d0) /* rodata 0x1bcf5d0: i32x4={1752, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 15);
        auto call_24_2 = sub_ac7638(x19, 20, &local_28);
        x0 = (int64_t)(call_24_2);
        if (((local_c0) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0xae2110..0xae2718: 386 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 47 basic blocks (10 unwind)
    }

    // helper @ 0xae2720 (2304 bytes, 576 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieBull_buildSymbols_0xae2720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_3b = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578de8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xde8) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieBull", call_1_2, &ZombieBull_construct_0xae20b8);
            ZombieBull_registerClass_0xae2110();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xde8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xde8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xde8) = call_3_1;
            auto call_3_2 = Zombie_getRtClass_0xc36fe4();
            call_3_1->vfunc_8("ZombieBull", call_3_2, &ZombieBull_construct_0xae20b8);
            ZombieBull_registerClass_0xae2110();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xde8));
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
        std::string sso_40 = "m_hitEntity";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 1097, vcall_6_2);
        sso_40 = "m_walkCycled";
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 1098, vcall_8_1);
        sso_40 = "m_damageState";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 1100, vcall_10_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25801c8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ae29c4: // loop header
            sso_40 = "onPawingAnimDone";
            auto vcall_13_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            std::string sso_28 = "const std::string&";
            auto call_13_2 = sub_709e68(arg0, &sso_28);
            auto call_13_3 = sub_161be6c(arg0, 6, arg1, vcall_13_1, 1, call_13_2);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x2580198, call_13_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580200), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ae2e50;
            loc_ae2ab0: // loop header
            sso_40 = "onPreRunAnimDone";
            auto vcall_18_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            local_3b = 0;
            auto call_18_2 = sub_709e68(arg0, &local_28);
            auto call_18_3 = sub_161be6c(arg0, 6, arg1, vcall_18_1, 1, call_18_2);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x25801d0, call_18_3, 0);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580238), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ae2eb4;
            loc_ae2b90: // loop header
            sso_40 = "onRearingAnimDone";
            auto vcall_23_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            local_3b = 0;
            auto call_23_2 = sub_709e68(arg0, &local_28);
            auto call_23_3 = sub_161be6c(arg0, 6, arg1, vcall_23_1, 1, call_23_2);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x2580208, call_23_3, 0);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580270), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ae2f18;
            loc_ae2c74: // loop header
            sso_40 = "onWalkAnimContinued";
            auto vcall_28_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            local_3b = 0;
            auto call_28_2 = sub_709e68(arg0, &local_28);
            local_10 = 0;
            local_20 = 0;
            local_10 = 36;
            *(__int128*)(&local_11) = *(__int128*)(&local_0);
            auto call_28_3 = sub_709e68(arg0, &local_10);
            arg0->vfunc_7(6, 4);
            auto call_28_5 = sub_161be6c(arg0, 6, arg1, vcall_28_1, 3, call_28_2, call_28_3);
            auto vcall_28_6 = arg0->vfunc_15(arg1, &sso_40, g_data_0x2580240, call_28_5, 0);
            x0 = (int64_t)(vcall_28_6);
            if (((local_10) & 1) == 0) {
                if (((local_28) & 1) != 0) goto loc_ae2dd8;
                loc_ae2d8c: // loop header
                loc_ae2d9c: // loop header
                return x0;
            }
            auto call_34_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_34_1);
            if (((local_28) & 1) == 0) goto loc_ae2d8c;
            loc_ae2dd8:
            auto call_35_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_35_1);
            if (((local_40) & 1) != 0) goto loc_ae2d94;
            goto loc_ae2d9c;
        }
        auto call_37_1 = __cxa_guard_acquire@plt(g_data_0x25801c8);
        if (((int32_t)(call_37_1)) == 0) goto loc_ae29c4;
        *(int32_t*)((char*)(g_data_0x2580198) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580198) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580198) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xae425c);
        *(int64_t*)(g_data_0x2580198) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580198) + 0x28) = g_data_0xc13e7c;
        __cxa_guard_release@plt(g_data_0x25801c8);
        goto loc_ae29c4;
        loc_ae2e50:
        auto call_39_1 = __cxa_guard_acquire@plt(g_data_0x2580200);
        if (((int32_t)(call_39_1)) == 0) goto loc_ae2ab0;
        *(int32_t*)((char*)(g_data_0x25801d0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25801d0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25801d0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xae4618);
        *(int64_t*)(g_data_0x25801d0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25801d0) + 0x28) = g_data_0xc13e7c;
        __cxa_guard_release@plt(g_data_0x2580200);
        goto loc_ae2ab0;
        loc_ae2eb4:
        auto call_41_1 = __cxa_guard_acquire@plt(g_data_0x2580238);
        if (((int32_t)(call_41_1)) == 0) goto loc_ae2b90;
        *(int32_t*)((char*)(g_data_0x2580208) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580208) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580208) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xae5354);
        *(int64_t*)(g_data_0x2580208) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580208) + 0x28) = g_data_0xc13e7c;
        __cxa_guard_release@plt(g_data_0x2580238);
        goto loc_ae2b90;
        loc_ae2f18:
        auto call_43_1 = __cxa_guard_acquire@plt(g_data_0x2580270);
        if (((int32_t)(call_43_1)) == 0) goto loc_ae2c74;
        *(int32_t*)((char*)(g_data_0x2580240) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580240) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580240) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xae3ddc);
        *(int64_t*)(g_data_0x2580240) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(g_data_0x2580240) + 0x28) = g_data_0xc13e98;
        __cxa_guard_release@plt(g_data_0x2580270);
        goto loc_ae2c74;
        // 0xae2720..0xae3020: 576 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 69 basic blocks (10 unwind)
    }

    // helper @ 0xae31fc (1632 bytes, 408 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae31fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        std::string sso_10 = "damage1_bull_body";
        sub_9db8d0(arg0, &sso_10, (((int32_t)(((int32_t)(arg1)))) == 1));
        x20 = (int64_t)(((int32_t)(arg1)));
        sso_10 = "damage1_bull_hip";
        sub_9db8d0(arg0, &sso_10, (((int32_t)x20) == 1));
        sso_10 = "damage1_bull_neck";
        sub_9db8d0(arg0, &sso_10, (((int32_t)x20) == 1));
        auto call_6_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_6_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("damage1_bull_rearleg_01") + 0xf);
        *(__int128*)(call_6_1) = *(__int128*)("damage1_bull_rearleg_01");
        *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
        sub_9db8d0(arg0, &local_10, ((int32_t)((((int32_t)x20) == 1))));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "damage1_bull_shoulder";
        sub_9db8d0(arg0, &sso_10, (((int32_t)x20) == 1));
        sso_10 = "damage2_bull_body";
        sub_9db8d0(arg0, &sso_10, (((int32_t)x20) == 2));
        sso_10 = "damage2_bull_brow_01";
        sub_9db8d0(arg0, &sso_10, (((int32_t)x20) == 2));
        sso_10 = "damage2_bull_brow_02";
        sub_9db8d0(arg0, &sso_10, (((int32_t)x20) == 2));
        sso_10 = "damage2_bull_brow_03";
        sub_9db8d0(arg0, &sso_10, (((int32_t)x20) == 2));
        sso_10 = "damage2_bull_brow_04";
        sub_9db8d0(arg0, &sso_10, (((int32_t)x20) == 2));
        sso_10 = "damage2_bull_eye_01";
        sub_9db8d0(arg0, &sso_10, (((int32_t)x20) == 2));
        sso_10 = "damage2_bull_eye_02";
        sub_9db8d0(arg0, &sso_10, (((int32_t)x20) == 2));
        auto call_24_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_24_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_24_1) + 0xd) = *(__int128*)((char*)("damage2_bull_frontlegupper_01") + 0xd);
        *(__int128*)(call_24_1) = *(__int128*)("damage2_bull_frontlegupper_01");
        *(uint8_t*)((char*)(call_24_1) + 0x1d) = 0;
        sub_9db8d0(arg0, &local_10, ((int32_t)((((int32_t)x20) == 2))));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "damage2_bull_head_01";
        sub_9db8d0(arg0, &sso_10, (((int32_t)x20) == 2));
        sso_10 = "damage2_bull_hip";
        sub_9db8d0(arg0, &sso_10, (((int32_t)x20) == 2));
        sso_10 = "damage2_bull_neck";
        sub_9db8d0(arg0, &sso_10, (((int32_t)x20) == 2));
        auto call_32_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_32_1);
        *(int64_t*)((char*)(call_32_1) + 0xf) = *(int64_t*)((char*)("damage2_bull_rearleg_01") + 0xf);
        *(__int128*)(call_32_1) = *(__int128*)("damage2_bull_rearleg_01");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_32_1) + 0x17) = 0;
        sub_9db8d0(arg0, &local_10, ((int32_t)((((int32_t)x20) == 2))));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "damage2_bull_shoulder";
        auto call_34_1 = sub_9db8d0(arg0, &sso_10, (((int32_t)x20) == 2));
        x0 = (int64_t)(call_34_1);
        return x0;
        // 0xae31fc..0xae385c: 408 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 58 basic blocks (16 unwind)
    }

    // helper @ 0xae3950 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_ae3950(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieBullProps_getRtClass_0xdae0fc();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xae3950..0xae3a64: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xae3d18 (196 bytes, 49 instructions, role=helper_d1, classCallers=16)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae3d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_9e21dc(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xae3d18..0xae3ddc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xae3ddc (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae3ddc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x44a) = 1;
        return;
        // 0xae3ddc..0xae3de8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xae4054 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae4054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "bull stamp";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ae420c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ae413c;
                goto loc_ae414c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ae413c:
            memcpy@plt(x23, x22, x21);
            loc_ae414c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)x20) != -1) {
            *(int32_t*)((char*)(arg0) + 0x24c) = 6;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        loc_ae420c:
        throw_length_error_0x5ac64c();
        // 0xae4054..0xae425c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0xae425c (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae425c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_c3d428(arg0, 18, 0);
        // 0xae425c..0xae4298: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xae4418 (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae4418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "bull run lead in";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ae45c8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ae44f8;
                goto loc_ae4508;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ae44f8:
            memcpy@plt(x23, x22, x21);
            loc_ae4508:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)x20) != -1) {
            *(int32_t*)((char*)(arg0) + 0x24c) = 6;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        loc_ae45c8:
        throw_length_error_0x5ac64c();
        // 0xae4418..0xae4618: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0xae4618 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae4618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_c3d428(arg0, 19, 0);
        // 0xae4618..0xae4654: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xae4d60 (516 bytes, 129 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae4d60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "bull jump back";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ae4f14;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ae4e44;
                goto loc_ae4e54;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ae4e44:
            memcpy@plt(x23, x22, x21);
            loc_ae4e54:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)x20) != -1) {
            *(int32_t*)((char*)(arg0) + 0x24c) = 6;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        loc_ae4f14:
        throw_length_error_0x5ac64c();
        // 0xae4d60..0xae4f64: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0xae4ff8 (860 bytes, 215 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_ae4ff8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_448)) == 0) {
            auto call_1_1 = sub_c3e44c(this, 43);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                auto call_2_1 = sub_c3e44c(this, 44);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) == 0) {
                    Zombie_GetAnimRig_0x6de754(this);
                    sub_ae541c();
                    auto call_3_3 = sub_ce4d8c();
                    x20 = (int64_t)(call_3_3);
                    x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                    if (x21 == 0) {
                        auto call_4_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                        *(int64_t*)((call_4_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(x22) + 0x620) = call_4_1;
                        *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_4_1) + 0x38) = 0;
                        *(int64_t*)(call_4_1) = &vtable_ObjectTypeDirectory_ZombieType;
                        *(int64_t*)((char*)(call_4_1) + 0x8) = (call_4_1 + 0x10);
                        *(int32_t*)((char*)(call_4_1) + 0x3c) = -1;
                        x21 = (int64_t)(call_4_1);
                    }
                    std::string sso_0 = "west_bullrider";
                    auto call_5_1 = sub_5e5924((x21 + 8), sp);
                    x22 = (int64_t)(call_5_1);
                    if ((x21 + 16) != x22) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    }
                    auto call_8_1 = sub_aae9f0(x20, &local_20, -1, 6, -1);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    x20 = (int64_t)(call_8_1);
                    *(uint8_t*)((char*)(x20) + 0x44d) = 1;
                    auto call_10_1 = sub_c3e44c(this, 23);
                    if (((call_10_1) & 1) != 0) {
                        sub_c40cc0(x20, 23, 0, 3.4028235e+38f, 0.0f);
                        *(int32_t*)((char*)(x20) + 0x24) = ((int32_t)(this->m_teamFlags));
                    }
                    if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2578df0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ae52d4;
                    loc_ae5188: // loop header
                    double fv13_1 = simd_pack_f32x2((this->m_position + *(float*)((char*)(g_data_0x2581858) + 0)), (this->m_position_mY + 0.0f));
                    *(float*)(&local_0) = (this->m_position + *(float*)((char*)(g_data_0x2581858) + 0));
                    *(float*)(&local_4) = (this->m_position_mY + 0.0f);
                    *(float*)(&local_8) = (this->m_position_mZ + *(float*)(&g_data_0x258185c));
                    sub_628058(x20, sp, fv13_1, (this->m_position_mZ + *(float*)(&g_data_0x258185c)), simd_pack_f32x2(*(float*)((char*)(g_data_0x2581858) + 0), 0.0f), *(float*)(&g_data_0x258185c));
                    x20->vfunc_206(0, (this->m_position + -256.0f), this->m_position_mY, this->m_position_mZ, 0.75f);
                    auto call_13_4 = operator_new@plt(32);
                    local_10 = (int64_t)(call_13_4);
                    *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                    *(__int128*)((char*)(call_13_4) + 0xf) = *(__int128*)((char*)("Play_Zomb_WildWest_Imp_VO_Throw") + 0xf);
                    *(__int128*)(call_13_4) = *(__int128*)("Play_Zomb_WildWest_Imp_VO_Throw");
                    *(uint8_t*)((char*)(call_13_4) + 0x1f) = 0;
                    sub_10b0608(x20, sp, 0.0f);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    auto call_15_1 = operator_new@plt(48);
                    local_10 = (int64_t)(call_15_1);
                    *(uint16_t*)((char*)(call_15_1) + 0x20) = 30575;
                    *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                    *(__int128*)(call_15_1) = *(__int128*)("Play_Zomb_WildWest_Bull_Yell_Throw");
                    *(__int128*)((char*)(call_15_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_WildWest_Bull_Yell_Throw") + 0x10);
                    *(uint8_t*)((char*)(call_15_1) + 0x22) = 0;
                    auto call_15_2 = sub_10b0608(this, sp, 0.0f);
                    x0 = (int64_t)(call_15_2);
                    if (((local_0) & 1) != 0) {
                        auto call_16_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_16_1);
                    }
                    this->u8_448 = 1;
                }
            }
        }
        return x0;
        loc_ae52d4:
        auto call_20_1 = __cxa_guard_acquire@plt(g_data_0x2578df0);
        if (((int32_t)(call_20_1)) == 0) goto loc_ae5188;
        *(int32_t*)(&g_data_0x2581858) = 0xc2700000;
        *(int32_t*)(&g_data_0x258185c) = 0x42480000;
        __cxa_guard_release@plt(g_data_0x2578df0);
        goto loc_ae5188;
        // 0xae4ff8..0xae5354: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // helper @ 0xae5354 (72 bytes, 18 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae5354(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_c4c7b8(arg0, 0);
        auto call_0_2 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return arg0->vfunc_62();
        // 0xae5354..0xae539c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xae541c (2112 bytes, 528 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae541c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        std::string sso_30 = "zombie_cowboy_hat_back";
        sub_9db8d0(arg0, &sso_30, 0);
        auto call_2_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_2_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("zombie_cowboy_hat_front") + 0xf);
        *(__int128*)(call_2_1) = *(__int128*)("zombie_cowboy_hat_front");
        *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
        sub_9db8d0(arg0, &local_30, 0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_4_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_4_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xa) = *(__int128*)((char*)("zombie_imp_arm_inner_lower") + 0xa);
        *(__int128*)(call_4_1) = *(__int128*)("zombie_imp_arm_inner_lower");
        *(uint8_t*)((char*)(call_4_1) + 0x1a) = 0;
        sub_9db8d0(arg0, &local_30, 0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_6_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_6_1);
        *(__int128*)((char*)(call_6_1) + 0xa) = *(__int128*)((char*)("zombie_imp_arm_inner_upper") + 0xa);
        *(__int128*)(call_6_1) = *(__int128*)("zombie_imp_arm_inner_upper");
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_6_1) + 0x1a) = 0;
        sub_9db8d0(arg0, &local_30, 0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_8_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_8_1);
        *(__int128*)((char*)(call_8_1) + 0xa) = *(__int128*)((char*)("zombie_imp_arm_outer_lower") + 0xa);
        *(__int128*)(call_8_1) = *(__int128*)("zombie_imp_arm_outer_lower");
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_8_1) + 0x1a) = 0;
        sub_9db8d0(arg0, &local_30, 0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xd) = *(__int128*)((char*)("zombie_imp_arm_outer_upper_01") + 0xd);
        *(__int128*)(call_10_1) = *(__int128*)("zombie_imp_arm_outer_upper_01");
        *(uint8_t*)((char*)(call_10_1) + 0x1d) = 0;
        sub_9db8d0(arg0, &local_30, 0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_12_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_12_1);
        *(__int128*)((char*)(call_12_1) + 0xd) = *(__int128*)((char*)("zombie_imp_arm_outer_upper_02") + 0xd);
        *(__int128*)(call_12_1) = *(__int128*)("zombie_imp_arm_outer_upper_02");
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_12_1) + 0x1d) = 0;
        sub_9db8d0(arg0, &local_30, 0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_14_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_14_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_14_1) + 0xb) = *(__int128*)((char*)("zombie_imp_arms_outer_upper") + 0xb);
        *(__int128*)(call_14_1) = *(__int128*)("zombie_imp_arms_outer_upper");
        *(uint8_t*)((char*)(call_14_1) + 0x1b) = 0;
        sub_9db8d0(arg0, &local_30, 0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "zombie_imp_eye";
        sub_9db8d0(arg0, &sso_30, 0);
        sso_30 = "zombie_imp_eye_sm";
        sub_9db8d0(arg0, &sso_30, 0);
        sso_30 = "zombie_imp_hand_inner";
        sub_9db8d0(arg0, &sso_30, 0);
        sso_30 = "zombie_imp_hand_outer";
        sub_9db8d0(arg0, &sso_30, 0);
        sso_30 = "zombie_imp_jaw";
        sub_9db8d0(arg0, &sso_30, 0);
        auto call_26_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_26_1);
        *(__int128*)((char*)(call_26_1) + 0xa) = *(__int128*)((char*)("zombie_imp_leg_inner_lower") + 0xa);
        *(__int128*)(call_26_1) = *(__int128*)("zombie_imp_leg_inner_lower");
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_26_1) + 0x1a) = 0;
        sub_9db8d0(arg0, &local_30, 0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_28_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_28_1);
        *(__int128*)((char*)(call_28_1) + 0xa) = *(__int128*)((char*)("zombie_imp_leg_inner_upper") + 0xa);
        *(__int128*)(call_28_1) = *(__int128*)("zombie_imp_leg_inner_upper");
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_28_1) + 0x1a) = 0;
        sub_9db8d0(arg0, &local_30, 0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_30_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_30_1);
        *(__int128*)((char*)(call_30_1) + 0xa) = *(__int128*)((char*)("zombie_imp_leg_outer_lower") + 0xa);
        *(__int128*)(call_30_1) = *(__int128*)("zombie_imp_leg_outer_lower");
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_30_1) + 0x1a) = 0;
        sub_9db8d0(arg0, &local_30, 0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_32_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_32_1);
        *(__int128*)((char*)(call_32_1) + 0xa) = *(__int128*)((char*)("zombie_imp_leg_outer_upper") + 0xa);
        *(__int128*)(&local_0) = *(__int128*)("zombie_imp_leg_outer_upper");
        *(__int128*)(&local_10) = *(__int128*)((char*)("zombie_imp_leg_outer_upper") + 0xa);
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(__int128*)(call_32_1) = *(__int128*)("zombie_imp_leg_outer_upper");
        *(uint8_t*)((char*)(call_32_1) + 0x1a) = 0;
        sub_9db8d0(arg0, &local_30, 0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "zombie_imp_pupil";
        sub_9db8d0(arg0, &sso_30, 0);
        sso_30 = "zombie_imp_skull";
        sub_9db8d0(arg0, &sso_30, 0);
        sso_30 = "zombie_imp_toe_inner";
        sub_9db8d0(arg0, &sso_30, 0);
        sso_30 = "zombie_imp_toe_outer";
        sub_9db8d0(arg0, &sso_30, 0);
        sso_30 = "zombie_imp_torso";
        sub_9db8d0(arg0, &sso_30, 0);
        sso_30 = "zombie_imp_waist";
        sub_9db8d0(arg0, &sso_30, 0);
        auto call_46_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_46_1);
        *(uint8_t*)((char*)(call_46_1) + 0x1a) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_46_1) + 0xa) = *(__int128*)(&local_10);
        *(__int128*)(call_46_1) = *(__int128*)(&local_0);
        sub_9db8d0(arg0, &local_30, 0);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "_zombie_imp_head_top";
        auto call_48_1 = sub_9db8d0(arg0, &sso_30, 0);
        x0 = (int64_t)(call_48_1);
        return x0;
        // 0xae541c..0xae5c5c: 528 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 79 basic blocks (23 unwind)
    }

    // helper @ 0xbffba4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieBull_0x10_vfunc_0_0xbffba4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Zombie_vfunc_2_0xc3b2b0((this - 16));
        // 0xbffba4..0xbffbac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xbffbac (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieBull_0x10_vfunc_1_0xbffbac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0((this - 16));
        return operator_delete@plt((this - 16));
        // 0xbffbac..0xbffbd4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc13e7c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c13e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc13e7c..0xc13e98: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc13e98 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c13e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0xc13e98..0xc13eb4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18614 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc18614..0xc18630: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18630 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc18630..0xc1864c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc3ec44 (44 bytes, 11 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3ec44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x60) = simd_splat_gpr(0x7f7fffff);
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x6) = 0;
        return sub_c4bc48(arg0, 6);
        // 0xc3ec44..0xc3ec70: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c7b8 (28 bytes, 7 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c7b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 1))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfffffffe))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c7b8..0xc4c7d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc51f94 (28 bytes, 7 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c51f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 1))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfffffffe))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc51f94..0xc51fb0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (220 slots of 0x23db6c8) ---
    //   [0] 0xae2050  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xae2718  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc3b2b0  inherited, implemented by Zombie; introduced by Sexy::RtObject
    //   [3] 0xbffb28  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0xc4f718  inherited, implemented by Zombie; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0xc4f624  inherited, implemented by Zombie; introduced by RealObject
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
    //   [29] 0xae30a8  own implementation (rendered above); introduced by RealObject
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
    //   [49] 0xae3020  own implementation (rendered above); introduced by BoardEntity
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
    //   [71] 0xae53a0  own implementation (rendered above); introduced by Zombie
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
    //   [88] 0xc4de78  inherited, implemented by Zombie; introduced by Zombie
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
    //   [114] 0xbfe670  inherited, implemented by Zombie; introduced by Zombie
    //   [115] 0xbf3e04  inherited, implemented by Zombie; introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xbfe680  inherited, implemented by Zombie; introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xc502cc  inherited, implemented by Zombie; introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xae385c  own implementation (rendered above); introduced by Zombie
    //   [124] 0xc506b4  inherited, implemented by Zombie; introduced by Zombie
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
    //   [137] 0xae5cfc  own implementation (rendered above); introduced by Zombie
    //   [138] 0xae5d30  own implementation (rendered above); introduced by Zombie
    //   [139] 0xae5d34  own implementation (rendered above); introduced by Zombie
    //   [140] 0xae5d40  own implementation (rendered above); introduced by Zombie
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
    //   [168] 0xc3d644  inherited, implemented by Zombie; introduced by Zombie
    //   [169] 0xac77dc  inherited, implemented by Zombie; introduced by Zombie
    //   [170] 0xae4f64  own implementation (rendered above); introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xae5cd4  own implementation (rendered above); introduced by Zombie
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
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xbffb4c  own implementation (rendered above); introduced by Zombie
    //   [190] 0xbbcc78  inherited, implemented by Zombie; introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xbfe6b4  inherited, implemented by Zombie; introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xae3a64  own implementation (rendered above); introduced by Zombie
    //   [198] 0xae5c5c  own implementation (rendered above); introduced by Zombie
    //   [199] 0xbfe6bc  inherited, implemented by Zombie; introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0xae4b14  own implementation (rendered above); introduced by ZombieBull
    //   [205] 0xae3b20  own implementation (rendered above); introduced by ZombieBull
    //   [206] 0xae3de8  own implementation (rendered above); introduced by ZombieBull
    //   [207] 0xae3e3c  own implementation (rendered above); introduced by ZombieBull
    //   [208] 0xae3e48  own implementation (rendered above); introduced by ZombieBull
    //   [209] 0xae4298  own implementation (rendered above); introduced by ZombieBull
    //   [210] 0xae429c  own implementation (rendered above); introduced by ZombieBull
    //   [211] 0xae42a0  own implementation (rendered above); introduced by ZombieBull
    //   [212] 0xae4654  own implementation (rendered above); introduced by ZombieBull
    //   [213] 0xae4658  own implementation (rendered above); introduced by ZombieBull
    //   [214] 0xae4660  own implementation (rendered above); introduced by ZombieBull
    //   [215] 0xae4818  own implementation (rendered above); introduced by ZombieBull
    //   [216] 0xae4b50  own implementation (rendered above); introduced by ZombieBull
    //   [217] 0xae4b7c  own implementation (rendered above); introduced by ZombieBull
    //   [218] 0xae539c  own implementation (rendered above); introduced by ZombieBull
    //   [219] 0xae5c98  own implementation (rendered above); introduced by ZombieBull
};
