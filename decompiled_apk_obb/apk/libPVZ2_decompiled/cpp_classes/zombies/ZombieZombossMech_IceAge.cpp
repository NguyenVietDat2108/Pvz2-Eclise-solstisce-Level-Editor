// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieZombossMech_IceAge | VTable: 0x2402d48 (253 virtual slots) | type_info 0x2403560 | sizeof: 0x568 (1384 bytes)
// C++ name: ZombieZombossMech_IceAge
// Inheritance (RTTI primary bases): ZombieZombossMech_IceAge -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x2403540 (offset_to_top -16, 4 slots): 0xc0b7a0, 0xc0b7a8, 0x628260, 0xb9055c
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieZombossMech_IceAge : public ZombieZombossMech {
public:
    // Member Fields (87 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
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

    // vtable[0] @ 0xb900d4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieZombossMech_IceAge_getRtClass_0xb90024(this);
        // 0xb900d4..0xb900d8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb90210 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb90210..0xb90218: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0b6e8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieZombossMech_vfunc_2_0xc0da7c(this);
        return operator_delete@plt(this);
        // 0xc0b6e8..0xc0b70c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xc0b70c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc0b70c..0xc0b714: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0xb90548 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(407000, 4, 0);
        // 0xb90548..0xb9055c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xb9030c (356 bytes, 89 instructions)
    // strings: ["animation","zomboss_crust_helm_1","POPANIM_EFFECTS_ZOMBOSS_GLACIER_TOP","zomboss_crust_helm_3","POPANIM_EFFECTS_ZOMBOSS_GLACIER_BOTTOM"]
    // floats: [-45036005230641150,2097152.5213623047]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_24 = 0;
        ZombieZombossMech_vfunc_49_0xade46c(this);
        sub_10b035c(this, /* sret_x8= */ &local_20);
        auto vcall_0_3 = this->vfunc_44() /* ZombieZombossMech_IceAge::vfunc_44 */;
        sub_abb938(401000, local_24, (-((int32_t)(local_20))));
        *(float*)(&local_10) = 94.0f;
        *(float*)(&local_14) = -228.0f;
        local_18 = 0;
        auto call_0_5 = sub_abb938(401000, (((int32_t)(local_24)) - 3), (-((int32_t)(local_20))));
        local_0 = 2;
        sub_7bf03c(this, "zomboss_crust_helm_1", "POPANIM_EFFECTS_ZOMBOSS_GLACIER_TOP", "animation", &local_10, (((int32_t)(call_0_5)) - ((int32_t)(((int32_t)(vcall_0_3))))), 0);
        *(double*)(&local_10) = 2097152.5213623047 /* rodata 0x1bcfb08: f32x2={94.0f, 12.0f} */;
        local_18 = 0;
        auto call_0_7 = sub_abb938(401000, (((int32_t)(local_24)) + 1), (-((int32_t)(local_20))));
        local_0 = 2;
        sub_7bf03c(this, "zomboss_crust_helm_3", "POPANIM_EFFECTS_ZOMBOSS_GLACIER_BOTTOM", "animation", &local_10, (((int32_t)(call_0_7)) - ((int32_t)(((int32_t)(vcall_0_3))))), 0);
        auto call_0_9 = sub_b90588(this);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_0_9) + 0x308))); // 0xb9043c
        auto call_0_10 = sub_c3c270(this, 12, s0);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xb9030c..0xb90470: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xb910c4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieZombossMech_vfunc_71_0xb5ccd0(this);
        return sub_b90968(this);
        // 0xb910c4..0xb910e8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[72] @ 0xb910e8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_b90968(this);
        // 0xb910e8..0xb910ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[177] @ 0xb906e0 (648 bytes, 162 instructions)
    // strings: ["animation2","animation","zomboss_crust_helm_2","zomboss_crust_helm_2","POPANIM_EFFECTS_ZOMBOSS_GLACIER_MIDDLE","animation2"]
    // floats: [3.4028235e+38,-175921895374848]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_177(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_44 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_helm)) == 12) {
            sub_10b035c(this, /* sret_x8= */ &local_40);
            auto vcall_1_2 = this->vfunc_44() /* ZombieZombossMech_IceAge::vfunc_44 */;
            local_28 = 0;
            local_30 = 0;
            std::string sso_10 = "animation2";
            sub_1230928(&local_28, &sso_10, 0);
            x20 = (int64_t)(((int32_t)(vcall_1_2)));
            sso_10 = "animation";
            sub_1230b0c(&local_28, &sso_10, 0, 3.4028235e+38f);
            sub_7bf5ec(this, "zomboss_crust_helm_2");
            *(float*)(&local_10) = 80.0f;
            *(float*)(&local_14) = -114.0f;
            auto call_5_2 = sub_abb938(401000, (((int32_t)(local_44)) - 1), (-((int32_t)(local_40))));
            sub_7bf03c(this, "zomboss_crust_helm_2", "POPANIM_EFFECTS_ZOMBOSS_GLACIER_MIDDLE", "animation2", &local_10, (((int32_t)(call_5_2)) - ((int32_t)x20)), 0);
            auto call_5_4 = sub_661b1c();
            sub_1232950(call_5_4, &local_28);
            sub_b90968(this);
            ZombieAnimRig* props_5_7 = Zombie_GetAnimRig_0x6de754(this);
            *(uint8_t*)((char*)(props_5_7) + 0x298) = 1;
            sub_b90a30(this);
            auto call_5_9 = sub_c4c844(this, 1);
            x0 = (int64_t)(call_5_9);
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
                    goto loc_b908bc;
                }
                x0 = (int64_t)(this);
                loc_b908bc:
                auto call_13_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_13_1);
            }
        }
        return x0;
        // 0xb906e0..0xb90968: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // vtable[186] @ 0xb90e90 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_186(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_b90968(this);
        // 0xb90e90..0xb90e94: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[187] @ 0xb90b58 (428 bytes, 107 instructions)
    // strings: ["zomboss_crust_helm_2","animation3"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_187(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        std::string sso_20 = "zomboss_crust_helm_2";
        auto call_0_1 = sub_7beff0(this, &sso_20);
        std::string sso_8 = "animation3";
        sub_661dc8(call_0_1, &sso_8, 2);
        this->m_actionRepeatsLeft = 0;
        sub_b5ee28(this);
        auto call_4_2 = sub_b90588(this);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_4_2 + 760));
        sub_b90d04(this, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_c3d428(this, 16, 0);
        ZombieAnimRig* props_4_8 = Zombie_GetAnimRig_0x6de754(this);
        *(uint8_t*)((char*)(props_4_8) + 0x298) = 0;
        sub_c4c844(this, 0);
        sub_b90a30(this);
        return 0;
        // 0xb90b58..0xb90d04: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[219] @ 0xb913b4 (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_219(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) != 24) {
            ZombossStageScoring* props_1_1 = Get_ZombossStageScoring_0xaf41d0(this);
            x0 = (int64_t)(props_1_1);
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
                        if (x22 < 0) goto loc_b91450;
                        x9 = (int64_t)((x9 + 104));
                        x10 = (int64_t)((x10 + 1));
                    } while ((uint64_t)(x11) > (uint64_t)(x10));
                }
                x22 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
                goto loc_b91458;
            }
            x22 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x22)) * 104)));
            loc_b91458:
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 32));
            sub_b90f38(this, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        sub_107bd00(this, ((int32_t)x20));
        auto call_10_2 = sub_c3d428(this, 16, 0);
        x0 = (int64_t)(call_10_2);
        return x0;
        loc_b91450:
        x22 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b91458;
        // 0xb913b4..0xb914dc: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[222] @ 0xb904a0 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_222(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        auto call_0_1 = sub_a4db80(arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x21 = (int64_t)(call_0_1);
        if (x8 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        }
        auto call_2_1 = sub_9b9c18(x8, x21);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            sub_1337020(x0, 0);
        }
        ZombossStageScoring* props_4_1 = Get_ZombossStageScoring_0xaf41d0(this);
        ZombossStageScoring* props_4_2 = Get_ZombossStageScoring_0xaf41d0(this);
        return sub_a4e658(arg1, (props_4_1 + 576), (props_4_2 + 648));
        // 0xb904a0..0xb90548: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[225] @ 0xb914dc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_225(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->m_helm)) != 0) {
            return ZombieZombossMech_vfunc_225_0xb5d574();
        }
        return sub_b90e94();
        // 0xb914dc..0xb914ec: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[227] @ 0xb9069c (68 bytes, 17 instructions)
    // strings: ["zomboss_crust_helm_1","zomboss_crust_helm_3"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_227(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_7bf424(this, "zomboss_crust_helm_1");
        sub_7bf424(this, "zomboss_crust_helm_3");
        sub_b5b8cc(this);
        return sub_8aeb28(this);
        // 0xb9069c..0xb906e0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[230] @ 0xc0b714 (140 bytes, 35 instructions)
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
        // 0xc0b714..0xc0b7a0: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66226c (132 bytes, 33 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66226c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_661b1c(arg0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            sub_ac4960();
            sub_14d90e4(sp, 0);
            sub_14d91c8((arg0 + 32), sp);
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_1_4);
        }
        return x0;
        // 0x66226c..0x6622f0: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x66eb28 (296 bytes, 74 instructions, role=helper_d6, classCallers=16)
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

    // helper @ 0x7beff0 (76 bytes, 19 instructions, role=helper_d1, classCallers=7)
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

    // helper @ 0x7bf424 (456 bytes, 114 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto sub_7bf424(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = strlen@plt(arg1);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_7bf4ac;
                goto loc_7bf4bc;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_7bf4ac:
            memcpy@plt(x22, arg1, x21);
            loc_7bf4bc:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            auto vcall_6_1 = ((RtObject*)((this + 0x30)))->vfunc_12(sp);
            x19 = (int64_t)((this + 0x30));
            if (((int32_t)(vcall_6_1)) != -1) {
                auto call_7_1 = sub_6622f0(x19, sp);
                x19 = (int64_t)(call_7_1);
                if (((local_0) & 1) != 0) {
                    loc_7bf4f4: // loop header
                    operator_delete@plt(local_10);
                }
                loc_7bf4fc: // loop header
                auto call_9_1 = RtObjectIdMgr_GetInstance_0x14d925c((x19 + 32));
                x0 = (int64_t)(call_9_1);
                x21 = (int64_t)((x19 + 32));
                if (((x0) & 1) == 0) goto loc_7bf57c;
                auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, x21, /* sret_x8= */ sp);
                auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_10_1);
                if (((call_10_3) & 1) != 0) goto loc_7bf564;
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 == 0) goto loc_7bf564;
                auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_12_1);
                goto loc_7bf568;
            }
            x19 = 0;
            if (((local_0) & 1) != 0) goto loc_7bf4f4;
            goto loc_7bf4fc;
        }
        throw_length_error_0x5ac64c(sp);
        loc_7bf564:
        x20 = 0;
        loc_7bf568:
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_16_1);
        if (x20 != 0) {
            auto call_17_1 = sub_66226c(x19);
            x0 = (int64_t)(call_17_1);
        }
        loc_7bf57c:
        return x0;
        // 0x7bf424..0x7bf5ec: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x7bf5ec (268 bytes, 67 instructions, role=helper_d1, classCallers=4)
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

    // helper @ 0x9e0700 (20 bytes, 5 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e0700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x84) = 1;
        *(__int128*)((char*)(arg0) + 0x98) = *(__int128*)(arg1);
        return;
        // 0x9e0700..0x9e0714: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e0714 (8 bytes, 2 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e0714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x84) = 0;
        return;
        // 0x9e0714..0x9e071c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa4db80 (8 bytes, 2 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4db80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 144);
        // 0xa4db80..0xa4db88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa4e044 (360 bytes, 90 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        sub_a4e28c(arg0);
        sub_a4e36c(arg0);
        auto call_0_3 = sub_5d8abc((arg0 + 128));
        x21 = (int64_t)((arg0 + 128));
        if (((call_0_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            x20->vfunc_223(arg0);
        }
        auto call_6_1 = sub_5d8abc((arg0 + 136));
        x21 = (int64_t)((arg0 + 136));
        if (((call_6_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_b7a048(x20, arg0);
        }
        auto call_12_1 = sub_8aeb28(arg0);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0xa4e044..0xa4e1ac: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xa4e28c (224 bytes, 56 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 160));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 160));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_13f5508(x19, 0.618f, 1.7f, 0.0f);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xa4e28c..0xa4e36c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xa4e36c (240 bytes, 60 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 152));
        x19 = (int64_t)((arg0 + 152));
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_8aeb28(x20);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xa4e36c..0xa4e45c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xa4e658 (384 bytes, 96 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_0_3 = sub_aa1efc(call_0_1, call_0_2);
        sub_12325f8(call_0_3, 1);
        sub_105cef0(arg1, /* sret_x8= */ &local_10);
        x22 = (int64_t)(call_0_6);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_123251c(x19, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1232824(x19, arg2, 0);
        sub_12325f8(x19, 1);
        sub_9b1544((arg0 + 144), /* sret_x8= */ sp);
        d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0xa4e768
        *(double*)(&local_0) = d0;
        auto call_4_7 = sub_ac46dc(x19, sp, 412001, d0, simd_splat_imm(1));
        x0 = (int64_t)(call_4_7);
        return x0;
        // 0xa4e658..0xa4e7d8: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xa4e7d8 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4e7d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5d8abc((arg0 + 152));
        // 0xa4e7d8..0xa4e7e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xac4960 (132 bytes, 33 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90e4(sp, 0);
        sub_14d91c8((arg0 + 40), sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) & 0xfffffffd)));
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xac4960..0xac49e4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0xb5ed28 (256 bytes, 64 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5ed28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_b5edbc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_b5edbc:
        throw_length_error_0x5ac8b8(arg0);
        // 0xb5ed28..0xb5ee28: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xb5ee28 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5ee28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_b5ed28(&local_8, (arg0 + 1328));
        x0 = (int64_t)(call_0_1);
        if (x19 != x22) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
                x20 = (int64_t)RtWeakPtr_Resolve(sp);
                auto call_5_2 = sub_a4e7d8(x20);
                if (((call_5_2) & 1) == 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(sp);
                    sub_a4e044(x20);
                }
                auto call_11_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_11_1);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_b5ef80;
            }
            x0 = (int64_t)(x19);
            loc_b5ef80:
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0xb5ee28..0xb5f030: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // helper @ 0xb7a048 (4 bytes, 1 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b7a048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb7a048..0xb7a04c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb90024 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieZombossMech_IceAge_getRtClass_0xb90024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ce60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ce60) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "ZombieZombossMech_IceAge", x2, &ZombieZombossMech_IceAge_construct_0xb900d8);
            ZombieZombossMech_IceAge_registerClass_0xb90130();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ce60));
        }
        return x0;
        // 0xb90024..0xb900d4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb900d8 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieZombossMech_IceAge_construct_0xb900d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1384);
        sub_b598d4();
        *(int64_t*)(call_0_1) = &vtable_ZombieZombossMech_IceAge;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieZombossMech_IceAge + 2056);
        return call_0_1;
        // 0xb900d8..0xb90130: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb90130 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieZombossMech_IceAge_registerClass_0xb90130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieZombossMech_IceAge") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieZombossMech_IceAge");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieZombossMech_IceAge_buildSymbols_0xb90218, 1384, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb90130..0xb90210: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb90218 (244 bytes, 61 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieZombossMech_IceAge_buildSymbols_0xb90218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        std::string sso_0 = "ZombieZombossMech";
        auto vcall_0_1 = arg0->vfunc_11(sp);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_2_2 = ZombieZombossMech_IceAge_getRtClass_0xb90024();
        sub_163b0dc(call_2_2, arg1);
        auto call_2_4 = ZombieZombossMech_IceAge_getRtClass_0xb90024();
        *(int64_t*)((char*)(arg1) + 0x88) = call_2_4;
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0xb90218..0xb9030c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xb9055c (20 bytes, 5 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieZombossMech_IceAge_0x10_vfunc_3_0xb9055c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(407000, 4, 0);
        // 0xb9055c..0xb90570: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb90588 (276 bytes, 69 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b90588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieZombossMechIceAgeProps_getRtClass_0xb8fa18();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb90588..0xb9069c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb90968 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto sub_b90968(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_helm)) == 12) {
            std::string sso_0 = "zomboss_crust_helm_2";
            sub_7beff0(this, sp);
            auto call_1_2 = sub_661b1c();
            auto call_1_3 = sub_b910ec(this, call_1_2);
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0xb90968..0xb90a30: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xb90a30 (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto sub_b90a30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_24 = 0, local_30 = 0, local_34 = 0;
        auto vcall_0_1 = this->vfunc_44() /* ZombieZombossMech_IceAge::vfunc_44 */;
        sub_10b035c(this, /* sret_x8= */ &local_30);
        *(float*)(&local_20) = 113.0f;
        *(float*)(&local_24) = -80.0f;
        auto call_0_3 = sub_abb938(401000, (((int32_t)(local_34)) - 1), (1 - ((int32_t)(local_30))));
        auto call_0_4 = sub_7bf03c(this, "zomboss_crust_helm_2_explosion", "POPANIM_EFFECTS_ZOMBOSS_GLACIER_FOGGING", "animation", &local_20, (((int32_t)(call_0_3)) - ((int32_t)(((int32_t)(vcall_0_1))))), 0);
        std::string sso_8 = "animation";
        auto call_0_5 = sub_661dc8(call_0_4, &sso_8, 2);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0xb90a30..0xb90b58: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xb90d04 (396 bytes, 99 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b90d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257d260));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d260) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossHelmLostActionHandler", call_1_2, &ZombossHelmLostActionHandler_construct_0xb954e4);
            ZombossHelmLostActionHandler_registerClass_0xb95580();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257d260));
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
        // 0xb90d04..0xb90e90: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xb90e94 (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto sub_b90e94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_b90588(this);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_1 + 768));
        sub_b90f38(this, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_6 = sub_c3d428(this, 16, 0);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0xb90e94..0xb90f38: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xb90f38 (396 bytes, 99 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b90f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257d250));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d250) = call_1_1;
            auto call_1_2 = ZombieActionHandler_getRtClass_0x14855f8();
            call_1_1->vfunc_8("ZombossCoverUpActionHandler", call_1_2, &ZombossCoverUpActionHandler_construct_0xb9472c);
            ZombossCoverUpActionHandler_registerClass_0xb947c8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257d250));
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
        // 0xb90f38..0xb910c4: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xb910ec (712 bytes, 178 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b910ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s1 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_c40cb8(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x50));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)(x8))) != 0) {
            x21->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x50)) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x4))) != 0) {
            auto call_3_1 = sub_c40cb8(arg0);
            x21 = (int64_t)(call_3_1);
            if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x21) + 0x50)))) != 0) {
                x21->vfunc_3();
                *(uint8_t*)(*(int64_t*)((char*)(x21) + 0x50)) = 0;
            }
            sub_153bb9c(sp, (x21 + 120));
            auto call_5_2 = sub_5ec398(arg1);
            sub_9e0700(call_5_2, sp);
            goto loc_b911ac;
        }
        sub_5ec398(arg1);
        sub_9e0714();
        loc_b911ac:
        auto call_7_1 = sub_b90588(arg0);
        s1 = (float)(simd_scvtf(*(float*)((char*)(call_7_1) + 0x308))); // 0xb911c4
        auto call_7_2 = sub_c41234(arg0, 6, *(float*)((char*)(arg0) + 0x80), s1);
        auto call_7_3 = sub_5ec398(arg1);
        sub_14d5764("damage_0%d", 1, /* sret_x8= */ sp);
        sub_9db8d0(call_7_3, sp, (((int32_t)(((int32_t)(call_7_2)))) > 0));
        x20 = (int64_t)(((int32_t)(call_7_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_9_1 = sub_5ec398(arg1);
        sub_14d5764("damage_0%d", 2, /* sret_x8= */ sp);
        sub_9db8d0(call_9_1, sp, (((int32_t)x20) > 1));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_11_1 = sub_5ec398(arg1);
        sub_14d5764("damage_0%d", 3, /* sret_x8= */ sp);
        sub_9db8d0(call_11_1, sp, (((int32_t)x20) > 2));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_13_1 = sub_5ec398(arg1);
        sub_14d5764("damage_0%d", 4, /* sret_x8= */ sp);
        sub_9db8d0(call_13_1, sp, (((int32_t)x20) > 3));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_15_1 = sub_5ec398(arg1);
        sub_14d5764("damage_0%d", 5, /* sret_x8= */ sp);
        sub_9db8d0(call_15_1, sp, (((int32_t)x20) > 4));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_17_1 = sub_5ec398(arg1);
        sub_14d5764("damage_0%d", 6, /* sret_x8= */ sp);
        auto call_17_3 = sub_9db8d0(call_17_1, sp, (((int32_t)x20) > 5));
        x0 = (int64_t)(call_17_3);
        if (((local_0) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0xb910ec..0xb913b4: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xc0b7a0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieZombossMech_IceAge_0x10_vfunc_0_0xc0b7a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieZombossMech_vfunc_2_0xc0da7c((this - 16));
        // 0xc0b7a0..0xc0b7a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc0b7a8 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieZombossMech_IceAge_0x10_vfunc_1_0xc0b7a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieZombossMech_vfunc_2_0xc0da7c((this - 16));
        return operator_delete@plt((this - 16));
        // 0xc0b7a8..0xc0b7d0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3c270 (24 bytes, 6 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3c270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)(arg1));
        *(float*)((char*)(arg0) + 0x80) = farg0;
        *(float*)((char*)(arg0) + 0x1a0) = farg0;
        return arg0->vfunc_177();
        // 0xc3c270..0xc3c288: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc41234 (56 bytes, 14 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c41234(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg1, 0.0f); // 0xc41234
        x1 = (int64_t)(arg1);
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if (fx1 > 0.0f) {
            auto v1_1 = (((int32_t)((((int32_t)x1) - 1))) - ((int32_t)(((int32_t)((s0 / (s1 / ((float)((int32_t)x1)))))))));
            auto v1_2 = ((((int32_t)((((int32_t)x1) - 1))) < ((int32_t)((((int32_t)(v1_1)) & (~((int32_t)(((int32_t)(v1_1))) >> 31)))))) ? ((int32_t)((((int32_t)x1) - 1))) : ((int32_t)((((int32_t)(v1_1)) & (~((int32_t)(((int32_t)(v1_1))) >> 31))))));
            return v1_2;
        }
        return 0;
        // 0xc41234..0xc4126c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc4c844 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c4c844(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(this->m_zombieFlags)) | 0x1000000))) : ((int32_t)((((int32_t)(this->m_zombieFlags)) & 0xfeffffff))));
        this->m_zombieFlags = ((int32_t)(v0_1));
        return;
        // 0xc4c844..0xc4c860: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x107bd00 (8 bytes, 2 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107bd00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x448) = ((int32_t)(arg1));
        return;
        // 0x107bd00..0x107bd08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13f5508 (4 bytes, 1 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f5508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_13f550c(arg0);
        // 0x13f5508..0x13f550c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13f550c (980 bytes, 245 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f550c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s9 = 0.0f;
        double d9 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        *(float*)(&local_10) = farg2;
        *(float*)(&local_14) = farg1;
        x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0xb8)) + 0x8));
        x19 = (int64_t)((arg0 + 0xb8));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((arg0 + 0xb8)));
        if (x8 != *(int64_t*)(x19)) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = x21;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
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
        *(int64_t*)((char*)(arg0) + 0xd8) = x22;
        auto call_10_1 = sub_66eb28(arg0, g_data_0x2593d70);
        auto vcall_10_2 = arg0->vfunc_20();
        *(int64_t*)((char*)(call_10_1) + 0x8) = *(int64_t*)(call_10_1);
        x21 = (int64_t)(call_10_1);
        x22 = (int64_t)(*(int64_t*)(call_10_1));
        d9 = (double)(vcall_10_2);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(float*)((char*)(x22) + 0x8) = s9;
            *(float*)((char*)(x22) + 0xc) = s9;
            *(int64_t*)(x22) = 0x3f8000003f800000;
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
        } else {
            auto call_12_1 = operator_new@plt(20);
            *(float*)((char*)(call_12_1) + 0x8) = s9;
            *(float*)((char*)(call_12_1) + 0xc) = s9;
            *(int32_t*)((char*)(call_12_1) + 0x10) = 0;
            *(float*)(call_12_1) = 1.0f;
            *(float*)((char*)(call_12_1) + 0x4) = 1.0f;
            *(int64_t*)(x21) = call_12_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_12_1 + 20);
            *(int64_t*)((char*)(x21) + 0x10) = (call_12_1 + 20);
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
        }
        auto call_14_1 = sub_66eb28(arg0, g_data_0x2593d70);
        sub_66d95c(call_14_1, (*(int64_t*)((char*)(call_14_1) + 0x8) - 16), &local_14, 2, farg0);
        auto call_14_3 = sub_66eb28(arg0, g_data_0x2593d88);
        auto vcall_14_4 = arg0->vfunc_20();
        *(int64_t*)((char*)(call_14_3) + 0x8) = *(int64_t*)(call_14_3);
        x21 = (int64_t)(call_14_3);
        x22 = (int64_t)(*(int64_t*)(call_14_3));
        d9 = (double)(vcall_14_4);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(int64_t*)(x22) = 0;
            *(float*)((char*)(x22) + 0x8) = s9;
            *(float*)((char*)(x22) + 0xc) = s9;
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
        } else {
            auto call_16_1 = operator_new@plt(20);
            *(int64_t*)(call_16_1) = 0;
            *(float*)((char*)(call_16_1) + 0x8) = s9;
            *(float*)((char*)(call_16_1) + 0xc) = s9;
            *(int32_t*)((char*)(call_16_1) + 0x10) = 0;
            *(int64_t*)(x21) = call_16_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_16_1 + 20);
            *(int64_t*)((char*)(x21) + 0x10) = (call_16_1 + 20);
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
        }
        auto call_18_1 = sub_66eb28(arg0, g_data_0x2593d88);
        sub_66d95c(call_18_1, (*(int64_t*)((char*)(call_18_1) + 0x8) - 16), &local_10, 2, farg0);
        auto call_18_3 = sub_66eb28(arg0, g_data_0x2593da0);
        auto vcall_18_4 = arg0->vfunc_20();
        *(int64_t*)((char*)(call_18_3) + 0x8) = *(int64_t*)(call_18_3);
        x21 = (int64_t)(call_18_3);
        x22 = (int64_t)(*(int64_t*)(call_18_3));
        d9 = (double)(vcall_18_4);
        if (*(int64_t*)((char*)(x21) + 0x10) != *(int64_t*)(x21)) {
            *(float*)((char*)(x22) + 0x8) = s9;
            *(float*)((char*)(x22) + 0xc) = s9;
            *(int64_t*)(x22) = 0x3f8000003f800000;
            *(int32_t*)((char*)(x22) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
        } else {
            auto call_20_1 = operator_new@plt(20);
            *(float*)((char*)(call_20_1) + 0x8) = s9;
            *(float*)((char*)(call_20_1) + 0xc) = s9;
            *(int32_t*)((char*)(call_20_1) + 0x10) = 0;
            *(float*)(call_20_1) = 1.0f;
            *(float*)((char*)(call_20_1) + 0x4) = 1.0f;
            *(int64_t*)(x21) = call_20_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_20_1 + 20);
            *(int64_t*)((char*)(x21) + 0x10) = (call_20_1 + 20);
            if (x22 != 0) {
                operator_delete@plt(x22);
            }
        }
        auto call_22_1 = sub_66eb28(arg0, g_data_0x2593da0);
        local_c = 0x3f800000;
        sub_66d95c(call_22_1, (*(int64_t*)((char*)(call_22_1) + 0x8) - 16), &local_c, 1, (farg0 * 0.312f));
        auto call_22_3 = sub_66eb28(arg0, g_data_0x2593da0);
        local_c = 0;
        sub_66d95c(call_22_3, (*(int64_t*)((char*)(call_22_3) + 0x8) - 16), &local_c, 4, (farg0 - (farg0 * 0.312f)));
        auto call_22_5 = sub_66eb28(arg0, g_data_0x2593db8);
        auto vcall_22_6 = arg0->vfunc_20();
        *(int64_t*)((char*)(call_22_5) + 0x8) = *(int64_t*)(call_22_5);
        x20 = (int64_t)(*(int64_t*)(call_22_5));
        x21 = (int64_t)(call_22_5);
        d9 = (double)(vcall_22_6);
        if (*(int64_t*)((char*)(x21) + 0x10) != x20) {
            *(int64_t*)(x20) = 0;
            *(float*)((char*)(x20) + 0x8) = s9;
            *(float*)((char*)(x20) + 0xc) = s9;
            *(int32_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 20);
        } else {
            auto call_24_1 = operator_new@plt(20);
            *(int64_t*)(call_24_1) = 0;
            *(float*)((char*)(call_24_1) + 0x8) = s9;
            *(float*)((char*)(call_24_1) + 0xc) = s9;
            *(int32_t*)((char*)(call_24_1) + 0x10) = 0;
            *(int64_t*)(x21) = call_24_1;
            *(int64_t*)((char*)(x21) + 0x8) = (call_24_1 + 20);
            *(int64_t*)((char*)(x21) + 0x10) = (call_24_1 + 20);
            if (x20 != 0) {
                operator_delete@plt(x20);
            }
        }
        auto call_26_1 = sub_66eb28(arg0, g_data_0x2593db8);
        local_c = 0x3f800000;
        auto call_26_2 = sub_66d95c(call_26_1, (*(int64_t*)((char*)(call_26_1) + 0x8) - 16), &local_c, 0, farg0);
        x0 = (int64_t)(call_26_2);
        return x0;
        // 0x13f550c..0x13f58e0: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (253 slots of 0x2402d48) ---
    //   [0] 0xb900d4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb90210  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0da7c  inherited, implemented by ZombieZombossMech; introduced by Sexy::RtObject
    //   [3] 0xc0b6e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0xc0b70c  own implementation (rendered above); introduced by RealObject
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
    //   [29] 0xaded1c  inherited, implemented by ZombieZombossMech; introduced by RealObject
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
    //   [44] 0xb90548  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xbfe40c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0xbfe414  inherited, implemented by Zombie; introduced by BoardEntity
    //   [49] 0xb9030c  own implementation (rendered above); introduced by BoardEntity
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
    //   [71] 0xb910c4  own implementation (rendered above); introduced by Zombie
    //   [72] 0xb910e8  own implementation (rendered above); introduced by Zombie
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
    //   [177] 0xb906e0  own implementation (rendered above); introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xc484b4  inherited, implemented by Zombie; introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb691c0  inherited, implemented by Zombie; introduced by Zombie
    //   [185] 0xaead0c  inherited, implemented by Zombie; introduced by Zombie
    //   [186] 0xb90e90  own implementation (rendered above); introduced by Zombie
    //   [187] 0xb90b58  own implementation (rendered above); introduced by Zombie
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
    //   [217] 0xb5e4b8  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [218] 0xbffb00  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [219] 0xb913b4  own implementation (rendered above); introduced by ZombieZombossMech
    //   [220] 0xbffb08  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [221] 0xb5f030  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [222] 0xb904a0  own implementation (rendered above); introduced by ZombieZombossMech
    //   [223] 0xb5eb88  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [224] 0xbffb10  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [225] 0xb914dc  own implementation (rendered above); introduced by ZombieZombossMech
    //   [226] 0xb5b7e0  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [227] 0xb9069c  own implementation (rendered above); introduced by ZombieZombossMech
    //   [228] 0xb5c76c  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [229] 0xb5d1fc  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [230] 0xc0b714  own implementation (rendered above); introduced by ZombieZombossMech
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
    //   [244] 0xb3bcf0  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [245] 0xb5fad4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [246] 0xae054c  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [247] 0xb3c524  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [248] 0xb6023c  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [249] 0xb60240  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [250] 0xb60244  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [251] 0xb607f4  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [252] 0xb60868  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
};
