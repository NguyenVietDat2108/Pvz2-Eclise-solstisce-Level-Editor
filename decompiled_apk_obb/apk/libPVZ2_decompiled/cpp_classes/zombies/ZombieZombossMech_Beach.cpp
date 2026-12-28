// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieZombossMech_Beach | VTable: 0x23ccfb8 (256 virtual slots) | type_info 0x23db6a0 | sizeof: 0x590 (1424 bytes)
// C++ name: ZombieZombossMech_Beach
// Inheritance (RTTI primary bases): ZombieZombossMech_Beach -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23cd7c8 (offset_to_top -16, 4 slots): 0xaddb48, 0xaddb74, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieZombossMech_Beach : public ZombieZombossMech {
public:
    // Member Fields (93 RtClass / accessed offsets):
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
    int64_t m_effectCurves; // +0x4c0 (ZombieZombossMech :: CurveCollection_Float, default={"m_sequenceNames":[],"m_sequences":[]})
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
    int64_t m_lootForSpawnedZombies; // +0x548 (ZombieZombossMech :: std::vector<Loot>, default=[])
    bool m_isSubmerged; // +0x564 (ZombieZombossMech_Beach :: bool, default=false)
    bool m_playingTangleKelpStunStart; // +0x565 (ZombieZombossMech_Beach :: bool, default=false)
    bool m_playingTangleKelpStunEnd; // +0x566 (ZombieZombossMech_Beach :: bool, default=false)
    int64_t m_minions; // +0x568 (ZombieZombossMech_Beach :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_minions_end; // +0x570 (ZombieZombossMech_Beach::m_minions.__end_ :: int64_t)
    uint64_t m_windEffect; // +0x580 (ZombieZombossMech_Beach :: RtWeakPtr<RtObject>)
    bool m_isWindEffectEnabled; // +0x588 (ZombieZombossMech_Beach :: bool, default=false)

    // vtable[0] @ 0xadcdf8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieZombossMech_Beach_getRtClass_0xadcd48(this);
        // 0xadcdf8..0xadcdfc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xadd0e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xadd0e4..0xadd0ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xadd9cc (380 bytes, 95 instructions) - deleting destructor (calls operator delete)
    // strings: ["Hۭ"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieZombossMech_Beach;
        this->ptr_10 = (&vtable_ZombieZombossMech_Beach + 2080);
        auto call_0_1 = sub_5d8abc(&this->m_windEffect);
        x20 = (int64_t)(&this->m_windEffect);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_8aeb28(x21);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(x20);
        x21 = (int64_t)(this->m_minions);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_minions_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_minions);
                goto loc_addad4;
            }
            x0 = (int64_t)(x21);
            loc_addad4:
            this->m_minions_end = x21;
            operator_delete@plt(x0);
        }
        auto call_12_1 = ZombieZombossMech_vfunc_2_0xc0da7c(this);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0xadd9cc..0xaddb48: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // vtable[3] @ 0xaddb50 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieZombossMech_Beach_vfunc_2_0xadd9cc(this);
        return operator_delete@plt(this);
        // 0xaddb50..0xaddb74: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xbffac8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbffac8..0xbffad0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xadecf8 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieZombossMech_vfunc_29_0xaded1c(this);
        return sub_adebe4(this);
        // 0xadecf8..0xaded1c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xade440 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieZombossMech_vfunc_49_0xade46c(this);
        sub_ade710(this);
        return sub_ade9ac(this);
        // 0xade440..0xade46c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[170] @ 0xadeeb0 (160 bytes, 40 instructions)
    // strings: ["submerged","emerged"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x9 = (int64_t)(v0_1);
        if (x9 != 7) {
            if (x9 != 9) {
                loc_adef30:
                return x0;
            }
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "submerged", 9);
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) != 0) goto loc_adef30;
            goto loc_adef44;
        }
        auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "emerged", 7);
        x0 = (int64_t)(call_4_1);
        if (((int32_t)(x0)) == 0) goto loc_adef3c;
        goto loc_adef30;
        loc_adef3c:
        loc_adef44:
        return sub_addb9c();
        // 0xadeeb0..0xadef50: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[217] @ 0xadf138 (196 bytes, 49 instructions)
    // strings: ["ZombieBeachSurfer"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_217(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (arg1 != 0) {
            ZombieBeachSurfer* cast_vcall_3_1 = rt_dynamic_cast<ZombieBeachSurfer>((void*)(arg1));
            if ((((int32_t)((cast_vcall_3_1 != nullptr))) & 1) != 0) {
                auto call_4_1 = sub_9b17f8(*(float*)((char*)(arg2) + 0x4));
                sub_aaf3cc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), arg1, ((int32_t)(call_4_1)));
                x0 = 1;
                goto loc_adf1e8;
            }
        }
        x0 = 0;
        loc_adf1e8:
        return x0;
        // 0xadf138..0xadf1fc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[219] @ 0xaddcc0 (388 bytes, 97 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_219(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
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
                    if (x21 < 0) goto loc_addd54;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x21 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_addd5c;
        }
        x21 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x21)) * 104)));
        loc_addd5c:
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 32));
        auto call_8_3 = sub_ad676c(this, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        local_8 = 0;
        x21 = (int64_t)(call_8_3);
        if (((int32_t)x20) == 24) {
            auto call_9_1 = sub_ce4d8c();
            auto call_9_2 = ZombossBattleModule_getRtClass_0x114d1f0();
            sub_a84a1c(*(int64_t*)((char*)(call_9_1) + 0x3e0), call_9_2);
            sub_114e98c(/* sret_x8= */ sp);
            x22 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x3e0));
        } else {
            sub_addecc(this, &local_8);
        }
        auto call_11_1 = sub_ade0d4(this);
        *(int64_t*)((char*)(x21) + 0x24) = x22;
        *(int32_t*)((char*)(x21) + 0x2c) = ((int32_t)(*(int32_t*)((char*)(call_11_1) + 0x300)));
        sub_107bd00(this, ((int32_t)x20));
        auto call_11_3 = sub_c3d428(this, 16, 0);
        x0 = (int64_t)(call_11_3);
        return x0;
        loc_addd54:
        x21 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_addd5c;
        // 0xaddcc0..0xadde44: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[226] @ 0xadef50 (472 bytes, 118 instructions)
    // strings: ["tanglekelp","ZombossFanPullActionHandler"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_226(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        if (((int32_t)(x0->m_isSubmerged)) == 0) {
            auto call_1_1 = sub_628308(this, /* sret_x8= */ &local_8);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(*(int32_t*)(arg1));
            x9 = (int64_t)(local_8);
            if (((int32_t)(x8)) >= ((int32_t)(x9))) {
                if (((int32_t)x8) < ((int32_t)((((int32_t)(local_10)) + ((int32_t)x9))))) {
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                    x9 = (int64_t)(local_c);
                    if (((int32_t)(x8)) >= ((int32_t)(x9))) {
                        if (((int32_t)x8) < ((int32_t)((((int32_t)(local_14)) + ((int32_t)x9))))) {
                            auto call_5_1 = sub_10b035c(this, /* sret_x8= */ &local_8);
                            x0 = (int64_t)(call_5_1);
                            if (((int32_t)(*(int32_t*)(arg1))) == ((int32_t)(local_8))) {
                                x8 = (int64_t)(local_c);
                                x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                                if (((int32_t)(x9)) >= ((int32_t)((((int32_t)(x8)) - 1)))) {
                                    if (((int32_t)x9) <= ((int32_t)x8)) {
                                        auto v8_1 = (((((int32_t)(*(uint8_t*)((arg2 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg2 + 0x8))) >> 1) : *(int64_t*)((char*)((arg2 + 0x8)) + 0x8));
                                        x8 = (int64_t)((arg2 + 0x8));
                                        x9 = (int64_t)(*(uint8_t*)((arg2 + 0x8)));
                                        if (v8_1 == 10) {
                                            auto call_9_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x18) : (x8 + 1)), "tanglekelp", 10);
                                            x0 = (int64_t)(call_9_1);
                                            if (((int32_t)(x0)) == 0) goto loc_adf0ac;
                                        }
                                    }
                                }
                            }
                            loc_adf054: // loop header
                            local_8 = 51;
                            x8 = 51;
                            x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                            if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
                                *(int32_t*)(x9) = ((int32_t)x8);
                                *(int64_t*)((char*)(arg3) + 0x8) = (x9 + 0x4);
                            } else {
                                auto call_12_1 = sub_80e174(arg3, &local_8);
                                x0 = (int64_t)(call_12_1);
                            }
                        }
                    }
                }
            }
        }
        do {
            return x0;
            loc_adf0ac:
            auto call_15_1 = sub_107bc44(this);
            x0 = (int64_t)(call_15_1);
            x20 = (int64_t)(call_15_1);
            if (x0 == 0) goto loc_adf054;
            ZombossFanPullActionHandler* cast_vcall_18_1 = rt_dynamic_cast<ZombossFanPullActionHandler>((void*)(x20));
            x0 = (int64_t)((cast_vcall_18_1 != nullptr));
            if (((x0) & 1) == 0) goto loc_adf054;
        } while (((int32_t)(*(uint8_t*)((char*)(x20) + 0x21))) != 0);
        goto loc_adf054;
        // 0xadef50..0xadf128: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (0 unwind)
    }

    // vtable[231] @ 0xadf128 (16 bytes, 4 instructions)
    // floats: [25,-15,0]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_231(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xadf128..0xadf138: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[235] @ 0xadf1fc (292 bytes, 73 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_235(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_4 = 0;
        ZombieZombossMech_vfunc_235_0xadf320(this);
        auto call_0_2 = sub_10b035c(this, /* sret_x8= */ sp);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(this->m_minions_end);
        x25 = (int64_t)(this->m_minions);
        if (x8 != x25) {
            x22 = 0;
            x23 = (int64_t)(local_4);
            x24 = 0;
            do {
                if (x23 != x24) {
                    x20 = (int64_t)RtWeakPtr_Resolve((x25 + x22));
                    auto call_7_2 = sub_99da7c(x20);
                    x0 = (int64_t)(call_7_2);
                    x8 = (int64_t)(this->m_minions_end);
                    x25 = (int64_t)(this->m_minions);
                }
                x22 = (int64_t)((x22 + 8));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(((int64_t)((x8 - x25)) >> 3)) > (uint64_t)(x24));
        }
        return x0;
        // 0xadf1fc..0xadf320: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[243] @ 0xae038c (212 bytes, 53 instructions)
    // strings: ["Play_Zomb_Beach_Zomboss_Stun_Stop"]
    // floats: [1,0]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_243(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_c420d0(this, 29);
        Zombie_GetAnimRig_0x6de754(this);
        sub_9e06f8();
        sub_c4859c(this, 1.0f);
        auto call_0_5 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_5);
        *(uint8_t*)((char*)(call_0_5) + 0x20) = 112;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_0_5) = *(__int128*)("Play_Zomb_Beach_Zomboss_Stun_Stop");
        *(__int128*)((char*)(call_0_5) + 0x10) = *(__int128*)((char*)("Play_Zomb_Beach_Zomboss_Stun_Stop") + 0x10);
        *(uint8_t*)((char*)(call_0_5) + 0x21) = 0;
        auto call_0_6 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_0_6);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xae038c..0xae0460: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[246] @ 0xae0498 (180 bytes, 45 instructions)
    // strings: ["Play_Zomb_Beach_Zomboss_Stun_Stop"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_246(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 112;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("Play_Zomb_Beach_Zomboss_Stun_Stop");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Beach_Zomboss_Stun_Stop") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x21) = 0;
        auto call_0_2 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xae0498..0xae054c: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[253] @ 0xadf504 (584 bytes, 146 instructions)
    // strings: ["onTangleKelpStunAnimDone"]
    // floats: [3.4028235e+38,0]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_253(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        this->m_playingTangleKelpStunStart = 1;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        local_0 = 0;
        local_10 = 0;
        auto call_0_5 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_5);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_5) + 0x10) = *(int64_t*)((char*)("onTangleKelpStunAnimDone") + 0x10);
        *(__int128*)(call_0_5) = *(__int128*)("onTangleKelpStunAnimDone");
        *(uint8_t*)((char*)(call_0_5) + 0x18) = 0;
        sub_6fdddc(&local_30, &local_28, sp);
        sub_adf74c(props_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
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
                    if (x20 < 0) goto loc_adf670;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_adf678;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x20)) * 104)));
        loc_adf678:
        sub_c4859c(this, *(float*)((char*)(x8) + 0x2c));
        auto call_12_2 = sub_ade0d4(this);
        x0 = (int64_t)(call_12_2);
        x20 = (int64_t)(call_12_2);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2fc))) != 0) {
            auto vcall_13_1 = this->vfunc_230() /* ZombieZombossMech::vfunc_230 */;
            x0 = (int64_t)(vcall_13_1);
        }
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2fd))) != 0) {
            auto call_15_1 = sub_adf940(this);
            x0 = (int64_t)(call_15_1);
        }
        this->m_playingTangleKelpStunEnd = 0;
        return x0;
        loc_adf670:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_adf678;
        // 0xadf504..0xadf74c: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // vtable[254] @ 0xadfd00 (592 bytes, 148 instructions)
    // strings: ["onTangleKelpStunEndAnimDone"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_254(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_playingTangleKelpStunStart)) == 0) {
            if (((int32_t)(this->m_playingTangleKelpStunEnd)) == 0) {
                auto call_2_1 = sub_ade0d4(this);
                x20 = (int64_t)(call_2_1);
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2fc))) != 0) {
                    sub_adff50(this, &this->m_movementCurves);
                }
                if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2fd))) != 0) {
                    x8 = (int64_t)(this->ptr_4f8);
                    x9 = (int64_t)(this->m_colorCurve);
                    if (x9 != x8) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x20), this->m_zombossScaledTime); // 0xadfd78
                        s8 = (float)(this->m_zombossScaledTime);
                        if (*(float*)((char*)(x9) + 0x20) <= s8) goto loc_adfeac;
                    }
                    ZombieAnimRig* props_7_1 = Zombie_GetAnimRig_0x6de754(this);
                    x21 = (int64_t)(props_7_1);
                    loc_adfd8c: // loop header
                    sub_9e06f8(x21);
                }
                loc_adfd94: // loop header
                auto call_9_1 = sub_c4ff3c(this);
                nzcv = arm64_fcmp_nzcv(call_9_1, *(float*)((char*)(x20) + 0x2f8)); // 0xadfda0
                x0 = (int64_t)(call_9_1);
                if (x0 > *(float*)((char*)(x20) + 0x2f8)) {
                    this->m_playingTangleKelpStunEnd = 1;
                    sub_c420d0(this, 29);
                    Zombie_GetAnimRig_0x6de754(this);
                    sub_9e06f8();
                    ZombieAnimRig* props_10_4 = Zombie_GetAnimRig_0x6de754(this);
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
                    sub_14d90fc(&local_28, &local_20);
                    local_0 = 0;
                    local_10 = 0;
                    auto call_10_8 = operator_new@plt(32);
                    local_10 = (int64_t)(call_10_8);
                    *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                    *(__int128*)((char*)(call_10_8) + 0xb) = *(__int128*)((char*)("onTangleKelpStunEndAnimDone") + 0xb);
                    *(__int128*)(call_10_8) = *(__int128*)("onTangleKelpStunEndAnimDone");
                    *(uint8_t*)((char*)(call_10_8) + 0x1b) = 0;
                    sub_6fdddc(&local_30, &local_28, sp);
                    sub_ae00ac(props_10_4, &local_30);
                    if (((local_38) & 1) != 0) {
                        operator_delete@plt(local_48);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    auto call_14_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
                    x0 = (int64_t)(call_14_2);
                }
            }
        }
        return x0;
        loc_adfeac:
        ZombieAnimRig* props_17_1 = Zombie_GetAnimRig_0x6de754(this);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s8); // 0xadfeb8
        x21 = (int64_t)(props_17_1);
        if (*(float*)((char*)(x8) - 0x8) <= s8) goto loc_adfd8c;
        sub_c18480(&this->m_colorCurve, this->m_zombossScaledTime, /* sret_x8= */ sp);
        sub_9e06e4(x21, sp);
        goto loc_adfd94;
        // 0xadfd00..0xadff50: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // vtable[255] @ 0xae02b0 (220 bytes, 55 instructions)
    // strings: ["Play_Zomb_Beach_Zomboss_Tangled_Off"]
    // floats: [1,0]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_255(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_c420d0(this, 29);
        Zombie_GetAnimRig_0x6de754(this);
        sub_9e06f8();
        sub_c4859c(this, 1.0f);
        auto call_0_5 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_5);
        *(uint8_t*)((char*)(call_0_5) + 0x22) = 102;
        *(uint16_t*)((char*)(call_0_5) + 0x20) = 26191;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_0_5) = *(__int128*)("Play_Zomb_Beach_Zomboss_Tangled_Off");
        *(__int128*)((char*)(call_0_5) + 0x10) = *(__int128*)((char*)("Play_Zomb_Beach_Zomboss_Tangled_Off") + 0x10);
        *(uint8_t*)((char*)(call_0_5) + 0x23) = 0;
        auto call_0_6 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_0_6);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xae02b0..0xae038c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0x99d098 (476 bytes, 119 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99d098(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x18))) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_5c31cc((arg0 + 8), sp);
        }
        x24 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x24) != 0) {
            x24 = (int64_t)((arg0 + 40));
            loc_99d128: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_99d120;
                goto loc_99d198;
            }
            if ((nzcv & 2u) != 0u) goto loc_99d15c;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_99d15c;
            x25 = (int64_t)(x8);
            goto loc_99d128;
        }
        x25 = (int64_t)(x24);
        loc_99d15c:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_99d164: // loop header
            auto call_14_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_14_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)));
            x22 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x28));
            *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        }
        loc_99d1c0:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_99d1cc: // loop header
            auto call_21_1 = sub_99e6b8(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_99d1cc;
                goto loc_99d240;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_99d274(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_99d240:
        return x19;
        loc_99d120: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_99d128;
        loc_99d198:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_99d164;
        }
        goto loc_99d1c0;
        // 0x99d098..0x99d274: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x99d274 (372 bytes, 93 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99d274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_SharkMinionState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_SharkMinionState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_99d364;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_99d3c0;
        }
        return sub_9a0958(arg0, x2);
        loc_99d364:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_99d3ac;
                goto loc_99d3bc;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_99d3ac:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_99d3bc:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_99d3c0:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x99d274..0x99d3e8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x99d4d0 (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99d4d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        arg0->vfunc_24(/* sret_x8= */ sp);
        *(float*)((char*)(arg0) + 0x18) = ((float)((int32_t)(((int32_t)((808 - (((int32_t)(local_0)) << 6)))))));
        *(float*)((char*)(arg0) + 0x1c) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg1)))) * 76))) + 222))))));
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        sub_99d598(arg0, /* sret_x8= */ sp);
        sub_14d91c8((arg0 + 304), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_5 = sub_99d850(arg0, 0);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x99d4d0..0x99d598: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x99d598 (696 bytes, 174 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99d598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_0_3 = sub_aa1efc(call_0_1, call_0_2);
        auto call_0_4 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5ec96c(g_data_0x25752d8, /* sret_x8= */ &local_20);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_4, &local_20, /* sret_x8= */ &local_8);
        auto call_0_7 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_0_3);
        x22 = (int64_t)(call_0_4);
        if (((call_0_7) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x22 = (int64_t)(call_2_1);
                goto loc_99d640;
            }
        }
        x22 = 0;
        loc_99d640:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x22 != 0) {
            auto call_5_1 = sub_154076c();
            auto vcall_5_2 = x22->vfunc_4(call_5_1);
            x22 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x22 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_123251c(x20, x22, 0);
        auto call_6_3 = sub_5ec398(x20);
        std::string sso_8 = "ground_swatch";
        sub_9db8d0(call_6_3, &sso_8, 0);
        auto call_8_1 = sub_5ec398(x20);
        sso_8 = "ground_swatch_plane";
        sub_9db8d0(call_8_1, &sso_8, 0);
        sub_12325f8(x20, 1);
        sub_9b151c(8, ((int32_t)floorf(((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f))), 1, 1, ((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f), -160.0f, 76.0f, /* sret_x8= */ &local_8);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x99d77c
        *(double*)(&local_8) = d0;
        sub_ac46dc(x20, &local_8, -1, d0, simd_splat_imm(1));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        auto call_10_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_10_8);
        return x0;
        // 0x99d598..0x99d850: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x99d850 (532 bytes, 133 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99d850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x22) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x21 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = arg0->vfunc_0();
        auto call_2_2 = sub_99e6b8(x21, vcall_2_1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))))));
        double fv2_3 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x1c);
        *(__int128*)(&local_24) = fv2_3;
        double fv2_4 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x10);
        *(__int128*)(&local_18) = fv2_4;
        auto v2_5 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x30);
        double fv2_6 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x4c);
        *(__int128*)(&local_54) = fv2_6;
        double fv2_7 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x40);
        *(__int128*)(&local_48) = fv2_7;
        auto v2_8 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x60);
        double fv2_9 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x7c);
        *(__int128*)(&local_84) = fv2_9;
        double fv2_10 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x70);
        *(__int128*)(&local_78) = fv2_10;
        auto v2_11 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x90);
        local_b0 = 0;
        local_a0 = 0;
        auto v2_12 = *(uint8_t*)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176))) + 0x98));
        x0 = (int64_t)(((char*)(&local_8) + 152));
        x8 = (int64_t)(*(int64_t*)(call_2_2));
        x9 = (int64_t)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176))) + 0x98));
        if (((v2_12) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x9);
        } else {
            int64_t prev_x8_4 = x8;
            x8 = (int64_t)((x8 + (((int32_t)(x20)) * 176)));
            x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (((int32_t)(x20)) * 176))) + 0xa0));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_99da44;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_99d9d8;
                goto loc_99d9e8;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_99d9d8:
            memcpy@plt(x22, x21, x20);
            loc_99d9e8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_11_1 = sub_99e748((arg0 + 128), &local_8);
        x0 = (int64_t)(call_11_1);
        if (((local_a0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_99da44:
        throw_length_error_0x5ac64c();
        // 0x99d850..0x99da64: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x99da64 (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99da64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x174) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)((arg0 + 356)) = *(__int128*)(arg1);
        return;
        // 0x99da64..0x99da7c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x99da7c (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99da7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x158) = 1;
        return;
        // 0x99da7c..0x99da88: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x99da88 (32 bytes, 8 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99da88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(uint8_t*)((char*)(arg0) + 0x158) = 0;
        x0 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x80))) - 2)))) <= (uint64_t)(2)) {
            return sub_99d850(x0, 1);
        }
        return x0;
        // 0x99da88..0x99daa8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x99e6b8 (144 bytes, 36 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99e6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)((arg0 + 0x28));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x9) != 0) {
            x8 = (int64_t)(x9);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_99e738;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_99e6b8(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_99e73c:
                return x0;
            }
            auto call_7_1 = sub_99d098(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_99e73c;
        }
        x0 = 0;
        goto loc_99e73c;
        loc_99e738:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_99e73c;
        // 0x99e6b8..0x99e748: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x99e748 (256 bytes, 64 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_99e748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_99e79c;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_99e79c:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_99e834;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_99e834:
            x0 = 1;
        }
        return x0;
        // 0x99e748..0x99e848: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x9a0958 (804 bytes, 201 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9a0958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3) + 1));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = 0x1745d1745d1745d;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xba2e8ba2e8ba2d)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_9a0c4c;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_9a0a00: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_SharkMinionState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_SharkMinionState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_SharkMinionState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_9a0c5c;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_9a0af4;
                    goto loc_9a0b04;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_9a0af4:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_9a0b04:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_SharkMinionState);
                x14 = (int64_t)(&vtable_Sexy_Delegate0);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 * x28)));
            x9 = (int64_t)((x25 + 176));
            if (x24 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x24));
                x12 = (int64_t)((x12 + 16));
                x13 = (int64_t)(&vtable_Sexy_DelegateBase);
                x14 = (int64_t)((x14 + 16));
                do {
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x13;
                    *(int32_t*)((char*)((x25 + x10)) - 0xb0) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0xb0)));
                    *(__int128*)((char*)((x25 + x10)) - 0x94) = *(__int128*)((char*)((x24 + x10)) - 0x94);
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0xa0) = *(__int128*)((char*)((x24 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x25 + x10)) - 0x80) = *(int64_t*)((char*)((x24 + x10)) - 0x80);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x64) = *(__int128*)((char*)((x24 + x10)) - 0x64);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x14;
                    *(__int128*)((char*)((x25 + x10)) - 0x70) = *(__int128*)((char*)((x24 + x10)) - 0x70);
                    *(int64_t*)((char*)((x25 + x10)) - 0x50) = *(int64_t*)((char*)((x24 + x10)) - 0x50);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x34) = *(__int128*)((char*)((x24 + x10)) - 0x34);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0x40) = *(__int128*)((char*)((x24 + x10)) - 0x40);
                    *(int64_t*)((char*)((x25 + x10)) - 0x20) = *(int64_t*)((char*)((x24 + x10)) - 0x20);
                    *(int64_t*)((char*)((x25 + x10)) - 0x8) = *(int64_t*)((char*)((x24 + x10)) - 0x8);
                    *(__int128*)((char*)((x25 + x10)) - 0x18) = *(__int128*)((char*)((x24 + x10)) - 0x18);
                    *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 176));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x25 = (int64_t)((x25 + x10));
            }
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 176));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_9a0c4c:
        x21 = 0;
        goto loc_9a0a00;
        loc_9a0c5c:
        throw_length_error_0x5ac64c(x23);
        // 0x9a0958..0x9a0c7c: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x9e06cc (16 bytes, 4 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e06cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_153bb9c(sret_x8, (*(int64_t*)((char*)(arg0) + 0x20) + 160));
        // 0x9e06cc..0x9e06dc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e06e4 (20 bytes, 5 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e06e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x83) = 1;
        *(__int128*)((char*)(arg0) + 0x88) = *(__int128*)(arg1);
        return;
        // 0x9e06e4..0x9e06f8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaaf3cc (188 bytes, 47 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf3cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        auto call_0_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto vcall_0_2 = call_0_1->vfunc_25(((int32_t)(((int32_t)(arg2)))));
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1bcbec0) /* rodata 0x1bcbec0: i32x4={0, 0, 39, 0} */;
        auto call_0_3 = sub_14ceebc();
        auto call_0_4 = sub_5ccfd0(&local_10, call_0_3, &local_10);
        *(float*)(&local_0) = ((float)((uint64_t)((call_0_4 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(vcall_0_2))))))))));
        *(float*)(&local_4) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) * 76))) + 222))))));
        auto call_0_5 = sub_628058(arg1, sp);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0xaaf3cc..0xaaf488: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xad676c (396 bytes, 99 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad676c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a00));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a00) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossBeachDiveActionHandler", call_1_2, &ZombossBeachDiveActionHandler_construct_0xad6c64);
            ZombossBeachDiveActionHandler_registerClass_0xad6d04();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2578a00));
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
        // 0xad676c..0xad68f8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xadcd48 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieZombossMech_Beach_getRtClass_0xadcd48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578a30) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "ZombieZombossMech_Beach", x2, &ZombieZombossMech_Beach_construct_0xadce64);
            ZombieZombossMech_Beach_registerClass_0xadcea4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578a30));
        }
        return x0;
        // 0xadcd48..0xadcdf8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xadce64 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieZombossMech_Beach_construct_0xadce64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1424);
        sub_add8a0();
        return call_0_1;
        // 0xadce64..0xadcea4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xadcea4 (576 bytes, 144 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieZombossMech_Beach_registerClass_0xadcea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_40 = 0, local_70 = 0, local_98 = 0, local_a8 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZombieZombossMech_Beach") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieZombossMech_Beach");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                x19->vfunc_5(sp, &ZombieZombossMech_Beach_buildSymbols_0xadd0ec, 1424, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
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
        auto call_6_1 = ZombieZombossMech_Beach_getRtClass_0xadcd48();
        auto call_6_2 = sub_ac745c(x19, call_6_1);
        auto call_6_3 = operator_new@plt(32);
        local_0 = 26;
        *(__int128*)((char*)(call_6_3) + 0xa) = *(__int128*)((char*)("ZombossBeachTangleKelpStun") + 0xa);
        *(__int128*)(call_6_3) = *(__int128*)("ZombossBeachTangleKelpStun");
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1bcf610) /* rodata 0x1bcf610: i32x4={2024, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_6_3) + 0x1a) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&g_data_0x1bcf620) /* rodata 0x1bcf620: i32x4={2032, 0, 1, 0} */;
        *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1bcf630) /* rodata 0x1bcf630: i32x4={2040, 0, 1, 0} */;
        local_98 = 0;
        local_a8 = 0;
        sub_5afa28((sp + 152), call_6_3, 26);
        sub_ac7638(call_6_2, 26, sp);
        x19 = (int64_t)(call_6_3);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        auto call_8_1 = operator_delete@plt(x19);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xadcea4..0xadd0e4: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xadd0ec (1972 bytes, 493 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieZombossMech_Beach_buildSymbols_0xadd0ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_50 = 0, local_60 = 0;
        auto call_0_1 = ZombieZombossMech_Beach_getRtClass_0xadcd48(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieZombossMech_Beach_getRtClass_0xadcd48();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_50 = "ZombieZombossMech";
        auto vcall_0_4 = arg0->vfunc_11(&sso_50);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_50 = "m_isSubmerged";
        auto vcall_2_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 1380, vcall_2_2);
        auto call_4_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_4_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("m_playingTangleKelpStunStart") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("m_playingTangleKelpStunStart");
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        auto vcall_4_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_50, 1381, vcall_4_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_6_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_6_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xa) = *(__int128*)((char*)("m_playingTangleKelpStunEnd") + 0xa);
        *(__int128*)(call_6_1) = *(__int128*)("m_playingTangleKelpStunEnd");
        *(uint8_t*)((char*)(call_6_1) + 0x1a) = 0;
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_50, 1382, vcall_6_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "m_minions";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_8_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_8_1);
        *(uint8_t*)((char*)(call_8_1) + 0x20) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject>>");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject>>") + 0x10);
        auto call_8_2 = sub_63fcbc(arg0, &local_30);
        arg0->vfunc_13(arg1, &sso_50, 1384, call_8_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_30 = 24;
        local_18 = 0;
        local_18 = 38;
        local_40 = 0;
        std::string sso_30 = "m_windEffect";
        std::string sso_18 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_18, /* sret_x8= */ &local_50);
        auto call_12_2 = sub_161b22c(arg0, &local_50);
        auto vcall_12_3 = arg0->vfunc_10(3, call_12_2, 0);
        x21 = (int64_t)(vcall_12_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_30, 1408, x21);
        sso_50 = "m_isWindEffectEnabled";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_50, 1416, vcall_18_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580158), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_add50c: // loop header
            auto call_21_1 = operator_new@plt(32);
            local_60 = (int64_t)(call_21_1);
            *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_21_1) + 0x10) = *(int64_t*)((char*)("onTangleKelpStunAnimDone") + 0x10);
            *(__int128*)(call_21_1) = *(__int128*)("onTangleKelpStunAnimDone");
            *(uint8_t*)((char*)(call_21_1) + 0x18) = 0;
            auto vcall_21_2 = arg0->vfunc_7(2, 0);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 36;
            local_41 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            sso_30 = "const std::string&";
            auto call_21_3 = sub_709e68(arg0, &sso_30);
            auto call_21_4 = sub_161be6c(arg0, 6, arg1, vcall_21_2, 1, call_21_3);
            arg0->vfunc_15(arg1, &local_50, g_data_0x2580128, call_21_4, 0);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580190), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_add774;
            loc_add608: // loop header
            auto call_26_1 = operator_new@plt(32);
            local_60 = (int64_t)(call_26_1);
            *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
            *(__int128*)((char*)(call_26_1) + 0xb) = *(__int128*)((char*)("onTangleKelpStunEndAnimDone") + 0xb);
            *(__int128*)(call_26_1) = *(__int128*)("onTangleKelpStunEndAnimDone");
            *(uint8_t*)((char*)(call_26_1) + 0x1b) = 0;
            auto vcall_26_2 = arg0->vfunc_7(2, 0);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 36;
            local_41 = 9831;
            *(__int128*)(&local_31) = *(__int128*)(&local_0);
            auto call_26_3 = sub_709e68(arg0, &local_30);
            auto call_26_4 = sub_161be6c(arg0, 6, arg1, vcall_26_2, 1, call_26_3);
            auto vcall_26_5 = arg0->vfunc_15(arg1, &local_50, g_data_0x2580160, call_26_4, 0);
            x0 = (int64_t)(vcall_26_5);
            if (((local_30) & 1) != 0) {
                auto call_27_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_27_1);
            }
            if (((local_50) & 1) != 0) {
                auto call_29_1 = operator_delete@plt(local_60);
                x0 = (int64_t)(call_29_1);
            }
            return x0;
        }
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x2580158);
        if (((int32_t)(call_32_1)) == 0) goto loc_add50c;
        *(int32_t*)((char*)(g_data_0x2580128) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580128) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580128) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xadfb64);
        *(int64_t*)(g_data_0x2580128) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580128) + 0x28) = g_data_0xc13e60;
        __cxa_guard_release@plt(g_data_0x2580158);
        goto loc_add50c;
        loc_add774:
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x2580190);
        if (((int32_t)(call_34_1)) == 0) goto loc_add608;
        *(int32_t*)((char*)(g_data_0x2580160) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580160) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580160) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xae02a0);
        *(int64_t*)(g_data_0x2580160) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580160) + 0x28) = g_data_0xc13e60;
        __cxa_guard_release@plt(g_data_0x2580190);
        goto loc_add608;
        // 0xadd0ec..0xadd8a0: 493 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 63 basic blocks (9 unwind)
    }

    // helper @ 0xadd8a0 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_add8a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_b598d4(arg0);
        *(uint16_t*)((char*)(arg0) + 0x564) = 0;
        *(uint8_t*)((char*)(arg0) + 0x566) = 0;
        *(int64_t*)((char*)(arg0) + 0x578) = 0;
        *(int64_t*)((char*)(arg0) + 0x570) = 0;
        *(int64_t*)((char*)(arg0) + 0x568) = 0;
        *(int64_t*)(arg0) = &vtable_ZombieZombossMech_Beach;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_ZombieZombossMech_Beach + 2080);
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 1408));
        *(uint8_t*)((char*)(arg0) + 0x588) = 0;
        return call_0_2;
        // 0xadd8a0..0xadd960: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xadd960 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_add960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_add9b4;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_add9b8;
        }
        return x0;
        loc_add9b4:
        x0 = (int64_t)(x21);
        loc_add9b8:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xadd960..0xadd9cc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xaddb48 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieZombossMech_Beach_0x10_vfunc_0_0xaddb48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieZombossMech_Beach_vfunc_2_0xadd9cc((this - 16));
        // 0xaddb48..0xaddb50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaddb74 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieZombossMech_Beach_0x10_vfunc_1_0xaddb74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieZombossMech_Beach_vfunc_2_0xadd9cc((this - 16));
        return operator_delete@plt((this - 16));
        // 0xaddb74..0xaddb9c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaddb9c (272 bytes, 68 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_addb9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        this->m_isSubmerged = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        sub_c4c828(this, (((int32_t)(((int32_t)(arg1)))) & 1));
        this->m_canShowDamageEffects = ((int32_t)((((int32_t)(this->m_isSubmerged)) ^ 1)));
        sub_b5f750(this, this->m_currentStageIndex);
        sub_10b035c(this, /* sret_x8= */ sp);
        x20 = (int64_t)(call_0_4);
        x19 = (int64_t)RtWeakPtr_Resolve((this->m_minions + (local_4 << 3)));
        if ((((int32_t)x19) & 1) != 0) {
            auto call_5_1 = sub_99da7c();
            x0 = (int64_t)(call_5_1);
        } else {
            auto call_6_1 = sub_99da88();
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xaddb9c..0xaddcac: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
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

    // helper @ 0xade0d4 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_ade0d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieZombossMechBeachProps_getRtClass_0xadc714();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xade0d4..0xade1e8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xade710 (668 bytes, 167 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_ade710(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_30 = 0;
        *(float*)(&local_20) = -448.0f;
        *(float*)(&local_24) = -152.0f;
        auto call_0_1 = Effect_PopAnim_getRtClass_0x1230edc(this);
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_3);
        *(int32_t*)((char*)(call_0_3) + 0x20) = ((int32_t)(0x444e4957 /* 825.14594f */));
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_0_3) = *(__int128*)("POPANIM_EFFECTS_ZOMBOSS_TURBINE_WIND");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBOSS_TURBINE_WIND") + 0x10);
        *(uint8_t*)((char*)(call_0_3) + 0x24) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_0_5);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_ac4898(x20, this, &local_20, 1);
        std::string sso_0 = "animation";
        sub_12328b8(x20, sp, 0, 3.4028235e+38f);
        sub_5ec398(x20);
        sub_9e06cc(/* sret_x8= */ sp);
        x20->vfunc_13(sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 0x8));
        sub_14d90fc(&local_30, &local_18);
        sub_14d91c8(&this->m_windEffect, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_8_9 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_8_9);
        return x0;
        // 0xade710..0xade9ac: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xade9ac (568 bytes, 142 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_ade9ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(this->m_minions_end);
        x9 = (int64_t)(((int64_t)((this->m_minions_end - this->m_minions)) >> 3));
        x10 = (int64_t)((this->m_minions_end - this->m_minions));
        x20 = (int64_t)(&this->m_minions);
        x21 = (int64_t)(this->m_minions);
        if ((uint64_t)(((int64_t)((x8 - x21)) >> 3)) <= (uint64_t)(4)) {
            sub_c18268(x20, (5 - x9));
        } else {
            if (x10 != 40) {
                x22 = (int64_t)((x21 + 40));
                if (x22 != x8) {
                    x24 = (int64_t)((x8 - 40));
                    do {
                        RtWeakPtr_Reset_0x14d9154((x24 + 32));
                        x24 = (int64_t)((x24 - 8));
                    } while (x21 != x24);
                }
                this->m_minions_end = x22;
            }
        }
        x21 = 0xffffffffffffffff;
        x24 = 0;
        do {
            auto call_8_1 = SharkMinion_getRtClass_0x99b5d4();
            auto call_8_2 = sub_8ae4cc(call_8_1, 66, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_8_2 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8((*(int64_t*)(x20) + x24), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x20) + x24));
            auto call_12_2 = sub_ade0d4(this);
            sub_99da64(x22, (call_12_2 + 772));
            x22 = (int64_t)RtWeakPtr_Resolve((this->m_minions + x24));
            auto call_16_2 = sub_99d4d0(x22, ((int32_t)((x21 + 1))));
            x0 = (int64_t)(call_16_2);
            x21 = (int64_t)((x21 + 1));
            x24 = (int64_t)((x24 + 8));
        } while ((uint64_t)(x21) < (uint64_t)(4));
        return x0;
        // 0xade9ac..0xadebe4: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0xadebe4 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_adebe4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_14 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_windEffect, /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_2_1);
                goto loc_adec54;
            }
        }
        x20 = 0;
        loc_adec54:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_4_2 = sub_5ec398(x20);
        sub_9e06cc(/* sret_x8= */ &local_8);
        x8 = (int64_t)(local_14);
        x20 = (int64_t)(call_4_2);
        if (((int32_t)(this->m_isWindEffectEnabled)) != 0) {
            if (((int32_t)x8) > 254) goto loc_adecac;
            x8 = (int64_t)(((((int32_t)((((int32_t)x8) + 30))) < 255) ? ((int32_t)((((int32_t)x8) + 30))) : 255));
            goto loc_adeca8;
        }
        if (((int32_t)x8) >= 1) {
            x8 = (int64_t)((((int32_t)((((int32_t)x8) - 20))) & (~((int32_t)(((int32_t)((((int32_t)x8) - 20)))) >> 31))));
            loc_adeca8:
            local_14 = (int64_t)(((int32_t)x8));
        }
        loc_adecac:
        auto call_10_1 = sub_9e06dc(x20, &local_8);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0xadebe4..0xadecf8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xadf74c (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adf74c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "tangled_on";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_adf8f0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_adf834;
                goto loc_adf844;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_adf834:
            memcpy@plt(x23, x22, x21);
            loc_adf844:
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
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_adf8f0:
        throw_length_error_0x5ac64c();
        // 0xadf74c..0xadf940: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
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

    // helper @ 0xadfb64 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adfb64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0;
        *(uint8_t*)((char*)(arg0) + 0x565) = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(arg0);
        local_0 = 0;
        local_0 = 24;
        std::string sso_0 = "tangled_loop";
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_2 = sub_9dbedc(props_0_1, sp, 0, &local_18);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xadfb64..0xadfc30: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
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

    // helper @ 0xae00ac (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae00ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "tangled_off";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ae0250;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ae0194;
                goto loc_ae01a4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ae0194:
            memcpy@plt(x23, x22, x21);
            loc_ae01a4:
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
        x0 = (int64_t)((((int32_t)x19) != -1));
        return x0;
        loc_ae0250:
        throw_length_error_0x5ac64c();
        // 0xae00ac..0xae02a0: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xae02a0 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae02a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_219(21);
        // 0xae02a0..0xae02b0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb598d4 (632 bytes, 158 instructions, role=helper_d2, classCallers=11)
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

    // helper @ 0xc13e60 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c13e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc13e60..0xc13e7c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18020 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc18020..0xc1803c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc1803c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1803c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc1803c..0xc18058: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18268 (536 bytes, 134 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((x8 - x0)) >> 3)) < (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((x0 - *(int64_t*)(arg0))) >> 3) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)(((int64_t)((x0 - *(int64_t*)(arg0))) >> 3));
            if (((uint64_t)(x9) >> 61) != 0) goto loc_c1840c;
            x8 = (int64_t)((x8 - x10));
            if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_c18350;
            x23 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 2)) < (uint64_t)(x9)) ? x9 : ((int64_t)(x8) >> 2)));
            if (x23 == 0) goto loc_c183bc;
            if (((uint64_t)(x23) >> 61) == 0) goto loc_c18354;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            RtWeakPtr_InitNull_0x14d90dc();
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
            x22 = (int64_t)((x22 - 1));
        } while (x22 != 0);
        do {
            return x0;
            loc_c18350:
            x23 = 0x1fffffffffffffff;
            loc_c18354:
            auto call_9_1 = operator_new@plt((x23 << 3));
            x21 = (int64_t)(call_9_1);
            loc_c18360: // loop header
            int64_t prev_x20_10 = x20;
            x20 = (int64_t)((x21 + (x20 << 3)));
            x25 = (int64_t)((x21 + (prev_x20_10 << 3)));
            x26 = (int64_t)((x21 + (x23 << 3)));
            do {
                auto call_11_1 = RtWeakPtr_InitNull_0x14d90dc(x20);
                x0 = (int64_t)(call_11_1);
                x20 = (int64_t)((x20 + 8));
                x22 = (int64_t)((x22 - 1));
            } while (x22 != 0);
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x25 - 8));
                    auto call_13_2 = RtWeakPtr_CopyAssign_0x14d920c((x25 - 8), (x23 - 8));
                    x0 = (int64_t)(call_13_2);
                    x23 = (int64_t)((x23 - 8));
                    x25 = (int64_t)((x25 - 8));
                } while (x22 != x23);
                x21 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_c183c8;
            }
            x21 = (int64_t)(x22);
            loc_c183c8:
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = x26;
            if (x22 != x21) {
                do {
                    auto call_18_1 = RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    x0 = (int64_t)(call_18_1);
                    x22 = (int64_t)((x22 - 8));
                } while (x21 != x22);
            }
        } while (x21 == 0);
        return operator_delete@plt(x21);
        loc_c183bc:
        x21 = 0;
        goto loc_c18360;
        loc_c1840c:
        throw_length_error_0x5ac8b8(arg0);
        // 0xc18268..0xc18480: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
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

    // helper @ 0xc4859c (8 bytes, 2 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4859c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x190) = farg0;
        return;
        // 0xc4859c..0xc485a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c828 (28 bytes, 7 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x80000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfff7ffff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c828..0xc4c844: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4ff3c (12 bytes, 3 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ff3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc4ff3c..0xc4ff48: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x107bc44 (188 bytes, 47 instructions, role=helper_d1, classCallers=4)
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

    // --- Complete Virtual Slot Table (256 slots of 0x23ccfb8) ---
    //   [0] 0xadcdf8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xadd0e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xadd9cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xaddb50  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xb52c74  inherited, implemented by ZombieZombossMech; introduced by GameObject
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
    //   [18] 0xbffac8  own implementation (rendered above); introduced by RealObject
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
    //   [29] 0xadecf8  own implementation (rendered above); introduced by RealObject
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
    //   [49] 0xade440  own implementation (rendered above); introduced by BoardEntity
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
    //   [170] 0xadeeb0  own implementation (rendered above); introduced by Zombie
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
    //   [216] 0xb3af80  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [217] 0xadf138  own implementation (rendered above); introduced by ZombieZombossMech
    //   [218] 0xbffb00  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [219] 0xaddcc0  own implementation (rendered above); introduced by ZombieZombossMech
    //   [220] 0xbffb08  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [221] 0xb5f030  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [222] 0xb5eb84  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [223] 0xb5eb88  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [224] 0xbffb10  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [225] 0xb5d574  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [226] 0xadef50  own implementation (rendered above); introduced by ZombieZombossMech
    //   [227] 0xb60844  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [228] 0xb5c76c  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [229] 0xb5d1fc  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [230] 0xb5d954  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [231] 0xadf128  own implementation (rendered above); introduced by ZombieZombossMech
    //   [232] 0xb5d070  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [233] 0xb5d1ac  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [234] 0xb5d1b0  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [235] 0xadf1fc  own implementation (rendered above); introduced by ZombieZombossMech
    //   [236] 0xb5d1f0  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [237] 0xb5d1f4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [238] 0xb5d2e4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [239] 0xb5d520  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [240] 0xb5d780  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [241] 0xb5dee4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [242] 0xb5e10c  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [243] 0xae038c  own implementation (rendered above); introduced by ZombieZombossMech
    //   [244] 0xb3bcf0  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [245] 0xb5fad4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [246] 0xae0498  own implementation (rendered above); introduced by ZombieZombossMech
    //   [247] 0xb3c524  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [248] 0xb6023c  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [249] 0xb60240  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [250] 0xb60244  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [251] 0xb607f4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [252] 0xb60868  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [253] 0xadf504  own implementation (rendered above); introduced by ZombieZombossMech_Beach
    //   [254] 0xadfd00  own implementation (rendered above); introduced by ZombieZombossMech_Beach
    //   [255] 0xae02b0  own implementation (rendered above); introduced by ZombieZombossMech_Beach
};
