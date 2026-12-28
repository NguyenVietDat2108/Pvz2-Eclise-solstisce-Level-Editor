// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieZombossMech_LostCity | VTable: 0x240a048 (253 virtual slots) | type_info 0x240a860 | sizeof: 0x568 (1384 bytes)
// C++ name: ZombieZombossMech_LostCity
// Inheritance (RTTI primary bases): ZombieZombossMech_LostCity -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x240a840 (offset_to_top -16, 4 slots): 0xc0ddec, 0xc0ddf4, 0x628260, 0xbb11e0
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieZombossMech_LostCity : public ZombieZombossMech {
public:
    // Member Fields (85 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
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
    int32_t m_currentPhase; // +0x480 (ZombieWithActions :: ZombieActionPhase)
    float m_scheduledStateEndTime; // +0x484 (ZombieZombossMech :: float)
    int32_t m_currentStageIndex; // +0x488 (ZombieZombossMech :: long)
    int64_t m_movementCurves; // +0x490 (ZombieZombossMech :: CurveCollection_Float, default={"m_sequenceNames":[],"m_sequences":[]})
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

    // vtable[0] @ 0xbb0f6c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieZombossMech_LostCity_getRtClass_0xbb0ebc(this);
        // 0xbb0f6c..0xbb0f70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbb10a8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbb10a8..0xbb10b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0ddc4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieZombossMech_vfunc_2_0xc0da7c(this);
        return operator_delete@plt(this);
        // 0xc0ddc4..0xc0dde8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[44] @ 0xbb11cc (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(406990, 4, 0);
        // 0xbb11cc..0xbb11e0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0xbb11f4 (304 bytes, 76 instructions)
    // floats: [340,0]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        double d0 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_c3e43c(this, 19);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        s0 = (float)(0.0f);
        if (((x0) & 1) == 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 1088));
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_3, &local_18, /* sret_x8= */ &local_20);
            auto call_1_5 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x19 = (int64_t)(call_1_3);
            s8 = (float)(this->m_position_mZ);
            if (((call_1_5) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x19 = (int64_t)(call_3_1);
                    goto loc_bb1290;
                }
            }
            x19 = 0;
            loc_bb1290:
            RtWeakPtr_Reset_0x14d9154(&local_20, fmaxf((340.0f - s8), 0.0f), 0.0f);
            float vl5_2_x = (*(float*)((char*)(x19) + 0xf8) * (fminf(fmaxf((340.0f - s8), 0.0f), 340.0f) / 340.0f));
            float vl5_3_y = (*(float*)((char*)(x19) + 0xfc) * (fminf(fmaxf((340.0f - s8), 0.0f), 340.0f) / 340.0f));
            *(__int128*)(&local_0) = simd_pack_f32x2(vl5_2_x, vl5_3_y);
            auto call_5_4 = RtWeakPtr_Reset_0x14d9154(&local_18, simd_pack_f32x2(vl5_2_x, vl5_3_y), (fminf(fmaxf((340.0f - s8), 0.0f), 340.0f) / 340.0f));
            x0 = (int64_t)(call_5_4);
            d0 = (double)(*(__int128*)(&local_0));
        }
        return x0;
        // 0xbb11f4..0xbb1324: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[169] @ 0xbb11a4 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieZombossMech_vfunc_169_0xb5b13c(this);
        return sub_c4c770(this, 1);
        // 0xbb11a4..0xbb11cc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[222] @ 0xbb1324 (168 bytes, 42 instructions)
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
        // 0xbb1324..0xbb13cc: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // vtable[226] @ 0xc0dde8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_226(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc0dde8..0xc0ddec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa4db80 (8 bytes, 2 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4db80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 144);
        // 0xa4db80..0xa4db88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xbb0ebc (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieZombossMech_LostCity_getRtClass_0xbb0ebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257dd80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257dd80) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "ZombieZombossMech_LostCity", x2, &ZombieZombossMech_LostCity_construct_0xbb0f70);
            ZombieZombossMech_LostCity_registerClass_0xbb0fc8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257dd80));
        }
        return x0;
        // 0xbb0ebc..0xbb0f6c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbb0f70 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieZombossMech_LostCity_construct_0xbb0f70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1384);
        sub_b598d4();
        *(int64_t*)(call_0_1) = &vtable_ZombieZombossMech_LostCity;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieZombossMech_LostCity + 2056);
        return call_0_1;
        // 0xbb0f70..0xbb0fc8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbb0fc8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieZombossMech_LostCity_registerClass_0xbb0fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("ZombieZombossMech_LostCity") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieZombossMech_LostCity");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieZombossMech_LostCity_buildSymbols_0xbb10b0, 1384, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbb0fc8..0xbb10a8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbb10b0 (244 bytes, 61 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieZombossMech_LostCity_buildSymbols_0xbb10b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        std::string sso_0 = "ZombieZombossMech";
        auto vcall_0_1 = arg0->vfunc_11(sp);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_2_2 = ZombieZombossMech_LostCity_getRtClass_0xbb0ebc();
        sub_163b0dc(call_2_2, arg1);
        auto call_2_4 = ZombieZombossMech_LostCity_getRtClass_0xbb0ebc();
        *(int64_t*)((char*)(arg1) + 0x88) = call_2_4;
        x0 = (int64_t)(call_2_4);
        return x0;
        // 0xbb10b0..0xbb11a4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xbb11e0 (20 bytes, 5 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieZombossMech_LostCity_0x10_vfunc_3_0xbb11e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(406990, 4, 0);
        // 0xbb11e0..0xbb11f4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc0ddec (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieZombossMech_LostCity_0x10_vfunc_0_0xc0ddec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieZombossMech_vfunc_2_0xc0da7c((this - 16));
        // 0xc0ddec..0xc0ddf4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc0ddf4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieZombossMech_LostCity_0x10_vfunc_1_0xc0ddf4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieZombossMech_vfunc_2_0xc0da7c((this - 16));
        return operator_delete@plt((this - 16));
        // 0xc0ddf4..0xc0de1c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (253 slots of 0x240a048) ---
    //   [0] 0xbb0f6c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbb10a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0da7c  inherited, implemented by ZombieZombossMech; introduced by Sexy::RtObject
    //   [3] 0xc0ddc4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [44] 0xbb11cc  own implementation (rendered above); introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xbfe40c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0xbfe414  inherited, implemented by Zombie; introduced by BoardEntity
    //   [49] 0xade46c  inherited, implemented by ZombieZombossMech; introduced by BoardEntity
    //   [50] 0xbb11f4  own implementation (rendered above); introduced by Zombie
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
    //   [169] 0xbb11a4  own implementation (rendered above); introduced by Zombie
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
    //   [216] 0xb3af80  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [217] 0xb5e4b8  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [218] 0xbffb00  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [219] 0xb5d784  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [220] 0xbffb08  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [221] 0xb5f030  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [222] 0xbb1324  own implementation (rendered above); introduced by ZombieZombossMech
    //   [223] 0xb5eb88  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [224] 0xbffb10  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [225] 0xb5d574  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [226] 0xc0dde8  own implementation (rendered above); introduced by ZombieZombossMech
    //   [227] 0xb60844  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [228] 0xb5c76c  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [229] 0xb5d1fc  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
    //   [230] 0xb5d954  inherited, implemented by ZombieZombossMech; introduced by ZombieZombossMech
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
