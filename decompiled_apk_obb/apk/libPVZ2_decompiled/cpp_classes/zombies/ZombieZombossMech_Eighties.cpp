// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieZombossMech_Eighties | VTable: 0x23ee528 (253 virtual slots) | type_info 0x23eed40 | sizeof: 0x578 (1400 bytes)
// C++ name: ZombieZombossMech_Eighties
// Inheritance (RTTI primary bases): ZombieZombossMech_Eighties -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23eed20 (offset_to_top -16, 4 slots): 0xc053ec, 0xc0542c, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieZombossMech_Eighties : public ZombieZombossMech {
public:
    // Member Fields (91 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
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
    int32_t m_queueEmptyState; // +0x448 (ZombieWithActions :: long)
    int32_t m_queuedPhaseAfterAction; // +0x44c (ZombieWithActions :: ZombieActionPhase)
    int32_t m_actionRepeatsLeft; // +0x450 (ZombieWithActions :: long)
    uint64_t m_lastAction; // +0x458 (ZombieWithActions :: RtWeakPtr<RtObject>)
    uint64_t m_currentAction; // +0x460 (ZombieWithActions :: RtWeakPtr<RtObject>)
    int64_t m_actionQueue; // +0x468 (ZombieWithActions :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int32_t m_currentPhase; // +0x480 (ZombieWithActions :: ZombieActionPhase)
    float m_scheduledStateEndTime; // +0x484 (ZombieZombossMech :: float)
    int32_t m_currentStageIndex; // +0x488 (ZombieZombossMech :: long)
    int64_t m_movementCurves; // +0x490 (ZombieZombossMech :: CurveCollection_Float, default={"m_sequenceNames":[],"m_sequences":[]})
    int64_t ptr_498; // +0x498
    int64_t ptr_4a8; // +0x4a8
    int64_t ptr_4b0; // +0x4b0
    int64_t m_effectCurves; // +0x4c0 (ZombieZombossMech :: CurveCollection_Float, default={"m_sequenceNames":[],"m_sequences":[]})
    int64_t m_colorCurve; // +0x4f0 (ZombieZombossMech :: CurveSequence_Color, default={"m_segments":[]})
    float m_zombossScaledTime; // +0x508 (ZombieZombossMech :: float)
    bool m_dyingAnimDone; // +0x50c (ZombieZombossMech :: bool)
    bool m_exitAnimDone; // +0x50d (ZombieZombossMech :: bool)
    bool m_playingStunStart; // +0x50e (ZombieZombossMech :: bool)
    bool m_playingStunEnd; // +0x50f (ZombieZombossMech :: bool)
    bool m_takenStunAttack; // +0x510 (ZombieZombossMech :: bool)
    bool m_haveShownHalfDamagePhase; // +0x511 (ZombieZombossMech :: bool)
    bool m_cheatKillZombie; // +0x512 (ZombieZombossMech :: bool)
    bool m_slideWithStreetView; // +0x513 (ZombieZombossMech :: bool)
    bool m_canShowDamageEffects; // +0x514 (ZombieZombossMech :: bool)
    uint64_t m_zombieDamageSparks; // +0x518 (ZombieZombossMech :: RtWeakPtr<RtObject>)
    int32_t m_droppedDebrisCount; // +0x520 (ZombieZombossMech :: long)
    float m_plantfoodDamageTaken; // +0x524 (ZombieZombossMech :: float)
    int32_t m_zombieWavesFullySpawned; // +0x528 (ZombieZombossMech :: long)
    int32_t m_nextZombieWaveWithPlantfood; // +0x52c (ZombieZombossMech :: long)
    int64_t m_activeRockets; // +0x530 (ZombieZombossMech :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_lootForSpawnedZombies; // +0x548 (ZombieZombossMech :: std::vector<Loot>, default=[])
    int32_t m_stageState; // +0x564 (ZombieZombossMech_Eighties :: long)
    uint64_t m_crosshairEffect; // +0x568 (ZombieZombossMech_Eighties :: RtWeakPtr<RtObject>)
    bool m_stageDamagedThisPhase; // +0x570 (ZombieZombossMech_Eighties :: bool)

    // vtable[0] @ 0xb39940 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieZombossMech_Eighties_getRtClass_0xb39890(this);
        // 0xb39940..0xb39944: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb39a94 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb39a94..0xb39a9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc052b8 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieZombossMech_Eighties;
        this->ptr_10 = (&vtable_ZombieZombossMech_Eighties + 2056);
        RtWeakPtr_Reset_0x14d9154(&this->m_crosshairEffect);
        return ZombieZombossMech_vfunc_2_0xc0da7c(this);
        // 0xc052b8..0xc052f8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc052f8 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieZombossMech_Eighties;
        this->ptr_10 = (&vtable_ZombieZombossMech_Eighties + 2056);
        RtWeakPtr_Reset_0x14d9154(&this->m_crosshairEffect);
        ZombieZombossMech_vfunc_2_0xc0da7c(this);
        return operator_delete@plt(this);
        // 0xc052f8..0xc05340: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xb39f34 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xb39fd0);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc35730, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0xb39f34..0xb39fd0: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xb3a384 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96cad4(*(int64_t*)(0x2513070), this);
        // 0xb3a384..0xb3a3a0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xc05340 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc05340..0xc05348: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xb3af8c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_b3afb0(this);
        return ZombieZombossMech_vfunc_29_0xaded1c(this);
        // 0xb3af8c..0xb3afb0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xb3a3a0 (980 bytes, 245 instructions)
    // strings: ["stage_intro","POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS","intro","damage_state_1","damage_state_2","damage_state_3","damage_state_4","damage_state_5","l'f","l'f"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_68 = 0, local_70 = 0;
        ZombieZombossMech_vfunc_49_0xade46c(this);
        this->m_canShowDamageEffects = 0;
        sub_b5f750(this, this->m_currentStageIndex);
        this->m_stageState = 0;
        this->m_stageDamagedThisPhase = 0;
        auto vcall_0_3 = this->vfunc_44() /* Zombie::vfunc_44 */;
        auto call_0_4 = sub_7bf03c(this, "stage_intro", "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS", "intro", g_data_0x257b778, (400000 - ((int32_t)(vcall_0_3))), 1);
        sub_66456c(&local_28, call_0_4);
        local_28 = (int64_t)(&vtable_AttachedEffect);
        local_68 = 0;
        local_58 = 0;
        x0 = (int64_t)(((char*)(&local_28) + 48));
        x8 = (int64_t)((call_0_4 + 0x30));
        x19 = (int64_t)(call_0_4);
        x24 = (int64_t)(&vtable_AttachedEffect);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_b3a6f0;
            x21 = (int64_t)(*(int64_t*)((char*)(x19) + 0x40));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_58 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_b3a4e0;
                goto loc_b3a4f0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_58 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_b3a4e0:
            memcpy@plt(x22, x21, x20);
            loc_b3a4f0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(__int128*)(&local_70) = *(__int128*)((char*)(x19) + 0x48);
        sub_661b1c(&local_28);
        auto call_9_2 = sub_5ec398();
        std::string sso_10 = "damage_state_1";
        sub_9db8d0(call_9_2, &sso_10, 0);
        x19 = (int64_t)(call_9_2);
        sso_10 = "damage_state_2";
        sub_9db8d0(x19, &sso_10, 0);
        sso_10 = "damage_state_3";
        sub_9db8d0(x19, &sso_10, 0);
        sso_10 = "damage_state_4";
        sub_9db8d0(x19, &sso_10, 0);
        sso_10 = "damage_state_5";
        sub_9db8d0(x19, &sso_10, 0);
        local_28 = (int64_t)((x24 + 16));
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        local_28 = (int64_t)(&vtable_AttachedGameObjectNode);
        auto call_21_1 = RtWeakPtr_Reset_0x14d9154(((char*)(&local_28) + 32));
        x0 = (int64_t)(call_21_1);
        if (((local_30) & 1) != 0) {
            auto call_22_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        loc_b3a6f0:
        throw_length_error_0x5ac64c();
        // 0xb3a3a0..0xb3a774: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // vtable[216] @ 0xb3af6c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_216(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_stageState = 4;
        return sub_c3d428(this, 25, 0);
        // 0xb3af6c..0xb3af80: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[218] @ 0xc05348 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_218(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc05348..0xc05350: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[219] @ 0xb3a774 (308 bytes, 77 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_219(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) == 24) {
            this->m_stageState = 2;
        } else {
            ZombossStageScoring* props_2_1 = Get_ZombossStageScoring_0xaf41d0(this);
            x0 = (int64_t)(props_2_1);
            x22 = (int64_t)(this->m_currentStageIndex);
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
                x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
                if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        x22 = (int64_t)((((int32_t)x22) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                        if (x22 < 0) goto loc_b3a81c;
                        x9 = (int64_t)((x9 + 104));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
                x22 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
                goto loc_b3a824;
            }
            x22 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x22)) * 104)));
            loc_b3a824:
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 32));
            sub_b3a8a8(this, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        sub_107bd00(this, ((int32_t)x20));
        auto call_11_2 = sub_c3d428(this, 16, 0);
        x0 = (int64_t)(call_11_2);
        return x0;
        loc_b3a81c:
        x22 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b3a824;
        // 0xb3a774..0xb3a8a8: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[220] @ 0xc05350 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_220(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc05350..0xc05358: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[224] @ 0xc05358 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_224(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc05358..0xc05360: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[229] @ 0xb3b7e8 (612 bytes, 153 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_229(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_b3ace0(this);
        sub_b3adf4(&local_20, 1, *(int64_t*)((char*)(call_0_1) + 0x2f8));
        sub_603560(&local_8, &local_20);
        sub_8cd8f4(*(int64_t*)(0x2513070), 0x8ccd08, &local_8);
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = 0x2513070;
        if (x20 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x20) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x20 != x8);
                x0 = (int64_t)(local_8);
                goto loc_b3b894;
            }
            x0 = (int64_t)(x20);
            loc_b3b894:
            operator_delete@plt(x0);
        }
        auto call_9_1 = sub_b3ace0(this);
        ZombieAnimRig* props_9_2 = Zombie_GetAnimRig_0x6de754(this);
        auto v9_3 = (((int64_t)((*(int64_t*)((char*)(call_9_1) + 0x318) - *(int64_t*)((char*)(call_9_1) + 0x310))) >> 3) * 0xaaaaaaaaaaaaaaab);
        auto v9_4 = (((int32_t)(this->m_currentStageIndex)) - (((int32_t)(((uint64_t)(this->m_currentStageIndex) / (uint64_t)(v9_3)))) * ((int32_t)(v9_3))));
        auto v9_5 = (*(int64_t*)((char*)(call_9_1) + 0x310) + ((int64_t)(int32_t)(((int32_t)(v9_4))) * (int64_t)(int32_t)(24)));
        local_38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(props_9_2, v9_5, 0, &local_38);
        auto call_9_7 = sub_96c79c(*(int64_t*)(x22), g_data_0xb3ba4c);
        x0 = (int64_t)(call_9_7);
        if (this != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_20);
                goto loc_b3b95c;
            }
            x0 = (int64_t)(this);
            loc_b3b95c:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xb3b7e8..0xb3ba4c: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 44 basic blocks (3 unwind)
    }

    // vtable[230] @ 0xc05360 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_230(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_498);
        x20 = (int64_t)(this->m_movementCurves);
        if (x0->ptr_498 != x0->m_movementCurves) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        this->ptr_498 = x20;
        x8 = (int64_t)(this->ptr_4b0);
        x21 = (int64_t)(this->ptr_4a8);
        if (x8 != x21) {
            x20 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x20 - 0x18)));
                x20 = (int64_t)((x20 - 0x18));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    auto call_8_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_8_1);
                }
                x8 = (int64_t)(x20);
            } while (x21 != x8);
        }
        this->ptr_4b0 = x21;
        return x0;
        // 0xc05360..0xc053ec: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[244] @ 0xb3bc38 (184 bytes, 46 instructions)
    // strings: ["Play_Zomb_Eighties_Zomboss_Stun_Start"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_244(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ZombieZombossMech_vfunc_244_0xb3bcf0(this);
        auto call_0_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0x1d) = *(int64_t*)((char*)("Play_Zomb_Eighties_Zomboss_Stun_Start") + 0x1d);
        *(__int128*)(call_0_2) = *(__int128*)("Play_Zomb_Eighties_Zomboss_Stun_Start");
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)((char*)("Play_Zomb_Eighties_Zomboss_Stun_Start") + 0x10);
        *(uint8_t*)((char*)(call_0_2) + 0x25) = 0;
        auto call_0_3 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xb3bc38..0xb3bcf0: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[246] @ 0xb3c2f8 (188 bytes, 47 instructions)
    // strings: ["Play_Zomb_Eighties_Zomboss_Stun_End"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_246(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(uint8_t*)((char*)(call_0_1) + 0x22) = 100;
        *(uint16_t*)((char*)(call_0_1) + 0x20) = 28229;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("Play_Zomb_Eighties_Zomboss_Stun_End");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Eighties_Zomboss_Stun_End") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x23) = 0;
        auto call_0_2 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xb3c2f8..0xb3c3b4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[247] @ 0xb3c3b4 (368 bytes, 92 instructions)
    // strings: ["Play_Eighties_Genre_Transition_None"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_247(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ZombieZombossMech_vfunc_247_0xb3c524();
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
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
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            x19 = (int64_t)(call_1_1);
        }
        sub_a38d18(x8, "Play_Eighties_Genre_Transition_None", 0);
        local_10 = 0;
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1bb0160) /* rodata 0x1bb0160: i32x4={0, 0, 9, 5} */;
        auto call_2_2 = sub_86f180(&local_10, 4, sp);
        x0 = (int64_t)(call_2_2);
        if (x19 != page_0x256a000) {
            do {
                x0 = (int64_t)(*(int64_t*)(x19));
                if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x24))) & (1ULL << 1)) != 0) {
                    auto vcall_4_1 = x0->vfunc_56();
                    x0 = (int64_t)(vcall_4_1);
                }
                x19 = (int64_t)((x19 + 8));
            } while (page_0x256a000 != x19);
        }
        if (x19 != 0) {
            auto call_8_1 = operator_delete@plt(x19);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xb3c3b4..0xb3c524: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7beff0 (76 bytes, 19 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7beff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = ((RtObject*)((arg0 + 0x30)))->vfunc_12();
        x19 = (int64_t)((arg0 + 0x30));
        if (((int32_t)(vcall_0_1)) != -1) {
            auto call_1_1 = sub_6622f0(arg0, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = 0;
        }
        return x0;
        // 0x7beff0..0x7bf03c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x7bf5ec (268 bytes, 67 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7bf5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = strlen@plt(arg1);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg0);
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)((arg0 + 48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_7bf678;
                goto loc_7bf688;
            }
            auto call_4_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_7bf678:
            memcpy@plt(x22, arg1, x20);
            loc_7bf688:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            auto call_6_1 = sub_662360(x21, sp);
            x0 = (int64_t)(call_6_1);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x7bf5ec..0x7bf6f8: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8cd8f4 (344 bytes, 86 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cd8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        auto call_0_2 = sub_603560(sp, arg2);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(vcall_0_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x20 != x21) {
            do {
                auto vcall_1_1 = x20->vfunc_5(sp);
                x0 = (int64_t)(vcall_1_1);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_4_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_8cd9c4;
            }
            x0 = (int64_t)(arg0);
            loc_8cd9c4:
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x8cd8f4..0x8cda4c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0x9ced98 (348 bytes, 87 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto Get_GridItemEightiesArcadeCabinetProps_0x9ced98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemEightiesArcadeCabinetProps>((void*)(x19));
        }
        return x19;
        // 0x9ced98..0x9ceef4: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x9ceef4 (1280 bytes, 320 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ceef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_11 = 0, local_15 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1d0))) == ((int32_t)(x21))) {
            loc_9cef34: // loop header
            return x0;
        }
        *(int32_t*)((char*)(arg0) + 0x1d0) = ((int32_t)x21);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        auto call_7_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_2);
        if ((uint64_t)(((int32_t)x21)) > (uint64_t)(4)) goto loc_9cef34;
        switch (((uint32_t)(((int32_t)x21)))) { // jump table @ 0x1bc1e80
            case 0: goto loc_9ceffc;
            case 1: goto loc_9cf1f8;
            case 2: goto loc_9cf154;
            case 3: goto loc_9cf26c;
            case 4: goto loc_9cf108;
            default: goto loc_9cef34;
        }
        loc_9ceffc:
        local_10 = 0;
        local_18 = 0;
        local_10 = 8;
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        local_30 = 0;
        local_11 = 0x656c6469;
        local_15 = 0;
        local_20 = 0;
        local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x20, &local_10, 0, &local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 1)));
        arg0->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) & 0xfffffffb)));
        auto vcall_11_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x10925c8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_11_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_11_2) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(arg0);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        auto call_16_1 = sub_9cf4f8(arg0, 0.0f);
        x0 = (int64_t)(call_16_1);
        goto loc_9cef34;
        loc_9cf108:
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x1d4) = (((TimeMgr*)(x20))->m_curTime + 2.0f);
        goto loc_9cef34;
        loc_9cf154:
        x21 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x1d4) = (((TimeMgr*)(x21))->m_curTime + 2.0f);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x155))) != 0) goto loc_9cef34;
        local_10 = 12;
        local_15 = 25974;
        local_11 = 0x69746361;
        local_18 = 0;
        local_20 = 0;
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        local_30 = 0;
        auto call_23_1 = sub_9dbedc(x20, &local_10, 0, &local_28);
        x0 = (int64_t)(call_23_1);
        loc_9cf258:
        if (((local_10) & 1) == 0) goto loc_9cef34;
        auto call_27_1 = operator_delete@plt(local_20);
        x0 = (int64_t)(call_27_1);
        goto loc_9cef34;
        loc_9cf1f8:
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) & 0xfffffffe)));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x155))) != 0) goto loc_9cef34;
        local_10 = 0;
        local_18 = 0;
        local_10 = 8;
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        local_30 = 0;
        local_11 = 0x656c6469;
        local_15 = 0;
        local_20 = 0;
        local_28 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_25_1 = sub_9dbedc(x20, &local_10, 0, &local_28);
        x0 = (int64_t)(call_25_1);
        goto loc_9cf258;
        loc_9cf26c:
        GridItemEightiesArcadeCabinetProps* props_28_1 = Get_GridItemEightiesArcadeCabinetProps_0x9ced98(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(props_28_1->InitialPause);
        s9 = (float)(props_28_1->InitialPause_Max);
        if (x20 == 0) {
            auto call_29_1 = operator_new@plt(104);
            memset@plt(call_29_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_29_1;
            *(int64_t*)(call_29_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_29_1);
        }
        auto call_30_1 = sub_14ceebc();
        auto v30_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_30_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v30_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_30_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v30_4 = *(int64_t*)((char*)(call_30_1) + (((*(int64_t*)((char*)(call_30_1) + 0x1380) + 1) - (((uint64_t)(v30_2) >> 1) * 624)) << 3));
        auto v30_5 = *(int64_t*)((char*)(call_30_1) + (((*(int64_t*)((char*)(call_30_1) + 0x1380) + 397) - (((uint64_t)(v30_3) >> 1) * 624)) << 3));
        auto v30_6 = ((v30_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_30_1) + (*(int64_t*)((char*)(call_30_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_30_1) + (*(int64_t*)((char*)(call_30_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v30_4)) & 1)))) & 0x9908b0df) ^ v30_5) ^ ((uint64_t)(v30_6) >> 1));
        auto v30_7 = (((uint64_t)(*(int64_t*)((char*)(call_30_1) + (*(int64_t*)((char*)(call_30_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v30_8 = (0x9d2c5680 & ((v30_7 ^ *(int64_t*)((char*)(call_30_1) + (*(int64_t*)((char*)(call_30_1) + 0x1380) << 3))) << 7));
        auto v30_9 = (0xefc60000 & ((v30_8 ^ (v30_7 ^ *(int64_t*)((char*)(call_30_1) + (*(int64_t*)((char*)(call_30_1) + 0x1380) << 3)))) << 15));
        auto v30_10 = (v30_9 ^ (v30_8 ^ (v30_7 ^ *(int64_t*)((char*)(call_30_1) + (*(int64_t*)((char*)(call_30_1) + 0x1380) << 3)))));
        float fv30_11 = ((s9 - s8) * ((((float)((uint64_t)((v30_10 ^ ((uint64_t)(v30_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(int64_t*)((char*)(call_30_1) + 0x1380) = ((*(int64_t*)((char*)(call_30_1) + 0x1380) + 1) - (((uint64_t)(v30_2) >> 1) * 624));
        *(float*)((char*)(arg0) + 0x1d8) = (((TimeMgr*)(x20))->m_curTime + (s8 + fv30_11));
        *(float*)((char*)(arg0) + 0x1dc) = (((TimeMgr*)(x20))->m_curTime + (s8 + fv30_11));
        x0 = (int64_t)(call_30_1);
        goto loc_9cef34;
        // 0x9ceef4..0x9cf3f4: 320 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 40 basic blocks (2 unwind)
    }

    // helper @ 0x9cf3f4 (72 bytes, 18 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cf3f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
        return sub_9ceef4(arg0, 0);
        // 0x9cf3f4..0x9cf43c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9cf4f8 (584 bytes, 146 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9cf4f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 312));
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
        x20 = (int64_t)((arg0 + 312));
        if (((call_0_3) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_20, /* sret_x8= */ &local_10);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x21 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_9cf5a0;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_9cf5a0;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_3_1);
            goto loc_9cf5a4;
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        loc_9cf61c:
        s0 = (float)(0.0f);
        loc_9cf6a0:
        *(float*)(&local_18) = s0;
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        auto vcall_17_1 = arg0->vfunc_13(&local_10);
        x0 = (int64_t)(vcall_17_1);
        return x0;
        loc_9cf5a0:
        x21 = 0;
        loc_9cf5a4:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (x21 != 0) {
            local_10 = 0;
            local_18 = 0;
            x20 = (int64_t)RtWeakPtr_Resolve(x20);
        x20->vfunc_16(&local_10);
        nzcv = arm64_fcmp_nzcv((farg0 / 1000.0f), 0.0f); // 0x9cf65c
        x20 = (int64_t)(local_1c);
        s0 = (float)((farg0 / 1000.0f));
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x9cf668
            if (s0 < 1.0f) {
                auto call_14_1 = sub_7ca638(4);
                float fv14_2 = ((call_14_1 * ((float)((int32_t)(((int32_t)((-((int32_t)x20)))))))) + ((float)((int32_t)x20)));
                x20 = (int64_t)(((int32_t)(fv14_2)));
            } else {
                x20 = 0;
            }
        }
        s0 = (float)(((float)((int32_t)(((int32_t)((-((int32_t)x20))))))));
        goto loc_9cf6a0;
        // 0x9cf4f8..0x9cf740: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0xb39890 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieZombossMech_Eighties_getRtClass_0xb39890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b770));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b770) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257bfb8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xfb8) = call_2_1;
                auto call_2_2 = ZombieWithActions_getRtClass_0x1079fc8();
                call_2_1->vfunc_8("ZombieZombossMech", call_2_2, &ZombieZombossMech_construct_0xb590c4);
                ZombieZombossMech_registerClass_0xb59104();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfb8));
            }
            ((auto(*)(...))(x22))(x19, "ZombieZombossMech_Eighties", x2, &ZombieZombossMech_Eighties_construct_0xb39944);
            ZombieZombossMech_Eighties_registerClass_0xb399b4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b770));
        }
        return x0;
        // 0xb39890..0xb39940: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb39944 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombieZombossMech_Eighties_construct_0xb39944(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1400);
        sub_b598d4();
        *(int64_t*)(call_0_1) = &vtable_ZombieZombossMech_Eighties;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieZombossMech_Eighties + 2056);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1384));
        return call_0_1;
        // 0xb39944..0xb399b4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xb399b4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieZombossMech_Eighties_registerClass_0xb399b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ZombieZombossMech_Eighties") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieZombossMech_Eighties");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieZombossMech_Eighties_buildSymbols_0xb39a9c, 1400, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb399b4..0xb39a94: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb39a9c (1176 bytes, 294 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieZombossMech_Eighties_buildSymbols_0xb39a9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_30 = 0, local_40 = 0;
        std::string sso_30 = "ZombieZombossMech";
        auto vcall_0_1 = arg0->vfunc_11(&sso_30);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_2_2 = ZombieZombossMech_Eighties_getRtClass_0xb39890();
        sub_163b0dc(call_2_2, arg1);
        auto call_2_4 = ZombieZombossMech_Eighties_getRtClass_0xb39890();
        *(int64_t*)((char*)(arg1) + 0x88) = call_2_4;
        sso_30 = "m_stageState";
        auto vcall_2_5 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 1380, vcall_2_5);
        std::string sso_18 = "m_crosshairEffect";
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_4_2 = sub_161b22c(arg0, &local_30);
        auto vcall_4_3 = arg0->vfunc_10(3, call_4_2, 0);
        x21 = (int64_t)(vcall_4_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 1384, x21);
        auto call_10_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_10_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0xf) = *(int64_t*)((char*)("m_stageDamagedThisPhase") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("m_stageDamagedThisPhase");
        *(uint8_t*)((char*)(call_10_1) + 0x17) = 0;
        auto vcall_10_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_30, 1392, vcall_10_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580970), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b39d24: // loop header
            sso_30 = "onIntroAnimDone";
            auto vcall_13_1 = arg0->vfunc_7(2, 0);
            sso_18 = "const std::string&";
            auto call_13_2 = sub_709e68(arg0, &sso_18);
            auto call_13_3 = sub_161be6c(arg0, 6, arg1, vcall_13_1, 1, call_13_2);
            auto vcall_13_4 = arg0->vfunc_15(arg1, &sso_30, g_data_0x2580940, call_13_3, 0);
            x0 = (int64_t)(vcall_13_4);
            return x0;
        }
        auto call_19_1 = __cxa_guard_acquire@plt(g_data_0x2580970);
        if (((int32_t)(call_19_1)) == 0) goto loc_b39d24;
        *(int32_t*)((char*)(g_data_0x2580940) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580940) + 0x18) = 0;
        *(int64_t*)(g_data_0x2580940) = &vtable_Sexy_Delegate1_std_string_const;
        *(__int128*)((char*)(g_data_0x2580940) + 0x8) = *(__int128*)(&g_data_0x1bcf6f0) /* rodata 0x1bcf6f0: i32x4={1832, 0, 1, 0} */;
        *(int64_t*)((char*)(g_data_0x2580940) + 0x28) = g_data_0xc14bf0;
        __cxa_guard_release@plt(g_data_0x2580970);
        goto loc_b39d24;
        // 0xb39a9c..0xb39f34: 294 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0xb39fd0 (948 bytes, 237 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b39fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_3c = 0, local_40 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        auto v4_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
        x8 = (int64_t)((x20 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        if (v4_2 == 15) {
            auto call_5_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "eighties_arcade", 15);
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_40);
            x0 = (int64_t)(call_5_2);
            if (((int32_t)(((int32_t)(call_5_1)))) != 0) goto loc_b3a2ac;
            sub_9b1718(*(float*)((char*)(arg1) + 0x18), *(float*)((char*)(arg1) + 0x1c), /* sret_x8= */ &local_38);
            local_20 = 0;
            local_28 = 0;
            sub_86f2ec(&local_20, 5, (((int32_t)(local_38)) - 1), local_3c);
            if (x23 != x24) {
                x19 = (int64_t)("eightiesarcadecabinet");
                x25 = 0;
                do {
                    x20 = (int64_t)(*(int64_t*)(x23));
                    if (x20 != 0) {
                        auto call_9_1 = Plant_getRtClass_0x126b964();
                        auto vcall_9_2 = x20->vfunc_4(call_9_1);
                        auto call_9_3 = GridItem_getRtClass_0x8051ec();
                        auto vcall_9_4 = x20->vfunc_4(call_9_3);
                        bool cond_9 = (((((vcall_9_2) & 1) != 0) ? x20 : 0) == 0);
                        int64_t prev_x20_9 = x20;
                        x20 = (int64_t)(((((vcall_9_4) & 1) != 0) ? x20 : 0));
                        x21 = (int64_t)(((((vcall_9_2) & 1) != 0) ? prev_x20_9 : 0));
                        if (!cond_9) {
                            sub_8aeb28(x21);
                        }
                        if (x20 != 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve((x20 + 272));
                            auto v16_2 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
                            x8 = (int64_t)((x21 + 0x8));
                            x9 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
                            if (v16_2 == 21) {
                                auto call_17_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : (x8 + 1)), x19, 21);
                                if (((int32_t)(((int32_t)(call_17_1)))) != 0) goto loc_b3a210;
                                x25 = 1;
                                goto loc_b3a218;
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_18);
                            loc_b3a210:
                            sub_8aeb28(x20);
                        }
                    }
                    loc_b3a218:
                    x23 = (int64_t)((x23 + 8));
                } while (x24 != x23);
                if ((((int32_t)x25) & 1) != 0) goto loc_b3a290;
            }
            std::string sso_0 = "eightiesarcadecabinet";
            auto call_23_1 = sub_aa230c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, (((int32_t)(local_38)) - 1), local_3c);
            x19 = (int64_t)(call_23_1);
            sub_9cf3f4(x19);
            loc_b3a290:
            x0 = (int64_t)(local_20);
            if (x0 == 0) goto loc_b3a2ac;
            local_28 = (int64_t)(x0);
            auto call_27_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_27_1);
            goto loc_b3a2ac;
        }
        auto call_28_1 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_28_1);
        loc_b3a2ac:
        return x0;
        // 0xb39fd0..0xb3a384: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (5 unwind)
    }

    // helper @ 0xb3a8a8 (396 bytes, 99 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b3a8a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257b7b8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b7b8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossEightiesSwapJamActionHandler", call_1_2, &ZombossEightiesSwapJamActionHandler_construct_0xb4075c);
            ZombossEightiesSwapJamActionHandler_registerClass_0xb407f8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257b7b8));
        }
        auto call_2_1 = sub_8ae4cc(x8, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_1485c30(call_2_1, arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_2_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x470));
        x20 = (int64_t)(call_2_1);
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x478))) {
            sub_14d90ec(x0, &local_8);
            *(int64_t*)((char*)(arg0) + 0x470) = (*(int64_t*)((char*)(arg0) + 0x470) + 8);
        } else {
            sub_70a5c4((arg0 + 1128), &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        return x20;
        // 0xb3a8a8..0xb3aa34: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xb3ace0 (276 bytes, 69 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b3ace0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieZombossMechEightiesProps_getRtClass_0xb393c8();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb3ace0..0xb3adf4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb3adf4 (376 bytes, 94 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b3adf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (x21 != 0) {
            if ((uint64_t)(arg1) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_b3af0c;
            auto call_2_1 = operator_new@plt(((arg1 + (arg1 << 1)) << 3));
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (arg1 * 24));
            x0 = (int64_t)(call_2_1);
            x22 = (int64_t)(call_2_1);
            do {
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)(x22) = 0;
                if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                    *(__int128*)(x22) = *(__int128*)(arg2);
                } else {
                    x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_b3af04;
                    x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                    if ((uint64_t)(x23) < (uint64_t)(23)) {
                        *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                        x22 = (int64_t)((x22 + 0x1));
                        if (x23 != 0) goto loc_b3aec4;
                        goto loc_b3aed4;
                    }
                    auto call_9_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x22) + 0x8) = x23;
                    *(int64_t*)((char*)(x22) + 0x10) = call_9_1;
                    *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                    x22 = (int64_t)(call_9_1);
                    loc_b3aec4:
                    auto call_10_1 = memcpy@plt(x22, x24, x23);
                    x0 = (int64_t)(call_10_1);
                    loc_b3aed4:
                    *(uint8_t*)((char*)(x22) + x23) = 0;
                }
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x21 = (int64_t)((x21 - 1));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
            } while (x21 != 0);
        }
        return x0;
        loc_b3af04:
        throw_length_error_0x5ac64c(x22);
        loc_b3af0c:
        throw_length_error_0x5ac8b8(arg0);
        // 0xb3adf4..0xb3af6c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0xb3afb0 (2104 bytes, 526 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b3afb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x5 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_stageState);
        if ((uint64_t)(((int32_t)(x0->m_stageState))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcfc44) + (x8 << 2)) + g_data_0x1bcfc44)))))) { // jump table @ 0x1bcfc44
                case 0: goto loc_b3affc;
                case 1: goto loc_b3b1b4;
                case 2: goto loc_b3b104;
                case 3: goto loc_b3b69c;
                case 4: goto loc_b3b284;
                default: goto loc_b3b69c;
            }
            loc_b3affc:
            std::string sso_38 = "stage_intro";
            sub_7beff0(this, &sso_38);
            sub_661b1c();
            sub_5ec398();
            auto call_2_4 = sub_9dc500();
            x0 = (int64_t)(call_2_4);
            x20 = (int64_t)(((int32_t)(call_2_4)));
            if ((((int32_t)x20) & 1) == 0) {
                auto vcall_5_1 = this->vfunc_44() /* Zombie::vfunc_44 */;
                local_0 = 2;
                auto call_5_2 = sub_7bf03c(this, "stage_idle", "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS", "idle_zombie_band", g_data_0x257b778, (400000 - ((int32_t)(vcall_5_1))), 0);
                sub_66456c(&local_38, call_5_2);
                local_38 = (int64_t)(&vtable_AttachedEffect);
                local_78 = 0;
                local_68 = 0;
                x0 = (int64_t)(((char*)(&local_38) + 48));
                x8 = (int64_t)((call_5_2 + 0x30));
                x20 = (int64_t)(call_5_2);
                x26 = (int64_t)(&vtable_AttachedEffect);
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                    *(__int128*)(x0) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b3b6f0;
                    x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_68 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)((x0 + 1));
                        if (x21 != 0) goto loc_b3b444;
                        goto loc_b3b454;
                    }
                    auto call_31_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_68 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_31_1);
                    loc_b3b444:
                    memcpy@plt(x23, x22, x21);
                    loc_b3b454:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                *(__int128*)(&local_80) = *(__int128*)((char*)(x20) + 0x48);
                sub_661b1c(&local_38);
                auto call_34_2 = sub_5ec398();
                std::string sso_20 = "damage_state_1";
                sub_9db8d0(call_34_2, &sso_20, 0);
                x20 = (int64_t)(call_34_2);
                sso_20 = "damage_state_2";
                sub_9db8d0(x20, &sso_20, 0);
                sso_20 = "damage_state_3";
                sub_9db8d0(x20, &sso_20, 0);
                sso_20 = "damage_state_4";
                sub_9db8d0(x20, &sso_20, 0);
                sso_20 = "damage_state_5";
                sub_9db8d0(x20, &sso_20, 0);
                this->m_stageState = 1;
                local_38 = (int64_t)((x26 + 16));
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
                local_38 = (int64_t)(&vtable_AttachedGameObjectNode);
                auto call_46_1 = RtWeakPtr_Reset_0x14d9154(((char*)(&local_38) + 32));
                x0 = (int64_t)(call_46_1);
                if (((local_40) & 1) != 0) {
                    auto call_47_1 = operator_delete@plt(local_50);
                    x0 = (int64_t)(call_47_1);
                }
            }
        }
        loc_b3b69c:
        return x0;
        loc_b3b104:
        sso_38 = "stage_idle";
        auto call_7_1 = sub_7beff0(this, &sso_38);
        x20 = (int64_t)(call_7_1);
        if (x20 != 0) {
            sub_661b1c(x20);
            sub_5ec398();
            auto call_10_3 = sub_9dc500();
            if (((call_10_3) & 1) != 0) {
                sub_7bf5ec(this, "stage_idle");
                auto vcall_11_2 = this->vfunc_44() /* Zombie::vfunc_44 */;
                x1 = (int64_t)("stage_dying");
                x2 = (int64_t)("POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS");
                x3 = (int64_t)("die");
                x5 = (int64_t)((400000 - ((int32_t)(vcall_11_2))));
                x8 = 2;
                loc_b3b31c:
                local_0 = (int64_t)(((int32_t)x8));
                auto call_22_1 = sub_7bf03c(this, x1, x2, x3, g_data_0x257b778, x5, 1);
                x0 = (int64_t)(call_22_1);
                goto loc_b3b69c;
            }
        }
        sso_38 = "stage_dying";
        sub_7beff0(this, &sso_38);
        sub_661b1c();
        sub_5ec398();
        auto call_23_4 = sub_9dc500();
        x0 = (int64_t)(call_23_4);
        x20 = (int64_t)(((int32_t)(call_23_4)));
        if ((((int32_t)x20) & 1) == 0) {
            auto vcall_26_1 = this->vfunc_44() /* Zombie::vfunc_44 */;
            local_0 = 2;
            auto call_26_2 = sub_7bf03c(this, "stage_talking", "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS", "die_talk", g_data_0x257b778, (400000 - ((int32_t)(vcall_26_1))), 0);
            this->m_stageState = 3;
            x0 = (int64_t)(call_26_2);
        }
        goto loc_b3b69c;
        loc_b3b1b4:
        nzcv = arm64_fcmp_nzcv((this->m_hitpoints / this->m_maxHitpoints), 0.5f); // 0xb3b1c4
        if ((this->m_hitpoints / this->m_maxHitpoints) <= 0.5f) {
            if (((int32_t)(this->m_stageDamagedThisPhase)) == 0) {
                sso_38 = "stage_idle";
                sub_7beff0(this, &sso_38);
                sub_661b1c();
                auto call_14_3 = sub_5ec398();
                sub_14d5764("damage_state_%i", (((int32_t)(this->m_currentStageIndex)) + 1), /* sret_x8= */ &local_8);
                local_30 = 0;
                local_20 = 0;
                auto call_14_5 = strlen@plt(((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
                x20 = (int64_t)(call_14_3);
                x21 = (int64_t)(call_14_5);
                x22 = (int64_t)(((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b3b6f4;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_20 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((&local_20 | 1));
                    if (x21 != 0) goto loc_b3b650;
                    goto loc_b3b660;
                }
                auto call_48_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_48_1);
                loc_b3b650:
                memcpy@plt(x23, x22, x21);
                loc_b3b660:
                *(uint8_t*)((char*)(x23) + x21) = 0;
                auto call_50_1 = sub_9db8d0(x20, &local_20, 1);
                x0 = (int64_t)(call_50_1);
                if (((local_20) & 1) != 0) goto loc_b3b6c8;
                if (((local_8) & 1) != 0) goto loc_b3b6d8;
                loc_b3b684: // loop header
                loc_b3b694: // loop header
                this->m_stageDamagedThisPhase = 1;
            }
        }
        goto loc_b3b69c;
        loc_b3b284:
        sso_38 = "stage_exiting";
        auto call_18_1 = sub_7beff0(this, &sso_38);
        x0 = (int64_t)(call_18_1);
        x20 = (int64_t)(call_18_1);
        if (x20 == 0) {
            sub_7bf5ec(this, "stage_talking");
            auto vcall_21_2 = this->vfunc_44() /* Zombie::vfunc_44 */;
            x1 = (int64_t)("stage_exiting");
            x2 = (int64_t)("POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS_BANDMEMBERS");
            x3 = (int64_t)("die_exit");
            x5 = (int64_t)((400000 - ((int32_t)(vcall_21_2))));
            x8 = 2;
            goto loc_b3b31c;
        }
        goto loc_b3b69c;
        loc_b3b6c8:
        auto call_57_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_57_1);
        if (((local_8) & 1) == 0) goto loc_b3b684;
        loc_b3b6d8:
        auto call_58_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_58_1);
        if (((local_38) & 1) != 0) goto loc_b3b68c;
        goto loc_b3b694;
        loc_b3b6f0:
        throw_length_error_0x5ac64c();
        loc_b3b6f4:
        throw_length_error_0x5ac64c(&local_20);
        // 0xb3afb0..0xb3b7e8: 526 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 91 basic blocks (12 unwind)
    }

    // helper @ 0xb3ba4c (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b3ba4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb3ba4c..0xb3ba50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb598d4 (632 bytes, 158 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b598d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c3ab1c(arg0);
        *(int64_t*)(arg0) = &vtable_ZombieWithActions;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_ZombieWithActions + 1752);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 1112));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 1120));
        *(__int128*)((arg0 + 1128)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x478) = 0;
        *(int64_t*)(arg0) = &vtable_ZombieZombossMech;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_ZombieZombossMech + 2056);
        memset@plt((arg0 + 1168), 0, 120);
        auto call_0_5 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 1304));
        *(__int128*)((char*)(arg0) + 0x550) = 0.0;
        *(__int128*)((char*)(arg0) + 0x540) = 0.0;
        *(__int128*)((char*)(arg0) + 0x530) = 0.0;
        return call_0_5;
        // 0xb598d4..0xb59b4c: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 50 basic blocks (4 unwind)
    }

    // helper @ 0xb5f750 (788 bytes, 197 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5f750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 1304));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 1304));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) != 0) {
            if (((int32_t)x21) != 1) {
                if (((int32_t)x21) != 0) goto loc_b5f824;
                auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, x20, /* sret_x8= */ sp);
                auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x19 = (int64_t)(call_3_1);
                if (((call_3_3) & 1) != 0) goto loc_b5f874;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_b5f874;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_5_1);
                goto loc_b5f878;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            local_8 = 0;
            local_10 = 0;
            local_0 = 12;
            local_1 = 0x616d6164;
            sub_12328b8(x21, sp, 0, 3.4028235e+38f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            loc_b5f9e0:
            auto call_29_1 = sub_ac4638();
            x0 = (int64_t)(call_29_1);
        }
        loc_b5f9e4:
        return x0;
        loc_b5f824:
        if (((int32_t)x21) >= 2) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 14;
            local_1 = 0x326567616d6164;
            sub_12328b8(x21, sp, 0, 3.4028235e+38f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
        goto loc_b5f9e0;
        // 0xb5f750..0xb5fa64: 197 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 45 basic blocks (8 unwind)
    }

    // helper @ 0xc053ec (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieZombossMech_Eighties_0x10_vfunc_0_0xc053ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombieZombossMech_Eighties;
        this->vtable = (&vtable_ZombieZombossMech_Eighties + 2056);
        RtWeakPtr_Reset_0x14d9154((this + 1368));
        return ZombieZombossMech_vfunc_2_0xc0da7c((this - 0x10));
        // 0xc053ec..0xc0542c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc0542c (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieZombossMech_Eighties_0x10_vfunc_1_0xc0542c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombieZombossMech_Eighties;
        this->vtable = (&vtable_ZombieZombossMech_Eighties + 2056);
        RtWeakPtr_Reset_0x14d9154((this + 1368));
        ZombieZombossMech_vfunc_2_0xc0da7c((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0xc0542c..0xc05474: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc14bf0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c14bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc14bf0..0xc14c0c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18ec4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc18ec4..0xc18ee0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x107bd00 (8 bytes, 2 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107bd00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x448) = ((int32_t)(arg1));
        return;
        // 0x107bd00..0x107bd08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10925c8 (4 bytes, 1 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10925c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10925c8..0x10925cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (253 slots of 0x23ee528) ---
    //   [0] 0xb39940  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb39a94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc052b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xc052f8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xb39f34  own implementation (rendered above); introduced by GameObject
    //   [8] 0xb3a384  own implementation (rendered above); introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xc40854  inherited, implemented by Zombie; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x107ac58  inherited, implemented by ZombieWithActions; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xc05340  own implementation (rendered above); introduced by RealObject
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
    //   [29] 0xb3af8c  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0xc56e18  inherited, implemented by Zombie; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0xc49830  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [34] 0xc4c714  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [35] 0xb5bc0c  inherited, implemented by ZombieZombossMech; introduced by BoardEntity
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
    //   [49] 0xb3a3a0  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0xb5b598  inherited, implemented by ZombieZombossMech; introduced by Zombie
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
    //   [61] 0xb5f444  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [62] 0xc41d24  inherited, implemented by Zombie; introduced by Zombie
    //   [63] 0xc41d30  inherited, implemented by Zombie; introduced by Zombie
    //   [64] 0xbfe4e8  inherited, implemented by Zombie; introduced by Zombie
    //   [65] 0xbfe4ec  inherited, implemented by Zombie; introduced by Zombie
    //   [66] 0xbfe4f0  inherited, implemented by Zombie; introduced by Zombie
    //   [67] 0xbfe4fc  inherited, implemented by Zombie; introduced by Zombie
    //   [68] 0xc49730  inherited, implemented by Zombie; introduced by Zombie
    //   [69] 0xbfe500  inherited, implemented by Zombie; introduced by Zombie
    //   [70] 0xb41448  inherited, implemented by Zombie; introduced by Zombie
    //   [71] 0xb5ccd0  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [72] 0xb562ec  inherited, implemented by Zombie; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xc485ac  inherited, implemented by Zombie; introduced by Zombie
    //   [75] 0xb5b6e4  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [76] 0xb5f3c8  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [77] 0xc4ced8  inherited, implemented by Zombie; introduced by Zombie
    //   [78] 0xbfe510  inherited, implemented by Zombie; introduced by Zombie
    //   [79] 0xbfe518  inherited, implemented by Zombie; introduced by Zombie
    //   [80] 0xbfe51c  inherited, implemented by Zombie; introduced by Zombie
    //   [81] 0xbffad0  inherited, implemented by ZombieZombossMech; introduced by Zombie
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
    //   [94] 0xb5b7d0  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [95] 0xb5b7d8  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [96] 0xbffad8  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [97] 0xbffae0  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [98] 0xc4d684  inherited, implemented by Zombie; introduced by Zombie
    //   [99] 0xbffae8  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [100] 0xbffaf0  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [101] 0xbfe540  inherited, implemented by Zombie; introduced by Zombie
    //   [102] 0xbfe548  inherited, implemented by Zombie; introduced by Zombie
    //   [103] 0xc4146c  inherited, implemented by Zombie; introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xbfe558  inherited, implemented by Zombie; introduced by Zombie
    //   [106] 0xb5b6ec  inherited, implemented by ZombieZombossMech; introduced by Zombie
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
    //   [123] 0xc50324  inherited, implemented by Zombie; introduced by Zombie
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
    //   [168] 0xb5babc  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [169] 0xb5b13c  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [170] 0xb5e59c  inherited, implemented by ZombieZombossMech; introduced by Zombie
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
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xbbcb88  inherited, implemented by Zombie; introduced by Zombie
    //   [190] 0xbbcc78  inherited, implemented by Zombie; introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xbfe6b4  inherited, implemented by Zombie; introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xc51a40  inherited, implemented by Zombie; introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xbffaf8  inherited, implemented by ZombieZombossMech; introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0x107bd08  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [205] 0x107bd0c  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [206] 0x107be0c  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [207] 0x107be10  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [208] 0x107bfe4  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [209] 0x107c12c  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [210] 0x107c2d4  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [211] 0x107c2d8  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [212] 0x107c344  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [213] 0xbfec00  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [214] 0xbfec08  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [215] 0xb5b6f4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [216] 0xb3af6c  own implementation (rendered above); introduced by ZombieZombossMech
    //   [217] 0xb5e4b8  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [218] 0xc05348  own implementation (rendered above); introduced by ZombieZombossMech
    //   [219] 0xb3a774  own implementation (rendered above); introduced by ZombieZombossMech
    //   [220] 0xc05350  own implementation (rendered above); introduced by ZombieZombossMech
    //   [221] 0xb5f030  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [222] 0xb5eb84  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [223] 0xb5eb88  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [224] 0xc05358  own implementation (rendered above); introduced by ZombieZombossMech
    //   [225] 0xb5d574  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [226] 0xb5b7e0  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [227] 0xb60844  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [228] 0xb5c76c  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [229] 0xb3b7e8  own implementation (rendered above); introduced by ZombieZombossMech
    //   [230] 0xc05360  own implementation (rendered above); introduced by ZombieZombossMech
    //   [231] 0xbffb18  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [232] 0xb5d070  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [233] 0xb5d1ac  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [234] 0xb5d1b0  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [235] 0xadf320  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [236] 0xb5d1f0  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [237] 0xb5d1f4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [238] 0xb5d2e4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [239] 0xb5d520  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [240] 0xb5d780  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [241] 0xb5dee4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [242] 0xb5e10c  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [243] 0xae0460  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [244] 0xb3bc38  own implementation (rendered above); introduced by ZombieZombossMech
    //   [245] 0xb5fad4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [246] 0xb3c2f8  own implementation (rendered above); introduced by ZombieZombossMech
    //   [247] 0xb3c3b4  own implementation (rendered above); introduced by ZombieZombossMech
    //   [248] 0xb6023c  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [249] 0xb60240  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [250] 0xb60244  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [251] 0xb607f4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [252] 0xb60868  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
};
