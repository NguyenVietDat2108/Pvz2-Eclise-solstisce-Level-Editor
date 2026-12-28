// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieZombossMech | VTable: 0x23d3bd8 (253 virtual slots) | type_info 0x23db680 | sizeof: 0x568 (1384 bytes)
// C++ name: ZombieZombossMech
// Inheritance (RTTI primary bases): ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23d43d0 (offset_to_top -16, 4 slots): 0xb5b544, 0xb5b570, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieZombossMech : public ZombieWithActions {
public:
    // Member Fields (98 RtClass / accessed offsets):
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
    int64_t m_actionQueue_end; // +0x470 (ZombieWithActions::m_actionQueue.__end_ :: int64_t)
    int32_t m_currentPhase; // +0x480 (ZombieWithActions :: ZombieActionPhase)
    float m_scheduledStateEndTime; // +0x484 (ZombieZombossMech :: float)
    int32_t m_currentStageIndex; // +0x488 (ZombieZombossMech :: long)
    int64_t m_movementCurves; // +0x490 (ZombieZombossMech :: CurveCollection_Float, default={"m_sequenceNames":[],"m_sequences":[]})
    int64_t ptr_498; // +0x498
    int64_t ptr_4a8; // +0x4a8
    int64_t ptr_4b0; // +0x4b0
    int64_t m_effectCurves; // +0x4c0 (ZombieZombossMech :: CurveCollection_Float, default={"m_sequenceNames":[],"m_sequences":[]})
    int64_t ptr_4c8; // +0x4c8
    int64_t ptr_4d8; // +0x4d8
    int64_t ptr_4e0; // +0x4e0
    int64_t m_colorCurve; // +0x4f0 (ZombieZombossMech :: CurveSequence_Color, default={"m_segments":[]})
    int64_t ptr_4f8; // +0x4f8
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
    int64_t m_activeRockets_end; // +0x538 (ZombieZombossMech::m_activeRockets.__end_ :: int64_t)
    int64_t m_lootForSpawnedZombies; // +0x548 (ZombieZombossMech :: std::vector<Loot>, default=[])
    int64_t m_lootForSpawnedZombies_end; // +0x550 (ZombieZombossMech::m_lootForSpawnedZombies.__end_ :: int64_t)
    int32_t i32_560; // +0x560

    // vtable[0] @ 0xb5905c (104 bytes, 26 instructions)
    // strings: ["ZombieZombossMech"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bfb8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257bfb8) = call_1_1;
            auto call_1_2 = ZombieWithActions_getRtClass_0x1079fc8();
            call_1_1->vfunc_8("ZombieZombossMech", call_1_2, &ZombieZombossMech_construct_0xb590c4);
            ZombieZombossMech_registerClass_0xb59104();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bfb8));
        }
        return x0;
        // 0xb5905c..0xb590c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb59b4c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb59b4c..0xb59b54: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0da7c (840 bytes, 210 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        this->vtable = &vtable_ZombieZombossMech;
        this->ptr_10 = (&vtable_ZombieZombossMech + 2056);
        auto call_0_1 = sub_5d8abc(&this->m_zombieDamageSparks);
        x20 = (int64_t)(&this->m_zombieDamageSparks);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x21);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(this->m_lootForSpawnedZombies);
        if (x0 != 0) {
            this->m_lootForSpawnedZombies_end = x0;
            operator_delete@plt(x0);
        }
        x23 = (int64_t)(this->m_activeRockets);
        if (x23 != 0) {
            x21 = (int64_t)(this->m_activeRockets_end);
            if (x21 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x23 != x21);
                x0 = (int64_t)(this->m_activeRockets);
                goto loc_c0db90;
            }
            x0 = (int64_t)(x23);
            loc_c0db90:
            this->m_activeRockets_end = x23;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(x20);
        x0 = (int64_t)(this->m_colorCurve);
        if (x0 != 0) {
            this->ptr_4f8 = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_4d8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_4e0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_4d8);
                goto loc_c0dbf0;
            }
            x0 = (int64_t)(x20);
            loc_c0dbf0:
            this->ptr_4e0 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->m_effectCurves);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_4c8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_effectCurves);
                goto loc_c0dc38;
            }
            x0 = (int64_t)(x20);
            loc_c0dc38:
            this->ptr_4c8 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_4a8);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_4b0);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_4a8);
                goto loc_c0dc80;
            }
            x0 = (int64_t)(x20);
            loc_c0dc80:
            this->ptr_4b0 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->m_movementCurves);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_498);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_movementCurves);
                goto loc_c0dcc8;
            }
            x0 = (int64_t)(x20);
            loc_c0dcc8:
            this->ptr_498 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieWithActions;
        this->ptr_10 = (&vtable_ZombieWithActions + 1752);
        x21 = (int64_t)(this->m_actionQueue);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_actionQueue_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_actionQueue);
                goto loc_c0dd1c;
            }
            x0 = (int64_t)(x21);
            loc_c0dd1c:
            this->m_actionQueue_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_currentAction);
        RtWeakPtr_Reset_0x14d9154(&this->m_lastAction);
        auto call_58_3 = Zombie_vfunc_2_0xc3b2b0(this);
        x0 = (int64_t)(call_58_3);
        return x0;
        // 0xc0da7c..0xc0ddc4: 210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 65 basic blocks (2 unwind)
    }

    // vtable[3] @ 0xb5b54c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieZombossMech_vfunc_2_0xc0da7c(this);
        return operator_delete@plt(this);
        // 0xb5b54c..0xb5b570: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xb52c74 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        Zombie_vfunc_7_0xc3c6d8(this);
        local_28 = 1;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1bcf6e0) /* rodata 0x1bcf6e0: i32x4={1808, 0, 1, 0} */;
        local_8 = (int64_t)(&vtable_Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int);
        local_30 = (int64_t)(g_data_0xc193c0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6d4, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_TRect_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xb5b3d8);
        local_30 = (int64_t)(g_data_0xc193dc);
        auto call_0_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe608, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xb52c74..0xb52d68: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xaded1c (404 bytes, 101 instructions)
    // floats: [0.5]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_c40cb8(this);
        int64_t prev_x20_2 = x20;
        x20 = (int64_t)(call_2_1);
        s8 = (float)(*(float*)((char*)(prev_x20_2) + 0x28));
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x20) + 0x50)))) != 0) {
            x20->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x50)) = 0;
        }
        this->m_zombossScaledTime = (this->m_zombossScaledTime + (s8 * *(float*)((char*)(x20) + 0x38)));
        if (((int32_t)(this->m_haveShownHalfDamagePhase)) == 0) {
            nzcv = arm64_fcmp_nzcv(this->m_hitpoints, (this->m_maxHitpoints * 0.5f)); // 0xadedcc
            if (this->m_hitpoints < (this->m_maxHitpoints * 0.5f)) {
                ZombieAnimRig* props_6_1 = Zombie_GetAnimRig_0x6de754(this);
                ZombossStageScoring* props_6_2 = Get_ZombossStageScoring_0xaf41d0(this);
                x0 = (int64_t)(props_6_2);
                x20 = (int64_t)(props_6_1);
                x21 = (int64_t)(this->m_currentStageIndex);
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
                    x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
                    if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                        x9 = 0;
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 2));
                        do {
                            x21 = (int64_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                            if (x21 < 0) goto loc_adee4c;
                            x9 = (int64_t)((x9 + 104));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x11) > (uint64_t)(x10));
                    }
                    x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
                    goto loc_adee54;
                }
                x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x21)) * 104)));
                loc_adee54:
                sub_1446ccc(x20, *(int32_t*)((char*)(x8) + 0x8));
                this->m_haveShownHalfDamagePhase = 1;
            }
        }
        if (((int32_t)(this->m_takenStunAttack)) != 0) {
            auto call_16_1 = sub_c3e44c(this, 2);
            if (((call_16_1) & 1) == 0) {
                this->m_takenStunAttack = 0;
                this->vfunc_219(21) /* ZombieZombossMech::vfunc_219 */;
            }
        }
        return Zombie_vfunc_29_0xc3d7a0(this);
        loc_adee4c:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_adee54;
        // 0xaded1c..0xadeeb0: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xb5bc0c (1304 bytes, 326 instructions)
    // strings: ["springbean","spikeweed","spikerock"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto call_0_1 = sub_c3e43c(this, 19);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_c3e43c(this, 20);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((((int32_t)(x22)) & (1ULL << 12)) != 0) {
                    this->m_plantfoodDamageTaken = (*(float*)((char*)(arg1) + 0x8) + this->m_plantfoodDamageTaken);
                }
                nzcv = arm64_fcmp_nzcv(this->m_hitpoints, 0.0f); // 0xb5bc78
                if (this->m_hitpoints > 0.0f) {
                    x21 = (int64_t)(*(int64_t*)(arg1));
                    if (x21 != 0) {
                        auto call_6_1 = Plant_getRtClass_0x126b964();
                        auto vcall_6_2 = x21->vfunc_4(call_6_1);
                        if (((vcall_6_2) & 1) != 0) {
                            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257bff8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b5bf30;
                            loc_b5bcb4: // loop header
                            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c018), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b5bf9c;
                            loc_b5bcc4: // loop header
                            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c050), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b5bff0;
                            loc_b5bcd4: // loop header
                            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c070), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b5c078;
                            loc_b5bce4: // loop header
                            x21 = (int64_t)RtWeakPtr_Resolve((x21 + 272));
                            x25 = (int64_t)((x21 + 8));
                            if ((((int32_t)x22) & (1ULL << 12)) != 0) {
                                x26 = (int64_t)(*(int64_t*)(g_data_0x257c058));
                                x27 = (int64_t)(*(int64_t*)((char*)(g_data_0x257c058) + 0x8));
                                if (x27 != x26) {
                                    auto v17_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x8)) >> 1) : *(int64_t*)((char*)(x21) + 0x10));
                                    auto v17_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : (x25 + 1));
                                    x22 = (int64_t)(v17_1);
                                    x23 = (int64_t)(v17_2);
                                    do {
                                        auto v18_1 = (((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x26)) >> 1) : *(int64_t*)((char*)(x26) + 0x8));
                                        x8 = (int64_t)(*(uint8_t*)(x26));
                                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x26)) >> 1));
                                        if (v18_1 == x22) {
                                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x10) : (x26 + 1)));
                                            if ((((int32_t)x8) & 1) == 0) {
                                                if (x22 == 0) goto loc_b5be0c;
                                                x8 = (int64_t)((x26 + 1));
                                                x9 = (int64_t)((-x9));
                                                x10 = (int64_t)(x23);
                                                do {
                                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_b5be00;
                                                    x8 = (int64_t)((x8 + 1));
                                                    x9 = (int64_t)((x9 + 1));
                                                    x10 = (int64_t)((x10 + 1));
                                                } while (x9 != 0);
                                                goto loc_b5be0c;
                                            }
                                            if (x22 == 0) goto loc_b5be0c;
                                            auto call_26_1 = memcmp@plt(x0, x23, x22);
                                            if (((int32_t)(call_26_1)) == 0) goto loc_b5be0c;
                                        }
                                        loc_b5be00:
                                        x26 = (int64_t)((x26 + 24));
                                    } while (x26 != x27);
                                }
                                loc_b5be0c:
                                if (x27 != x26) goto loc_b5bec8;
                            }
                            x23 = (int64_t)(*(int64_t*)(g_data_0x257c000));
                            x26 = (int64_t)(*(int64_t*)((char*)(g_data_0x257c000) + 0x8));
                            if (x26 != x23) {
                                auto v30_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x8)) >> 1) : *(int64_t*)((char*)(x21) + 0x10));
                                auto v30_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : (x25 + 1));
                                x21 = (int64_t)(v30_1);
                                x22 = (int64_t)(v30_2);
                                do {
                                    auto v31_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                                    x8 = (int64_t)(*(uint8_t*)(x23));
                                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                                    if (v31_1 == x21) {
                                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                                        if ((((int32_t)x8) & 1) == 0) {
                                            if (x21 == 0) goto loc_b5bec0;
                                            x8 = (int64_t)((x23 + 1));
                                            x9 = (int64_t)((-x9));
                                            x10 = (int64_t)(x22);
                                            do {
                                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_b5beb4;
                                                x8 = (int64_t)((x8 + 1));
                                                x9 = (int64_t)((x9 + 1));
                                                x10 = (int64_t)((x10 + 1));
                                            } while (x9 != 0);
                                            goto loc_b5bec0;
                                        }
                                        if (x21 == 0) goto loc_b5bec0;
                                        auto call_39_1 = memcmp@plt(x0, x22, x21);
                                        if (((int32_t)(call_39_1)) == 0) goto loc_b5bec0;
                                    }
                                    loc_b5beb4:
                                    x23 = (int64_t)((x23 + 24));
                                } while (x23 != x26);
                            }
                            loc_b5bec0:
                            if (x26 != x23) {
                                loc_b5bec8:
                                auto call_42_1 = sub_b5308c(this);
                                x0 = (int64_t)(call_42_1);
                                if (((x0) & 1) == 0) goto loc_b5bf00;
                                this->m_takenStunAttack = 1;
                            }
                        }
                    }
                }
                sub_96c79c(*(int64_t*)(0x2513070), 0x649690);
                auto call_44_2 = Zombie_vfunc_35_0xc43b90(this, arg1);
                x0 = (int64_t)(call_44_2);
            }
        }
        loc_b5bf00:
        return x0;
        loc_b5bf30:
        auto call_47_1 = __cxa_guard_acquire@plt(g_data_0x257bff8);
        if (((int32_t)(call_47_1)) == 0) goto loc_b5bcb4;
        *(int64_t*)(g_data_0x257bfe0) = 0;
        *(int64_t*)((char*)(g_data_0x257bfe0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257bfe0) + 0x10) = 0;
        *(uint8_t*)(g_data_0x257bfe0) = 20;
        *(uint16_t*)((char*)(g_data_0x257bfe0) + 0x9) = 28257;
        *(int64_t*)((char*)(g_data_0x257bfe0) + 0x1) = *(int64_t*)("springbean");
        *(uint8_t*)((char*)(g_data_0x257bfe0) + 0xb) = 0;
        __cxa_atexit@plt(g_data_0x56239c, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257bff8);
        goto loc_b5bcb4;
        loc_b5bf9c:
        auto call_49_1 = __cxa_guard_acquire@plt(g_data_0x257c018);
        if (((int32_t)(call_49_1)) == 0) goto loc_b5bcc4;
        sub_5db468(g_data_0x257c000, g_data_0x257bfe0, (g_data_0x257bfe0 + 24));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257c000, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c018);
        goto loc_b5bcc4;
        loc_b5bff0:
        auto call_51_1 = __cxa_guard_acquire@plt(g_data_0x257c050);
        if (((int32_t)(call_51_1)) == 0) goto loc_b5bcd4;
        *(__int128*)(g_data_0x257c020) = 0.0;
        *(__int128*)((char*)(g_data_0x257c020) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257c020) = 18;
        *(uint8_t*)((char*)(g_data_0x257c020) + 0x18) = 18;
        *(uint16_t*)((char*)(g_data_0x257c020) + 0x9) = 100;
        *(__int128*)((char*)(g_data_0x257c020) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x257c020) + 0x21) = 107;
        *(int64_t*)((char*)(g_data_0x257c020) + 0x1) = *(int64_t*)("spikeweed");
        *(int64_t*)((char*)(g_data_0x257c020) + 0x19) = *(int64_t*)("spikerock");
        __cxa_atexit@plt(g_data_0x5623bc, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c050);
        goto loc_b5bcd4;
        loc_b5c078:
        auto call_53_1 = __cxa_guard_acquire@plt(g_data_0x257c070);
        if (((int32_t)(call_53_1)) == 0) goto loc_b5bce4;
        sub_5db468(g_data_0x257c058, g_data_0x257c020, (g_data_0x257c020 + 48));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257c058, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c070);
        goto loc_b5bce4;
        // 0xb5bc0c..0xb5c124: 326 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 62 basic blocks (2 unwind)
    }

    // vtable[49] @ 0xade46c (676 bytes, 169 instructions)
    // strings: ["POPANIM_EFFECTS_ZOMBOSS_TELEPORTATION_BALL"]
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        Zombie_vfunc_49_0xc3d1f0(this);
        sub_b3f150(this);
        sub_c3d428(this, 19, 0);
        auto call_0_4 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_4);
        auto call_0_6 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_6);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_0_6) + 0x1a) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBOSS_TELEPORTATION_BALL") + 0x1a);
        *(__int128*)(call_0_6) = *(__int128*)("POPANIM_EFFECTS_ZOMBOSS_TELEPORTATION_BALL");
        *(__int128*)((char*)(call_0_6) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBOSS_TELEPORTATION_BALL") + 0x10);
        *(uint8_t*)((char*)(call_0_6) + 0x2a) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_0_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_12325f8(x20, 1);
        auto vcall_6_2 = this->vfunc_231() /* ZombieZombossMech::vfunc_231 */;
        *(float*)(&local_0) = vcall_6_2;
        *(float*)(&local_4) = s1;
        *(float*)(&local_8) = s2;
        sub_ac4898(x20, this, sp, 1);
        local_8 = 0;
        local_10 = 0;
        local_0 = 12;
        sub_12328b8(x20, sp, 0, 3.4028235e+38f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_ac4638(x20, 0);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 8));
        sub_14d90fc(sp, &local_20);
        sub_14d91c8(&this->m_zombieDamageSparks, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_8_7 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_7);
        return x0;
        // 0xade46c..0xade710: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[50] @ 0xb5b598 (332 bytes, 83 instructions)
    // floats: [0,0,0,340,0]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_c3e43c(this, 19);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        s8 = (float)(0.0f);
        if (((x0) & 1) != 0) {
            s9 = (float)(0.0f);
        } else {
            auto call_2_1 = sub_c3e43c(this, 20);
            x0 = (int64_t)(call_2_1);
            s9 = (float)(0.0f);
            if (((x0) & 1) == 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 1088));
                auto call_3_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_3, &local_8, /* sret_x8= */ &local_10);
                auto call_3_5 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x19 = (int64_t)(call_3_3);
                s8 = (float)(this->m_position_mZ);
                if (((call_3_5) & 1) == 0) {
                    auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                    auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_4_1)));
                    x0 = (int64_t)(call_4_2);
                    if (x0 != 0) {
                        auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                        x19 = (int64_t)(call_5_1);
                        goto loc_b5b650;
                    }
                }
                x19 = 0;
                loc_b5b650:
                RtWeakPtr_Reset_0x14d9154(&local_10, fmaxf((340.0f - s8), 0.0f), 0.0f);
                auto call_7_2 = RtWeakPtr_Reset_0x14d9154(&local_8, *(float*)((char*)(x19) + 0xf8), *(float*)((char*)(x19) + 0xfc), (fminf(fmaxf((340.0f - s8), 0.0f), 340.0f) / 340.0f));
                x0 = (int64_t)(call_7_2);
                float prev_s8_7 = s8;
                s8 = (float)(((fminf(fmaxf((340.0f - s8), 0.0f), 340.0f) / 340.0f) * *(float*)((char*)(x19) + 0xf8)));
                s9 = (float)(((fminf(fmaxf((340.0f - prev_s8_7), 0.0f), 340.0f) / 340.0f) * *(float*)((char*)(x19) + 0xfc)));
            }
        }
        return d8;
        // 0xb5b598..0xb5b6e4: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // vtable[61] @ 0xb5f444 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3d428(this, 21, 0);
        // 0xb5f444..0xb5f450: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xb5ccd0 (928 bytes, 232 instructions)
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((((int32_t)(((int32_t)(arg1)))) - 1));
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(60)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcfc58) + (x8 << 2)) + g_data_0x1bcfc58)))))) { // jump table @ 0x1bcfc58
                case 0: goto loc_b5cd08;
                case 1: goto loc_b5cd64;
                case 2: goto loc_b5cdbc;
                case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 45: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 57: case 59: goto loc_b5d00c;
                case 44: goto loc_b5cdc4;
                case 46: goto loc_b5cdcc;
                case 55: goto loc_b5cdd4;
                case 56: goto loc_b5ce2c;
                case 58: goto loc_b5ce90;
                case 60: goto loc_b5ce98;
                default: goto loc_b5d00c;
            }
            loc_b5cd08:
            sub_c420d0(this, 1);
            ZombossStageScoring* props_2_2 = Get_ZombossStageScoring_0xaf41d0(this);
            x0 = (int64_t)(props_2_2);
            x20 = (int64_t)(this->m_currentStageIndex);
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
                x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
                if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        x20 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                        if (x20 < 0) goto loc_b5ceec;
                        x9 = (int64_t)((x9 + 104));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
                loc_b5ce84:
                x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
                goto loc_b5cef4;
            }
            loc_b5ceb0:
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x20)) * 104)));
            loc_b5cef4:
            x0 = (int64_t)(this);
            x1 = 0;
            goto loc_b5d05c;
        }
        loc_b5d00c:
        return x0;
        loc_b5cd64:
        ZombossStageScoring* props_8_1 = Get_ZombossStageScoring_0xaf41d0(this);
        x0 = (int64_t)(props_8_1);
        x21 = (int64_t)(this->m_currentStageIndex);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x21 = (int64_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x21 < 0) goto loc_b5cf08;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b5cf10;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x21)) * 104)));
        loc_b5cf10:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + 0x14), 0.0f); // 0xb5cf14
        if (*(float*)((char*)(x8) + 0x14) > 0.0f) {
            sub_c420d0(this, ((int32_t)x20));
            ZombossStageScoring* props_39_2 = Get_ZombossStageScoring_0xaf41d0(this);
            x0 = (int64_t)(props_39_2);
            x20 = (int64_t)(this->m_currentStageIndex);
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
                x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
                if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        x20 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                        if (x20 < 0) goto loc_b5d030;
                        x9 = (int64_t)((x9 + 104));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
                x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
                goto loc_b5d038;
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x20)) * 104)));
            goto loc_b5d038;
        }
        goto loc_b5d00c;
        loc_b5cdbc:
        loc_b5ce9c:
        return sub_c420d0(this);
        loc_b5cdc4:
        goto loc_b5ce9c;
        loc_b5cdcc:
        goto loc_b5ce9c;
        loc_b5cdd4:
        ZombossStageScoring* props_17_1 = Get_ZombossStageScoring_0xaf41d0(this);
        x0 = (int64_t)(props_17_1);
        x20 = (int64_t)(this->m_currentStageIndex);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x20 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x20 < 0) goto loc_b5cf94;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b5cf9c;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x20)) * 104)));
        loc_b5cf9c:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + 0x14), 0.0f); // 0xb5cfa0
        if (*(float*)((char*)(x8) + 0x14) > 0.0f) {
            sub_c420d0(this, 56);
            ZombossStageScoring* props_48_2 = Get_ZombossStageScoring_0xaf41d0(this);
            x0 = (int64_t)(props_48_2);
            x20 = (int64_t)(this->m_currentStageIndex);
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) == 0) goto loc_b5d01c;
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x20 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x20 < 0) goto loc_b5d044;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b5d04c;
        }
        goto loc_b5d00c;
        loc_b5ce2c:
        sub_c420d0(this, 57);
        ZombossStageScoring* props_23_2 = Get_ZombossStageScoring_0xaf41d0(this);
        x0 = (int64_t)(props_23_2);
        x20 = (int64_t)(this->m_currentStageIndex);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x20 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x20 < 0) goto loc_b5ceec;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            goto loc_b5ce84;
        }
        goto loc_b5ceb0;
        loc_b5ce90:
        goto loc_b5ce9c;
        loc_b5ce98:
        goto loc_b5ce9c;
        loc_b5ceec:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b5cef4;
        loc_b5cf08:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b5cf10;
        loc_b5cf94:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b5cf9c;
        loc_b5d01c:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x20)) * 104)));
        loc_b5d04c:
        x1 = 35;
        loc_b5d054:
        x0 = (int64_t)(this);
        loc_b5d05c:
        return sub_c40cc0(x0, x1, 0);
        loc_b5d030:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        loc_b5d038:
        x1 = 38;
        goto loc_b5d054;
        loc_b5d044:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b5d04c;
        // 0xb5ccd0..0xb5d070: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 62 basic blocks (0 unwind)
    }

    // vtable[75] @ 0xb5b6e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_75(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb5b6e4..0xb5b6ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0xb5f3c8 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c3e43c(this, 3);
        if (((call_0_1) & 1) != 0) {
            return 1;
        }
        return sub_c3e43c(this, 24);
        // 0xb5f3c8..0xb5f408: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[81] @ 0xbffad0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbffad0..0xbffad8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xb5b7d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb5b7d0..0xb5b7d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0xb5b7d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb5b7d8..0xb5b7e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xbffad8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbffad8..0xbffae0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[97] @ 0xbffae0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbffae0..0xbffae8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0xbffae8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbffae8..0xbffaf0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[100] @ 0xbffaf0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbffaf0..0xbffaf8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[106] @ 0xb5b6ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_106(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xb5b6ec..0xb5b6f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[168] @ 0xb5babc (336 bytes, 84 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_168(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        auto call_0_2 = ZombossBattleModule_getRtClass_0x114d1f0();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x20 = (int64_t)(call_0_3);
        if (x20 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((x20 + 16));
            if (x20 != 0) {
                auto call_6_1 = ZombossBattleModuleProperties_getRtClass_0x114c984();
                auto vcall_6_2 = x20->vfunc_4(call_6_1);
                x20 = (int64_t)(((((vcall_6_2) & 1) != 0) ? x20 : 0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa9))) != 0) {
                this->m_slideWithStreetView = 1;
                this->i32_560 = ((int32_t)(this->m_position));
            }
        }
        auto call_9_1 = Zombie_vfunc_168_0xc3d644(this);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xb5babc..0xb5bc0c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[169] @ 0xb5b13c (236 bytes, 59 instructions)
    // floats: [5]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        ZombieWithActions_vfunc_169_0x107ac44(this);
        this->m_scheduledStateEndTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        this->ptr_4f8 = this->m_colorCurve;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_dyingAnimDone = 0;
        this->m_takenStunAttack = 0;
        this->m_zombossScaledTime = ((TimeMgr*)(x20))->m_curTime;
        *(uint16_t*)(&this->m_slideWithStreetView) = 0x100;
        this->m_droppedDebrisCount = 0;
        this->m_currentStageIndex = 0;
        Get_ZombossStageScoring_0xaf41d0(this);
        sub_b5f450(this, this->m_currentStageIndex);
        this->m_cheatKillZombie = 0;
        this->i32_560 = 0;
        this->m_zombieWavesFullySpawned = simd_splat_imm(0xffffffff00000000);
        sub_b5b254(this);
        sub_c4c7d4(this, 1);
        return sub_894154((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 232), 0, &this->m_lootForSpawnedZombies, 5.0);
        // 0xb5b13c..0xb5b228: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[170] @ 0xb5e59c (220 bytes, 55 instructions)
    // strings: ["stomp_high","stomp_low"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x9 = (int64_t)(v0_1);
        if (x9 != 9) {
            if (x9 != 10) goto loc_b5e634;
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "stomp_high", 10);
            if (((int32_t)(call_2_1)) != 0) goto loc_b5e634;
            goto loc_b5e664;
        }
        auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "stomp_low", 9);
        if (((int32_t)(call_4_1)) != 0) {
            loc_b5e634:
            return ZombieWithActions_vfunc_170_0x107ad3c(this, arg1, arg2, arg3, farg0);
        }
        loc_b5e664:
        return sub_b5e4c0();
        // 0xb5e59c..0xb5e678: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[199] @ 0xbffaf8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_199(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xbffaf8..0xbffb00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[215] @ 0xb5b6f4 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_215(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e43c(this, 19);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return sub_c3d428(this, 20, 0);
        }
        return x0;
        // 0xb5b6f4..0xb5b734: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[216] @ 0xb3af80 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_216(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3d428(this, 25, 0);
        // 0xb3af80..0xb3af8c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[217] @ 0xb5e4b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_217(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb5e4b8..0xb5e4c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[218] @ 0xbffb00 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_218(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xbffb00..0xbffb08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[219] @ 0xb5d784 (376 bytes, 94 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_219(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        ZombossStageScoring* props_0_1 = Get_ZombossStageScoring_0xaf41d0(this);
        x0 = (int64_t)(props_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(this->m_currentStageIndex);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x21 = (int64_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x21 < 0) goto loc_b5d818;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x21 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b5d820;
        }
        x21 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x21)) * 104)));
        loc_b5d820:
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 32));
        auto call_8_3 = sub_6fd01c(this, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        local_8 = 0;
        x21 = (int64_t)(call_8_3);
        if (((int32_t)x20) == 24) {
            auto call_9_1 = sub_ce4d8c();
            auto call_9_2 = ZombossBattleModule_getRtClass_0x114d1f0();
            sub_a84a1c(*(int64_t*)((char*)(call_9_1) + 0x3e0), call_9_2);
            sub_114e98c(/* sret_x8= */ sp);
            local_8 = (int64_t)(local_0);
        } else {
            sub_addecc(this, &local_8);
        }
        sub_6fd984(x21, &local_8);
        sub_107bd00(this, ((int32_t)x20));
        auto call_11_3 = sub_c3d428(this, 16, 0);
        x0 = (int64_t)(call_11_3);
        return x0;
        loc_b5d818:
        x21 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b5d820;
        // 0xb5d784..0xb5d8fc: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[220] @ 0xbffb08 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_220(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xbffb08..0xbffb10: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[221] @ 0xb5f030 (568 bytes, 142 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_221(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        nzcv = arm64_fcmp_nzcv(this->m_hitpoints, 0.0f); // 0xb5f04c
        if (this->m_hitpoints > 0.0f) {
            if (((int32_t)(this->m_cheatKillZombie)) == 0) goto loc_b5f068;
        }
        if (((int32_t)(this->m_queueEmptyState)) == 24) {
            loc_b5f068:
            x0 = 0;
        } else {
            ZombossStageScoring* props_4_1 = Get_ZombossStageScoring_0xaf41d0(this);
            if (((int32_t)(*(uint8_t*)((char*)(props_4_1) + 0x2b8))) != 0) {
                x21 = (int64_t)(&this->m_currentStageIndex);
                loc_b5f084: // loop header
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                loc_b5f090: // loop header
                ZombossStageScoring* props_7_1 = Get_ZombossStageScoring_0xaf41d0(this);
                x0 = (int64_t)(props_7_1);
                x22 = (int64_t)(this->m_currentStageIndex);
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) == 0) goto loc_b5f15c;
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2c0));
                x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x2c8) - *(int64_t*)((char*)(x0) + 0x2c0))) >> 2));
                if (((int32_t)(*(int32_t*)(x21))) >= ((int32_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x2c8) - x8)) >> 2)))) goto loc_b5f164;
                x21 = (int64_t)(*(int32_t*)((char*)(x8) + (x22 << 2)));
                goto loc_b5f17c;
            }
            if (((int32_t)(this->m_cheatKillZombie)) == 0) goto loc_b5f20c;
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            loc_b5f0dc: // loop header
            auto vcall_12_1 = x20->vfunc_3(0xc3573c);
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
            x21 = (int64_t)(*(int64_t*)(vcall_12_1));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_12_1) + 0x8));
            if (x21 != x22) {
                do {
                    x21->vfunc_5(this, 0);
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            this->vfunc_219(24) /* ZombieZombossMech::vfunc_219 */;
            loc_b5f1f4:
            x0 = 1;
        }
        return x0;
        loc_b5f15c:
        x21 = 0;
        loc_b5f17c:
        auto vcall_20_1 = x20->vfunc_3(g_data_0xb57904);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(*(int64_t*)(vcall_20_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_20_1) + 0x8));
        if (x22 != x23) {
            do {
                x22->vfunc_5(this, ((int32_t)x21));
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        sub_c3d428(this, 23, 0);
        goto loc_b5f1f4;
        loc_b5f164:
        auto v19_1 = (((int32_t)(*(int32_t*)((char*)((x8 + (x9 << 2))) - 0x4))) + (((int32_t)(*(int32_t*)((char*)(x0) + 0x2f4))) * ((int32_t)((((int32_t)((((int32_t)x22) + 1))) - ((int32_t)x9))))));
        x21 = (int64_t)(v19_1);
        goto loc_b5f17c;
        loc_b5f20c:
        ZombossStageScoring* props_28_1 = Get_ZombossStageScoring_0xaf41d0(this);
        auto v28_2 = (((int64_t)((*(int64_t*)((char*)(props_28_1) + 0x2a8) - *(int64_t*)((char*)(props_28_1) + 0x2a0))) >> 3) * 0x4ec4ec4ec4ec4ec5);
        x21 = (int64_t)(&this->m_currentStageIndex);
        if ((v28_2 - 1) != this->m_currentStageIndex) goto loc_b5f084;
        nzcv = arm64_fcmp_nzcv(this->m_hitpoints, 0.0f); // 0xb5f258
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        if (this->m_hitpoints > 0.0f) goto loc_b5f090;
        goto loc_b5f0dc;
        // 0xb5f030..0xb5f268: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // vtable[222] @ 0xb5eb84 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_222(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb5eb84..0xb5eb88: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[223] @ 0xb5eb88 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_223(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb5eb88..0xb5eb8c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[224] @ 0xbffb10 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_224(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbffb10..0xbffb18: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[225] @ 0xb5d574 (524 bytes, 131 instructions)
    // floats: [2.3283064e-10,0,0.5]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_225(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0;
        float s8 = 0.0f;
        ZombossStageScoring* props_0_1 = Get_ZombossStageScoring_0xaf41d0(this);
        x0 = (int64_t)(props_0_1);
        x20 = (int64_t)(this->m_currentStageIndex);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x20 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x20 < 0) goto loc_b5d5f0;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b5d5f8;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x20)) * 104)));
        loc_b5d5f8:
        auto call_8_1 = sub_107b0e4(this, (x8 + 80));
        x0 = (int64_t)(call_8_1);
        if (((x0) & 1) == 0) {
            ZombossStageScoring* props_9_1 = Get_ZombossStageScoring_0xaf41d0(this);
            x0 = (int64_t)(props_9_1);
            x20 = (int64_t)(this->m_currentStageIndex);
            s8 = (float)(this->m_zombossScaledTime);
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
                x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
                if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                    x9 = 0;
                    x10 = 0;
                    x11 = (int64_t)(((int64_t)(x11) >> 2));
                    do {
                        x20 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                        if (x20 < 0) goto loc_b5d678;
                        x9 = (int64_t)((x9 + 104));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
                x20 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
                goto loc_b5d680;
            }
            x20 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x20)) * 104)));
            loc_b5d680:
            auto call_17_1 = sub_14ceebc();
            auto v17_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_17_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v17_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_17_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v17_4 = *(int64_t*)((char*)(call_17_1) + (((*(int64_t*)((char*)(call_17_1) + 0x1380) + 1) - (((uint64_t)(v17_2) >> 1) * 624)) << 3));
            auto v17_5 = *(int64_t*)((char*)(call_17_1) + (((*(int64_t*)((char*)(call_17_1) + 0x1380) + 397) - (((uint64_t)(v17_3) >> 1) * 624)) << 3));
            auto v17_6 = ((v17_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_17_1) + (*(int64_t*)((char*)(call_17_1) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_17_1) + (*(int64_t*)((char*)(call_17_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v17_4)) & 1)))) & 0x9908b0df) ^ v17_5) ^ ((uint64_t)(v17_6) >> 1));
            *(int64_t*)((char*)(call_17_1) + 0x1380) = ((*(int64_t*)((char*)(call_17_1) + 0x1380) + 1) - (((uint64_t)(v17_2) >> 1) * 624));
            auto v17_7 = (((uint64_t)(*(int64_t*)((char*)(call_17_1) + (*(int64_t*)((char*)(call_17_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v17_8 = (0x9d2c5680 & ((v17_7 ^ *(int64_t*)((char*)(call_17_1) + (*(int64_t*)((char*)(call_17_1) + 0x1380) << 3))) << 7));
            auto v17_9 = (0xefc60000 & ((v17_8 ^ (v17_7 ^ *(int64_t*)((char*)(call_17_1) + (*(int64_t*)((char*)(call_17_1) + 0x1380) << 3)))) << 15));
            auto v17_10 = (v17_9 ^ (v17_8 ^ (v17_7 ^ *(int64_t*)((char*)(call_17_1) + (*(int64_t*)((char*)(call_17_1) + 0x1380) << 3)))));
            float fv17_11 = ((*(float*)((char*)(x20) + 0x4c) - *(float*)((char*)(x20) + 0x48)) * ((((float)((uint64_t)((v17_10 ^ ((uint64_t)(v17_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
            this->m_scheduledStateEndTime = (s8 + ((*(float*)((char*)(x20) + 0x48) + fv17_11) * 0.5f));
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_b5d5f0:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b5d5f8;
        loc_b5d678:
        x20 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b5d680;
        // 0xb5d574..0xb5d780: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[226] @ 0xb5b7e0 (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_226(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_628308(this, /* sret_x8= */ &local_8);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int32_t*)(arg1));
        x9 = (int64_t)(local_8);
        if (((int32_t)(x8)) >= ((int32_t)(x9))) {
            if (((int32_t)x8) < ((int32_t)((((int32_t)(local_10)) + ((int32_t)x9))))) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                x9 = (int64_t)(local_c);
                if (((int32_t)(x8)) >= ((int32_t)(x9))) {
                    if (((int32_t)x8) < ((int32_t)((((int32_t)(local_14)) + ((int32_t)x9))))) {
                        auto vcall_4_1 = this->vfunc_228(arg2) /* ZombieZombossMech::vfunc_228 */;
                        x0 = (int64_t)(vcall_4_1);
                        if (((x0) & 1) == 0) {
                            local_8 = 51;
                            x8 = 51;
                            x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                            if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
                                *(int32_t*)(x9) = ((int32_t)x8);
                                *(int64_t*)((char*)(arg3) + 0x8) = (x9 + 0x4);
                            } else {
                                auto call_7_1 = sub_80e174(arg3, &local_8);
                                x0 = (int64_t)(call_7_1);
                            }
                        }
                    }
                }
            }
        }
        return x0;
        // 0xb5b7e0..0xb5b8cc: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[227] @ 0xb60844 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_227(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_b5b8cc(this);
        return sub_8aeb28(this);
        // 0xb60844..0xb60868: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[228] @ 0xb5c76c (628 bytes, 157 instructions)
    // strings: ["spikeweed","spikerock","springbean"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_228(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c0f0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b5c78c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c110), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b5c968;
            loc_b5c79c: // loop header
            x21 = (int64_t)(*(int64_t*)(g_data_0x257c0f8));
            x22 = (int64_t)(*(int64_t*)((char*)(g_data_0x257c0f8) + 0x8));
            if (x22 != x21) {
                auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x1) + 0x8)) >> 1) : *(int64_t*)((char*)(x1) + 0x10));
                auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x18) : ((x1 + 8) + 1));
                x19 = (int64_t)(v3_1);
                x20 = (int64_t)(v3_2);
                do {
                    auto v4_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    x8 = (int64_t)(*(uint8_t*)(x21));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                    if (v4_1 == x19) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
                        if ((((int32_t)x8) & 1) == 0) {
                            if (x19 == 0) {
                                loc_b5c84c:
                                return (x22 != x21);
                            }
                            x8 = (int64_t)((x21 + 1));
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x20);
                            do {
                                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_b5c840;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                            } while (x9 != 0);
                            goto loc_b5c84c;
                        }
                        if (x19 == 0) goto loc_b5c84c;
                        auto call_12_1 = memcmp@plt(x0, x20, x19);
                        if (((int32_t)(call_12_1)) == 0) goto loc_b5c84c;
                    }
                    loc_b5c840:
                    x21 = (int64_t)((x21 + 24));
                } while (x21 != x22);
            }
            goto loc_b5c84c;
        }
        auto call_15_1 = __cxa_guard_acquire@plt(g_data_0x257c0f0);
        x19 = (int64_t)(x1);
        if (((int32_t)(call_15_1)) == 0) goto loc_b5c78c;
        *(__int128*)(g_data_0x257c078) = 0.0;
        *(__int128*)((char*)(g_data_0x257c078) + 0x10) = 0.0;
        *(uint8_t*)(g_data_0x257c078) = 14;
        *(int64_t*)((char*)(g_data_0x257c078) + 0x1) = 0x67727562656369;
        *(__int128*)((char*)(g_data_0x257c078) + 0x20) = 0.0;
        *(__int128*)((char*)(g_data_0x257c078) + 0x30) = 0.0;
        *(uint8_t*)((char*)(g_data_0x257c078) + 0x18) = 18;
        *(uint8_t*)((char*)(g_data_0x257c078) + 0x30) = 18;
        *(uint16_t*)((char*)(g_data_0x257c078) + 0x21) = 100;
        *(uint16_t*)((char*)(g_data_0x257c078) + 0x39) = 107;
        *(int64_t*)((char*)(g_data_0x257c078) + 0x40) = 0;
        *(int64_t*)((char*)(g_data_0x257c078) + 0x48) = 0;
        *(uint8_t*)((char*)(g_data_0x257c078) + 0x48) = 20;
        *(int64_t*)((char*)(g_data_0x257c078) + 0x50) = 0;
        *(int64_t*)((char*)(g_data_0x257c078) + 0x58) = 0;
        *(uint16_t*)((char*)(g_data_0x257c078) + 0x51) = 28257;
        *(int64_t*)((char*)(g_data_0x257c078) + 0x60) = 0;
        *(int64_t*)((char*)(g_data_0x257c078) + 0x68) = 0;
        *(uint8_t*)((char*)(g_data_0x257c078) + 0x60) = 10;
        *(uint8_t*)((char*)(g_data_0x257c078) + 0x65) = 97;
        *(int32_t*)((char*)(g_data_0x257c078) + 0x61) = 0x65706d65;
        *(int64_t*)((char*)(g_data_0x257c078) + 0x19) = *(int64_t*)("spikeweed");
        *(uint8_t*)((char*)(g_data_0x257c078) + 0x53) = 0;
        *(int64_t*)((char*)(g_data_0x257c078) + 0x70) = 0;
        *(int64_t*)((char*)(g_data_0x257c078) + 0x31) = *(int64_t*)("spikerock");
        *(int64_t*)((char*)(g_data_0x257c078) + 0x49) = *(int64_t*)("springbean");
        *(uint8_t*)((char*)(g_data_0x257c078) + 0x66) = 0;
        __cxa_atexit@plt(g_data_0x562408, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c0f0);
        x1 = (int64_t)(x19);
        goto loc_b5c78c;
        loc_b5c968:
        auto call_17_1 = __cxa_guard_acquire@plt(g_data_0x257c110);
        x19 = (int64_t)(x1);
        if (((int32_t)(call_17_1)) == 0) goto loc_b5c79c;
        sub_5db468(g_data_0x257c0f8, g_data_0x257c078, (g_data_0x257c078 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257c0f8, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c110);
        x1 = (int64_t)(x19);
        goto loc_b5c79c;
        // 0xb5c76c..0xb5c9e0: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[229] @ 0xb5d1fc (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_229(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754();
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        props_0_1->vfunc_67(sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_2_2 = sub_96c79c(*(int64_t*)(0x2513070), g_data_0xb3ba4c);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xb5d1fc..0xb5d2e4: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[230] @ 0xb5d954 (1164 bytes, 291 instructions)
    // floats: [-0.5]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_230(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_22 = 0, local_28 = 0, local_30 = 0, local_8 = 0, local_c = 0;
        x8 = (int64_t)(this->ptr_498);
        x19 = (int64_t)(this);
        x20 = (int64_t)(&this->m_movementCurves);
        x21 = (int64_t)(this->m_movementCurves);
        if (x8 != x19->m_movementCurves) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        this->ptr_498 = x21;
        x8 = (int64_t)(this->ptr_4b0);
        x22 = (int64_t)(this->ptr_4a8);
        if (x8 != x22) {
            x21 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                x21 = (int64_t)((x21 - 0x18));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x21);
            } while (x22 != x8);
        }
        this->ptr_4b0 = x22;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 30722;
        local_22 = 0;
        auto call_10_1 = sub_66eb28(x20, &local_20);
        *(int64_t*)((char*)(call_10_1) + 0x8) = *(int64_t*)(call_10_1);
        x21 = (int64_t)(call_10_1);
        x22 = (int64_t)(*(int64_t*)(call_10_1));
        x24 = (int64_t)(this->m_zombossScaledTime);
        x25 = (int64_t)(this->m_position);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(int32_t*)(x22) = ((int32_t)x25);
            *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)x25);
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x24);
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
            if (((local_20) & 1) != 0) goto loc_b5da88;
            goto loc_b5da90;
        }
        auto call_13_1 = operator_new@plt(20);
        *(int32_t*)(call_13_1) = ((int32_t)x25);
        *(int32_t*)((char*)(call_13_1) + 0x4) = ((int32_t)x25);
        *(int32_t*)((char*)(call_13_1) + 0x8) = ((int32_t)x24);
        *(int32_t*)((char*)(call_13_1) + 0xc) = ((int32_t)x24);
        *(int32_t*)((char*)(call_13_1) + 0x10) = 0;
        *(int64_t*)(x21) = call_13_1;
        *(int64_t*)((char*)(x21) + 0x8) = (call_13_1 + 20);
        *(int64_t*)((char*)(x21) + 0x10) = (call_13_1 + 20);
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        if (((local_20) & 1) != 0) {
            loc_b5da88:
            operator_delete@plt(local_30);
        }
        loc_b5da90:
        sub_628308(this, /* sret_x8= */ &local_10);
        auto v17_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x448))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x440))));
        float fv17_3 = (((float)((int32_t)(((int32_t)(v17_2))))) + (((float)((int32_t)(((int32_t)((((int32_t)(local_18)) << 6)))))) * -0.5f));
        *(float*)(&local_c) = fv17_3;
        ZombossStageScoring* props_17_4 = Get_ZombossStageScoring_0xaf41d0(this, (((float)((int32_t)(((int32_t)((((int32_t)(local_18)) << 6)))))) * -0.5f), ((float)((int32_t)(((int32_t)(v17_2))))), ((float)((int32_t)(((int32_t)((((int32_t)(local_18)) << 6)))))));
        x0 = (int64_t)(props_17_4);
        x21 = (int64_t)(this->m_currentStageIndex);
        s8 = (float)(fv17_3);
        s9 = (float)(this->m_position);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x21 = (int64_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x21 < 0) goto loc_b5db48;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b5db50;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x21)) * 104)));
        loc_b5db50:
        nzcv = arm64_fcmp_nzcv((s9 + *(float*)((char*)(x8) + 0x40)), s8); // 0xb5db64
        *(float*)(&local_20) = (s9 + *(float*)((char*)(x8) + 0x40));
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 30722;
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((((s9 + *(float*)((char*)(x8) + 0x40)) < s8) ? &local_20 : &local_c)))));
        local_22 = 0;
        auto call_25_1 = sub_66eb28(x20, &local_20);
        ZombossStageScoring* props_25_2 = Get_ZombossStageScoring_0xaf41d0(this);
        x0 = (int64_t)(props_25_2);
        x21 = (int64_t)(call_25_1);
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
                    if (x22 < 0) goto loc_b5dc04;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b5dc0c;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x22)) * 104)));
        loc_b5dc0c:
        sub_66d95c(x21, (*(int64_t*)((char*)(x21) + 0x8) - 16), &local_8, 3, *(float*)((char*)(x8) + 0x44));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 30978;
        local_22 = 0;
        auto call_35_1 = sub_66eb28(x20, &local_20);
        *(int64_t*)((char*)(call_35_1) + 0x8) = *(int64_t*)(call_35_1);
        x21 = (int64_t)(call_35_1);
        x22 = (int64_t)(*(int64_t*)(call_35_1));
        x24 = (int64_t)(this->m_zombossScaledTime);
        x25 = (int64_t)(this->m_position_mY);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(int32_t*)(x22) = ((int32_t)x25);
            *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)x25);
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x24);
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
            if (((local_20) & 1) != 0) goto loc_b5dcd0;
            goto loc_b5dcd8;
        }
        auto call_38_1 = operator_new@plt(20);
        *(int32_t*)(call_38_1) = ((int32_t)x25);
        *(int32_t*)((char*)(call_38_1) + 0x4) = ((int32_t)x25);
        *(int32_t*)((char*)(call_38_1) + 0x8) = ((int32_t)x24);
        *(int32_t*)((char*)(call_38_1) + 0xc) = ((int32_t)x24);
        *(int32_t*)((char*)(call_38_1) + 0x10) = 0;
        *(int64_t*)(x21) = call_38_1;
        *(int64_t*)((char*)(x21) + 0x8) = (call_38_1 + 20);
        *(int64_t*)((char*)(x21) + 0x10) = (call_38_1 + 20);
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        if (((local_20) & 1) != 0) {
            loc_b5dcd0:
            operator_delete@plt(local_30);
        }
        loc_b5dcd8:
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 31234;
        local_22 = 0;
        auto call_42_1 = sub_66eb28(x20, &local_20);
        *(int64_t*)((char*)(call_42_1) + 0x8) = *(int64_t*)(call_42_1);
        x0 = (int64_t)(call_42_1);
        x19 = (int64_t)(this->m_position_mZ);
        x20 = (int64_t)(call_42_1);
        x21 = (int64_t)(*(int64_t*)(call_42_1));
        x22 = (int64_t)(this->m_zombossScaledTime);
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)(x0)) {
            *(int32_t*)(x21) = ((int32_t)x19);
            *(int32_t*)((char*)(x21) + 0x4) = ((int32_t)x19);
            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)x22);
            *(int32_t*)((char*)(x21) + 0xc) = ((int32_t)x22);
            *(int32_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)((char*)(x20) + 0x8) = (*(int64_t*)((char*)(x20) + 0x8) + 20);
            if (((local_20) & 1) != 0) goto loc_b5dd70;
            goto loc_b5dd78;
        }
        auto call_45_1 = operator_new@plt(20);
        *(int32_t*)(call_45_1) = ((int32_t)x19);
        *(int32_t*)((char*)(call_45_1) + 0x4) = ((int32_t)x19);
        *(int32_t*)((char*)(call_45_1) + 0x8) = ((int32_t)x22);
        *(int32_t*)((char*)(call_45_1) + 0xc) = ((int32_t)x22);
        *(int32_t*)((char*)(call_45_1) + 0x10) = 0;
        *(int64_t*)(x20) = call_45_1;
        *(int64_t*)((char*)(x20) + 0x8) = (call_45_1 + 20);
        *(int64_t*)((char*)(x20) + 0x10) = (call_45_1 + 20);
        x0 = (int64_t)(call_45_1);
        if (x21 != 0) {
            auto call_46_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_46_1);
        }
        if (((local_20) & 1) != 0) {
            loc_b5dd70:
            auto call_48_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_48_1);
        }
        loc_b5dd78:
        return x0;
        loc_b5db48:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b5db50;
        loc_b5dc04:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b5dc0c;
        // 0xb5d954..0xb5dde0: 291 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 60 basic blocks (5 unwind)
    }

    // vtable[231] @ 0xbffb18 (16 bytes, 4 instructions)
    // floats: [0,0,0]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_231(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbffb18..0xbffb28: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[232] @ 0xb5d070 (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_232(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_4 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        sub_14d90e4(&local_10, 0);
        local_18 = 0;
        local_28 = 0;
        sub_1446ebc(props_0_1, &local_10);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        ZombossStageScoring* props_2_2 = Get_ZombossStageScoring_0xaf41d0(this);
        float fv2_3 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(props_2_2) + 0x238))) << 6))) + 232))))));
        *(float*)(&local_0) = fv2_3;
        float fv2_4 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(props_2_2) + 0x234))) * 76))) + 222))))));
        *(float*)(&local_4) = fv2_4;
        this->vfunc_13(sp) /* BoardEntity::vfunc_13 */;
        ZombossStageScoring* props_2_6 = Get_ZombossStageScoring_0xaf41d0(this);
        x0 = (int64_t)(props_2_6);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x23c))) != 0) {
            ZombieAnimRig* props_3_1 = Zombie_GetAnimRig_0x6de754(this);
            auto call_3_2 = sub_9e08ec(props_3_1, 1);
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0xb5d070..0xb5d1ac: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[233] @ 0xb5d1ac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_233(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb5d1ac..0xb5d1b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[234] @ 0xb5d1b0 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_234(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        ZombossStageScoring* props_0_1 = Get_ZombossStageScoring_0xaf41d0(this);
        x0 = (int64_t)(props_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x23c))) != 0) {
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(this);
            return sub_9e08ec(props_1_1, 0);
        }
        return x0;
        // 0xb5d1b0..0xb5d1f0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[235] @ 0xadf320 (484 bytes, 121 instructions)
    // strings: ["onIntroAnimDone","Set_Switch_Zomboss_Wave_1"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_235(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_c3cdc4(this, 1);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_0 = "onIntroAnimDone";
        sub_6fdddc(&local_30, &local_28, sp);
        sub_14470f8(props_0_2, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_3 = sub_ce4d8c();
        auto call_4_4 = ZombossBattleModule_getRtClass_0x114d1f0();
        auto call_4_5 = sub_a84a1c(*(int64_t*)((char*)(call_4_3) + 0x3e0), call_4_4);
        auto call_4_6 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_6);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_4_6) + 0x9) = *(__int128*)((char*)("Set_Switch_Zomboss_Wave_1") + 0x9);
        *(__int128*)(call_4_6) = *(__int128*)("Set_Switch_Zomboss_Wave_1");
        *(uint8_t*)((char*)(call_4_6) + 0x19) = 0;
        auto call_4_7 = sub_114e424(call_4_5, sp);
        x0 = (int64_t)(call_4_7);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xadf320..0xadf504: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[236] @ 0xb5d1f0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_236(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb5d1f0..0xb5d1f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[237] @ 0xb5d1f4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_237(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3cdc4(this, 0);
        // 0xb5d1f4..0xb5d1fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[238] @ 0xb5d2e4 (572 bytes, 143 instructions)
    // floats: [2.3283064e-10,0]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_238(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_8 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        props_0_1->vfunc_67(sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        ZombossStageScoring* props_2_2 = Get_ZombossStageScoring_0xaf41d0(this);
        x0 = (int64_t)(props_2_2);
        x20 = (int64_t)(this->m_currentStageIndex);
        s8 = (float)(this->m_zombossScaledTime);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x20 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x20 < 0) goto loc_b5d3e0;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x20 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b5d3e8;
        }
        x20 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x20)) * 104)));
        loc_b5d3e8:
        auto call_10_1 = sub_14ceebc();
        auto v10_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_10_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v10_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_10_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v10_4 = *(int64_t*)((char*)(call_10_1) + (((*(int64_t*)((char*)(call_10_1) + 0x1380) + 1) - (((uint64_t)(v10_2) >> 1) * 624)) << 3));
        auto v10_5 = *(int64_t*)((char*)(call_10_1) + (((*(int64_t*)((char*)(call_10_1) + 0x1380) + 397) - (((uint64_t)(v10_3) >> 1) * 624)) << 3));
        auto v10_6 = ((v10_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_10_1) + (*(int64_t*)((char*)(call_10_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_10_1) + (*(int64_t*)((char*)(call_10_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v10_4)) & 1)))) & 0x9908b0df) ^ v10_5) ^ ((uint64_t)(v10_6) >> 1));
        *(int64_t*)((char*)(call_10_1) + 0x1380) = ((*(int64_t*)((char*)(call_10_1) + 0x1380) + 1) - (((uint64_t)(v10_2) >> 1) * 624));
        auto v10_7 = (((uint64_t)(*(int64_t*)((char*)(call_10_1) + (*(int64_t*)((char*)(call_10_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v10_8 = (0x9d2c5680 & ((v10_7 ^ *(int64_t*)((char*)(call_10_1) + (*(int64_t*)((char*)(call_10_1) + 0x1380) << 3))) << 7));
        auto v10_9 = (0xefc60000 & ((v10_8 ^ (v10_7 ^ *(int64_t*)((char*)(call_10_1) + (*(int64_t*)((char*)(call_10_1) + 0x1380) << 3)))) << 15));
        auto v10_10 = (v10_9 ^ (v10_8 ^ (v10_7 ^ *(int64_t*)((char*)(call_10_1) + (*(int64_t*)((char*)(call_10_1) + 0x1380) << 3)))));
        float fv10_11 = ((*(float*)((char*)(x20) + 0x4c) - *(float*)((char*)(x20) + 0x48)) * ((((float)((uint64_t)((v10_10 ^ ((uint64_t)(v10_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
        this->m_scheduledStateEndTime = (s8 + (*(float*)((char*)(x20) + 0x48) + fv10_11));
        x0 = (int64_t)(call_10_1);
        return x0;
        loc_b5d3e0:
        x20 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b5d3e8;
        // 0xb5d2e4..0xb5d520: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[239] @ 0xb5d520 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_239(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_221() /* ZombieZombossMech::vfunc_221 */;
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) == 0) {
            nzcv = arm64_fcmp_nzcv(this->m_zombossScaledTime, this->m_scheduledStateEndTime); // 0xb5d548
            if (this->m_zombossScaledTime > this->m_scheduledStateEndTime) {
                return this->vfunc_225() /* ZombieZombossMech::vfunc_225 */;
            }
        }
        return x0;
        // 0xb5d520..0xb5d574: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[240] @ 0xb5d780 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_240(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb5d780..0xb5d784: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[241] @ 0xb5dee4 (528 bytes, 132 instructions)
    // strings: ["onStunAnimDone"]
    // floats: [3.4028235e+38,0]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_241(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        this->m_playingStunStart = 1;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onStunAnimDone";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_1449b20(props_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_c40cc0(this, 29, 0, 3.4028235e+38f, 0.0f);
        ZombossStageScoring* props_4_4 = Get_ZombossStageScoring_0xaf41d0(this);
        x0 = (int64_t)(props_4_4);
        x20 = (int64_t)(this->m_currentStageIndex);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x20 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x20 < 0) goto loc_b5e03c;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b5e044;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x20)) * 104)));
        loc_b5e044:
        sub_c4859c(this, *(float*)((char*)(x8) + 0x2c));
        this->vfunc_230() /* ZombieZombossMech::vfunc_230 */;
        auto call_12_3 = sub_adf940(this);
        this->m_playingStunEnd = 0;
        x0 = (int64_t)(call_12_3);
        return x0;
        loc_b5e03c:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b5e044;
        // 0xb5dee4..0xb5e0f4: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // vtable[242] @ 0xb5e10c (660 bytes, 165 instructions)
    // strings: ["onStunEndAnimDone"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_242(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        sub_adff50(this, &this->m_movementCurves);
        x8 = (int64_t)(this->ptr_4f8);
        x9 = (int64_t)(this->m_colorCurve);
        if (x9 != x8) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x20), this->m_zombossScaledTime); // 0xb5e154
            s8 = (float)(this->m_zombossScaledTime);
            if (*(float*)((char*)(x9) + 0x20) <= s8) goto loc_b5e1e4;
        }
        ZombieAnimRig* props_2_1 = Zombie_GetAnimRig_0x6de754(this);
        x20 = (int64_t)(props_2_1);
        do {
            auto call_3_1 = sub_9e06f8(x20);
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(this->m_playingStunStart)) == 0) {
                loc_b5e178: // loop header
                if (((int32_t)(this->m_playingStunEnd)) == 0) {
                    auto call_5_1 = sub_c4ff3c(this);
                    ZombossStageScoring* props_5_2 = Get_ZombossStageScoring_0xaf41d0(this);
                    x0 = (int64_t)(props_5_2);
                    x20 = (int64_t)(this->m_currentStageIndex);
                    d8 = (double)(call_5_1);
                    if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
                        x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
                        if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                            x9 = 0;
                            x10 = 0;
                            x11 = (int64_t)(((int64_t)(x11) >> 2));
                            do {
                                x20 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                                if (x20 < 0) goto loc_b5e238;
                                x9 = (int64_t)((x9 + 104));
                                x10 = (int64_t)((x10 + 1));
                            } while ((uint64_t)(x11) > (uint64_t)(x10));
                        }
                        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
                        goto loc_b5e240;
                    }
                    x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x20)) * 104)));
                    loc_b5e240:
                    nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x8) + 0x28)); // 0xb5e244
                    if (s8 > *(float*)((char*)(x8) + 0x28)) {
                        this->m_playingStunEnd = 1;
                        sub_c420d0(this, 29);
                        Zombie_GetAnimRig_0x6de754(this);
                        sub_9e06f8();
                        ZombieAnimRig* props_17_4 = Zombie_GetAnimRig_0x6de754(this);
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
                        sub_14d90fc(&local_28, &local_20);
                        std::string sso_8 = "onStunEndAnimDone";
                        sub_6fdddc(&local_30, &local_28, &sso_8);
                        sub_1449e94(props_17_4, &local_30);
                        if (((local_38) & 1) != 0) {
                            operator_delete@plt(local_48);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                        RtWeakPtr_Reset_0x14d9154(&local_28);
                        auto call_21_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
                        x0 = (int64_t)(call_21_2);
                    }
                }
            }
            loc_b5e314:
            return x0;
            loc_b5e1e4:
            ZombieAnimRig* props_11_1 = Zombie_GetAnimRig_0x6de754(this);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s8); // 0xb5e1f0
            x20 = (int64_t)(props_11_1);
        } while (*(float*)((char*)(x8) - 0x8) <= s8);
        sub_c18480(&this->m_colorCurve, this->m_zombossScaledTime, /* sret_x8= */ &local_8);
        auto call_12_2 = sub_9e06e4(x20, &local_8);
        x0 = (int64_t)(call_12_2);
        if (((int32_t)(this->m_playingStunStart)) == 0) {
            goto loc_b5e178;
        }
        goto loc_b5e314;
        loc_b5e238:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b5e240;
        // 0xb5e10c..0xb5e3a0: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // vtable[243] @ 0xae0460 (56 bytes, 14 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_243(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c420d0(this, 29);
        Zombie_GetAnimRig_0x6de754(this);
        sub_9e06f8();
        return sub_c4859c(this, 1.0f);
        // 0xae0460..0xae0498: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[244] @ 0xb3bcf0 (1544 bytes, 386 instructions)
    // strings: ["Set_Switch_Zomboss_Wave_%d","stageChangePlaying","blowChunks","Play_Zomb_Global_Zomboss_Damage_Impact","Play_Zomb_Global_Zomboss_Wave_Change"]
    // floats: [4,4,0.6666667,0,0]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_244(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_2b = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0;
        auto vcall_0_1 = this->vfunc_220() /* ZombieZombossMech::vfunc_220 */;
        if (((vcall_0_1) & 1) != 0) {
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(this);
            sub_14d90e4(&local_50, 0);
            local_58 = 0;
            local_68 = 0;
            sub_1449b20(props_1_1, &local_50);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
            RtWeakPtr_Reset_0x14d9154(&local_50);
        }
        this->vfunc_230() /* ZombieZombossMech::vfunc_230 */;
        this->m_currentStageIndex = ((int32_t)((((int32_t)(this->m_currentStageIndex)) + 1)));
        Get_ZombossStageScoring_0xaf41d0(this);
        sub_b5f450(this, this->m_currentStageIndex);
        sub_14d5764("Set_Switch_Zomboss_Wave_%d", (((int32_t)(this->m_currentStageIndex)) + 1), /* sret_x8= */ &local_38);
        auto call_4_5 = sub_ce4d8c();
        auto call_4_6 = ZombossBattleModule_getRtClass_0x114d1f0();
        auto call_4_7 = sub_a84a1c(*(int64_t*)((char*)(call_4_5) + 0x3e0), call_4_6);
        sub_114e424(call_4_7, &local_38);
        Get_ShakeBoard_0xabb580(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 6, 6, 4.0f);
        x8 = (int64_t)(this->ptr_4c8);
        x20 = (int64_t)(&this->m_effectCurves);
        x21 = (int64_t)(this->m_effectCurves);
        if (x8 != x21) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        this->ptr_4c8 = x21;
        x8 = (int64_t)(this->ptr_4e0);
        x22 = (int64_t)(this->ptr_4d8);
        if (x8 != x22) {
            x21 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                x21 = (int64_t)((x21 - 0x18));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x21);
            } while (x22 != x8);
        }
        this->ptr_4e0 = x22;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 36;
        local_31 = 26478;
        *(__int128*)(&local_0) = *(__int128*)("stageChangePlaying");
        std::string sso_20 = "stageChangePlaying";
        auto call_14_1 = sub_66eb28(x20, &sso_20);
        x21 = (int64_t)(call_14_1);
        x23 = (int64_t)TimeMgr::GetInstance();
        *(int64_t*)((char*)(x21) + 0x8) = *(int64_t*)(x21);
        x22 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x23))->m_curTime));
        if (*(int64_t*)((char*)(x21) + 0x10) != x22) {
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x23);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x23);
            *(int64_t*)(x22) = 0x3f8000003f800000;
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
            if (((local_20) & 1) != 0) goto loc_b3bf7c;
            goto loc_b3bf84;
        }
        auto call_19_1 = operator_new@plt(20);
        *(int32_t*)((char*)(call_19_1) + 0x8) = ((int32_t)x23);
        *(int32_t*)((char*)(call_19_1) + 0xc) = ((int32_t)x23);
        *(int32_t*)((char*)(call_19_1) + 0x10) = 0;
        *(float*)(call_19_1) = 1.0f;
        *(float*)((char*)(call_19_1) + 0x4) = 1.0f;
        *(int64_t*)(x21) = call_19_1;
        *(int64_t*)((char*)(x21) + 0x8) = (call_19_1 + 20);
        *(int64_t*)((char*)(x21) + 0x10) = (call_19_1 + 20);
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        loc_b3bf84:
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 36;
        local_31 = 26478;
        *(__int128*)(&local_21) = *(__int128*)(&local_0);
        auto call_23_1 = sub_66eb28(x20, &local_20);
        local_1c = 0x3f800000;
        sub_66d95c(call_23_1, (*(int64_t*)((char*)(call_23_1) + 0x8) - 16), &local_1c, 0, 4.0f);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        this->m_droppedDebrisCount = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 20;
        local_2b = 0;
        auto call_25_1 = sub_66eb28(x20, &local_20);
        x21 = (int64_t)(call_25_1);
        x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
        x26 = (int64_t)(*(int64_t*)("blowChunks"));
        if (x23 == 0) {
            auto call_26_1 = operator_new@plt(104);
            memset@plt(call_26_1, 0, 104);
            *(int64_t*)((char*)(x25) + 0x10) = call_26_1;
            *(int64_t*)(call_26_1) = &vtable_TimeMgr;
            x23 = (int64_t)(call_26_1);
        }
        *(int64_t*)((char*)(x21) + 0x8) = *(int64_t*)(x21);
        x22 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x23))->m_curTime));
        if (*(int64_t*)((char*)(x21) + 0x10) != x22) {
            *(int64_t*)(x22) = 0;
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x23);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x23);
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
            if (((local_20) & 1) != 0) goto loc_b3c0cc;
            goto loc_b3c0d4;
        }
        auto call_30_1 = operator_new@plt(20);
        *(int64_t*)(call_30_1) = 0;
        *(int32_t*)((char*)(call_30_1) + 0x8) = ((int32_t)x23);
        *(int32_t*)((char*)(call_30_1) + 0xc) = ((int32_t)x23);
        *(int32_t*)((char*)(call_30_1) + 0x10) = 0;
        *(int64_t*)(x21) = call_30_1;
        *(int64_t*)((char*)(x21) + 0x8) = (call_30_1 + 20);
        *(int64_t*)((char*)(x21) + 0x10) = (call_30_1 + 20);
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        if (((local_20) & 1) != 0) {
            loc_b3c0cc:
            operator_delete@plt(local_30);
        }
        loc_b3c0d4:
        x21 = (int64_t)((&local_20 | 1));
        x22 = -1;
        x23 = 20;
        x25 = 29547;
        s8 = (float)(0.6666667f);
        do {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_20 = (int64_t)(((int32_t)x23));
            *(int64_t*)(x21) = x26;
            *(uint16_t*)((char*)(x21) + 0x8) = ((int32_t)x25);
            local_2b = 0;
            auto call_35_1 = sub_66eb28(x20, &local_20);
            *(float*)(&local_18) = ((float)((int32_t)(((int32_t)((((int32_t)x22) + 2))))));
            *(float*)(&local_1c) = ((float)((int32_t)(((int32_t)((((int32_t)x22) + 2))))));
            sub_66d95c(call_35_1, &local_1c, &local_18, 0, d8);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            x22 = (int64_t)((((int32_t)x22) + 1));
        } while ((uint64_t)(((int32_t)(x22))) < (uint64_t)(5));
        this->m_playingStunEnd = 0;
        auto vcall_38_1 = this->vfunc_224() /* ZombieZombossMech::vfunc_224 */;
        x0 = (int64_t)(vcall_38_1);
        if (((x0) & 1) != 0) {
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_39_1 = operator_new@plt(48);
            local_30 = (int64_t)(call_39_1);
            *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
            *(int64_t*)((char*)(call_39_1) + 0x1e) = *(int64_t*)((char*)("Play_Zomb_Global_Zomboss_Damage_Impact") + 0x1e);
            *(__int128*)(call_39_1) = *(__int128*)("Play_Zomb_Global_Zomboss_Damage_Impact");
            *(__int128*)((char*)(call_39_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Global_Zomboss_Damage_Impact") + 0x10);
            *(uint8_t*)((char*)(call_39_1) + 0x26) = 0;
            sub_10b0608(this, &local_20, 0.0f);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            auto call_41_1 = operator_new@plt(48);
            local_30 = (int64_t)(call_41_1);
            *(int32_t*)((char*)(call_41_1) + 0x20) = 0x65676e61;
            *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
            *(__int128*)(call_41_1) = *(__int128*)("Play_Zomb_Global_Zomboss_Wave_Change");
            *(__int128*)((char*)(call_41_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Global_Zomboss_Wave_Change") + 0x10);
            *(uint8_t*)((char*)(call_41_1) + 0x24) = 0;
            auto call_41_2 = sub_10b0608(this, &local_20, 0.0f);
            x0 = (int64_t)(call_41_2);
            if (((local_20) & 1) != 0) {
                auto call_42_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_42_1);
            }
        }
        if (((local_38) & 1) != 0) {
            auto call_44_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_44_1);
        }
        return x0;
        // 0xb3bcf0..0xb3c2f8: 386 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 67 basic blocks (10 unwind)
    }

    // vtable[245] @ 0xb5fad4 (1608 bytes, 402 instructions)
    // strings: ["blowChunks","animation","Play_Zomb_Global_Zomboss_Damage_Debris","stageChangePlaying","onStunEndAnimDone"]
    // floats: [2.3283064e-10,140,0,240,0.25,0]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_245(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0;
        sub_adff50(this, &this->m_movementCurves);
        std::string sso_30 = "blowChunks";
        auto call_0_2 = sub_66eb28(&this->m_effectCurves, &sso_30);
        x20 = (int64_t)(&this->m_effectCurves);
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s9 = (float)(this->m_droppedDebrisCount);
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_66dab0(x21, *(float*)((char*)(x22) + 0x24));
        s9 = (float)(simd_scvtf(s9)); // 0xb5fba4
        x0 = (int64_t)(call_2_1);
        d8 = (double)(call_2_1);
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0xb5fbb4
        if (s8 > s9) {
            this->m_droppedDebrisCount = ((int32_t)((((int32_t)(this->m_droppedDebrisCount)) + 1)));
            auto call_5_1 = Effect_PopAnim_getRtClass_0x1230edc();
            auto call_5_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_5_1);
            local_20 = (int64_t)(this->m_position);
            local_28 = (int64_t)(((int32_t)(this->m_position_mZ)));
            auto call_5_3 = sub_14ceebc();
            auto v5_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_3) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v5_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_3) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v5_6 = *(int64_t*)((char*)(call_5_3) + (((*(int64_t*)((char*)(call_5_3) + 0x1380) + 1) - (((uint64_t)(v5_4) >> 1) * 624)) << 3));
            auto v5_7 = *(int64_t*)((char*)(call_5_3) + (((*(int64_t*)((char*)(call_5_3) + 0x1380) + 397) - (((uint64_t)(v5_5) >> 1) * 624)) << 3));
            auto v5_8 = ((v5_6 & 0x7ffffffe) | (*(int64_t*)((char*)(call_5_3) + (*(int64_t*)((char*)(call_5_3) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_5_3) + (*(int64_t*)((char*)(call_5_3) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v5_6)) & 1)))) & 0x9908b0df) ^ v5_7) ^ ((uint64_t)(v5_8) >> 1));
            *(int64_t*)((char*)(call_5_3) + 0x1380) = ((*(int64_t*)((char*)(call_5_3) + 0x1380) + 1) - (((uint64_t)(v5_4) >> 1) * 624));
            auto v5_9 = (((uint64_t)(*(int64_t*)((char*)(call_5_3) + (*(int64_t*)((char*)(call_5_3) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v5_10 = (0x9d2c5680 & ((v5_9 ^ *(int64_t*)((char*)(call_5_3) + (*(int64_t*)((char*)(call_5_3) + 0x1380) << 3))) << 7));
            auto v5_11 = (0xefc60000 & ((v5_10 ^ (v5_9 ^ *(int64_t*)((char*)(call_5_3) + (*(int64_t*)((char*)(call_5_3) + 0x1380) << 3)))) << 15));
            auto v5_12 = (v5_11 ^ (v5_10 ^ (v5_9 ^ *(int64_t*)((char*)(call_5_3) + (*(int64_t*)((char*)(call_5_3) + 0x1380) << 3)))));
            float fv5_13 = (*(float*)(&local_20) + (((((float)((uint64_t)((v5_12 ^ ((uint64_t)(v5_12) >> 18))))) * 2.3283064e-10f) * 140.0f) + 0.0f));
            *(float*)(&local_20) = fv5_13;
            auto call_5_14 = sub_14ceebc(fv5_13, *(float*)(&local_20), (((float)((uint64_t)((v5_12 ^ ((uint64_t)(v5_12) >> 18))))) * 2.3283064e-10f));
            auto v5_15 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_14) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v5_16 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_5_14) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v5_17 = *(int64_t*)((char*)(call_5_14) + (((*(int64_t*)((char*)(call_5_14) + 0x1380) + 1) - (((uint64_t)(v5_15) >> 1) * 624)) << 3));
            auto v5_18 = *(int64_t*)((char*)(call_5_14) + (((*(int64_t*)((char*)(call_5_14) + 0x1380) + 397) - (((uint64_t)(v5_16) >> 1) * 624)) << 3));
            auto v5_19 = ((v5_17 & 0x7ffffffe) | (*(int64_t*)((char*)(call_5_14) + (*(int64_t*)((char*)(call_5_14) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_5_14) + (*(int64_t*)((char*)(call_5_14) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v5_17)) & 1)))) & 0x9908b0df) ^ v5_18) ^ ((uint64_t)(v5_19) >> 1));
            *(int64_t*)((char*)(call_5_14) + 0x1380) = ((*(int64_t*)((char*)(call_5_14) + 0x1380) + 1) - (((uint64_t)(v5_15) >> 1) * 624));
            auto v5_20 = (((uint64_t)(*(int64_t*)((char*)(call_5_14) + (*(int64_t*)((char*)(call_5_14) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v5_21 = (0x9d2c5680 & ((v5_20 ^ *(int64_t*)((char*)(call_5_14) + (*(int64_t*)((char*)(call_5_14) + 0x1380) << 3))) << 7));
            auto v5_22 = (0xefc60000 & ((v5_21 ^ (v5_20 ^ *(int64_t*)((char*)(call_5_14) + (*(int64_t*)((char*)(call_5_14) + 0x1380) << 3)))) << 15));
            auto v5_23 = (v5_22 ^ (v5_21 ^ (v5_20 ^ *(int64_t*)((char*)(call_5_14) + (*(int64_t*)((char*)(call_5_14) + 0x1380) << 3)))));
            float fv5_24 = (*(float*)(&local_28) + (((((float)((uint64_t)((v5_23 ^ ((uint64_t)(v5_23) >> 18))))) * 2.3283064e-10f) * 240.0f) + 0.0f));
            *(float*)(&local_28) = fv5_24;
            auto vcall_5_25 = this->vfunc_44(fv5_24, (((float)((uint64_t)((v5_23 ^ ((uint64_t)(v5_23) >> 18))))) * 2.3283064e-10f), *(float*)(&local_28)) /* Zombie::vfunc_44 */;
            sub_ac46dc(call_5_2, &local_20, (((int32_t)(vcall_5_25)) + 1));
            auto call_5_27 = sub_5ec290(g_data_0x257bf38);
            sub_123251c(call_5_2, call_5_27, 0);
            sub_12325f8(call_5_2, 1);
            sso_30 = "animation";
            sub_1232824(call_5_2, &sso_30, 0);
            sub_c44d48(this, 0.25f);
            auto call_7_2 = operator_new@plt(48);
            local_40 = (int64_t)(call_7_2);
            *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
            *(int64_t*)((char*)(call_7_2) + 0x1e) = *(int64_t*)((char*)("Play_Zomb_Global_Zomboss_Damage_Debris") + 0x1e);
            *(__int128*)(call_7_2) = *(__int128*)("Play_Zomb_Global_Zomboss_Damage_Debris");
            *(__int128*)((char*)(call_7_2) + 0x10) = *(__int128*)((char*)("Play_Zomb_Global_Zomboss_Damage_Debris") + 0x10);
            *(uint8_t*)((char*)(call_7_2) + 0x26) = 0;
            auto call_7_3 = sub_10b0608(this, &local_30, 0.0f);
            x0 = (int64_t)(call_7_3);
            if (((local_30) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_8_1);
            }
        }
        if (((int32_t)(this->m_playingStunEnd)) == 0) {
            sso_30 = "stageChangePlaying";
            auto call_10_1 = sub_66eb28(x20, &sso_30);
            x0 = (int64_t)(call_10_1);
            x20 = (int64_t)(call_10_1);
            x21 = (int64_t)TimeMgr::GetInstance();
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            x9 = (int64_t)(*(int64_t*)(x20));
            if (x9 != x8) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x8), ((TimeMgr*)(x21))->m_curTime); // 0xb5ff18
                s0 = (float)(((TimeMgr*)(x21))->m_curTime);
                if (*(float*)((char*)(x9) + 0x8) <= s0) goto loc_b60064;
            }
            x20 = 0;
            loc_b5ff34: // loop header
            if ((((int32_t)x20) & 1) == 0) {
                this->m_playingStunEnd = 1;
                ZombieAnimRig* props_17_1 = Zombie_GetAnimRig_0x6de754(this);
                auto vcall_17_2 = props_17_1->vfunc_91();
                if (((int32_t)(*(uint8_t*)(vcall_17_2))) != 0) {
                    auto vcall_18_1 = this->vfunc_220() /* ZombieZombossMech::vfunc_220 */;
                    if (((vcall_18_1) & 1) != 0) {
                        ZombieAnimRig* props_19_1 = Zombie_GetAnimRig_0x6de754(this);
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &this->m_thisPtr);
                        sub_14d90fc(&local_18, &local_10);
                        sso_30 = "onStunEndAnimDone";
                        sub_6fdddc(&local_50, &local_18, &sso_30);
                        sub_1449e94(props_19_1, &local_50);
                        if (((local_58) & 1) != 0) {
                            operator_delete@plt(local_68);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_50);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        auto call_23_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
                        x0 = (int64_t)(call_23_2);
                        goto loc_b60030;
                    }
                }
                auto vcall_24_1 = this->vfunc_219(21) /* ZombieZombossMech::vfunc_219 */;
                x0 = (int64_t)(vcall_24_1);
            }
        }
        loc_b60030:
        return x0;
        loc_b60064:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s0); // 0xb60068
        x20 = (int64_t)((*(float*)((char*)(x8) - 0x8) > s0));
        if (((local_30) & 1) != 0) goto loc_b5ff2c;
        goto loc_b5ff34;
        // 0xb5fad4..0xb6011c: 402 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 44 basic blocks (5 unwind)
    }

    // vtable[246] @ 0xae054c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_246(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xae054c..0xae0550: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[247] @ 0xb3c524 (1816 bytes, 454 instructions)
    // strings: ["onDyingAnimDone","Set_Switch_Zomboss_Win"]
    // floats: [3.4028235e+38,6,3,3,3]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_247(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_22 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc(this);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_4);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_type);
        sub_12436e4(x20, (x21 + 8));
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_zombieDamageSparks);
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        sub_12328b8(x20, &local_20, 0, 3.4028235e+38f);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        Get_ShakeBoard_0xabb580(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 6, 6, 6.0f);
        x8 = (int64_t)(this->ptr_498);
        x20 = (int64_t)(&this->m_movementCurves);
        x21 = (int64_t)(this->m_movementCurves);
        x24 = 0x2593760;
        if (x8 != x21) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        this->ptr_498 = x21;
        x8 = (int64_t)(this->ptr_4b0);
        x22 = (int64_t)(this->ptr_4a8);
        if (x8 != x22) {
            x21 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                x21 = (int64_t)((x21 - 0x18));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x21);
            } while (x22 != x8);
        }
        this->ptr_4b0 = x22;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 30722;
        local_22 = 0;
        auto call_20_1 = sub_66eb28(x20, &local_20);
        *(int64_t*)((char*)(call_20_1) + 0x8) = *(int64_t*)(call_20_1);
        x21 = (int64_t)(call_20_1);
        x22 = (int64_t)(*(int64_t*)(call_20_1));
        x25 = (int64_t)(this->m_zombossScaledTime);
        x26 = (int64_t)(this->m_position);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(int32_t*)(x22) = ((int32_t)x26);
            *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)x26);
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x25);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x25);
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
            if (((local_20) & 1) != 0) goto loc_b3c79c;
            goto loc_b3c7a4;
        }
        auto call_23_1 = operator_new@plt(20);
        *(int32_t*)(call_23_1) = ((int32_t)x26);
        *(int32_t*)((char*)(call_23_1) + 0x4) = ((int32_t)x26);
        *(int32_t*)((char*)(call_23_1) + 0x8) = ((int32_t)x25);
        *(int32_t*)((char*)(call_23_1) + 0xc) = ((int32_t)x25);
        *(int32_t*)((char*)(call_23_1) + 0x10) = 0;
        *(int64_t*)(x21) = call_23_1;
        *(int64_t*)((char*)(x21) + 0x8) = (call_23_1 + 20);
        *(int64_t*)((char*)(x21) + 0x10) = (call_23_1 + 20);
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        if (((local_20) & 1) != 0) {
            loc_b3c79c:
            operator_delete@plt(local_30);
        }
        loc_b3c7a4:
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 30722;
        local_22 = 0;
        auto call_27_1 = sub_66eb28(x20, &local_20);
        local_10 = (int64_t)(this->m_position);
        local_18 = (int64_t)(((int32_t)(this->m_position_mZ)));
        sub_66d95c(call_27_1, (*(int64_t*)((char*)(call_27_1) + 0x8) - 16), &local_10, 1, 3.0f);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 30978;
        local_22 = 0;
        auto call_29_1 = sub_66eb28(x20, &local_20);
        *(int64_t*)((char*)(call_29_1) + 0x8) = *(int64_t*)(call_29_1);
        x21 = (int64_t)(call_29_1);
        x22 = (int64_t)(*(int64_t*)(call_29_1));
        x25 = (int64_t)(this->m_zombossScaledTime);
        x26 = (int64_t)(this->m_position_mY);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(int32_t*)(x22) = ((int32_t)x26);
            *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)x26);
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x25);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x25);
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
            if (((local_20) & 1) != 0) goto loc_b3c894;
            goto loc_b3c89c;
        }
        auto call_32_1 = operator_new@plt(20);
        *(int32_t*)(call_32_1) = ((int32_t)x26);
        *(int32_t*)((char*)(call_32_1) + 0x4) = ((int32_t)x26);
        *(int32_t*)((char*)(call_32_1) + 0x8) = ((int32_t)x25);
        *(int32_t*)((char*)(call_32_1) + 0xc) = ((int32_t)x25);
        *(int32_t*)((char*)(call_32_1) + 0x10) = 0;
        *(int64_t*)(x21) = call_32_1;
        *(int64_t*)((char*)(x21) + 0x8) = (call_32_1 + 20);
        *(int64_t*)((char*)(x21) + 0x10) = (call_32_1 + 20);
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        if (((local_20) & 1) != 0) {
            loc_b3c894:
            operator_delete@plt(local_30);
        }
        loc_b3c89c:
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 30978;
        local_22 = 0;
        auto call_36_1 = sub_66eb28(x20, &local_20);
        local_10 = (int64_t)(this->m_position);
        local_18 = (int64_t)(((int32_t)(this->m_position_mZ)));
        sub_66d95c(call_36_1, (*(int64_t*)((char*)(call_36_1) + 0x8) - 16), (&local_10 | 4), 1, 3.0f);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 31234;
        local_22 = 0;
        auto call_38_1 = sub_66eb28(x20, &local_20);
        *(int64_t*)((char*)(call_38_1) + 0x8) = *(int64_t*)(call_38_1);
        x21 = (int64_t)(call_38_1);
        x22 = (int64_t)(*(int64_t*)(call_38_1));
        x25 = (int64_t)(this->m_zombossScaledTime);
        x26 = (int64_t)(this->m_position_mZ);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(int32_t*)(x22) = ((int32_t)x26);
            *(int32_t*)((char*)(x22) + 0x4) = ((int32_t)x26);
            *(int32_t*)((char*)(x22) + 0x8) = ((int32_t)x25);
            *(int32_t*)((char*)(x22) + 0xc) = ((int32_t)x25);
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
            if (((local_20) & 1) != 0) goto loc_b3c990;
            goto loc_b3c998;
        }
        auto call_41_1 = operator_new@plt(20);
        *(int32_t*)(call_41_1) = ((int32_t)x26);
        *(int32_t*)((char*)(call_41_1) + 0x4) = ((int32_t)x26);
        *(int32_t*)((char*)(call_41_1) + 0x8) = ((int32_t)x25);
        *(int32_t*)((char*)(call_41_1) + 0xc) = ((int32_t)x25);
        *(int32_t*)((char*)(call_41_1) + 0x10) = 0;
        *(int64_t*)(x21) = call_41_1;
        *(int64_t*)((char*)(x21) + 0x8) = (call_41_1 + 20);
        *(int64_t*)((char*)(x21) + 0x10) = (call_41_1 + 20);
        if (x22 != 0) {
            operator_delete@plt(x22);
        }
        if (((local_20) & 1) != 0) {
            loc_b3c990:
            operator_delete@plt(local_30);
        }
        loc_b3c998:
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 31234;
        local_22 = 0;
        auto call_45_1 = sub_66eb28(x20, &local_20);
        local_10 = (int64_t)(this->m_position);
        local_18 = (int64_t)(((int32_t)(this->m_position_mZ)));
        sub_66d95c(call_45_1, (*(int64_t*)((char*)(call_45_1) + 0x8) - 16), ((char*)(&local_10) + 8), 1, 3.0f);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        this->m_dyingAnimDone = 0;
        ZombieAnimRig* props_47_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_thisPtr);
        sub_14d90fc(&local_8, sp);
        std::string sso_20 = "onDyingAnimDone";
        sub_6fdddc(&local_40, &local_8, &sso_20);
        sub_144a0d4(props_47_1, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_b5e3e0(this);
        auto call_51_4 = ZombieChickenSubsystem_getRtClass_0x696c4c();
        sub_aab864(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), call_51_4);
        sub_697d74();
        auto call_51_7 = sub_ce4d8c();
        auto call_51_8 = ZombossBattleModule_getRtClass_0x114d1f0();
        auto call_51_9 = sub_a84a1c(*(int64_t*)((char*)(call_51_7) + 0x3e0), call_51_8);
        sso_20 = "Set_Switch_Zomboss_Win";
        auto call_51_10 = sub_114e424(call_51_9, &sso_20);
        x0 = (int64_t)(call_51_10);
        return x0;
        // 0xb3c524..0xb3cc3c: 454 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 86 basic blocks (16 unwind)
    }

    // vtable[248] @ 0xb6023c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_248(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb6023c..0xb60240: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[249] @ 0xb60240 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_249(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb60240..0xb60244: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[250] @ 0xb60244 (1456 bytes, 364 instructions)
    // strings: ["onDyingAnimDone","Play_Zomboss_Global_Exit_VO","animation"]
    // floats: [0,0,1.5]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_250(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        this->m_exitAnimDone = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &this->m_thisPtr);
        sub_14d90fc(&local_48, &local_40);
        std::string sso_28 = "onDyingAnimDone";
        sub_6fdddc(&local_50, &local_48, &sso_28);
        sub_144a448(props_0_1, &local_50);
        x20 = (int64_t)(props_0_1);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_5_1 = operator_new@plt(72);
            memset@plt(call_5_1, 0, 72);
            *(int64_t*)(call_5_1) = &vtable_AudioMgr;
            *(int64_t*)((call_5_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x23) + 0x180) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x10) = (call_5_1 + 0x18);
            auto call_5_3 = operator_new@plt(16);
            *(int32_t*)(call_5_3) = 0;
            *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_5_1 + 56)), call_5_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_5_1 + 48)), call_5_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_5_1) + 0x28) = call_5_3;
            *(int64_t*)((char*)(call_5_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
        }
        sub_a38d18(x8, "Play_Zomboss_Global_Exit_VO", 0);
        x20->vfunc_95(/* sret_x8= */ &local_20);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        auto call_10_3 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_10_4 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_10_3);
        auto call_10_5 = sub_5ec290(g_data_0x257bf60);
        sub_123251c(call_10_4, call_10_5, 0);
        double fv10_7 = simd_pack_f32x2((*(float*)(&local_20) - *(float*)((char*)(x21) + 0xe4)), (*(float*)(&local_24) - *(float*)((char*)(x21) + 0xe8)));
        float vl10_8_x = (this->m_position + (*(float*)(&local_20) - *(float*)((char*)(x21) + 0xe4)));
        float vl10_9_y = (this->m_position_mY + (*(float*)(&local_24) - *(float*)((char*)(x21) + 0xe8)));
        *(float*)(&local_28) = vl10_8_x;
        *(float*)(&local_2c) = vl10_9_y;
        *(float*)(&local_30) = (this->m_position_mZ + 0.0f);
        auto vcall_10_10 = this->vfunc_44(simd_pack_f32x2(vl10_8_x, vl10_9_y), (this->m_position_mZ + 0.0f), this->m_position_mZ, this->m_position) /* Zombie::vfunc_44 */;
        sub_ac46dc(call_10_4, &local_28, (((int32_t)(vcall_10_10)) - 2));
        sso_28 = "animation";
        sub_1232824(call_10_4, &sso_28, 0);
        x23 = 0x2593760;
        auto call_12_1 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_12_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), call_12_1);
        auto call_12_3 = sub_5ec290(g_data_0x257bf88);
        sub_123251c(call_12_2, call_12_3, 0);
        double fv12_5 = simd_pack_f32x2((*(float*)(&local_20) - *(float*)((char*)(x21) + 0xe4)), (*(float*)(&local_24) - *(float*)((char*)(x21) + 0xe8)));
        float vl12_6_x = (this->m_position + (*(float*)(&local_20) - *(float*)((char*)(x21) + 0xe4)));
        float vl12_7_y = (this->m_position_mY + (*(float*)(&local_24) - *(float*)((char*)(x21) + 0xe8)));
        *(float*)(&local_28) = vl12_6_x;
        *(float*)(&local_2c) = vl12_7_y;
        *(float*)(&local_30) = (this->m_position_mZ + 0.0f);
        auto vcall_12_8 = this->vfunc_44(simd_pack_f32x2(vl12_6_x, vl12_7_y), (this->m_position_mZ + 0.0f), this->m_position_mZ, this->m_position) /* Zombie::vfunc_44 */;
        sub_ac46dc(call_12_2, &local_28, (((int32_t)(vcall_12_8)) - 1));
        local_28 = 0;
        local_30 = 0;
        sub_1230d00(&local_28, 1.5f);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 10;
        local_9 = 0x72617473;
        local_d = 116;
        sub_1230928(&local_28, &local_8, 0);
        x20 = (int64_t)(call_12_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 8;
        local_9 = 0x706f6f6c;
        local_d = 0;
        sub_1230928(&local_28, &local_8, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 6;
        local_9 = 0x646e65;
        sub_1230928(&local_28, &local_8, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_18_1 = sub_1232950(x20, &local_28);
        x0 = (int64_t)(call_18_1);
        if (this != 0) {
            x8 = (int64_t)(local_30);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_28);
                goto loc_b60694;
            }
            x0 = (int64_t)(this);
            loc_b60694:
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        return x0;
        // 0xb60244..0xb607f4: 364 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 64 basic blocks (9 unwind)
    }

    // vtable[251] @ 0xb607f4 (80 bytes, 20 instructions)
    // floats: [3]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_251(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_exitAnimDone)) != 0) {
            auto call_1_1 = sub_c4ff3c(this);
            nzcv = arm64_fcmp_nzcv(call_1_1, 3.0f); // 0xb60818
            x0 = (int64_t)(call_1_1);
            if (x0 > 3.0f) {
                return this->vfunc_227() /* ZombieZombossMech::vfunc_227 */;
            }
        }
        return x0;
        // 0xb607f4..0xb60844: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[252] @ 0xb60868 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_252(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb60868..0xb6086c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x56239c (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_56239c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257bfe0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(g_data_0x257bfe0) + 0x10));
        // 0x56239c..0x5623bc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5623bc (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_5623bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257c020);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(&g_data_0x257c020))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x5623bc..0x562408: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x562408 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_053c000-0582ed4.asm | functions_cpp/libPVZ2_053c000-0582ed4.cpp
    static auto sub_562408(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(g_data_0x257c078);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) != 0) goto loc_56246c;
            loc_56242c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) != 0) goto loc_56247c;
            loc_562434: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) {
                loc_56243c: // loop header
                auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x28));
                x0 = (int64_t)(call_4_1);
            }
            loc_562444: // loop header
            if ((((int32_t)(*(uint8_t*)(&g_data_0x257c078))) & 1) != 0) goto loc_562490;
            return x0;
        }
        auto call_7_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
        x0 = (int64_t)(call_7_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x48))) & 1) == 0) goto loc_56242c;
        loc_56246c:
        auto call_8_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x58));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x30))) & 1) == 0) goto loc_562434;
        loc_56247c:
        auto call_9_1 = operator_delete@plt(*(int64_t*)((char*)(x19) + 0x40));
        x0 = (int64_t)(call_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & 1) != 0) goto loc_56243c;
        goto loc_562444;
        loc_562490:
        return operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
        // 0x562408..0x5624a0: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x5e4414 (212 bytes, 53 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e4414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Loot;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x5e4414..0x5e44e8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x5fe608 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe608(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe608..0x5fe60c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x628308 (132 bytes, 33 instructions, role=helper_d1, classCallers=298)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_628308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        sub_10b035c(arg0, /* sret_x8= */ &local_10);
        auto vcall_0_2 = arg0->vfunc_24(/* sret_x8= */ &local_8);
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(local_8));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(local_c));
        *(int32_t*)(sret_x8) = ((int32_t)(local_10));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(local_14)) + 1))) - ((int32_t)(local_c)))));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x628308..0x62838c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x649684 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x649684..0x649688: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x649690 (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x649690..0x649694: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x66eb28 (296 bytes, 74 instructions, role=helper_d1, classCallers=16)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_66eb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = 0;
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x25 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = 24;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x24 + (x20 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1) : *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x8));
                x8 = (int64_t)((x24 + (x20 * x26)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x24 + (x20 * x26))));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_66ec10;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_66ec00;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_66ec10;
                    }
                    if (x22 == 0) goto loc_66ec10;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_66ec10;
                }
                loc_66ec00:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x25) > (uint64_t)(x20));
        }
        loc_66ec18:
        auto call_14_1 = sub_66d654(arg0, arg1);
        x20 = (int64_t)(((int32_t)(call_14_1)));
        do {
            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)));
            loc_66ec10:
        } while (((int32_t)x20) != -1);
        goto loc_66ec18;
        // 0x66eb28..0x66ec50: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x690548 (256 bytes, 64 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_690548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_141cb38();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_8bf6fc();
            local_0 = 0;
            local_10 = 0;
            local_0 = 14;
            auto call_1_2 = sub_1241534(call_1_1, sp);
            x19 = (int64_t)(((int32_t)(call_1_2)));
            if (((local_0) & 1) == 0) goto loc_690600;
            operator_delete@plt(local_10);
            goto loc_690600;
        }
        auto call_3_1 = sub_93b624();
        auto call_3_2 = sub_8bf6fc();
        x19 = (int64_t)(call_3_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x58));
        x21 = (int64_t)(call_3_2);
        if (*(int64_t*)((char*)(x19) + 0x58) != *(int64_t*)((char*)(x19) + 0x60)) {
            do {
                auto call_4_1 = sub_1241534(x21, x20);
                if (((call_4_1) & 1) != 0) goto loc_6905fc;
                x20 = (int64_t)((x20 + 24));
            } while (x20 != *(int64_t*)((char*)(x19) + 0x60));
        }
        x19 = 0;
        loc_690600:
        return (((int32_t)x19) & 1);
        loc_6905fc:
        x19 = 1;
        goto loc_690600;
        // 0x690548..0x690648: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x697d74 (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_697d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x10)) {
            do {
                x21 = (int64_t)((x8 - 72));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x30))) & 1) != 0) {
                    auto call_2_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x20));
                    x0 = (int64_t)(call_2_1);
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x18) = x20;
        return x0;
        // 0x697d74..0x697dc8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6fd01c (396 bytes, 99 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6fd01c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0a8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256e0a8) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossJumpActionHandler", call_1_2, &ZombossJumpActionHandler_construct_0x6fd278);
            ZombossJumpActionHandler_registerClass_0x6fd2b8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256e0a8));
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
        // 0x6fd01c..0x6fd1a8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x6fd984 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6fd984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)(arg1);
        return;
        // 0x6fd984..0x6fd990: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x76bfe4 (192 bytes, 48 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76bfe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                goto loc_76c038;
            }
            x0 = (int64_t)(x20);
            loc_76c038:
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x20 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x20) goto loc_76c08c;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_76c090;
        }
        return x0;
        loc_76c08c:
        x0 = (int64_t)(x20);
        loc_76c090:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x76bfe4..0x76c0a4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x89289c (556 bytes, 139 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89289c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)((arg0 + 0x10)) + 0x8) - *(int64_t*)((arg0 + 0x10))));
        x21 = (int64_t)((arg0 + 0x10));
        x26 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        if (x8 == 0) {
            loc_8928e8: // loop header
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            sub_5afa28(&local_8, g_data_0x1c7dc30, 0);
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bb20d0) /* rodata 0x1bb20d0: u32x4={0x0, 0x0, 0xe0000000, 0x47efffff} */;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x22 = (int64_t)(&local_8);
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) goto loc_892a1c;
            *(int64_t*)((char*)(x8) + 0x10) = local_18;
            *(__int128*)(x8) = *(__int128*)(&local_8);
            local_10 = 0;
            local_18 = 0;
            local_8 = 0;
            *(int64_t*)((char*)(x8) + 0x28) = *(int64_t*)((char*)((x22 + 24)) + 0x10);
            *(__int128*)((char*)(x8) + 0x18) = *(__int128*)((x22 + 24));
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 48);
            goto loc_892a38;
        }
        auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x23 = (int64_t)(v3_1);
        x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x25 = 48;
        x27 = 0;
        x28 = (int64_t)((((int64_t)(x8) >> 4) * 0xaaaaaaaaaaaaaaab));
        do {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((x26 + (x27 * x25))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + (x27 * x25)))) >> 1) : *(int64_t*)((char*)((x26 + (x27 * x25))) + 0x8));
            x8 = (int64_t)(*(uint8_t*)((x26 + (x27 * x25))));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x26 + (x27 * x25)))) >> 1));
            x22 = (int64_t)((x26 + (x27 * x25)));
            if (v4_1 == x23) {
                x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)((x26 + (x27 * x25))) + 0x10) : (x22 + 1)));
                if ((((int32_t)x8) & 1) == 0) {
                    if (x23 == 0) goto loc_892a6c;
                    x8 = (int64_t)((x22 + 1));
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x24);
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_892a0c;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                    } while (x9 != 0);
                    goto loc_892a6c;
                }
                if (x23 == 0) goto loc_892a6c;
                auto call_12_1 = memcmp@plt(x0, x24, x23);
                if (((int32_t)(call_12_1)) == 0) goto loc_892a6c;
            }
            loc_892a0c:
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)(x28) > (uint64_t)(x27));
        goto loc_8928e8;
        loc_892a1c:
        sub_897178(arg0, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        loc_892a38:
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - 48));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x0 != arg1) {
            auto v18_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v18_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        }
        x22 = (int64_t)((x8 - 48));
        loc_892a6c:
        return x22;
        // 0x89289c..0x892ac8: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x892ac8 (472 bytes, 118 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_892ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x2572618));
        if (x19 == 0) {
            auto call_1_1 = sub_14d8788();
            auto call_1_2 = sub_14d8934(call_1_1, "D");
            local_10 = (int64_t)(((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_7 = sub_14d8788();
            auto call_1_8 = sub_14d8934(call_1_7, "L");
            local_0 = (int64_t)(((int32_t)(call_1_8)));
            auto call_1_9 = sub_14d8788();
            sub_14d89c4(call_1_9, local_0);
            auto call_1_11 = sub_14d8788();
            auto call_1_12 = sub_14d896c(call_1_11, local_0);
            sub_14d913c(&local_20, &local_10, sp);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_5_4 = sub_14d8788();
            sub_14d89ec(call_5_4, local_0);
            auto call_5_6 = sub_14d8788();
            sub_14d89ec(call_5_6, local_10);
        }
        return x19;
        // 0x892ac8..0x892ca0: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (6 unwind)
    }

    // helper @ 0x892ca0 (1036 bytes, 259 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_892ca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_28 = (int64_t)(arg1);
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95720(call_0_1, arg0);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            local_38 = 0;
            local_40 = 0;
            local_30 = 0;
            x8 = (int64_t)((x0 + 0x38));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_892d1c;
            local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x8);
            goto loc_892d80;
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        loc_892d80:
        auto call_11_1 = sub_892ac8();
        x0 = (int64_t)(call_11_1);
        x21 = (int64_t)(call_11_1);
        x26 = (int64_t)(*(int64_t*)((char*)(call_11_1) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            local_8 = (int64_t)((local_28 + 25));
            local_10 = (int64_t)((&local_30 | 1));
            x27 = 0;
            x28 = 144;
            do {
                x22 = (int64_t)((x26 + (x27 * x28)));
                x24 = (int64_t)(((x26 + (x27 * x28)) + 0x18));
                x25 = (int64_t)(*(int32_t*)(((x26 + (x27 * x28)) + 0x18)));
                if (((int32_t)((((int32_t)(*(int32_t*)((x22 + 0x18)))) & 0xfffffffc))) != 4) {
                    auto v14_1 = (((((int32_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x30)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x30))) >> 1) : *(int64_t*)((char*)(((x26 + (x27 * x28)) + 0x30)) + 0x8));
                    x2 = (int64_t)(v14_1);
                    x8 = (int64_t)(((x26 + (x27 * x28)) + 0x30));
                    x9 = (int64_t)(((uint64_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x30))) >> 1));
                    x10 = (int64_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x30)));
                    if (x2 != 0) {
                        x11 = (int64_t)(local_30);
                        if (x2 != ((((x11) & 1) == 0) ? ((uint64_t)(x11) >> 1) : local_38)) goto loc_892e4c;
                        x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_10 : local_40));
                        if ((((int32_t)x10) & 1) != 0) goto loc_892e54;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_892e4c;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                    }
                    x19 = 1;
                    loc_892e68:
                    auto v23_1 = (((((int32_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x48)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x48))) >> 1) : *(int64_t*)((char*)(((x26 + (x27 * x28)) + 0x48)) + 0x8));
                    x23 = (int64_t)(((x26 + (x27 * x28)) + 0x48));
                    if (v23_1 != 0) {
                        auto call_24_1 = sub_8bf6fc();
                        auto call_24_2 = sub_1241534(call_24_1, x23);
                        x0 = (int64_t)(call_24_2);
                        x23 = (int64_t)(((int32_t)(call_24_2)));
                        x25 = (int64_t)(*(int32_t*)(x24));
                        if (((int32_t)(x25)) == 12) goto loc_892ec0;
                        loc_892ea0: // loop header
                        if (((int32_t)x25) == 11) goto loc_892ed0;
                        x24 = 1;
                        goto loc_892ed4;
                    }
                    x23 = 1;
                    if (((int32_t)x25) != 12) goto loc_892ea0;
                    loc_892ec0:
                    auto call_28_1 = sub_893f74(0);
                    x0 = (int64_t)(call_28_1);
                    x24 = (int64_t)(((int32_t)(call_28_1)));
                    loc_892ed4:
                    auto v30_1 = (((((int32_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x60)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x60))) >> 1) : *(int64_t*)((char*)(((x26 + (x27 * x28)) + 0x60)) + 0x8));
                    x2 = (int64_t)(v30_1);
                    x8 = (int64_t)(((x26 + (x27 * x28)) + 0x60));
                    x9 = (int64_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x60)));
                    x20 = (int64_t)((v30_1 == 0));
                    if (x2 != 0) {
                        if (local_28 != 0) {
                            auto v32_1 = (((((int32_t)(*(uint8_t*)((char*)(local_28) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(local_28) + 0x18)) >> 1) : *(int64_t*)((char*)(local_28) + 0x20));
                            x10 = (int64_t)(*(uint8_t*)((char*)(local_28) + 0x18));
                            x11 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(local_28) + 0x18)) >> 1));
                            if (v32_1 == x2) {
                                x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)((x26 + (x27 * x28))) + 0x70) : (x8 + 1)));
                                if ((((int32_t)x10) & 1) != 0) goto loc_892f6c;
                                x8 = (int64_t)((-x11));
                                x9 = (int64_t)(local_8);
                                loc_892f3c: // loop header
                                if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    if (x8 != 0) goto loc_892f3c;
                                    x20 = 1;
                                    goto loc_892f80;
                                }
                            }
                            x20 = 0;
                        }
                    }
                    loc_892f80:
                    x8 = (int64_t)(*(uint8_t*)(((x26 + (x27 * x28)) + 0x78)));
                    x25 = (int64_t)(((x26 + (x27 * x28)) + 0x78));
                    if (((x8) & 1) == 0) {
                        if (((uint64_t)(x8) >> 1) == 0) goto loc_892fb4;
                        loc_892f94: // loop header
                        auto call_42_1 = sub_75c2b8();
                        auto call_42_2 = sub_75c7c0(call_42_1, x25);
                        x0 = (int64_t)(call_42_2);
                        x8 = (int64_t)((((int32_t)(call_42_2)) ^ 1));
                        goto loc_892fb8;
                    }
                    if (*(int64_t*)((char*)((x26 + (x27 * x28))) + 0x80) != 0) goto loc_892f94;
                    loc_892fb4:
                    x8 = 1;
                    loc_892fb8:
                    if (((int32_t)((((int32_t)((((int32_t)((((int32_t)x19) & ((int32_t)x23)))) & ((int32_t)x24)))) & ((int32_t)x20)))) == 1) {
                        if ((((int32_t)x8) & 1) != 0) {
                            x0 = (int64_t)(*(int64_t*)((char*)(local_20) + 0x8));
                            x9 = (int64_t)(local_20);
                            if (x0 != *(int64_t*)((char*)(x9) + 0x10)) {
                                auto call_48_1 = sub_897514(x0, x22);
                                *(int64_t*)((char*)(local_20) + 0x8) = (*(int64_t*)((char*)(local_20) + 0x8) + 144);
                                x0 = (int64_t)(call_48_1);
                            } else {
                                auto call_49_1 = sub_8972ec(x9, x22);
                                x0 = (int64_t)(call_49_1);
                            }
                        }
                    }
                }
                auto v50_1 = (((int64_t)((*(int64_t*)((char*)(x21) + 0x10) - *(int64_t*)((char*)(x21) + 0x8))) >> 4) * 0x8e38e38e38e38e39);
                x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                x27 = (int64_t)((x27 + 1));
            } while ((uint64_t)(v50_1) > (uint64_t)(x27));
        }
        if (((local_30) & 1) != 0) {
            auto call_52_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_52_1);
        }
        return x0;
        loc_892d1c:
        x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_30 | 1));
                if (x21 != 0) goto loc_892d6c;
                goto loc_892d7c;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_892d6c:
            memcpy@plt(x23, x22, x21);
            loc_892d7c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            goto loc_892d80;
        }
        throw_length_error_0x5ac64c(&local_30);
        loc_892e4c:
        x19 = 0;
        goto loc_892e68;
        loc_892e54:
        auto call_22_1 = memcmp@plt(*(int64_t*)((char*)((x26 + (x27 * x28))) + 0x40));
        x0 = (int64_t)(call_22_1);
        x19 = (int64_t)((((int32_t)(call_22_1)) == 0));
        goto loc_892e68;
        loc_892ed0:
        x24 = 0;
        goto loc_892ed4;
        loc_892f6c:
        auto call_39_1 = memcmp@plt(*(int64_t*)((char*)(local_28) + 0x28));
        x0 = (int64_t)(call_39_1);
        x20 = (int64_t)((((int32_t)(call_39_1)) == 0));
        goto loc_892f80;
        // 0x892ca0..0x8930ac: 259 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 17 stack-frame save/restore/adjust; 62 basic blocks (2 unwind)
    }

    // helper @ 0x8930ec (564 bytes, 141 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8930ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x8e38e38e38e38e39));
        x21 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * 0x8e38e38e38e38e39))) >= 1) {
            x24 = (int64_t)((arg1 + 1));
            x25 = 144;
            x26 = (int64_t)(((int32_t)(x8)));
            loc_893158:
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto v3_2 = (((((int32_t)(*(uint8_t*)((x21 + ((x26 - 1) * x25))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + ((x26 - 1) * x25)))) >> 1) : *(int64_t*)((char*)((x21 + ((x26 - 1) * x25))) + 0x8));
            x2 = (int64_t)(v3_1);
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            x10 = (int64_t)((x21 + ((x26 - 1) * x25)));
            x11 = (int64_t)(*(uint8_t*)((x21 + ((x26 - 1) * x25))));
            x27 = (int64_t)((x26 - 1));
            if (x2 == v3_2) {
                x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x10)));
                x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)((x21 + (x27 * x25))) + 0x10) : (x10 + 1)));
                if ((((int32_t)x8) & 1) == 0) {
                    if (x2 == 0) goto loc_893208;
                    x8 = (int64_t)((-x9));
                    x9 = (int64_t)(x24);
                    do {
                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_8931f4;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x8 != 0);
                    goto loc_893208;
                }
                if (x2 == 0) goto loc_893208;
                auto call_11_1 = memcmp@plt();
                x0 = (int64_t)(call_11_1);
                if (((int32_t)(x0)) == 0) goto loc_893208;
            }
            loc_8931f4:
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x18))) == ((int32_t)(*(int32_t*)((char*)((x21 + (x27 * x25))) + 0x18)))) {
                loc_893208:
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x1c), 0.0f); // 0x89320c
                s0 = (float)(*(float*)((char*)(arg1) + 0x1c));
                if (s0 <= 0.0f) goto loc_893234;
                *(double*)((char*)((x21 + (x27 * x25))) + 0x28) = (*(double*)((char*)((x21 + (x27 * x25))) + 0x28) / ((double)(s0)));
            }
            if (x26 >= 2) goto loc_893150;
        }
        loc_893300:
        return x0;
        loc_893150: // loop header
        x21 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(x27);
        goto loc_893158;
        loc_893234:
        x21 = (int64_t)((x21 + (x27 * x25)));
        if ((x21 + 144) != x23) {
            do {
                auto call_18_1 = sub_8978d8(x21, (x21 + 144));
                bool cond_18 = ((x21 + 288) != x23);
                x0 = (int64_t)(call_18_1);
                int64_t prev_x21_18 = x21;
                x21 = (int64_t)((x21 + 144));
                x22 = (int64_t)((prev_x21_18 + 144));
            } while (cond_18);
            x21 = (int64_t)(x22);
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x21) goto loc_8932f0;
        }
        x22 = 0;
        x28 = (int64_t)((x21 - x23));
        do {
            x24 = (int64_t)((x23 + x22));
            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                x0 = (int64_t)(call_22_1);
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)((x23 + x22)) - 0x20));
                x0 = (int64_t)(call_24_1);
            }
            x24 = (int64_t)((x23 + x22));
            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x48))) & 1) != 0) {
                auto call_26_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x38));
                x0 = (int64_t)(call_26_1);
            }
            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x60))) & 1) != 0) {
                auto call_28_1 = operator_delete@plt(*(int64_t*)((char*)((x23 + x22)) - 0x50));
                x0 = (int64_t)(call_28_1);
            }
            x8 = (int64_t)((x23 + x22));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x90))) & 1) != 0) {
                auto call_30_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x80));
                x0 = (int64_t)(call_30_1);
            }
            x22 = (int64_t)((x22 - 144));
        } while (x28 != x22);
        loc_8932f0:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        x23 = (int64_t)(x21);
        if (x26 >= 2) goto loc_893150;
        goto loc_893300;
        // 0x8930ec..0x893320: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 35 basic blocks (0 unwind)
    }

    // helper @ 0x893320 (704 bytes, 176 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_893320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 103, /* sret_x8= */ &local_18);
        auto call_2_2 = sub_14ea3cc(&local_18);
        if (((call_2_2) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        }
        auto call_5_1 = sub_5d8abc(&local_8);
        if (((call_5_1) & 1) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            sub_111b214(x20);
            x21 = (int64_t)(call_8_2);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
            if (x23 == x24) {
            } else {
                loc_8934e4:
                x8 = (int64_t)(*(int64_t*)(x23));
                if (x8 == 0) goto loc_8934d8;
                x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                if (x9 == 0) goto loc_8934d8;
                if ((uint64_t)(x20) <= (uint64_t)(x8)) goto loc_8934d8;
                if ((uint64_t)(x20) >= (uint64_t)(x9)) goto loc_8934d8;
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                if (x21 == x25) goto loc_8934d8;
                do {
                    sub_8930ec(arg0, x21);
                    x21 = (int64_t)((x21 + 32));
                } while (x25 != x21);
                goto loc_8934d8;
            }
        }
        do {
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_22_2 = sub_14ea1fc(&local_18);
            x0 = (int64_t)(call_22_2);
            return x0;
            loc_8934d8: // loop header
            x23 = (int64_t)((x23 + 40));
        } while (x23 == x24);
        goto loc_8934e4;
        // 0x893320..0x8935e0: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (9 unwind)
    }

    // helper @ 0x8935e0 (288 bytes, 72 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8935e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc();
        sub_ce4e74(3, /* sret_x8= */ &local_20);
        sub_14d5764("loot%d", *(int32_t*)((char*)(call_0_1) + 0xec), /* sret_x8= */ &local_8);
        auto call_0_4 = sub_60fb50(&local_20, ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_4) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_4);
        *(int64_t*)((char*)(call_0_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_4) + 0x10) = 0;
        *(int64_t*)(call_0_4) = 0;
        x0 = (int64_t)(call_0_4);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x8935e0..0x893700: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x893700 (276 bytes, 69 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_893700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_8935e0(/* sret_x8= */ sp);
        auto call_2_2 = sub_11be8f4(x19, 94, sp, 0, 0);
        x0 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x893700..0x893814: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x893814 (1632 bytes, 408 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_893814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 94, /* sret_x8= */ &local_28);
        auto call_2_2 = sub_14ea3cc(&local_28);
        if (((call_2_2) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_10);
            x19 = 1;
            x20 = (int64_t)(&local_18);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            x19 = 0;
            x20 = (int64_t)(&local_18);
        }
        sub_14d91c8(&local_20, x20);
        RtWeakPtr_Reset_0x14d9154(x20);
        if (((int32_t)x19) != 0) {
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        sub_14ea1fc(&local_28);
        auto call_7_2 = sub_5d8abc(&local_20);
        if (((call_7_2) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            auto call_12_2 = sub_8bf6fc();
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x8))) != ((int32_t)(*(int32_t*)((char*)(call_12_2) + 0xec)))) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                sub_14d91c8(&local_20, &local_28);
                RtWeakPtr_Reset_0x14d9154(&local_28);
            }
        }
        auto call_14_1 = sub_5d8abc(&local_20);
        if (((call_14_1) & 1) == 0) {
            sub_8935e0(/* sret_x8= */ &local_28);
            auto call_15_2 = sub_ce4eb4(&local_28);
            x19 = (int64_t)(((int32_t)(call_15_2)));
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            if ((((int32_t)x19) & 1) != 0) {
                x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
                if (x19 == 0) {
                    auto call_19_1 = operator_new@plt(176);
                    *(int32_t*)((char*)(call_19_1) + 0x8) = 100;
                    *(int64_t*)((char*)(x22) + 0xd8) = call_19_1;
                    *(int64_t*)((char*)(call_19_1) + 0x88) = 0;
                    *(int64_t*)(call_19_1) = &vtable_PVZDB;
                    *(int64_t*)((char*)(call_19_1) + 0x10) = &vtable_Sexy_Event0;
                    *(int64_t*)((call_19_1 + 0x80)) = 0;
                    memset@plt((call_19_1 + 24), 0, 96);
                    *(int64_t*)((char*)(call_19_1) + 0x78) = (call_19_1 + 0x80);
                    *(int64_t*)((call_19_1 + 0x98)) = 0;
                    *(int64_t*)((char*)(call_19_1) + 0xa0) = 0;
                    *(uint16_t*)((char*)(call_19_1) + 0xac) = 0;
                    *(int64_t*)((char*)(call_19_1) + 0x90) = (call_19_1 + 0x98);
                    *(int32_t*)((char*)(call_19_1) + 0xa8) = 141;
                    x19 = (int64_t)(call_19_1);
                }
                sub_8935e0(/* sret_x8= */ &local_28);
                sub_11bd548(x19, 94, &local_28);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                x19 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
                if (x19 == 0) {
                    auto call_23_1 = operator_new@plt(176);
                    *(int32_t*)((char*)(call_23_1) + 0x8) = 100;
                    *(int64_t*)((char*)(x22) + 0xd8) = call_23_1;
                    *(int64_t*)((char*)(call_23_1) + 0x88) = 0;
                    *(int64_t*)(call_23_1) = &vtable_PVZDB;
                    *(int64_t*)((char*)(call_23_1) + 0x10) = &vtable_Sexy_Event0;
                    *(int64_t*)((call_23_1 + 0x80)) = 0;
                    memset@plt((call_23_1 + 24), 0, 96);
                    *(int64_t*)((char*)(call_23_1) + 0x78) = (call_23_1 + 0x80);
                    *(int64_t*)((call_23_1 + 0x98)) = 0;
                    *(int64_t*)((char*)(call_23_1) + 0xa0) = 0;
                    *(uint16_t*)((char*)(call_23_1) + 0xac) = 0;
                    *(int64_t*)((char*)(call_23_1) + 0x90) = (call_23_1 + 0x98);
                    *(int32_t*)((char*)(call_23_1) + 0xa8) = 141;
                    x19 = (int64_t)(call_23_1);
                }
                sub_11beef0(x19, 94, /* sret_x8= */ &local_28);
                auto call_24_2 = sub_14ea3cc(&local_28);
                if (((call_24_2) & 1) != 0) {
                    RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_8);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_8);
                    x19 = 1;
                    x20 = (int64_t)(&local_18);
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    x19 = 0;
                    x20 = (int64_t)(&local_18);
                }
                sub_14d91c8(&local_20, x20);
                RtWeakPtr_Reset_0x14d9154(x20);
                if (((int32_t)x19) != 0) {
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                }
                sub_14ea1fc(&local_28);
            }
            auto call_30_1 = sub_5d8abc(&local_20);
            x0 = (int64_t)(call_30_1);
            if (((x0) & 1) == 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x2572610));
                if (x8 == 0) {
                    auto call_32_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x20) + 0x610) = call_32_1;
                    auto call_32_2 = RtObject_getRtClass_0x1639f80();
                    call_32_1->vfunc_8("LootSaveData", call_32_2, &LootSaveData_construct_0x892244);
                    auto call_32_4 = LootSaveData_registerClass_0x8922a0();
                    x0 = (int64_t)(call_32_4);
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x610));
                }
                auto vcall_33_1 = x0->vfunc_3();
                auto call_33_2 = sub_8bf6fc();
                *(int32_t*)((char*)(vcall_33_1) + 0x8) = ((int32_t)(*(int32_t*)((char*)(call_33_2) + 0xec)));
                x19 = (int64_t)(vcall_33_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd8));
                if (x20 == 0) {
                    auto call_34_1 = operator_new@plt(176);
                    *(int64_t*)((char*)(x22) + 0xd8) = call_34_1;
                    *(int32_t*)((char*)(call_34_1) + 0x8) = 100;
                    *(int64_t*)((char*)(call_34_1) + 0x88) = 0;
                    *(int64_t*)(call_34_1) = &vtable_PVZDB;
                    *(int64_t*)((char*)(call_34_1) + 0x10) = &vtable_Sexy_Event0;
                    *(int64_t*)((call_34_1 + 0x80)) = 0;
                    memset@plt((call_34_1 + 24), 0, 96);
                    *(int64_t*)((char*)(call_34_1) + 0x78) = (call_34_1 + 0x80);
                    *(int64_t*)((call_34_1 + 0x98)) = 0;
                    *(int64_t*)((char*)(call_34_1) + 0xa0) = 0;
                    *(uint16_t*)((char*)(call_34_1) + 0xac) = 0;
                    *(int64_t*)((char*)(call_34_1) + 0x90) = (call_34_1 + 0x98);
                    *(int32_t*)((char*)(call_34_1) + 0xa8) = 141;
                    x20 = (int64_t)(call_34_1);
                }
                auto call_35_1 = sub_11beda0(x20, 94);
                sub_14eb07c(call_35_1, 0);
                sub_14edb24(call_35_1, x19, 1, 1, 0, /* sret_x8= */ &local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_28);
                RtWeakPtr_Reset_0x14d9154(&local_28);
            }
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        return x19;
        // 0x893814..0x893e74: 408 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 77 basic blocks (24 unwind)
    }

    // helper @ 0x893e74 (248 bytes, 62 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_893e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_ce4d8c();
        x19 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 984));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2b1))) != 0));
        return ((int32_t)x19);
        // 0x893e74..0x893f6c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x893f74 (268 bytes, 67 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_893f74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = sub_6903fc(arg0);
        x19 = (int64_t)(((int32_t)(arg0)));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_690548();
            if (((call_1_1) & 1) != 0) {
                std::string sso_0 = "nar_sprout_tutorial";
                auto call_2_1 = sub_91eb24(sp);
                x20 = (int64_t)(((int32_t)(call_2_1)));
                if ((((int32_t)x20) & 1) != 0) goto loc_894028;
                auto call_5_1 = sub_893e74();
                if (((call_5_1) & 1) == 0) goto loc_894028;
            }
        }
        x0 = 0;
        loc_894000: // loop header
        return (((int32_t)x0) & 1);
        loc_894028:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
        if (x0 == 0) {
            operator_new@plt(88);
            sub_119fd68();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd98));
        }
        auto call_11_1 = sub_11a32c0(x0, ((int32_t)x19));
        x0 = (int64_t)(call_11_1);
        goto loc_894000;
        // 0x893f74..0x894080: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x894154 (1080 bytes, 270 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_894154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        local_48 = 0;
        local_58 = 0;
        auto call_0_1 = sub_893814(arg0);
        local_30 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_892ca0(arg0, arg1, &local_30);
        sub_893320(&local_30);
        x20 = (int64_t)(call_0_1);
        d8 = (double)(farg0);
        if (x9 == x27) {
            x8 = (int64_t)(x9);
        } else {
            x21 = 0;
            x22 = 0;
            x23 = 0x8e38e38e38e38e39;
            do {
                auto call_3_1 = sub_89289c(x20, (x27 + x21));
                *(double*)((char*)(call_3_1) + 0x18) = (*(double*)((char*)(call_3_1) + 0x18) + d8);
                local_60 = 0;
                x8 = (int64_t)(local_20);
                if ((uint64_t)(x8) < (uint64_t)(local_28)) {
                    *(int32_t*)(x8) = 0;
                    local_20 = (int64_t)((x8 + 0x4));
                    x8 = (int64_t)((x8 + 0x4));
                } else {
                    sub_7be730(&local_18, &local_60);
                }
                x21 = (int64_t)((x21 + 144));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((x8 - x27)) >> 4) * x23)) > (uint64_t)(x22));
            x9 = (int64_t)(x27);
        }
        x25 = 144;
        x26 = (int64_t)((&local_60 | 1));
        x28 = 0x8e38e38e38e38e39;
        s8 = (float)(1.0f);
        loc_894284: // loop header
        if (x8 != x9) {
            local_14 = 0;
            x21 = 0;
            do {
                x0 = (int64_t)(*(int32_t*)((char*)(local_18) + (x21 << 2)));
                x8 = (int64_t)(*(int32_t*)(((x27 + (x21 * x25)) + 0x18)));
                x23 = (int64_t)(((x27 + (x21 * x25)) + 0x18));
                if (((int32_t)(x8)) != 12) {
                    if (((int32_t)x8) == 11) goto loc_89447c;
                    if (((int32_t)x8) != 3) goto loc_8942d4;
                    if (((int32_t)x0) < 10) goto loc_8942d4;
                    goto loc_89447c;
                }
                auto call_16_1 = sub_893f74();
                if (((call_16_1) & 1) != 0) {
                    loc_8942d4:
                    auto call_17_1 = sub_89289c(x20, (x27 + (x21 * x25)));
                    nzcv = arm64_fcmp_nzcv(*(double*)((char*)(call_17_1) + 0x20), *(double*)((char*)(call_17_1) + 0x18)); // 0x8942ec
                    x22 = (int64_t)(call_17_1);
                    x24 = (int64_t)((x27 + (x21 * x25)));
                    d0 = (double)(*(double*)((char*)(call_17_1) + 0x18));
                    if (*(double*)((char*)(x22) + 0x20) < *(double*)((char*)(x22) + 0x18)) {
                        auto call_18_1 = sub_14a4318(*(int32_t*)((char*)((x27 + (x21 * x25))) + 0x1c), *(int32_t*)((char*)((x27 + (x21 * x25))) + 0x20));
                        x25 = (int64_t)(((int32_t)(call_18_1)));
                        if (((int32_t)(x25)) >= 1) {
                            x28 = 0;
                            do {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                                if (x8 != *(int64_t*)((char*)(arg2) + 0x10)) {
                                    *(int32_t*)(x8) = ((int32_t)(*(int32_t*)(x23)));
                                    *(int64_t*)((char*)(arg2) + 0x8) = (x8 + 0x4);
                                } else {
                                    sub_897a88(arg2, x23);
                                }
                                sub_66f5bc(x24, "\n", /* sret_x8= */ &local_60);
                                sub_60fb50(&local_48, ((((local_60) & 1) == 0) ? x26 : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
                                if (((local_60) & 1) != 0) {
                                    operator_delete@plt(local_70);
                                }
                                x28 = (int64_t)((((int32_t)x28) + 1));
                            } while (((int32_t)(x28)) < ((int32_t)x25));
                        }
                        *(int64_t*)((char*)(x22) + 0x20) = 0x47efffffe0000000;
                        x8 = 0x47efffffe0000000;
                        x25 = 144;
                        x28 = 0x8e38e38e38e38e39;
                        d0 = (double)(*(double*)((char*)(x22) + 0x18));
                    }
                    nzcv = arm64_fcmp_nzcv(*(double*)((char*)(x22) + 0x28), d0); // 0x8943b4
                    if (*(double*)((char*)(x22) + 0x28) < d0) {
                        if (((int32_t)(*(int32_t*)((char*)(local_18) + (x21 << 2)))) == 0) {
                            if (((int32_t)(*(int32_t*)(x23))) == 12) {
                                local_60 = 0;
                                local_68 = 0;
                                local_60 = 38;
                                local_70 = 0;
                                *(uint8_t*)((char*)(x26) + 0x12) = 108;
                                *(uint16_t*)((char*)(x26) + 0x10) = 24937;
                                *(__int128*)(x26) = *(__int128*)("nar_sprout_tutorial");
                                auto call_30_1 = sub_91eb24(&local_60);
                                x23 = (int64_t)(((int32_t)(call_30_1)));
                                if (((local_60) & 1) != 0) {
                                    operator_delete@plt(local_70);
                                }
                                if ((((int32_t)x23) & 1) == 0) goto loc_894438;
                            }
                        }
                        loc_894438:
                        auto call_34_1 = sub_14a4210(0.0f);
                        *(double*)((char*)(x22) + 0x20) = (*(double*)((char*)(x22) + 0x28) + ((double)(call_34_1)));
                        *(double*)((char*)(x22) + 0x28) = (*(double*)((char*)(x22) + 0x28) + *(double*)((char*)((x27 + (x21 * x25))) + 0x28));
                        *(int32_t*)((char*)(local_18) + (x21 << 2)) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(local_18) + (x21 << 2)))) + 1)));
                        local_14 = 1;
                        x8 = 1;
                    }
                }
                loc_89447c:
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)((((int64_t)((x8 - x27)) >> 4) * x28)) > (uint64_t)(x21));
            x9 = (int64_t)(x27);
            if (((local_14) & 1) != 0) goto loc_894284;
        }
        sub_893700();
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto call_39_1 = sub_89458c(&local_30);
        x0 = (int64_t)(call_39_1);
        if (((local_48) & 1) != 0) {
            auto call_40_1 = operator_delete@plt(local_58);
            x0 = (int64_t)(call_40_1);
        }
        return x0;
        // 0x894154..0x89458c: 270 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 23 stack-frame save/restore/adjust; 62 basic blocks (9 unwind)
    }

    // helper @ 0x89458c (220 bytes, 55 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89458c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_89464c;
            x22 = 0;
            x23 = (int64_t)((x20 - x21));
            do {
                x24 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x20));
                }
                x24 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x48))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x38));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x60))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x50));
                }
                x8 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x90))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x80));
                }
                x22 = (int64_t)((x22 - 144));
            } while (x23 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_894650;
        }
        return x0;
        loc_89464c:
        x0 = (int64_t)(x20);
        loc_894650:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x89458c..0x894668: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x895e7c (208 bytes, 52 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_895e7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_895ea0: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 144);
            x22 = (int64_t)((x21 - 144));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) goto loc_895ef0;
                loc_895ec4: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) != 0) goto loc_895f00;
                loc_895ecc: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x60))) & 1) != 0) goto loc_895f10;
                loc_895ed4: // loop header
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_895ea0;
                goto loc_895e98;
            }
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) == 0) goto loc_895ec4;
            loc_895ef0:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x48))) & 1) == 0) goto loc_895ecc;
            loc_895f00:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x38));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x60))) & 1) == 0) goto loc_895ed4;
            loc_895f10:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x50));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_895ea0;
            goto loc_895e98;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_895e98: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x80));
        goto loc_895ea0;
        // 0x895e7c..0x895f4c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x897178 (372 bytes, 93 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_897178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0x555555555555555;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 4) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_8972dc;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_8971fc: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)((x0 + (x22 * 48))) = *(__int128*)(arg1);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            *(__int128*)((char*)((x0 + (x22 * 48))) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)((x0 + (x21 * 48)));
            x10 = (int64_t)((x0 + (x22 * 48)));
            x11 = (int64_t)(((x0 + (x22 * 48)) + 48));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x12 != x8) {
                do {
                    *(int64_t*)((char*)(x10) - 0x20) = *(int64_t*)((char*)(x12) - 0x20);
                    *(__int128*)((char*)(x10) - 0x30) = *(__int128*)((char*)(x12) - 0x30);
                    *(int64_t*)((char*)(x12) - 0x28) = 0;
                    *(int64_t*)((char*)(x12) - 0x20) = 0;
                    *(int64_t*)((char*)(x12) - 0x30) = 0;
                    *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)(x12) - 0x8);
                    *(__int128*)((char*)(x10) - 0x18) = *(__int128*)((char*)(x12) - 0x18);
                    x10 = (int64_t)((x10 - 48));
                    x12 = (int64_t)((x12 - 48));
                } while (x8 != x12);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_897284;
            }
            x20 = (int64_t)(x8);
            loc_897284:
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x11;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x8 != x20) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x30));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_11_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x20));
                        x0 = (int64_t)(call_11_1);
                    }
                    x8 = (int64_t)(x19);
                } while (x20 != x8);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8972dc:
        x0 = 0;
        goto loc_8971fc;
        // 0x897178..0x8972ec: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x8972ec (552 bytes, 138 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8972ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x8e38e38e38e38e39) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x8e38e38e38e38e39;
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x8e38e38e38e38e39));
        x24 = 0x1c71c71c71c71c7;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 4) * x10)) >= (uint64_t)(0xe38e38e38e38e3));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 4) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x22 = (int64_t)((sp + 24));
                x24 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x24 != 0) goto loc_8973b0;
                x0 = 0;
                goto loc_8973bc;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x22 = (int64_t)((sp + 24));
            loc_8973b0:
            auto call_5_1 = operator_new@plt(((x24 + (x24 << 3)) << 4));
            x0 = (int64_t)(call_5_1);
            loc_8973bc:
            local_10 = (int64_t)((x0 + (x23 * 144)));
            local_18 = (int64_t)((x0 + (x24 * 144)));
            local_0 = (int64_t)(x0);
            local_8 = (int64_t)((x0 + (x23 * 144)));
            sub_897514((x0 + (x23 * 144)), arg1);
            local_10 = (int64_t)((local_10 + 144));
            x8 = (int64_t)((local_10 + 144));
            x9 = (int64_t)(*(int64_t*)(arg0));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x10 != x9) {
                x11 = (int64_t)((local_8 - 144));
                do {
                    *(int64_t*)((char*)(x11) + 0x10) = *(int64_t*)((char*)(x10) - 0x80);
                    *(__int128*)(x11) = *(__int128*)((char*)(x10) - 0x90);
                    *(int64_t*)((char*)(x10) - 0x88) = 0;
                    *(int64_t*)((char*)(x10) - 0x80) = 0;
                    *(int64_t*)((char*)(x10) - 0x90) = 0;
                    *(int64_t*)((char*)(x11) + 0x28) = *(int64_t*)((char*)(x10) - 0x68);
                    *(__int128*)((char*)(x11) + 0x18) = *(__int128*)((char*)(x10) - 0x78);
                    *(int64_t*)((char*)(x11) + 0x40) = *(int64_t*)((char*)(x10) - 0x50);
                    *(__int128*)((char*)(x11) + 0x30) = *(__int128*)((char*)(x10) - 0x60);
                    *(int64_t*)((char*)(x10) - 0x60) = 0;
                    *(int64_t*)((char*)(x10) - 0x58) = 0;
                    *(int64_t*)((char*)(x10) - 0x50) = 0;
                    *(int64_t*)((char*)(x11) + 0x58) = *(int64_t*)((char*)(x10) - 0x38);
                    *(__int128*)((char*)(x11) + 0x48) = *(__int128*)((char*)(x10) - 0x48);
                    *(int64_t*)((char*)(x10) - 0x40) = 0;
                    *(int64_t*)((char*)(x10) - 0x38) = 0;
                    *(int64_t*)((char*)(x10) - 0x48) = 0;
                    *(int64_t*)((char*)(x11) + 0x70) = *(int64_t*)((char*)(x10) - 0x20);
                    *(__int128*)((char*)(x11) + 0x60) = *(__int128*)((char*)(x10) - 0x30);
                    *(int64_t*)((char*)(x10) - 0x28) = 0;
                    *(int64_t*)((char*)(x10) - 0x20) = 0;
                    *(int64_t*)((char*)(x10) - 0x30) = 0;
                    *(int64_t*)((char*)(x11) + 0x88) = *(int64_t*)((char*)(x10) - 0x8);
                    *(__int128*)((char*)(x11) + 0x78) = *(__int128*)((char*)(x10) - 0x18);
                    *(int64_t*)((char*)(x10) - 0x10) = 0;
                    *(int64_t*)((char*)(x10) - 0x8) = 0;
                    *(int64_t*)((char*)(x10) - 0x18) = 0;
                    local_8 = (int64_t)(x11);
                    x10 = (int64_t)((x10 - 144));
                    x11 = (int64_t)((x11 - 144));
                } while (x9 != x10);
                x9 = (int64_t)(*(int64_t*)(arg0));
                x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)((x11 + 144));
                goto loc_8974a8;
            }
            x11 = (int64_t)(local_8);
            loc_8974a8:
            *(int64_t*)(arg0) = x11;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            local_8 = (int64_t)(x9);
            local_10 = (int64_t)(x10);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
            local_0 = (int64_t)(x9);
            auto call_11_1 = sub_895e7c(sp);
            x0 = (int64_t)(call_11_1);
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x8972ec..0x897514: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x897514 (964 bytes, 241 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_897514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_897814;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_8975a8;
                goto loc_8975b8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_8975a8:
            auto call_7_1 = memcpy@plt(x23, x22, x20);
            x0 = (int64_t)(call_7_1);
            loc_8975b8:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x28);
        *(__int128*)((char*)((arg0 + 0x30)) - 0x18) = *(__int128*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x20 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_89781c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 0x1));
                if (x22 != 0) goto loc_897644;
                goto loc_897654;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x22;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_897644:
            auto call_16_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_897654:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x22 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_897824;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_8976d0;
                goto loc_8976e0;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x23;
            *(int64_t*)((char*)(arg0) + 0x58) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_24_1);
            loc_8976d0:
            auto call_25_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_25_1);
            loc_8976e0:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x60));
        x23 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_89782c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_89775c;
                goto loc_89776c;
            }
            auto call_33_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x68) = x24;
            *(int64_t*)((char*)(arg0) + 0x70) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_33_1);
            loc_89775c:
            auto call_34_1 = memcpy@plt(x26, x25, x24);
            x0 = (int64_t)(call_34_1);
            loc_89776c:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x78));
        x24 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_897834;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x24 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_8977e4;
                goto loc_8977f4;
            }
            auto call_42_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x80) = x25;
            *(int64_t*)((char*)(arg0) + 0x88) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x78) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_42_1);
            loc_8977e4:
            auto call_43_1 = memcpy@plt(x24, x21, x25);
            x0 = (int64_t)(call_43_1);
            loc_8977f4:
            *(uint8_t*)((char*)(x24) + x25) = 0;
        }
        return x0;
        loc_897814:
        throw_length_error_0x5ac64c(arg0);
        loc_89781c:
        throw_length_error_0x5ac64c(x20);
        loc_897824:
        throw_length_error_0x5ac64c(x22);
        loc_89782c:
        throw_length_error_0x5ac64c(x23);
        loc_897834:
        throw_length_error_0x5ac64c(x24);
        // 0x897514..0x8978d8: 241 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 65 basic blocks (4 unwind)
    }

    // helper @ 0x8978d8 (432 bytes, 108 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8978d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x10)) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg1) + 0x8) = 0;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)(arg1) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x28);
        *(__int128*)((char*)((arg0 + 0x30)) - 0x18) = *(__int128*)((char*)(arg1) + 0x18);
        x21 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x40)) = 0;
            *(int64_t*)((char*)(arg0) + 0x38) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 48)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 48));
        *(int64_t*)((char*)((arg1 + 48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 48)) + 0x10) = 0;
        *(int64_t*)((arg1 + 48)) = 0;
        x21 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x58)) = 0;
            *(int64_t*)((char*)(arg0) + 0x50) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 72)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 72));
        *(int64_t*)((char*)((arg1 + 72)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 72)) + 0x10) = 0;
        *(int64_t*)((arg1 + 72)) = 0;
        x21 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x70)) = 0;
            *(int64_t*)((char*)(arg0) + 0x68) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 96)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 96));
        *(int64_t*)((char*)((arg1 + 96)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 96)) + 0x10) = 0;
        *(int64_t*)((arg1 + 96)) = 0;
        x21 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x88)) = 0;
            *(int64_t*)((char*)(arg0) + 0x80) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 120)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 120));
        *(int64_t*)((arg1 + 120)) = 0;
        *(int64_t*)((char*)((arg1 + 120)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 120)) + 0x10) = 0;
        return arg0;
        // 0x8978d8..0x897a88: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x897a88 (324 bytes, 81 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_897a88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_897ba8;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_897b34;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_897b34:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_897b40: // loop header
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
        loc_897ba8:
        x23 = 0;
        goto loc_897b40;
        // 0x897a88..0x897bcc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x91eb24 (36 bytes, 9 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91eb24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc(arg0);
        return sub_1246048(call_0_1, arg0);
        // 0x91eb24..0x91eb48: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e06e4 (20 bytes, 5 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e06e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x83) = 1;
        *(__int128*)((char*)(arg0) + 0x88) = *(__int128*)(arg1);
        return;
        // 0x9e06e4..0x9e06f8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaaf85c (64 bytes, 16 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_956c78(*(int64_t*)(0x2593760));
        return sub_aa0e44((arg0 + 296), *(int64_t*)((char*)(arg0) + 0x130), *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
        // 0xaaf85c..0xaaf89c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xabba68 (120 bytes, 30 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abba68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x21 = 0;
            x22 = 0;
            x23 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_2_1 = sub_abbae0(arg0, (x8 + x21));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)(arg1));
                x21 = (int64_t)((x21 + 24));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3) * x23)) > (uint64_t)(x22));
        }
        return x0;
        // 0xabba68..0xabbae0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xabbae0 (384 bytes, 96 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abbae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_94d55c(*(int64_t*)(0x2593760));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        if (x23 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_abbbb4;
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_abbba8;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_abbbb4;
                    }
                    if (x20 == 0) goto loc_abbbb4;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_abbbb4;
                }
                loc_abbba8:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        loc_abbbb4:
        if ((x22 + 24) != x23) {
            x20 = (int64_t)(x22);
            x21 = (int64_t)((x23 - 24));
            do {
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    *(uint16_t*)(x20) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x10)) = 0;
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                }
                auto call_17_1 = sub_5c4644(x20, 0);
                *(int64_t*)((char*)(x20) + 0x18) = 0;
                *(int64_t*)((char*)(x20) + 0x20) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x28);
                *(__int128*)(x20) = *(__int128*)((char*)(x20) + 0x18);
                *(int64_t*)((char*)(x20) + 0x28) = 0;
                x0 = (int64_t)(call_17_1);
                int64_t prev_x20_17 = x20;
                x20 = (int64_t)((x20 + 24));
                x22 = (int64_t)((prev_x20_17 + 24));
            } while (x21 != x20);
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
            if (x23 == x22) {
                loc_abbc44:
                *(int64_t*)((char*)(arg0) + 0x130) = x22;
                return x0;
            }
        }
        x20 = (int64_t)(x23);
        do {
            x20 = (int64_t)((x20 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x8));
                x0 = (int64_t)(call_21_1);
            }
            x23 = (int64_t)(x20);
        } while (x22 != x23);
        goto loc_abbc44;
        // 0xabbae0..0xabbc60: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0xadcdfc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieZombossMech_getRtClass_0xadcdfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bfb8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257bfb8) = call_1_1;
            auto call_1_2 = ZombieWithActions_getRtClass_0x1079fc8();
            call_1_1->vfunc_8("ZombieZombossMech", call_1_2, &ZombieZombossMech_construct_0xb590c4);
            ZombieZombossMech_registerClass_0xb59104();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bfb8));
        }
        return x0;
        // 0xadcdfc..0xadce64: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaddecc (520 bytes, 130 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_addecc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_1c = 0, local_28 = 0, local_2c = 0, local_8 = 0;
        local_18 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = ZombossBattleModule_getRtClass_0x114d1f0();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x20 = (int64_t)(arg0);
        if (call_0_3 != 0) {
            auto call_1_1 = sub_114e958();
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        } else {
            x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xd8))) - 1));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        }
        local_18 = (int64_t)(((int32_t)x0));
        *(double*)(&local_1c) = 2.121995791e-314;
        sub_b5cbbc(arg0, &local_18, /* sret_x8= */ sp);
        sub_10b035c(arg0, /* sret_x8= */ &local_28);
        x8 = (int64_t)(local_0);
        x9 = (int64_t)(local_8);
        x12 = (int64_t)((local_8 - local_0));
        if ((x9 - x8) == 0) {
            bool cond_4 = (x8 == x9);
            x8 = (int64_t)(x9);
            if (cond_4) goto loc_ade058;
            loc_addf94: // loop header
            local_28 = 0;
            auto call_5_1 = sub_14ceebc();
            auto call_5_2 = sub_5ccfd0(&local_28, call_5_1, &local_28);
            *(int64_t*)(arg1) = *(int64_t*)((char*)(local_0) + (call_5_2 << 3));
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                loc_addfcc: // loop header
                local_8 = (int64_t)(x0);
                auto call_6_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_6_1);
            }
            loc_addfd4: // loop header
            return x0;
        }
        x10 = 0;
        x11 = (int64_t)(local_2c);
        x12 = (int64_t)(((int64_t)(x12) >> 3));
        x20 = (int64_t)(x8);
        loc_ade008: // loop header
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x4))) != ((int32_t)x11)) {
            x10 = (int64_t)((x10 + 1));
            x20 = (int64_t)((x20 + 8));
            if ((uint64_t)(x12) > (uint64_t)(x10)) goto loc_ade008;
            goto loc_ade04c;
        }
        x21 = (int64_t)(((int64_t)((x9 - (x20 + 8))) >> 3));
        if ((x9 - (x20 + 8)) != 0) {
            memmove@plt(x20);
            x8 = (int64_t)(local_0);
        }
        local_8 = (int64_t)((x20 + (x21 << 3)));
        x9 = (int64_t)((x20 + (x21 << 3)));
        loc_ade04c:
        if (x8 != x9) goto loc_addf94;
        loc_ade058:
        auto call_17_1 = sub_ce4d8c();
        auto call_17_2 = ZombossBattleModule_getRtClass_0x114d1f0();
        auto call_17_3 = sub_a84a1c(*(int64_t*)((char*)(call_17_1) + 0x3e0), call_17_2);
        if (call_17_3 != 0) {
            auto call_18_1 = sub_114e958();
            x0 = (int64_t)(call_18_1);
        } else {
            x0 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xd8))) - 1));
        }
        *(int64_t*)(arg1) = (((int32_t)x0) | 0x300000000);
        x0 = (int64_t)(local_0);
        if (x0 != 0) goto loc_addfcc;
        goto loc_addfd4;
        // 0xaddecc..0xade0d4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // helper @ 0xadf940 (548 bytes, 137 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adf940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        *(int64_t*)((char*)(arg0) + 0x4f8) = *(int64_t*)((char*)(arg0) + 0x4f0);
        ZombossStageScoring* props_0_1 = Get_ZombossStageScoring_0xaf41d0(arg0);
        x0 = (int64_t)(props_0_1);
        x19 = (int64_t)((arg0 + 1264));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x488));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x21 = (int64_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x21 < 0) goto loc_adf9e4;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_adf9ec;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x21)) * 104)));
        loc_adf9ec:
        sub_153bc20(sp, 255, 255, 255, 255);
        *(int64_t*)((char*)(arg0) + 0x4f8) = *(int64_t*)((char*)(arg0) + 0x4f0);
        sub_153bb8c(&local_10);
        sub_153bb8c(((char*)(&local_10) + 16));
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(__int128*)(&local_20) = *(__int128*)(&local_0);
        x21 = (int64_t)(((char*)(&local_10) + 16));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x4f8));
        x24 = (int64_t)(&local_10);
        s9 = (float)(*(float*)((char*)(x8) + 0x28));
        if (x22 != *(int64_t*)((char*)(arg0) + 0x500)) {
            sub_153bb9c(x22, &local_10);
            sub_153bb9c((x22 + 16), x21);
            *(int32_t*)((char*)(x22) + 0x28) = ((int32_t)(*(int32_t*)((char*)((x24 + 32)) + 0x8)));
            *(int64_t*)((char*)(x22) + 0x20) = *(int64_t*)((x24 + 32));
            *(int64_t*)((char*)(arg0) + 0x4f8) = (*(int64_t*)((char*)(arg0) + 0x4f8) + 44);
        } else {
            sub_c1954c(x19, &local_10);
        }
        sub_153bc20(&local_10, 255, 255, 255, 0);
        auto call_11_2 = sub_b5dde0(x19, (*(int64_t*)((char*)(arg0) + 0x4f8) - 28), &local_10, 3, 0.2f);
        nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0xadfad0
        x0 = (int64_t)(call_11_2);
        s8 = (float)(0.2f);
        if (s9 > 0.0f) {
            s10 = (float)(0.0f);
            do {
                sub_153bc20(&local_10, 50, 50, 50, 255);
                sub_153bc20(sp, 255, 255, 255, 0);
                auto call_13_3 = sub_b5dde0(x19, sp, &local_10, 9, d8);
                nzcv = arm64_fcmp_nzcv((s10 + s8), s9); // 0xadfb28
                x0 = (int64_t)(call_13_3);
                s10 = (float)((s10 + s8));
            } while (s10 < s9);
        }
        return x0;
        loc_adf9e4:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_adf9ec;
        // 0xadf940..0xadfb64: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xadff50 (332 bytes, 83 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adff50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_2 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(arg1) + 0x20) != *(int64_t*)((char*)(arg1) + 0x18)) {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_0 = 0;
            local_8 = 0;
            local_0 = 30722;
            local_2 = 0;
            sub_c19438(arg1, sp);
            auto call_1_2 = sub_66dab0(*(float*)((char*)(arg0) + 0x508));
            *(float*)(&local_18) = call_1_2;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 30978;
            local_2 = 0;
            sub_c19438(arg1, sp);
            auto call_3_2 = sub_66dab0(*(float*)((char*)(arg0) + 0x508));
            *(float*)(&local_1c) = call_3_2;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 31234;
            local_2 = 0;
            sub_c19438(arg1, sp);
            auto call_5_2 = sub_66dab0(*(float*)((char*)(arg0) + 0x508));
            *(float*)(&local_20) = call_5_2;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto vcall_7_1 = arg0->vfunc_13(&local_18);
            x0 = (int64_t)(vcall_7_1);
        }
        return x0;
        // 0xadff50..0xae009c: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xb0637c (24 bytes, 6 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b0637c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xb0637c..0xb06394: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb3ba4c (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b3ba4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb3ba4c..0xb3ba50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb3f150 (224 bytes, 56 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b3f150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        ZombossStageScoring* props_0_1 = Get_ZombossStageScoring_0xaf41d0(arg0);
        x0 = (int64_t)(props_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x488));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x20 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x20 < 0) goto loc_b3f1cc;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b3f1d4;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x20)) * 104)));
        loc_b3f1d4:
        ZombieAnimRig* props_8_1 = Zombie_GetAnimRig_0x6de754(arg0);
        auto call_8_2 = sub_c40cb8(arg0);
        x19 = (int64_t)(call_8_2);
        x20 = (int64_t)(props_8_1);
        s8 = (float)(*(float*)((char*)(x8) + 0xc));
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x19) + 0x50)))) != 0) {
            x19->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x50)) = 0;
        }
        return sub_8ddbbc(x20, (s8 * *(float*)((char*)(x19) + 0x38)));
        loc_b3f1cc:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b3f1d4;
        // 0xb3f150..0xb3f230: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xb5308c (516 bytes, 129 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5308c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_107bc44(arg0);
        if (call_0_1 != 0) {
            sub_1485d04(/* sret_x8= */ &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_6_1 = ZombossJumpActionDefinition_getRtClass_0x6fca64();
                auto vcall_6_2 = x20->vfunc_4(call_6_1);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(vcall_6_2)))) & 1) == 0) goto loc_b53158;
                x0 = 0;
                goto loc_b531a8;
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        loc_b53158:
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257bfd8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b53168: // loop header
            auto call_10_1 = sub_c4bc40(arg0);
            x0 = (int64_t)(call_10_1);
            x20 = (int64_t)(g_data_0x257bfc0);
            x22 = (int64_t)(*(int64_t*)(g_data_0x257bfc0));
            x23 = (int64_t)(*(int64_t*)((char*)(g_data_0x257bfc0) + 0x8));
            if (*(int64_t*)((char*)(x20) + 0x8) != *(int64_t*)(x20)) {
                loc_b53184: // loop header
                if (((int32_t)(*(int32_t*)(x22))) != ((int32_t)x0)) {
                    x22 = (int64_t)((x22 + 4));
                    if (x23 != x22) goto loc_b53184;
                }
            }
            x0 = (int64_t)((*(int64_t*)((char*)(x20) + 0x8) == x22));
            loc_b531a8:
            return x0;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x257bfd8);
        if (((int32_t)(call_16_1)) == 0) goto loc_b53168;
        *(int64_t*)(g_data_0x257bfc0) = 0;
        *(int64_t*)((char*)(g_data_0x257bfc0) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257bfc0) + 0x10) = 0;
        auto call_17_1 = operator_new@plt(12);
        *(int64_t*)(g_data_0x257bfc0) = call_17_1;
        *(int32_t*)((char*)(call_17_1) + 0x8) = ((int32_t)(*(int32_t*)((char*)(g_data_0x1bdb7b8) + 0x8)));
        *(int64_t*)(call_17_1) = *(int64_t*)(g_data_0x1bdb7b8);
        *(int64_t*)((char*)(g_data_0x257bfc0) + 0x8) = (call_17_1 + 12);
        *(int64_t*)((char*)(g_data_0x257bfc0) + 0x10) = (call_17_1 + 12);
        __cxa_atexit@plt(g_data_0xb0637c, g_data_0x257bfc0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257bfd8);
        goto loc_b53168;
        // 0xb5308c..0xb53290: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0xb57904 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b57904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb57904..0xb57908: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb590c4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto ZombieZombossMech_construct_0xb590c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1384);
        sub_b598d4();
        return call_0_1;
        // 0xb590c4..0xb59104: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb59104 (2000 bytes, 500 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieZombossMech_registerClass_0xb59104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieZombossMech";
                x0->vfunc_5(&sso_28, &ZombieZombossMech_buildSymbols_0xb59b54, 1384, 0);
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
        if (*(int64_t*)(&g_data_0x257bfb8) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfb8) = call_7_1;
            auto call_7_2 = ZombieWithActions_getRtClass_0x1079fc8();
            call_7_1->vfunc_8("ZombieZombossMech", call_7_2, &ZombieZombossMech_construct_0xb590c4);
            ZombieZombossMech_registerClass_0xb59104();
        }
        auto call_8_1 = sub_ac745c(x19);
        local_10 = 0;
        local_18 = 0;
        local_10 = 30;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf740) /* rodata 0x1bcf740: i32x4={1856, 0, 1, 0} */;
        local_28 = 19;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf750) /* rodata 0x1bcf750: i32x4={1864, 0, 1, 0} */;
        std::string sso_10 = "ZombossPreIntro";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf760) /* rodata 0x1bcf760: i32x4={1872, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 15);
        sub_ac7638(call_8_1, 19, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 24;
        local_28 = 20;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf770) /* rodata 0x1bcf770: i32x4={1880, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf780) /* rodata 0x1bcf780: i32x4={1888, 0, 1, 0} */;
        sso_10 = "ZombossIntro";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf790) /* rodata 0x1bcf790: i32x4={1896, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 12);
        sub_ac7638(x19, 20, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        local_28 = 21;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf7a0) /* rodata 0x1bcf7a0: i32x4={1904, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf7b0) /* rodata 0x1bcf7b0: i32x4={1912, 0, 1, 0} */;
        sso_10 = "ZombossIdle";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf7c0) /* rodata 0x1bcf7c0: i32x4={1920, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 11);
        sub_ac7638(x19, 21, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        local_28 = 22;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf7d0) /* rodata 0x1bcf7d0: i32x4={1928, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf7e0) /* rodata 0x1bcf7e0: i32x4={1936, 0, 1, 0} */;
        sso_10 = "ZombossStun";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf7f0) /* rodata 0x1bcf7f0: i32x4={1944, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 11, /* sret_x8= */ &sso_10);
        sub_ac7638(x19, 22, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        sso_10 = "ZombossStageChange";
        local_10 = 36;
        local_28 = 23;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf800) /* rodata 0x1bcf800: i32x4={1952, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf810) /* rodata 0x1bcf810: i32x4={1960, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf820) /* rodata 0x1bcf820: i32x4={1968, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 18, /* sret_x8= */ &local_28);
        sub_ac7638(x19, 23, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_10 = 24;
        local_28 = 24;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf830) /* rodata 0x1bcf830: i32x4={1976, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf840) /* rodata 0x1bcf840: i32x4={1984, 0, 1, 0} */;
        sso_10 = "ZombossDeath";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf850) /* rodata 0x1bcf850: i32x4={1992, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 12, /* sret_x8= */ &sso_10);
        sub_ac7638(x19, 24, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf860) /* rodata 0x1bcf860: i32x4={2000, 0, 1, 0} */;
        local_28 = 25;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf870) /* rodata 0x1bcf870: i32x4={2008, 0, 1, 0} */;
        sso_10 = "ZombossExiting";
        local_10 = 28;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf880) /* rodata 0x1bcf880: i32x4={2016, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 14);
        auto call_32_2 = sub_ac7638(x19, 25, &local_28);
        x0 = (int64_t)(call_32_2);
        if (((local_c0) & 1) != 0) {
            auto call_33_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_33_1);
        }
        if (((local_10) & 1) != 0) {
            auto call_35_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_35_1);
        }
        return x0;
        // 0xb59104..0xb598d4: 500 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 34 stack-frame save/restore/adjust; 59 basic blocks (14 unwind)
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

    // helper @ 0xb59b54 (4772 bytes, 1193 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieZombossMech_buildSymbols_0xb59b54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_43 = 0, local_50 = 0, local_60 = 0;
        std::string sso_50 = "ZombieWithActions";
        auto vcall_0_1 = arg0->vfunc_11(&sso_50);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bfb8));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfb8) = call_3_1;
            auto call_3_2 = ZombieWithActions_getRtClass_0x1079fc8();
            call_3_1->vfunc_8("ZombieZombossMech", call_3_2, &ZombieZombossMech_construct_0xb590c4);
            ZombieZombossMech_registerClass_0xb59104();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfb8));
        }
        sub_163b0dc(x0, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfb8));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfb8) = call_5_1;
            auto call_5_2 = ZombieWithActions_getRtClass_0x1079fc8();
            call_5_1->vfunc_8("ZombieZombossMech", call_5_2, &ZombieZombossMech_construct_0xb590c4);
            ZombieZombossMech_registerClass_0xb59104();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfb8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        sso_50 = "m_currentStageIndex";
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_50, 1160, vcall_6_1);
        local_30 = 0;
        local_38 = 0;
        local_30 = 42;
        sso_50 = "m_movementCurves";
        local_50 = 32;
        local_40 = 0;
        *(__int128*)(&local_0) = *(__int128*)("CurveCollection_Float");
        std::string sso_30 = "CurveCollection_Float";
        auto call_8_1 = sub_161b22c(arg0, &sso_30);
        arg0->vfunc_13(arg1, &local_50, 1168, call_8_1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 28;
        local_30 = 0;
        local_38 = 0;
        local_30 = 42;
        local_60 = 0;
        local_40 = 0;
        sso_50 = "m_effectCurves";
        *(__int128*)(&local_31) = *(__int128*)(&local_0);
        auto call_12_1 = sub_161b22c(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 1216, call_12_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_50 = "m_colorCurve";
        local_50 = 24;
        local_60 = 0;
        local_30 = 0;
        local_38 = 0;
        local_30 = 38;
        local_40 = 0;
        sso_30 = "CurveSequence_Color";
        auto call_16_1 = sub_161b22c(arg0, &sso_30);
        arg0->vfunc_13(arg1, &local_50, 1264, call_16_1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_20_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_20_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_20_1) + 0xf) = *(int64_t*)((char*)("m_scheduledStateEndTime") + 0xf);
        *(__int128*)(call_20_1) = *(__int128*)("m_scheduledStateEndTime");
        *(uint8_t*)((char*)(call_20_1) + 0x17) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        auto vcall_20_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 1156, vcall_20_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "m_zombossScaledTime";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 1288, vcall_22_1);
        sso_50 = "m_dyingAnimDone";
        auto vcall_24_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 1292, vcall_24_1);
        sso_50 = "m_exitAnimDone";
        auto vcall_26_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 1293, vcall_26_1);
        sso_50 = "m_playingStunStart";
        auto vcall_28_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 1294, vcall_28_1);
        sso_50 = "m_playingStunEnd";
        auto vcall_30_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 1295, vcall_30_1);
        sso_50 = "m_takenStunAttack";
        auto vcall_32_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 1296, vcall_32_1);
        auto call_34_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_34_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_34_1) + 0xa) = *(__int128*)((char*)("m_haveShownHalfDamagePhase") + 0xa);
        *(__int128*)(call_34_1) = *(__int128*)("m_haveShownHalfDamagePhase");
        *(uint8_t*)((char*)(call_34_1) + 0x1a) = 0;
        auto vcall_34_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_50, 1297, vcall_34_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "m_cheatKillZombie";
        auto vcall_36_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 1298, vcall_36_1);
        sso_50 = "m_slideWithStreetView";
        auto vcall_38_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 1299, vcall_38_1);
        sso_50 = "m_plantfoodDamageTaken";
        auto vcall_40_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 1316, vcall_40_1);
        auto call_42_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_42_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_42_1) + 0x9) = *(__int128*)((char*)("m_zombieWavesFullySpawned") + 0x9);
        *(__int128*)(call_42_1) = *(__int128*)("m_zombieWavesFullySpawned");
        *(uint8_t*)((char*)(call_42_1) + 0x19) = 0;
        auto vcall_42_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_50, 1320, vcall_42_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_44_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_44_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_44_1) + 0xd) = *(__int128*)((char*)("m_nextZombieWaveWithPlantfood") + 0xd);
        *(__int128*)(call_44_1) = *(__int128*)("m_nextZombieWaveWithPlantfood");
        *(uint8_t*)((char*)(call_44_1) + 0x1d) = 0;
        auto vcall_44_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_50, 1324, vcall_44_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_50 = 30;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sso_50 = "m_activeRockets";
        auto call_46_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_46_1);
        *(uint8_t*)((char*)(call_46_1) + 0x20) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_46_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject>>");
        *(__int128*)((char*)(call_46_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject>>") + 0x10);
        auto call_46_2 = sub_63fcbc(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 1328, call_46_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_zombieDamageSparks";
        std::string sso_18 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_18, /* sret_x8= */ &local_50);
        auto call_50_2 = sub_161b22c(arg0, &local_50);
        auto vcall_50_3 = arg0->vfunc_10(3, call_50_2, 0);
        x21 = (int64_t)(vcall_50_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_30, 1304, x21);
        sso_50 = "m_canShowDamageEffects";
        auto vcall_56_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 1300, vcall_56_1);
        sso_50 = "m_droppedDebrisCount";
        auto vcall_58_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_50, 1312, vcall_58_1);
        auto call_60_1 = operator_new@plt(32);
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        *(int64_t*)((char*)(call_60_1) + 0xf) = *(int64_t*)((char*)("m_lootForSpawnedZombies") + 0xf);
        *(__int128*)(call_60_1) = *(__int128*)("m_lootForSpawnedZombies");
        local_60 = (int64_t)(call_60_1);
        *(uint8_t*)((char*)(call_60_1) + 0x17) = 0;
        sso_30 = "std::vector<Loot>";
        auto call_60_2 = sub_5e4414(arg0, &sso_30);
        arg0->vfunc_13(arg1, &local_50, 1352, call_60_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580d28), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b5a7a4: // loop header
            sso_50 = "onIntroAnimDone";
            auto vcall_65_1 = arg0->vfunc_7(2, 0);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 36;
            local_41 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            sso_30 = "const std::string&";
            auto call_65_2 = sub_709e68(arg0, &sso_30);
            auto call_65_3 = sub_161be6c(arg0, 6, arg1, vcall_65_1, 1, call_65_2);
            arg0->vfunc_15(arg1, &sso_50, g_data_0x2580cf8, call_65_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580d60), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b5abb4;
            loc_b5a894: // loop header
            sso_50 = "onDyingAnimDone";
            auto vcall_70_1 = arg0->vfunc_7(2, 0);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 36;
            local_41 = 9831;
            *(__int128*)(&local_31) = *(__int128*)(&local_0);
            local_43 = 0;
            auto call_70_2 = sub_709e68(arg0, &local_30);
            auto call_70_3 = sub_161be6c(arg0, 6, arg1, vcall_70_1, 1, call_70_2);
            arg0->vfunc_15(arg1, &sso_50, g_data_0x2580d30, call_70_3, 0);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580d98), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b5ac18;
            loc_b5a978: // loop header
            sso_50 = "onStunAnimDone";
            auto vcall_75_1 = arg0->vfunc_7(2, 0);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 36;
            local_41 = 9831;
            *(__int128*)(&local_31) = *(__int128*)(&local_0);
            local_43 = 0;
            auto call_75_2 = sub_709e68(arg0, &local_30);
            auto call_75_3 = sub_161be6c(arg0, 6, arg1, vcall_75_1, 1, call_75_2);
            arg0->vfunc_15(arg1, &sso_50, g_data_0x2580d68, call_75_3, 0);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580dd0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b5ac7c;
            loc_b5aa5c: // loop header
            sso_50 = "onStunEndAnimDone";
            auto vcall_80_1 = arg0->vfunc_7(2, 0);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 36;
            local_41 = 9831;
            *(__int128*)(&local_31) = *(__int128*)(&local_0);
            local_43 = 0;
            auto call_80_2 = sub_709e68(arg0, &local_30);
            auto call_80_3 = sub_161be6c(arg0, 6, arg1, vcall_80_1, 1, call_80_2);
            auto vcall_80_4 = arg0->vfunc_15(arg1, &sso_50, g_data_0x2580da0, call_80_3, 0);
            x0 = (int64_t)(vcall_80_4);
            if (((local_30) & 1) != 0) {
                auto call_81_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_81_1);
            }
            return x0;
        }
        auto call_86_1 = __cxa_guard_acquire@plt(g_data_0x2580d28);
        if (((int32_t)(call_86_1)) == 0) goto loc_b5a7a4;
        *(int32_t*)((char*)(g_data_0x2580cf8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580cf8) + 0x18) = 0;
        *(int64_t*)(g_data_0x2580cf8) = &vtable_Sexy_Delegate1_std_string_const;
        *(__int128*)((char*)(g_data_0x2580cf8) + 0x8) = *(__int128*)(&g_data_0x1bcf6f0) /* rodata 0x1bcf6f0: i32x4={1832, 0, 1, 0} */;
        *(int64_t*)((char*)(g_data_0x2580cf8) + 0x28) = g_data_0xc15624;
        __cxa_guard_release@plt(g_data_0x2580d28);
        goto loc_b5a7a4;
        loc_b5abb4:
        auto call_88_1 = __cxa_guard_acquire@plt(g_data_0x2580d60);
        if (((int32_t)(call_88_1)) == 0) goto loc_b5a894;
        *(int32_t*)((char*)(g_data_0x2580d30) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580d30) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580d30) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb6011c);
        *(int64_t*)(g_data_0x2580d30) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580d30) + 0x28) = g_data_0xc15624;
        __cxa_guard_release@plt(g_data_0x2580d60);
        goto loc_b5a894;
        loc_b5ac18:
        auto call_90_1 = __cxa_guard_acquire@plt(g_data_0x2580d98);
        if (((int32_t)(call_90_1)) == 0) goto loc_b5a978;
        *(int32_t*)((char*)(g_data_0x2580d68) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580d68) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580d68) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb5e0f4);
        *(int64_t*)(g_data_0x2580d68) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580d68) + 0x28) = g_data_0xc15624;
        __cxa_guard_release@plt(g_data_0x2580d98);
        goto loc_b5a978;
        loc_b5ac7c:
        auto call_92_1 = __cxa_guard_acquire@plt(g_data_0x2580dd0);
        if (((int32_t)(call_92_1)) == 0) goto loc_b5aa5c;
        *(int32_t*)((char*)(g_data_0x2580da0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580da0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580da0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb5e3a0);
        *(int64_t*)(g_data_0x2580da0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580da0) + 0x28) = g_data_0xc15624;
        __cxa_guard_release@plt(g_data_0x2580dd0);
        goto loc_b5aa5c;
        // 0xb59b54..0xb5adf8: 1193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 141 basic blocks (29 unwind)
    }

    // helper @ 0xb5aef8 (580 bytes, 145 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5aef8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_b5af78;
            }
        }
        x20 = 0;
        loc_b5af78:
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 224));
        x0 = (int64_t)(call_8_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a8));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a0));
        if (x8 == x9) {
            loc_b5afe8: // loop header
            return x0;
        }
        x11 = 104;
        x12 = 0x4ec4ec4ec4ec4ec5;
        x23 = 0;
        do {
            x24 = (int64_t)(*(int64_t*)(((x9 + (x23 * x11)) + 0x50)));
            x26 = (int64_t)(((x9 + (x23 * x11)) + 0x50));
            x27 = (int64_t)((((x9 + (x23 * x11)) + 0x50) + 0x8));
            if (*(int64_t*)((x26 + 0x8)) != x24) {
                x25 = 0;
                x28 = 0;
                do {
                    x21 = (int64_t)RtWeakPtr_Resolve((x24 + x28));
                    auto vcall_18_2 = x21->vfunc_13(arg1);
                    x0 = (int64_t)(vcall_18_2);
                    x24 = (int64_t)(*(int64_t*)(x26));
                    x25 = (int64_t)((x25 + 1));
                    x28 = (int64_t)((x28 + 8));
                } while ((uint64_t)(((int64_t)((*(int64_t*)(x27) - x24)) >> 3)) > (uint64_t)(x25));
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a8));
                x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x2a0));
                x11 = 104;
                x12 = 0x4ec4ec4ec4ec4ec5;
            }
            x23 = (int64_t)((x23 + 1));
        } while ((uint64_t)((((int64_t)((x8 - x9)) >> 3) * x12)) > (uint64_t)(x23));
        goto loc_b5afe8;
        // 0xb5aef8..0xb5b13c: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0xb5b254 (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b5b254(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_28 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_type);
        sub_b5aef8(&local_18, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_6b8c40(sp, local_20, ((char*)(&local_20) + 8));
        sub_aaf85c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp);
        x19 = (int64_t)(((char*)(&local_20) + 8));
        if (x19 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_0);
                goto loc_b5b31c;
            }
            x0 = (int64_t)(x19);
            loc_b5b31c:
            operator_delete@plt(x0);
        }
        auto call_9_1 = sub_5c95e4(&local_20, local_28);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xb5b254..0xb5b3d8: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0xb5b3d8 (208 bytes, 52 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5b3d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x513))) != 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
            auto v1_2 = (((int32_t)(*(int32_t*)((char*)(vcall_1_1) + 0x20))) + ((int32_t)(*(int32_t*)((char*)(vcall_1_1) + 0x28))));
            s0 = (float)(simd_scvtf(*(float*)(arg1))); // 0xb5b44c
            auto call_1_3 = sub_6d0e2c(*(int64_t*)(0x25a4618), (((float)((int32_t)(((int32_t)((((int32_t)(v1_2)) - 450)))))) - s0), ((float)((int32_t)(((int32_t)((((int32_t)(v1_2)) - 450)))))));
            *(float*)(&local_8) = call_1_3;
            nzcv = arm64_fcmp_nzcv(call_1_3, *(float*)((char*)(arg0) + 0x560)); // 0xb5b460
            s1 = (float)(*(float*)((char*)(arg0) + 0x560));
            if (call_1_3 < s1) {
                *(float*)(&local_8) = s1;
            }
            auto vcall_3_1 = arg0->vfunc_13(&local_8);
            x0 = (int64_t)(vcall_3_1);
        }
        return x0;
        // 0xb5b3d8..0xb5b4a8: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xb5b4a8 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5b4a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xb5b4a8..0xb5b4c0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb5b4c0 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5b4c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_b5b514;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_b5b518;
        }
        return x0;
        loc_b5b514:
        x0 = (int64_t)(x21);
        loc_b5b518:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xb5b4c0..0xb5b52c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xb5b52c (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5b52c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xb5b52c..0xb5b544: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb5b544 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto ZombieZombossMech_0x10_vfunc_0_0xb5b544(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieZombossMech_vfunc_2_0xc0da7c((this - 16));
        // 0xb5b544..0xb5b54c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb5b570 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto ZombieZombossMech_0x10_vfunc_1_0xb5b570(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieZombossMech_vfunc_2_0xc0da7c((this - 16));
        return operator_delete@plt((this - 16));
        // 0xb5b570..0xb5b598: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb5b8cc (388 bytes, 97 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5b8cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_28 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 160));
        sub_b5aef8(&local_18, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_6b8c40(sp, local_20, ((char*)(&local_20) + 8));
        sub_abba68(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp);
        x19 = (int64_t)(((char*)(&local_20) + 8));
        if (x19 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_0);
                goto loc_b5b994;
            }
            x0 = (int64_t)(x19);
            loc_b5b994:
            operator_delete@plt(x0);
        }
        auto call_9_1 = sub_5c95e4(&local_20, local_28);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xb5b8cc..0xb5ba50: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0xb5c9e0 (476 bytes, 119 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5c9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 160));
        auto call_0_3 = sub_ab05ac(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(arg1);
        x24 = 0x2593760;
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            x21 = (int64_t)(*(int32_t*)(arg1));
            if (((int32_t)(x21)) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8)) + 0xd8)))) {
                ZombossStageScoring* props_2_1 = Get_ZombossStageScoring_0xaf41d0(arg0);
                x0 = (int64_t)(props_2_1);
                x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x488));
                if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
                    x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
                    if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                        x9 = 0;
                        x10 = 0;
                        x11 = (int64_t)(((int64_t)(x11) >> 2));
                        do {
                            x22 = (int64_t)((((int32_t)x22) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                            if (x22 < 0) goto loc_b5cad8;
                            x9 = (int64_t)((x9 + 104));
                            x10 = (int64_t)((x10 + 1));
                        } while ((uint64_t)(x11) > (uint64_t)(x10));
                    }
                    x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
                    goto loc_b5cae0;
                }
                x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x22)) * 104)));
                loc_b5cae0:
                if (((int32_t)x21) >= ((int32_t)(*(int32_t*)((char*)(x8) + 0x18)))) goto loc_b5cb18;
            }
        }
        x0 = 0;
        loc_b5caf0: // loop header
        return x0;
        loc_b5cad8:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b5cae0;
        loc_b5cb18:
        ZombossStageScoring* props_14_1 = Get_ZombossStageScoring_0xaf41d0(arg0);
        x0 = (int64_t)(props_14_1);
        x19 = (int64_t)(*(int32_t*)(arg1));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x488));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x21 = (int64_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x21 < 0) goto loc_b5cb88;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b5cb90;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x21)) * 104)));
        loc_b5cb90:
        x0 = (int64_t)((((int32_t)x19) <= ((int32_t)(*(int32_t*)((char*)(x8) + 0x1c)))));
        goto loc_b5caf0;
        loc_b5cb88:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b5cb90;
        // 0xb5c9e0..0xb5cbbc: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0xb5cbbc (276 bytes, 69 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5cbbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        if (((int32_t)(x9)) >= 1) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
            x10 = (int64_t)(*(int32_t*)(arg1));
            x23 = (int64_t)(((int32_t)(*(int32_t*)(arg1))));
            do {
                if (((int32_t)x8) >= 1) {
                    x24 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                    do {
                        local_0 = (int64_t)(((int32_t)x23));
                        auto call_4_1 = sub_b5c9e0(arg0, sp);
                        x0 = (int64_t)(call_4_1);
                        if (((x0) & 1) != 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                            if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                                *(int64_t*)(x8) = local_0;
                                *(int64_t*)((char*)(sret_x8) + 0x8) = (x8 + 0x8);
                            } else {
                                auto call_7_1 = sub_70a7b4(sret_x8, sp);
                                x0 = (int64_t)(call_7_1);
                            }
                        }
                        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0xc));
                        x24 = (int64_t)((((int32_t)x24) + 1));
                    } while (((int32_t)(x24)) < ((int32_t)((((int32_t)(x8)) + ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))))));
                    x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
                    x10 = (int64_t)(*(int32_t*)(arg1));
                }
                x23 = (int64_t)((((int32_t)x23) + 1));
            } while (((int32_t)(x23)) < ((int32_t)((((int32_t)x9) + ((int32_t)x10)))));
        }
        return x0;
        // 0xb5cbbc..0xb5ccd0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xb5dde0 (260 bytes, 65 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5dde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0;
        sub_153bb8c(sp);
        sub_153bb8c((sp + 16));
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        *(float*)(&local_20) = *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8);
        *(float*)(&local_24) = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8) + farg0);
        *(__int128*)(&local_10) = *(__int128*)(arg2);
        x20 = (int64_t)((sp + 16));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = (int64_t)(sp);
        if (x21 != *(int64_t*)((char*)(arg0) + 0x10)) {
            sub_153bb9c(x21, sp);
            auto call_1_2 = sub_153bb9c((x21 + 16), x20);
            *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)(*(int32_t*)((char*)((x25 + 32)) + 0x8)));
            *(int64_t*)((char*)(x21) + 0x20) = *(int64_t*)((x25 + 32));
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 44);
            x0 = (int64_t)(call_1_2);
        } else {
            auto call_2_1 = sub_c1954c(arg0, sp);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0xb5dde0..0xb5dee4: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xb5e0f4 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e0f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x50e) = 0;
        Zombie_GetAnimRig_0x6de754(arg0);
        return sub_1449d60();
        // 0xb5e0f4..0xb5e10c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb5e3a0 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5e3a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_219(21);
        // 0xb5e3a0..0xb5e3b0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb5e3e0 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b5e3e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_86e940(sp, 2);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        if (x8 != x0) {
            x22 = 0;
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + (x22 << 3)));
                if (x20 != this) {
                    x20->vfunc_56();
                    sub_c488fc(x20);
                    x0 = (int64_t)(local_0);
                    x8 = (int64_t)(local_8);
                }
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((x8 - x0)) >> 3)) > (uint64_t)(x22));
        }
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_6_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xb5e3e0..0xb5e4b8: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xb5e4c0 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b5e4c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_20 = 0, local_24 = 0, local_8 = 0;
        sub_10b035c(this, /* sret_x8= */ &local_20);
        local_8 = 0;
        local_20 = (int64_t)(((int32_t)((((int32_t)(local_20)) - 1))));
        local_24 = (int64_t)(((int32_t)((((int32_t)(local_24)) - ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)))))));
        auto call_0_2 = sub_86f2ec(&local_8, 1, (((int32_t)(local_20)) - 1), (((int32_t)(local_24)) - ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)))));
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x20 != x22) {
            do {
                auto call_1_1 = sub_12796dc(*(int64_t*)(x20), this);
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
        }
        if (x20 != 0) {
            auto call_4_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xb5e4c0..0xb5e59c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xb5f450 (532 bytes, 133 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b5f450(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        ZombossStageScoring* props_0_1 = Get_ZombossStageScoring_0xaf41d0(this);
        x0 = (int64_t)(props_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(this);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            x14 = (int64_t)(((int32_t)x19));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x9) != 0) {
                x8 = 0;
                x10 = 0;
                int64_t prev_x11_2 = x11;
                x11 = 0x100000000;
                x12 = (int64_t)(((int64_t)(prev_x11_2) >> 2));
                x13 = 0x100000000;
                x15 = (int64_t)(((int32_t)x19));
                do {
                    x14 = (int64_t)((((int32_t)x15) - ((int32_t)(*(int32_t*)((char*)(x9) + (x10 << 2))))));
                    x16 = (int64_t)(*(int32_t*)((char*)(x9) + (x10 << 2)));
                    if (x14 < 0) goto loc_b5f4f4;
                    x8 = (int64_t)((x8 + 104));
                    x10 = (int64_t)((x10 + 1));
                    x11 = (int64_t)((x11 + x13));
                    x15 = (int64_t)(((int32_t)x14));
                } while ((uint64_t)(x12) > (uint64_t)(x10));
            }
            auto v5_1 = (((int32_t)(*(int32_t*)((*(int64_t*)((char*)(x0) + 0x2a8) - 0x68)))) + (((int32_t)(*(int32_t*)((char*)(x0) + 0x2f0))) * ((int32_t)x14)));
            x8 = (int64_t)(v5_1);
            x21 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 0x68));
            goto loc_b5f534;
        }
        auto v6_1 = *(int32_t*)((*(int64_t*)((char*)(x0) + 0x2a0) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(104))));
        x8 = (int64_t)(v6_1);
        x21 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(104))));
        loc_b5f534:
        sub_c42100(this, ((float)((int32_t)x8)));
        sub_c4c880(this, ((float)((int32_t)x8)));
        ZombieAnimRig* props_8_3 = Zombie_GetAnimRig_0x6de754(this);
        sub_1446ccc(props_8_3, *(int32_t*)((char*)(x21) + 0x4));
        this->m_haveShownHalfDamagePhase = 0;
        sub_b5f750(this, ((int32_t)x19));
        ZombossStageScoring* props_8_6 = Get_ZombossStageScoring_0xaf41d0(this);
        x0 = (int64_t)(props_8_6);
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2c0));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x2c8) - *(int64_t*)((char*)(x0) + 0x2c0))) >> 2));
            if (((int32_t)(this->m_currentStageIndex)) >= ((int32_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x2c8) - x8)) >> 2)))) goto loc_b5f5b8;
            x20 = (int64_t)(*(int32_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x19))) << 2)));
            goto loc_b5f5d0;
        }
        x20 = 0;
        loc_b5f5d0:
        auto vcall_13_1 = x21->vfunc_3(0x649684);
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_13_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x50))) + 1));
        x22 = (int64_t)(*(int64_t*)(vcall_13_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_13_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_14_1 = x22->vfunc_5(((int32_t)x19), ((int32_t)x20));
                x0 = (int64_t)(vcall_14_1);
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x21);
        loc_b5f4f4:
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(x0) + 0x2a0)) + (((int64_t)(x11) >> 32) * 104)))); // 0xb5f518
        s1 = (float)(simd_scvtf(*(float*)((*(int64_t*)((char*)(x0) + 0x2a0) + x8)))); // 0xb5f51c
        auto v7_1 = ((int32_t)((((((float)((int32_t)x15)) / ((float)((int32_t)x16))) * (s0 - s1)) + s1)));
        int64_t prev_x8_7 = x8;
        x8 = (int64_t)(v7_1);
        x21 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + prev_x8_7));
        goto loc_b5f534;
        loc_b5f5b8:
        auto v12_1 = (((int32_t)(*(int32_t*)((char*)((x8 + (x9 << 2))) - 0x4))) + (((int32_t)(*(int32_t*)((char*)(x0) + 0x2f4))) * ((int32_t)((((int32_t)((((int32_t)x19) + 1))) - ((int32_t)x9))))));
        x20 = (int64_t)(v12_1);
        goto loc_b5f5d0;
        // 0xb5f450..0xb5f664: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0xb5f750 (788 bytes, 197 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0xb6011c (288 bytes, 72 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b6011c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(arg0);
        auto vcall_0_2 = props_0_1->vfunc_92();
        auto call_0_3 = strlen@plt(vcall_0_2);
        auto v0_4 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(call_0_3);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x21 = (int64_t)(props_0_1);
        x22 = (int64_t)(vcall_0_2);
        if (x8 == v0_4) {
            if (x8 == 0) goto loc_b60204;
            if (x8 == -1) goto loc_b60224;
            auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), x22, x8);
            if (((int32_t)(call_3_1)) == 0) goto loc_b60204;
        }
        auto vcall_4_1 = x21->vfunc_94();
        auto call_4_2 = strlen@plt(vcall_4_1);
        auto v4_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(call_4_2);
        x8 = (int64_t)(call_4_2);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x21 = (int64_t)(vcall_4_1);
        if (x0 == v4_3) {
            if (x8 != 0) {
                if (x8 == -1) goto loc_b6022c;
                auto call_7_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), x21, x8);
                x0 = (int64_t)(call_7_1);
                if (((int32_t)(x0)) != 0) {
                    loc_b60214:
                    return x0;
                }
            }
            *(uint8_t*)((char*)(arg0) + 0x50d) = 1;
        }
        goto loc_b60214;
        loc_b60204:
        auto call_9_1 = sub_144a314(x21);
        *(uint8_t*)((char*)(arg0) + 0x50c) = 1;
        x0 = (int64_t)(call_9_1);
        goto loc_b60214;
        loc_b60224:
        throw_length_error_0x6aab58(arg1);
        loc_b6022c:
        throw_length_error_0x6aab58(arg1);
        // 0xb6011c..0xb6023c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xc15624 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c15624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc15624..0xc15640: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18480 (152 bytes, 38 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x1 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s0 = (float)(farg0);
        if (x1 != x9) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x1) + 0x20), s0); // 0xc18490
            if (*(float*)((char*)(x1) + 0x20) <= s0) goto loc_c184a0;
        }
        return sub_153bb9c(x8);
        loc_c184a0:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x1 + (((((int64_t)((x9 - x1)) >> 2) * 0x2e8ba2e8ba2e8ba3) - 1) * 44))) + 0x24), s0); // 0xc184cc
        x9 = (int64_t)(((((int64_t)((x9 - x1)) >> 2) * 0x2e8ba2e8ba2e8ba3) - 1));
        if (*(float*)((char*)((x1 + (x9 * 44))) + 0x24) > s0) {
            x0 = (int64_t)((x1 - 44));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x50), s0); // 0xc184e0
                bool cond_5 = (*(float*)((char*)(x0) + 0x50) <= s0);
                int64_t prev_x0_5 = x0;
                x0 = (int64_t)((x0 + 44));
                s1 = (float)(*(float*)((char*)(prev_x0_5) + 0x50));
            } while (cond_5);
            return sub_c18518(x0, (x0 + 16), *(int32_t*)((char*)(x0) + 0x28), ((s0 - *(float*)((char*)(x0) + 0x20)) / (s1 - *(float*)((char*)(x0) + 0x20))), (s1 - *(float*)((char*)(x0) + 0x20)), *(float*)((char*)(x0) + 0x20));
        }
        return sub_153bb9c(x8, ((x1 + (x9 * 44)) + 16));
        // 0xc18480..0xc18518: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xc18518 (252 bytes, 63 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18518(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x2 = 0;
        float s0 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0xc18530
        x2 = (int64_t)(arg2);
        s0 = (float)(farg0);
        if (s0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xc18540
            if (s0 < 1.0f) {
                auto call_2_1 = sub_7ca638(((int32_t)x2));
                float fv2_2 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))))));
                float fv2_3 = (call_2_1 * ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(*(int32_t*)(arg0))))))))));
                float fv2_4 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)))))))));
                float fv2_5 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0xc)))))))));
                return sub_153bc20(sret_x8, ((int32_t)((fv2_3 + ((float)((int32_t)(((int32_t)(*(int32_t*)(arg0))))))))), ((int32_t)(((call_2_1 * fv2_2) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))))))))), ((int32_t)(((call_2_1 * fv2_4) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))))))))), ((int32_t)(((call_2_1 * fv2_5) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))))))))), ((call_2_1 * fv2_5) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))))))), (fv2_3 + ((float)((int32_t)(((int32_t)(*(int32_t*)(arg0))))))), ((call_2_1 * fv2_2) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))))))), ((call_2_1 * fv2_4) + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))))))));
            }
            if ((uint64_t)(((int32_t)x2)) > (uint64_t)(14)) goto loc_c18608;
            if ((((int32_t)((1 << (((int32_t)x2) & 31)))) & 30464) == 0) goto loc_c18608;
        }
        loc_c185f8: // loop header
        return sub_153bb9c();
        loc_c18608:
        goto loc_c185f8;
        // 0xc18518..0xc18614: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xc19388 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc19388..0xc193a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc193a4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c193a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc193a4..0xc193c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc193c0 (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c193c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x5 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x5));
        }
        return ((auto(*)(...))(x5))(x0);
        // 0xc193c0..0xc193dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc193dc (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c193dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc193dc..0xc193f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc19438 (276 bytes, 69 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x23 = (int64_t)(*(int64_t*)(arg0));
        if (x8 == 0) {
            loc_c19460: // loop header
            x22 = 0xffffffffffffffff;
        } else {
            auto v2_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v2_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = 0;
            x24 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x25 = 24;
            do {
                auto v3_1 = (((((int32_t)(*(uint8_t*)((x23 + (x22 * x25))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + (x22 * x25)))) >> 1) : *(int64_t*)((char*)((x23 + (x22 * x25))) + 0x8));
                x8 = (int64_t)((x23 + (x22 * x25)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x23 + (x22 * x25)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x23 + (x22 * x25))));
                if (v3_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x23 + (x22 * x25))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x20 == 0) {
                            loc_c19524:
                            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x22)) * (int64_t)(int32_t)(24)));
                        }
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_c19514;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_c19524;
                    }
                    if (x20 == 0) goto loc_c19524;
                    auto call_11_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_11_1)) == 0) goto loc_c19524;
                }
                loc_c19514:
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x24) > (uint64_t)(x22));
            goto loc_c19460;
        }
        goto loc_c19524;
        // 0xc19438..0xc1954c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xc1954c (464 bytes, 116 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1954c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0x2e8ba2e8ba2e8ba3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x2e8ba2e8ba2e8ba3;
        x22 = (int64_t)(arg1);
        x23 = 0x5d1745d1745d174;
        x25 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0x2e8ba2e8ba2e8ba3));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 2) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x2e8ba2e8ba2e8b9)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_c196e8;
            }
            auto call_3_1 = operator_new@plt((x23 * 44));
            x20 = (int64_t)(call_3_1);
            loc_c195f4: // loop header
            sub_153bb9c((x20 + (x25 * 44)), arg1);
            sub_153bb9c(((x20 + (x25 * 44)) + 16), (arg1 + 16));
            *(int32_t*)((char*)((x20 + (x25 * 44))) + 0x28) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)));
            *(int64_t*)((char*)((x20 + (x25 * 44))) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((x20 + (x25 * 44)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x24 = 44;
            if (x22 != x0) {
                x25 = 0;
                x26 = (int64_t)((x0 - x22));
                do {
                    sub_153bb9c(((x21 + x25) - 44), ((x22 + x25) - 44));
                    sub_153bb9c(((x21 + x25) - 28), ((x22 + x25) - 28));
                    *(int32_t*)((char*)((x21 + x25)) - 0x4) = ((int32_t)(*(int32_t*)((char*)((x22 + x25)) - 0x4)));
                    *(int64_t*)((char*)((x21 + x25)) - 0xc) = *(int64_t*)((char*)((x22 + x25)) - 0xc);
                    x25 = (int64_t)((x25 - 44));
                } while (x26 != x25);
                x0 = (int64_t)(*(int64_t*)(arg0));
                x8 = (int64_t)((x21 + x25));
                goto loc_c1969c;
            }
            x8 = (int64_t)(x21);
            loc_c1969c:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = (x21 + 44);
            *(int64_t*)((char*)(arg0) + 0x10) = (x20 + (x23 * x24));
            if (x0 != 0) {
                return operator_delete@plt(x0);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c196e8:
        x20 = 0;
        goto loc_c195f4;
        // 0xc1954c..0xc1971c: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xc42100 (8 bytes, 2 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c42100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x178) = farg0;
        return;
        // 0xc42100..0xc42108: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc44d48 (280 bytes, 70 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c44d48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s9 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0xc44d60
        x0 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0xc44d78
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            s9 = (float)(3.4028235e+38f);
            if (farg0 != s9) {
                x20 = (int64_t)TimeMgr::GetInstance();
                s9 = (float)((((TimeMgr*)(x20))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x1c))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x1c4), s9); // 0xc44dd0
                if (*(float*)((char*)(x21) + 0x1c4) >= s9) {
                    loc_c44e4c:
                    return x0;
                }
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(x21) + 0x1c4) = s9;
            *(int32_t*)((char*)(x21) + 0x1c0) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x1c) = 1;
            return sub_c4987c(arg0, 28);
        }
        goto loc_c44e4c;
        // 0xc44d48..0xc44e60: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc4859c (8 bytes, 2 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4859c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x190) = farg0;
        return;
        // 0xc4859c..0xc485a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc488fc (104 bytes, 26 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c488fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        auto vcall_0_1 = arg0->vfunc_192();
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) != 6) goto loc_c4894c;
            return x0;
        }
        ZombieAnimRig* props_3_1 = Zombie_GetAnimRig_0x6de754(arg0);
        sub_9e08ec(props_3_1, 0);
        x1 = 4;
        loc_c48950:
        return sub_c3d428(arg0, x1, 0);
        loc_c4894c:
        x1 = 6;
        goto loc_c48950;
        // 0xc488fc..0xc48964: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xc4c7d4 (28 bytes, 7 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c7d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x200))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfffffdff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c7d4..0xc4c7f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c880 (8 bytes, 2 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c880(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x17c) = farg0;
        return;
        // 0xc4c880..0xc4c888: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4ff3c (12 bytes, 3 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ff3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc4ff3c..0xc4ff48: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x107ae48 (252 bytes, 63 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107ae48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        int64_t local_10 = 0, local_8 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x450))) >= 1) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            auto call_1_2 = sub_5ab660((arg0 + 1112), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if ((((int32_t)(((int32_t)(call_1_2)))) & 1) == 0) goto loc_107aea8;
        }
        x8 = 0;
        loc_107aef4:
        return ((int32_t)x8);
        loc_107aea8:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 1112));
        auto call_3_3 = sub_107af44(arg0, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if ((((int32_t)(((int32_t)(call_3_3)))) & 1) != 0) {
            x8 = 1;
            x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x450))) - 1));
        } else {
            x8 = 0;
            x9 = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x450) = ((int32_t)x9);
        goto loc_107aef4;
        // 0x107ae48..0x107af44: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x107af44 (416 bytes, 104 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107af44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_107afbc;
            }
        }
        x21 = 0;
        loc_107afbc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto vcall_4_4 = x21->vfunc_15(&local_8, arg0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if ((((int32_t)(((int32_t)(vcall_4_4)))) & 1) != 0) {
            sub_c3d428(arg0, 16, 0);
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x35))) != 0) {
            *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x2000)));
        }
        x8 = 1;
        goto loc_107b084;
        // 0x107af44..0x107b0e4: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x107b0e4 (1388 bytes, 347 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107b0e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_107ae48(arg0);
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x21 = 1;
        } else {
            auto call_2_1 = sub_5d8abc((arg0 + 1112));
            x20 = (int64_t)((arg0 + 1112));
            if (((call_2_1) & 1) != 0) {
                auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, x20, /* sret_x8= */ &local_38);
                auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_3_1);
                if (((call_3_3) & 1) != 0) goto loc_107b188;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_107b188;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_5_1);
                goto loc_107b18c;
            }
            x25 = 0;
            loc_107b1a0:
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            local_40 = 0;
            local_38 = 0;
            x21 = (int64_t)(*(int64_t*)(arg1));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x21 != x23) {
                do {
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0x28))) >= 1) {
                        if (((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) == ((int32_t)(*(int32_t*)((char*)(arg0) + 0x480)))) {
                            auto vcall_16_1 = x22->vfunc_14(arg0);
                            if (((vcall_16_1) & 1) != 0) {
                                x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
                                sub_107b650(&local_38, &local_20, *(int32_t*)((char*)(x22) + 0x28));
                            }
                        }
                    }
                    x21 = (int64_t)((x21 + 8));
                } while (x23 != x21);
                if (local_40 != local_38) goto loc_107b3a0;
                x21 = 0;
                if (((int32_t)(local_60)) != 0) goto loc_107b320;
                goto loc_107b32c;
            }
            x21 = 0;
            loc_107b318: // loop header
            if (((int32_t)(local_60)) != 0) {
                loc_107b320: // loop header
                x0 = (int64_t)(local_58);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            loc_107b32c: // loop header
            local_58 = 0;
            if (x20 != 0) {
                if (arg0 != x20) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x19 - 16));
                        x19 = (int64_t)((x19 - 16));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_38);
                    goto loc_107b364;
                }
                x0 = (int64_t)(x20);
                loc_107b364:
                operator_delete@plt(x0);
            }
        }
        return ((int32_t)x21);
        loc_107b188:
        x21 = 0;
        loc_107b18c:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x25 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x21) + 0x34))) != 0));
        goto loc_107b1a0;
        loc_107b3a0: // loop header
        sub_107b7bc(&local_38, /* sret_x8= */ &local_30);
        if ((((int32_t)x25) & 1) == 0) {
            auto call_39_1 = sub_5ab660(&local_30, x20);
            if (((call_39_1) & 1) != 0) goto loc_107b3f0;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
        auto call_40_3 = sub_107af44(arg0, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x21 = (int64_t)(((int32_t)(call_40_3)));
        if (((x21) & 1) == 0) {
            loc_107b3f0:
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
            x8 = (int64_t)(local_38);
            if (local_40 == x8) {
                loc_107b410: // loop header
                RtWeakPtr_Reset_0x14d9154(&local_8);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                x21 = 0;
                if (local_40 != local_38) goto loc_107b3a0;
                goto loc_107b318;
            }
            x26 = 0;
            do {
                auto call_45_1 = sub_5ab660((x8 + (x26 << 4)), &local_8);
                if (((call_45_1) & 1) != 0) {
                    local_50 = (int64_t)(((int32_t)((((int32_t)(local_50)) - ((int32_t)(*(int32_t*)((char*)((local_38 + (x26 << 4))) + 0x8)))))));
                    x21 = (int64_t)((local_38 + (x26 << 4)));
                    x22 = (int64_t)(((local_38 + (x26 << 4)) + 16));
                    x27 = (int64_t)(local_40);
                    if ((x21 + 16) != x27) {
                        do {
                            sub_14d91c8(x21, (x21 + 16));
                            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
                            int64_t prev_x21_47 = x21;
                            x21 = (int64_t)((x21 + 16));
                            x23 = (int64_t)((prev_x21_47 + 16));
                        } while (x23 != x27);
                        x21 = (int64_t)(x23);
                        if (x22 == x21) goto loc_107b4b8;
                    }
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 16));
                        x22 = (int64_t)((x22 - 16));
                    } while (x21 != x22);
                    loc_107b4b8:
                    goto loc_107b4c4;
                }
                loc_107b4c4:
                x8 = (int64_t)(local_38);
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(((int64_t)((x21 - x8)) >> 4)));
            goto loc_107b410;
        }
        RtWeakPtr_CopyAssign_0x14d920c(x20, &local_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        auto call_54_3 = RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_30);
        auto call_54_4 = sub_107b8a8(call_54_3, &local_10);
        *(int32_t*)((char*)(arg0) + 0x450) = ((int32_t)(call_54_4));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x21 = 1;
        if (((int32_t)(local_60)) != 0) goto loc_107b320;
        goto loc_107b32c;
        // 0x107b0e4..0x107b650: 347 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 93 basic blocks (12 unwind)
    }

    // helper @ 0x107b650 (364 bytes, 91 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107b650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(arg0) + 0x8) != x8) {
            x23 = 8;
            x24 = 0;
            do {
                auto call_2_1 = sub_5ab660(((x8 + x23) - 8), arg1);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) goto loc_107b748;
                x8 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x23 + 16));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 4)));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        local_10 = (int64_t)(((int32_t)x19));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            sub_14d90ec(x21, &local_8);
            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(local_10));
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
        } else {
            sub_107c534(arg0, &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_7_2 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)x19))));
        x0 = (int64_t)(call_7_2);
        loc_107b764:
        return x0;
        loc_107b748:
        auto v8_1 = (((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + x23)))))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))));
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(v8_1));
        *(int32_t*)((char*)(*(int64_t*)(arg0)) + x23) = ((int32_t)x19);
        goto loc_107b764;
        // 0x107b650..0x107b7bc: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x107b7bc (236 bytes, 59 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107b7bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        int64_t local_8 = 0;
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(arg0) + 0x20) != 0) {
            auto call_1_1 = sub_1557fc0();
            x0 = (int64_t)(call_1_1);
        } else {
            local_8 = 0;
            auto call_2_1 = sub_14ceebc();
            auto call_2_2 = sub_5ccfd0(&local_8, call_2_1, &local_8);
            x0 = (int64_t)(call_2_2);
        }
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x10 != 0) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 4));
            do {
                x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) + ((int32_t)x9)));
                if (((int32_t)x0) < ((int32_t)(x9))) goto loc_107b858;
                x8 = (int64_t)((x8 + 1));
                x21 = (int64_t)((x21 + 16));
            } while ((uint64_t)(x8) < (uint64_t)(x10));
        }
        auto call_7_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_7_1);
        loc_107b86c:
        return x0;
        loc_107b858:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x21);
        x0 = (int64_t)(call_8_2);
        goto loc_107b86c;
        // 0x107b7bc..0x107b8a8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x107b8a8 (344 bytes, 86 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107b8a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(arg1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x21 = (int64_t)(call_4_2);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x30));
        if (((int32_t)(x8)) > ((int32_t)x19)) {
            local_8 = 0;
            auto call_9_1 = sub_14ceebc();
            auto call_9_2 = sub_5ccfd0(&local_8, call_9_1, &local_8);
            x19 = (int64_t)((((int32_t)(call_9_2)) + ((int32_t)x19)));
        }
        return ((int32_t)x19);
        // 0x107b8a8..0x107ba00: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x107bc44 (188 bytes, 47 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107bc44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 1120), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_107bcb4;
            }
        }
        x19 = 0;
        loc_107bcb4:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x107bc44..0x107bd00: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x107bd00 (8 bytes, 2 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107bd00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x448) = ((int32_t)(arg1));
        return;
        // 0x107bd00..0x107bd08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x107c534 (528 bytes, 132 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107c534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_107c6c0;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_107c5e4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_107c5e4:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_107c5f0: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 4)), arg1);
            *(int32_t*)((char*)((x19 + (x21 << 4))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 4)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 16), (x27 - 16));
                    *(int32_t*)((char*)(x21) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_107c658;
            }
            x24 = (int64_t)(x23);
            loc_107c658:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_107c6c0:
        x19 = 0;
        goto loc_107c5f0;
        // 0x107c534..0x107c744: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x114e424 (236 bytes, 59 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114e424(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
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
        }
        sub_a38b88(x8, arg1, 0);
        x0 = (int64_t)((arg0 + 40));
        if (x0 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_3_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0x114e424..0x114e510: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x114e958 (52 bytes, 13 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114e958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = sub_5f5ebc(arg0);
        auto v0_3 = (((int32_t)(*(int32_t*)((char*)(call_0_1) + 0xd8))) - ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x84))));
        return v0_3;
        // 0x114e958..0x114e98c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x114e98c (64 bytes, 16 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114e98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_5f5ebc(arg0);
        auto call_0_2 = sub_5f5ebc(arg0);
        *(int32_t*)(sret_x8) = ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x8c)));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(*(int32_t*)((char*)(call_0_2) + 0x88)));
        return call_0_2;
        // 0x114e98c..0x114e9cc: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1230d00 (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1230d00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0;
        local_30 = 0;
        local_38 = 0;
        *(__int128*)(&local_20) = 0;
        *(float*)(&local_3c) = farg0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if (((local_20) & 1) != 0) goto loc_1230dc0;
            *(int64_t*)((char*)(x20) + 0x10) = local_30;
            *(__int128*)(x20) = *(__int128*)(&local_20);
            goto loc_1230e20;
        }
        auto call_3_1 = sub_1233e80(arg0, &local_20);
        x0 = (int64_t)(call_3_1);
        if (((local_20) & 1) != 0) {
            loc_1230d8c: // loop header
            auto call_4_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_4_1);
        }
        loc_1230d94: // loop header
        return x0;
        loc_1230dc0:
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_1230e0c;
                goto loc_1230e1c;
            }
            auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_11_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_11_1);
            loc_1230e0c:
            auto call_12_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_12_1);
            loc_1230e1c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            loc_1230e20:
            *(int64_t*)((char*)(x20) + 0x18) = local_38;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
            if (((local_20) & 1) != 0) goto loc_1230d8c;
            goto loc_1230d94;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x1230d00..0x1230e68: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x12436e4 (100 bytes, 25 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12436e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_147c7f8((arg0 + 160));
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            return sub_9ebcec();
        }
        return x0;
        // 0x12436e4..0x1243748: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1446ccc (496 bytes, 124 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1446ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto vcall_0_1 = arg0->vfunc_70(0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            x22 = (int64_t)((((int32_t)(((uint32_t)(((int32_t)x20)) >> 31))) ^ 1));
            do {
                sub_9db8d0(arg0, x21, ((int32_t)x22));
                x21 = (int64_t)((x21 + 24));
            } while (x23 != x21);
        }
        auto vcall_3_1 = arg0->vfunc_70(1);
        x21 = (int64_t)(*(int64_t*)(vcall_3_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_3_1) + 0x8));
        if (x21 != x22) {
            do {
                sub_9db8d0(arg0, x21, (((int32_t)x20) > 0));
                x21 = (int64_t)((x21 + 24));
            } while (x22 != x21);
        }
        auto vcall_5_1 = arg0->vfunc_70(2);
        x21 = (int64_t)(*(int64_t*)(vcall_5_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_5_1) + 0x8));
        if (x21 != x22) {
            do {
                sub_9db8d0(arg0, x21, (((int32_t)x20) > 1));
                x21 = (int64_t)((x21 + 24));
            } while (x22 != x21);
        }
        auto vcall_7_1 = arg0->vfunc_70(3);
        x21 = (int64_t)(*(int64_t*)(vcall_7_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_7_1) + 0x8));
        if (x21 != x22) {
            do {
                sub_9db8d0(arg0, x21, (((int32_t)x20) > 2));
                x21 = (int64_t)((x21 + 24));
            } while (x22 != x21);
        }
        auto vcall_9_1 = arg0->vfunc_70(4);
        x21 = (int64_t)(*(int64_t*)(vcall_9_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_9_1) + 0x8));
        if (x21 != x22) {
            do {
                sub_9db8d0(arg0, x21, (((int32_t)x20) > 3));
                x21 = (int64_t)((x21 + 24));
            } while (x22 != x21);
        }
        auto vcall_11_1 = arg0->vfunc_70(5);
        x21 = (int64_t)(*(int64_t*)(vcall_11_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_11_1) + 0x8));
        if (x21 != x22) {
            do {
                sub_9db8d0(arg0, x21, (((int32_t)x20) > 4));
                x21 = (int64_t)((x21 + 24));
            } while (x22 != x21);
        }
        auto vcall_13_1 = arg0->vfunc_70(6);
        x0 = (int64_t)(vcall_13_1);
        x21 = (int64_t)(*(int64_t*)(vcall_13_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_13_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto call_14_1 = sub_9db8d0(arg0, x21, (((int32_t)x20) > 5));
                x0 = (int64_t)(call_14_1);
                x21 = (int64_t)((x21 + 24));
            } while (x22 != x21);
        }
        return x0;
        // 0x1446ccc..0x1446ebc: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x1446ebc (572 bytes, 143 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1446ebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_71();
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_1446f54;
                goto loc_1446f64;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_1446f54:
            memcpy@plt(x23, x21, x22);
            loc_1446f64:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14470a8;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_1446ff0;
                    goto loc_1447000;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_1446ff0:
                memcpy@plt(x23, x22, x21);
                loc_1447000:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            sub_9dbfb0(arg0, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_14470a8:
        throw_length_error_0x5ac64c();
        // 0x1446ebc..0x14470f8: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x14470f8 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14470f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_72();
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_1447194;
                goto loc_14471a4;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_1447194:
            memcpy@plt(x23, x21, x22);
            loc_14471a4:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14472e8;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_1447230;
                    goto loc_1447240;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_1447230:
                memcpy@plt(x23, x22, x21);
                loc_1447240:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_14472e8:
        throw_length_error_0x5ac64c();
        // 0x14470f8..0x1447338: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x1449b20 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1449b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_89();
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_1449bbc;
                goto loc_1449bcc;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_1449bbc:
            memcpy@plt(x23, x21, x22);
            loc_1449bcc:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1449d10;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_1449c58;
                    goto loc_1449c68;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_1449c58:
                memcpy@plt(x23, x22, x21);
                loc_1449c68:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_1449d10:
        throw_length_error_0x5ac64c();
        // 0x1449b20..0x1449d60: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x1449d60 (308 bytes, 77 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1449d60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto vcall_0_1 = arg0->vfunc_90();
        local_10 = 0;
        local_0 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x20 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(call_0_2);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_1449df0;
                goto loc_1449e00;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_1449df0:
            memcpy@plt(x22, x20, x21);
            loc_1449e00:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_6_1 = sub_9dbedc(arg0, sp, 0, &local_18);
            x0 = (int64_t)(call_6_1);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x1449d60..0x1449e94: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1449e94 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1449e94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_91();
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_1449f30;
                goto loc_1449f40;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_1449f30:
            memcpy@plt(x23, x21, x22);
            loc_1449f40:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_144a084;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_1449fcc;
                    goto loc_1449fdc;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_1449fcc:
                memcpy@plt(x23, x22, x21);
                loc_1449fdc:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_144a084:
        throw_length_error_0x5ac64c();
        // 0x1449e94..0x144a0d4: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x144a0d4 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144a0d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_92();
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_144a170;
                goto loc_144a180;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_144a170:
            memcpy@plt(x23, x21, x22);
            loc_144a180:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_144a2c4;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_144a20c;
                    goto loc_144a21c;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_144a20c:
                memcpy@plt(x23, x22, x21);
                loc_144a21c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_144a2c4:
        throw_length_error_0x5ac64c();
        // 0x144a0d4..0x144a314: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x144a314 (308 bytes, 77 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144a314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto vcall_0_1 = arg0->vfunc_93();
        local_10 = 0;
        local_0 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x20 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(call_0_2);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_144a3a4;
                goto loc_144a3b4;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_144a3a4:
            memcpy@plt(x22, x20, x21);
            loc_144a3b4:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_6_1 = sub_9dbedc(arg0, sp, 0, &local_18);
            x0 = (int64_t)(call_6_1);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x144a314..0x144a448: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x144a448 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144a448(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_94();
        local_18 = 0;
        local_8 = 0;
        auto call_0_2 = strlen@plt(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(call_0_2);
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((&local_8 | 1));
                if (x22 != 0) goto loc_144a4e4;
                goto loc_144a4f4;
            }
            auto call_4_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_144a4e4:
            memcpy@plt(x23, x21, x22);
            loc_144a4f4:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            sub_14d90fc(&local_20, arg1);
            local_38 = 0;
            local_28 = 0;
            x0 = (int64_t)(((char*)(&local_20) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_144a638;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_144a580;
                    goto loc_144a590;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_144a580:
                memcpy@plt(x23, x22, x21);
                loc_144a590:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_17_1);
            if (((local_8) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        loc_144a638:
        throw_length_error_0x5ac64c();
        // 0x144a448..0x144a688: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x14665c0 (4 bytes, 1 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14665c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14665c0..0x14665c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147c7f8 (500 bytes, 125 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_147c7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_30 = 0;
        local_30 = 0;
        local_20 = 0;
        arg0->vfunc_2(arg1, &local_20);
        auto call_0_2 = sub_147c9ec(arg0, &local_20, &local_1c);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            x19 = 0;
            if (((local_20) & 1) != 0) {
                loc_147c858: // loop header
                operator_delete@plt(local_30);
            }
            loc_147c860: // loop header
            return ((int32_t)x19);
        }
        auto call_5_1 = sub_1175f18(arg0, &local_20);
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_5_1)))));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x8 = (int64_t)(((int32_t)(call_5_1)));
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int32_t*)(x9) = ((int32_t)x8);
            *(int64_t*)((char*)(x0) + 0x8) = (x9 + 0x4);
        } else {
            sub_5ff174(x0, &local_18);
        }
        local_10 = 0;
        local_0 = 0;
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        if (((local_20) & 1) == 0) {
            local_10 = (int64_t)(local_30);
            *(__int128*)(&local_0) = *(__int128*)(&local_20);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_147c990;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_147c944;
                goto loc_147c954;
            }
            auto call_14_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_14_1);
            loc_147c944:
            memcpy@plt(x22, x21, x20);
            loc_147c954:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_6aa9dc(x19, g_data_0x14665c0, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x19 = 1;
        if (((local_20) & 1) != 0) goto loc_147c858;
        goto loc_147c860;
        loc_147c990:
        throw_length_error_0x5ac64c(sp);
        // 0x147c7f8..0x147c9ec: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (253 slots of 0x23d3bd8) ---
    //   [0] 0xb5905c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb59b4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0da7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xb5b54c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xb52c74  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xc40854  inherited, implemented by Zombie; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x107ac58  inherited, implemented by ZombieWithActions; introduced by RealObject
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
    //   [29] 0xaded1c  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0xc56e18  inherited, implemented by Zombie; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0xc49830  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [34] 0xc4c714  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [35] 0xb5bc0c  own implementation (rendered above); introduced by BoardEntity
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
    //   [49] 0xade46c  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0xb5b598  own implementation (rendered above); introduced by Zombie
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
    //   [61] 0xb5f444  own implementation (rendered above); introduced by Zombie
    //   [62] 0xc41d24  inherited, implemented by Zombie; introduced by Zombie
    //   [63] 0xc41d30  inherited, implemented by Zombie; introduced by Zombie
    //   [64] 0xbfe4e8  inherited, implemented by Zombie; introduced by Zombie
    //   [65] 0xbfe4ec  inherited, implemented by Zombie; introduced by Zombie
    //   [66] 0xbfe4f0  inherited, implemented by Zombie; introduced by Zombie
    //   [67] 0xbfe4fc  inherited, implemented by Zombie; introduced by Zombie
    //   [68] 0xc49730  inherited, implemented by Zombie; introduced by Zombie
    //   [69] 0xbfe500  inherited, implemented by Zombie; introduced by Zombie
    //   [70] 0xb41448  inherited, implemented by Zombie; introduced by Zombie
    //   [71] 0xb5ccd0  own implementation (rendered above); introduced by Zombie
    //   [72] 0xb562ec  inherited, implemented by Zombie; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xc485ac  inherited, implemented by Zombie; introduced by Zombie
    //   [75] 0xb5b6e4  own implementation (rendered above); introduced by Zombie
    //   [76] 0xb5f3c8  own implementation (rendered above); introduced by Zombie
    //   [77] 0xc4ced8  inherited, implemented by Zombie; introduced by Zombie
    //   [78] 0xbfe510  inherited, implemented by Zombie; introduced by Zombie
    //   [79] 0xbfe518  inherited, implemented by Zombie; introduced by Zombie
    //   [80] 0xbfe51c  inherited, implemented by Zombie; introduced by Zombie
    //   [81] 0xbffad0  own implementation (rendered above); introduced by Zombie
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
    //   [94] 0xb5b7d0  own implementation (rendered above); introduced by Zombie
    //   [95] 0xb5b7d8  own implementation (rendered above); introduced by Zombie
    //   [96] 0xbffad8  own implementation (rendered above); introduced by Zombie
    //   [97] 0xbffae0  own implementation (rendered above); introduced by Zombie
    //   [98] 0xc4d684  inherited, implemented by Zombie; introduced by Zombie
    //   [99] 0xbffae8  own implementation (rendered above); introduced by Zombie
    //   [100] 0xbffaf0  own implementation (rendered above); introduced by Zombie
    //   [101] 0xbfe540  inherited, implemented by Zombie; introduced by Zombie
    //   [102] 0xbfe548  inherited, implemented by Zombie; introduced by Zombie
    //   [103] 0xc4146c  inherited, implemented by Zombie; introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xbfe558  inherited, implemented by Zombie; introduced by Zombie
    //   [106] 0xb5b6ec  own implementation (rendered above); introduced by Zombie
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
    //   [168] 0xb5babc  own implementation (rendered above); introduced by Zombie
    //   [169] 0xb5b13c  own implementation (rendered above); introduced by Zombie
    //   [170] 0xb5e59c  own implementation (rendered above); introduced by Zombie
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
    //   [199] 0xbffaf8  own implementation (rendered above); introduced by Zombie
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
    //   [215] 0xb5b6f4  own implementation (rendered above); introduced by ZombieZombossMech
    //   [216] 0xb3af80  own implementation (rendered above); introduced by ZombieZombossMech
    //   [217] 0xb5e4b8  own implementation (rendered above); introduced by ZombieZombossMech
    //   [218] 0xbffb00  own implementation (rendered above); introduced by ZombieZombossMech
    //   [219] 0xb5d784  own implementation (rendered above); introduced by ZombieZombossMech
    //   [220] 0xbffb08  own implementation (rendered above); introduced by ZombieZombossMech
    //   [221] 0xb5f030  own implementation (rendered above); introduced by ZombieZombossMech
    //   [222] 0xb5eb84  own implementation (rendered above); introduced by ZombieZombossMech
    //   [223] 0xb5eb88  own implementation (rendered above); introduced by ZombieZombossMech
    //   [224] 0xbffb10  own implementation (rendered above); introduced by ZombieZombossMech
    //   [225] 0xb5d574  own implementation (rendered above); introduced by ZombieZombossMech
    //   [226] 0xb5b7e0  own implementation (rendered above); introduced by ZombieZombossMech
    //   [227] 0xb60844  own implementation (rendered above); introduced by ZombieZombossMech
    //   [228] 0xb5c76c  own implementation (rendered above); introduced by ZombieZombossMech
    //   [229] 0xb5d1fc  own implementation (rendered above); introduced by ZombieZombossMech
    //   [230] 0xb5d954  own implementation (rendered above); introduced by ZombieZombossMech
    //   [231] 0xbffb18  own implementation (rendered above); introduced by ZombieZombossMech
    //   [232] 0xb5d070  own implementation (rendered above); introduced by ZombieZombossMech
    //   [233] 0xb5d1ac  own implementation (rendered above); introduced by ZombieZombossMech
    //   [234] 0xb5d1b0  own implementation (rendered above); introduced by ZombieZombossMech
    //   [235] 0xadf320  own implementation (rendered above); introduced by ZombieZombossMech
    //   [236] 0xb5d1f0  own implementation (rendered above); introduced by ZombieZombossMech
    //   [237] 0xb5d1f4  own implementation (rendered above); introduced by ZombieZombossMech
    //   [238] 0xb5d2e4  own implementation (rendered above); introduced by ZombieZombossMech
    //   [239] 0xb5d520  own implementation (rendered above); introduced by ZombieZombossMech
    //   [240] 0xb5d780  own implementation (rendered above); introduced by ZombieZombossMech
    //   [241] 0xb5dee4  own implementation (rendered above); introduced by ZombieZombossMech
    //   [242] 0xb5e10c  own implementation (rendered above); introduced by ZombieZombossMech
    //   [243] 0xae0460  own implementation (rendered above); introduced by ZombieZombossMech
    //   [244] 0xb3bcf0  own implementation (rendered above); introduced by ZombieZombossMech
    //   [245] 0xb5fad4  own implementation (rendered above); introduced by ZombieZombossMech
    //   [246] 0xae054c  own implementation (rendered above); introduced by ZombieZombossMech
    //   [247] 0xb3c524  own implementation (rendered above); introduced by ZombieZombossMech
    //   [248] 0xb6023c  own implementation (rendered above); introduced by ZombieZombossMech
    //   [249] 0xb60240  own implementation (rendered above); introduced by ZombieZombossMech
    //   [250] 0xb60244  own implementation (rendered above); introduced by ZombieZombossMech
    //   [251] 0xb607f4  own implementation (rendered above); introduced by ZombieZombossMech
    //   [252] 0xb60868  own implementation (rendered above); introduced by ZombieZombossMech
};
