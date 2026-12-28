// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieBeachOctopus | VTable: 0x23d9848 (215 virtual slots) | type_info 0x23d9f30 | sizeof: 0x488 (1160 bytes)
// C++ name: ZombieBeachOctopus
// Inheritance (RTTI primary bases): ZombieBeachOctopus -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23d9f10 (offset_to_top -16, 4 slots): 0xbfec0c, 0xbfec98, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieBeachOctopus : public ZombieWithActions {
public:
    // Member Fields (65 RtClass / accessed offsets):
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
    int64_t m_actionQueue_end; // +0x470 (ZombieWithActions::m_actionQueue.__end_ :: int64_t)
    int32_t m_currentPhase; // +0x480 (ZombieWithActions :: ZombieActionPhase)
    float m_nextCastTime; // +0x484 (ZombieBeachOctopus :: float)

    // vtable[0] @ 0xacb9f4 (104 bytes, 26 instructions)
    // strings: ["ZombieBeachOctopus"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578338));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578338) = call_1_1;
            auto call_1_2 = ZombieWithActions_getRtClass_0x1079fc8();
            call_1_1->vfunc_8("ZombieBeachOctopus", call_1_2, &ZombieBeachOctopus_construct_0xacba5c);
            ZombieBeachOctopus_registerClass_0xacbb14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578338));
        }
        return x0;
        // 0xacb9f4..0xacba5c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xacbbdc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xacbbdc..0xacbbe4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbfeabc (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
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
                goto loc_bfeb1c;
            }
            x0 = (int64_t)(x21);
            loc_bfeb1c:
            this->m_actionQueue_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_currentAction);
        RtWeakPtr_Reset_0x14d9154(&this->m_lastAction);
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xbfeabc..0xbfeb50: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[107] @ 0xbfeb50 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xbfeb50..0xbfeb58: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[124] @ 0xacbff4 (1272 bytes, 318 instructions)
    // floats: [3.4028235e+38,2.3283064e-10,0,2.3283064e-10,0]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_c3e44c(this, 23);
        if (((call_0_1) & 1) == 0) {
            sub_acbe84(this, /* sret_x8= */ &local_8);
            auto call_1_2 = sub_5d8abc(&local_8);
            if (((call_1_2) & 1) != 0) {
                nzcv = arm64_fcmp_nzcv(this->m_nextCastTime, 3.4028235e+38f); // 0xacc064
                x22 = 0xefc60000;
                x23 = 0x9d2c5680;
                x24 = 0x9908b0df;
                s8 = (float)(this->m_nextCastTime);
                if (s8 == 3.4028235e+38f) {
                    x20 = (int64_t)TimeMgr::GetInstance();
                    auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, &local_8, /* sret_x8= */ &local_10);
                    auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    int64_t prev_x20_5 = x20;
                    x20 = (int64_t)(call_5_1);
                    s8 = (float)(*(float*)((char*)(prev_x20_5) + 0x24));
                    if (((call_5_3) & 1) == 0) {
                        auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                        auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_6_1)));
                        x0 = (int64_t)(call_6_2);
                        if (x0 != 0) {
                            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                            x20 = (int64_t)(call_7_1);
                            goto loc_acc100;
                        }
                    }
                    x20 = 0;
                    loc_acc100:
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    if (x20 != 0) {
                        auto call_10_1 = ZombieProjectileActionDefinition_getRtClass_0x1486684();
                        auto vcall_10_2 = x20->vfunc_4(call_10_1);
                        x20 = (int64_t)(((((vcall_10_2) & 1) != 0) ? x20 : 0));
                    }
                    auto call_11_1 = sub_14ceebc();
                    auto v11_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_11_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v11_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_11_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v11_4 = *(int64_t*)((char*)(call_11_1) + (((*(int64_t*)((char*)(call_11_1) + 0x1380) + 1) - (((uint64_t)(v11_2) >> 1) * 624)) << 3));
                    auto v11_5 = *(int64_t*)((char*)(call_11_1) + (((*(int64_t*)((char*)(call_11_1) + 0x1380) + 397) - (((uint64_t)(v11_3) >> 1) * 624)) << 3));
                    auto v11_6 = ((v11_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_11_1) + (*(int64_t*)((char*)(call_11_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_11_1) + (*(int64_t*)((char*)(call_11_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v11_4)) & 1)))) & x24) ^ v11_5) ^ ((uint64_t)(v11_6) >> 1));
                    *(int64_t*)((char*)(call_11_1) + 0x1380) = ((*(int64_t*)((char*)(call_11_1) + 0x1380) + 1) - (((uint64_t)(v11_2) >> 1) * 624));
                    auto v11_7 = (((uint64_t)(*(int64_t*)((char*)(call_11_1) + (*(int64_t*)((char*)(call_11_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v11_8 = (x23 & ((v11_7 ^ *(int64_t*)((char*)(call_11_1) + (*(int64_t*)((char*)(call_11_1) + 0x1380) << 3))) << 7));
                    auto v11_9 = (x22 & ((v11_8 ^ (v11_7 ^ *(int64_t*)((char*)(call_11_1) + (*(int64_t*)((char*)(call_11_1) + 0x1380) << 3)))) << 15));
                    auto v11_10 = (v11_9 ^ (v11_8 ^ (v11_7 ^ *(int64_t*)((char*)(call_11_1) + (*(int64_t*)((char*)(call_11_1) + 0x1380) << 3)))));
                    float fv11_11 = ((*(float*)((char*)(x20) + 0x88) - *(float*)((char*)(x20) + 0x84)) * ((((float)((uint64_t)((v11_10 ^ ((uint64_t)(v11_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
                    this->m_nextCastTime = (s8 + (*(float*)((char*)(x20) + 0x84) + fv11_11));
                    s8 = (float)((s8 + (*(float*)((char*)(x20) + 0x84) + fv11_11)));
                }
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s8); // 0xacc23c
                if (((TimeMgr*)(x20))->m_curTime > s8) {
                    if (x20 == 0) {
                        auto call_16_1 = operator_new@plt(104);
                        memset@plt(call_16_1, 0, 104);
                        *(int64_t*)((char*)(x25) + 0x10) = call_16_1;
                        *(int64_t*)(call_16_1) = &vtable_TimeMgr;
                        x20 = (int64_t)(call_16_1);
                    }
                    auto call_17_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_1, &local_8, /* sret_x8= */ &local_10);
                    auto call_17_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                    int64_t prev_x20_17 = x20;
                    x20 = (int64_t)(call_17_1);
                    s8 = (float)(*(float*)((char*)(prev_x20_17) + 0x24));
                    if (((call_17_3) & 1) == 0) {
                        auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                        auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_18_1)));
                        x0 = (int64_t)(call_18_2);
                        if (x0 != 0) {
                            auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                            x20 = (int64_t)(call_19_1);
                            goto loc_acc2cc;
                        }
                    }
                    x20 = 0;
                    loc_acc2cc:
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    if (x20 != 0) {
                        auto call_22_1 = ZombieProjectileActionDefinition_getRtClass_0x1486684();
                        auto vcall_22_2 = x20->vfunc_4(call_22_1);
                        x20 = (int64_t)(((((vcall_22_2) & 1) != 0) ? x20 : 0));
                    }
                    auto call_23_1 = sub_14ceebc();
                    auto v23_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v23_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
                    auto v23_4 = *(int64_t*)((char*)(call_23_1) + (((*(int64_t*)((char*)(call_23_1) + 0x1380) + 1) - (((uint64_t)(v23_2) >> 1) * 624)) << 3));
                    auto v23_5 = *(int64_t*)((char*)(call_23_1) + (((*(int64_t*)((char*)(call_23_1) + 0x1380) + 397) - (((uint64_t)(v23_3) >> 1) * 624)) << 3));
                    auto v23_6 = ((v23_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_23_1) + (*(int64_t*)((char*)(call_23_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_23_1) + (*(int64_t*)((char*)(call_23_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v23_4)) & 1)))) & x24) ^ v23_5) ^ ((uint64_t)(v23_6) >> 1));
                    *(int64_t*)((char*)(call_23_1) + 0x1380) = ((*(int64_t*)((char*)(call_23_1) + 0x1380) + 1) - (((uint64_t)(v23_2) >> 1) * 624));
                    auto v23_7 = (((uint64_t)(*(int64_t*)((char*)(call_23_1) + (*(int64_t*)((char*)(call_23_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v23_8 = (x23 & ((v23_7 ^ *(int64_t*)((char*)(call_23_1) + (*(int64_t*)((char*)(call_23_1) + 0x1380) << 3))) << 7));
                    auto v23_9 = (x22 & ((v23_8 ^ (v23_7 ^ *(int64_t*)((char*)(call_23_1) + (*(int64_t*)((char*)(call_23_1) + 0x1380) << 3)))) << 15));
                    auto v23_10 = (v23_9 ^ (v23_8 ^ (v23_7 ^ *(int64_t*)((char*)(call_23_1) + (*(int64_t*)((char*)(call_23_1) + 0x1380) << 3)))));
                    float fv23_11 = ((*(float*)((char*)(x20) + 0x90) - *(float*)((char*)(x20) + 0x8c)) * ((((float)((uint64_t)((v23_10 ^ ((uint64_t)(v23_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
                    this->m_nextCastTime = (s8 + (*(float*)((char*)(x20) + 0x8c) + fv23_11));
                    sub_107bd00(this, 1, (s8 + (*(float*)((char*)(x20) + 0x8c) + fv23_11)), *(float*)((char*)(x20) + 0x8c), (*(float*)((char*)(x20) + 0x90) - *(float*)((char*)(x20) + 0x8c)), 0.0f);
                    sub_acbe84(this, /* sret_x8= */ &local_10);
                    sub_107af44(this, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        auto vcall_25_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
        x0 = (int64_t)(vcall_25_1);
        x20 = (int64_t)(vcall_25_1);
        if (x0 != 0) {
            auto call_26_1 = PlantGroup_getRtClass_0x133566c();
            auto vcall_26_2 = x20->vfunc_4(call_26_1);
            if (((vcall_26_2) & 1) != 0) {
                sub_107bd00(this, 1);
                sub_acbe84(this, /* sret_x8= */ &local_10);
                sub_107af44(this, &local_10);
                auto call_27_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_27_4);
            } else {
                auto call_28_1 = sub_c3d428(this, 2, 0);
                x0 = (int64_t)(call_28_1);
            }
        }
        return x0;
        // 0xacbff4..0xacc4ec: 318 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 40 basic blocks (5 unwind)
    }

    // vtable[127] @ 0xacc4ec (236 bytes, 59 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_127(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto vcall_0_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
        x20 = (int64_t)(vcall_0_1);
        if (x20 != 0) {
            auto call_1_1 = PlantGroup_getRtClass_0x133566c();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) == 0) goto loc_acc590;
            sub_107bd00(this, 1);
            sub_acbe84(this, /* sret_x8= */ sp);
            sub_107af44(this, sp);
            auto call_2_4 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_2_4);
            goto loc_acc59c;
        }
        auto call_3_1 = sub_c419d4(this);
        x0 = (int64_t)(call_3_1);
        if (((x0) & 1) == 0) {
            auto call_4_1 = sub_c3d428(this, 1, 0);
            x0 = (int64_t)(call_4_1);
        }
        loc_acc59c:
        return x0;
        loc_acc590:
        auto call_5_1 = sub_c508f8(this, x20);
        x0 = (int64_t)(call_5_1);
        goto loc_acc59c;
        // 0xacc4ec..0xacc5d8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xacbddc (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = ZombieWithActions_vfunc_169_0x107ac44(this);
        this->m_nextCastTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        return call_0_1;
        // 0xacbddc..0xacbe04: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[189] @ 0xbfeb58 (80 bytes, 20 instructions)
    // strings: ["POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_189(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        return call_0_1;
        // 0xbfeb58..0xbfeba8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[190] @ 0xbfeba8 (88 bytes, 22 instructions)
    // strings: ["POPANIM_EFFECTS_ZOMBIE_BIG_ASH"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_190(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xe) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_BIG_ASH") + 0xe);
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_BIG_ASH");
        *(uint8_t*)((char*)(call_0_1) + 0x1e) = 0;
        return call_0_1;
        // 0xbfeba8..0xbfec00: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xacb98c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieBeachOctopus_getRtClass_0xacb98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578338));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578338) = call_1_1;
            auto call_1_2 = ZombieWithActions_getRtClass_0x1079fc8();
            call_1_1->vfunc_8("ZombieBeachOctopus", call_1_2, &ZombieBeachOctopus_construct_0xacba5c);
            ZombieBeachOctopus_registerClass_0xacbb14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578338));
        }
        return x0;
        // 0xacb98c..0xacb9f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xacba5c (184 bytes, 46 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieBeachOctopus_construct_0xacba5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1160);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombieWithActions;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieWithActions + 1752);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1112));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1120));
        *(__int128*)((call_0_1 + 1128)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x478) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieBeachOctopus;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieBeachOctopus + 1752);
        return call_0_1;
        // 0xacba5c..0xacbb14: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xacbb14 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieBeachOctopus_registerClass_0xacbb14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieBeachOctopus";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombieBeachOctopus_buildSymbols_0xacbbe4, 1160, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xacbb14..0xacbbdc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xacbbe4 (504 bytes, 126 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieBeachOctopus_buildSymbols_0xacbbe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578338));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578338) = call_1_1;
            auto call_1_2 = ZombieWithActions_getRtClass_0x1079fc8();
            call_1_1->vfunc_8("ZombieBeachOctopus", call_1_2, &ZombieBeachOctopus_construct_0xacba5c);
            ZombieBeachOctopus_registerClass_0xacbb14();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2578338));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578338));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578338) = call_3_1;
            auto call_3_2 = ZombieWithActions_getRtClass_0x1079fc8();
            call_3_1->vfunc_8("ZombieBeachOctopus", call_3_2, &ZombieBeachOctopus_construct_0xacba5c);
            ZombieBeachOctopus_registerClass_0xacbb14();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2578338));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieWithActions";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_nextCastTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 1156, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xacbbe4..0xacbddc: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xacbe84 (368 bytes, 92 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_acbe84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_b6f0b0();
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x238));
        x23 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x240));
        if (x20 != x23) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x21 != 0) {
                    auto call_6_1 = ZombieProjectileActionDefinition_getRtClass_0x1486684();
                    auto vcall_6_2 = x21->vfunc_4(call_6_1);
                    if (((vcall_6_2) & 1) != 0) goto loc_acbf90;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        auto call_8_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_8_1);
        loc_acbf68: // loop header
        return x0;
        loc_acbf90:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        auto call_11_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_11_3);
        goto loc_acbf68;
        // 0xacbe84..0xacbff4: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0xb6f0b0 (276 bytes, 69 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b6f0b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieWithActionsProps_getRtClass_0xda8c0c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb6f0b0..0xb6f1c4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xbfec0c (140 bytes, 35 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieBeachOctopus_0x10_vfunc_0_0xbfec0c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieWithActions;
        this->vtable = (&vtable_ZombieWithActions + 1752);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_458);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_470);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_468);
                goto loc_bfec6c;
            }
            x0 = (int64_t)(x21);
            loc_bfec6c:
            this->ptr_470 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 1120));
        RtWeakPtr_Reset_0x14d9154((this + 1112));
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xbfec0c..0xbfec98: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xbfec98 (148 bytes, 37 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieBeachOctopus_0x10_vfunc_1_0xbfec98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieWithActions;
        this->vtable = (&vtable_ZombieWithActions + 1752);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_458);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_470);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_468);
                goto loc_bfecf8;
            }
            x0 = (int64_t)(x21);
            loc_bfecf8:
            this->ptr_470 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 1120));
        RtWeakPtr_Reset_0x14d9154((this + 1112));
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xbfec98..0xbfed2c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc508f8 (1012 bytes, 253 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c508f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_80 = 0;
        arg0->vfunc_196(/* sret_x8= */ &local_18);
        sub_c50cec(arg0, arg1, &local_18, 1);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)))) != 0) {
            ((RtObject*)((arg0 + 560)))->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 0;
        }
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(arg0) + 0x26c) * *(float*)((char*)(arg0) + 0x18c)), 0.0f); // 0xc5097c
        if ((*(float*)((char*)(arg0) + 0x26c) * *(float*)((char*)(arg0) + 0x18c)) > 0.0f) {
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, *(float*)((char*)(arg0) + 0x1a8)); // 0xc509c8
            if (((TimeMgr*)(x21))->m_curTime > *(float*)((char*)(arg0) + 0x1a8)) {
                if (arg1 != 0) {
                    Zombie* cast_vcall_9_1 = rt_dynamic_cast<Zombie>((void*)(arg1));
                    auto call_9_2 = PlantGroup_getRtClass_0x133566c();
                    auto vcall_9_3 = arg1->vfunc_4(call_9_2);
                    auto call_9_4 = GridItem_getRtClass_0x8051ec();
                    auto vcall_9_5 = arg1->vfunc_4(call_9_4);
                    x20 = (int64_t)(((((vcall_9_5) & 1) != 0) ? arg1 : 0));
                    x21 = (int64_t)(((((vcall_9_1) & 1) != 0) ? arg1 : 0));
                    x22 = (int64_t)(((((vcall_9_3) & 1) != 0) ? arg1 : 0));
                    goto loc_c50a80;
                }
                x21 = 0;
                x22 = 0;
                loc_c50a80:
                arg0->vfunc_203();
                if (x22 != 0) {
                    sub_1338d98(x22);
                } else {
                    if (x20 != 0) {
                        std::string sso_0 = "Play_Chomp_Soft";
                        sub_10b0608(x20, sp, 0.0f);
                    } else {
                        if (x21 == 0) goto loc_c50b2c;
                        sso_0 = "Play_Chomp_Soft";
                        sub_10b0608(x21, sp, 0.0f);
                    }
                }
                loc_c50b2c:
                x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                if (x20 == 0) {
                    auto call_20_1 = operator_new@plt(104);
                    memset@plt(call_20_1, 0, 104);
                    *(int64_t*)((char*)(x24) + 0x10) = call_20_1;
                    *(int64_t*)(call_20_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_20_1);
                }
                *(float*)((char*)(arg0) + 0x1a8) = (*(float*)((char*)(x20) + 0x24) + 1.0f);
            }
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_80);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_78);
                goto loc_c50bb4;
            }
            x0 = (int64_t)(arg0);
            loc_c50bb4:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            auto call_36_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_36_1);
        }
        return x0;
        // 0xc508f8..0xc50cec: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 64 basic blocks (5 unwind)
    }

    // helper @ 0xc50cec (372 bytes, 93 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c50cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg3)));
        if (arg1 != 0) {
            Zombie* cast_vcall_3_1 = rt_dynamic_cast<Zombie>((void*)(arg1));
            auto call_3_2 = PlantGroup_getRtClass_0x133566c();
            auto vcall_3_3 = arg1->vfunc_4(call_3_2);
            auto call_3_4 = GridItem_getRtClass_0x8051ec();
            auto vcall_3_5 = arg1->vfunc_4(call_3_4);
            x0 = (int64_t)(vcall_3_5);
            x23 = (int64_t)(((((vcall_3_3) & 1) != 0) ? arg1 : 0));
            x24 = (int64_t)(((((vcall_3_5) & 1) != 0) ? arg1 : 0));
            if ((((int32_t)(((int32_t)(vcall_3_1)))) & 1) != 0) {
                return sub_c511cc(arg0, arg1, arg2);
            }
            if (x24 != 0) {
                auto vcall_6_1 = x24->vfunc_51();
                x0 = (int64_t)(vcall_6_1);
                if (((x0) & 1) == 0) {
                    loc_c50e48:
                    return x0;
                }
                return x24->vfunc_35(arg2);
            }
            if (x23 != 0) {
                return sub_c513f8(arg0, x23, arg2, ((int32_t)x20));
            }
        }
        goto loc_c50e48;
        // 0xc50cec..0xc50e60: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc511cc (472 bytes, 118 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c511cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        sub_7ca164(&local_8, arg2);
        auto vcall_0_2 = arg0->vfunc_193();
        if ((((int32_t)(vcall_0_2)) & (1ULL << 19)) == 0) {
            s8 = (float)(1.0f);
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) != 0) goto loc_c51238;
            goto loc_c51244;
        }
        auto call_3_1 = sub_93b624();
        s8 = (float)(*(float*)((char*)(call_3_1) + 0x8c));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) != 0) {
            loc_c51238:
            auto call_4_1 = sub_93b624();
            s8 = (float)((s8 * *(float*)((char*)(call_4_1) + 0x90)));
        }
        loc_c51244:
        *(float*)(&local_10) = (s8 * *(float*)(&local_10));
        arg1->vfunc_35(&local_8);
        if (arg1 != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != arg1) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg1 != x8);
                x0 = (int64_t)(local_68);
                goto loc_c512a4;
            }
            x0 = (int64_t)(arg1);
            loc_c512a4:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xc511cc..0xc513a4: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // helper @ 0xc513f8 (224 bytes, 56 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c513f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_133560c((arg1 + 136), /* sret_x8= */ &local_10);
        auto call_0_2 = sub_5d8abc(&local_10);
        x19 = (int64_t)(((int32_t)(arg3)));
        if (((call_0_2) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            sub_c514d8(arg0, &local_8, arg2, ((int32_t)x19));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x19 = (int64_t)(&local_10);
        } else {
            x19 = (int64_t)(&local_10);
        }
        auto call_3_1 = RtWeakPtr_Reset_0x14d9154(x19);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0xc513f8..0xc514d8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0xc514d8 (552 bytes, 138 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c514d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x23 = (int64_t)(call_2_1);
                goto loc_c51558;
            }
        }
        x23 = 0;
        loc_c51558:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_1271eac(x23);
        x0 = (int64_t)(call_4_2);
        if (((x0) & 1) == 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_9_2 = x23->vfunc_35(arg2);
            x0 = (int64_t)(vcall_9_2);
            if (((int32_t)x21) == 1) {
                auto call_10_1 = sub_5d8abc(arg1);
                if (((call_10_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0xa4), 0.0f); // 0xc51640
                    x0 = (int64_t)(call_15_1);
                    if (*(float*)((char*)(x20) + 0xa4) > 0.0f) goto loc_c51690;
                }
                std::string sso_0 = "Play_Gulp";
                auto call_16_1 = sub_10b0608(arg0, sp, 0.0f);
                x0 = (int64_t)(call_16_1);
            }
        }
        loc_c51690:
        return x0;
        // 0xc514d8..0xc51700: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x107af44 (416 bytes, 104 instructions, role=helper_d1, classCallers=11)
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

    // helper @ 0x107bd00 (8 bytes, 2 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107bd00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x448) = ((int32_t)(arg1));
        return;
        // 0x107bd00..0x107bd08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x133560c (96 bytes, 24 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133560c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)((char*)(arg0) + 0x8) == x20) {
            return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_2_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        return call_2_2;
        // 0x133560c..0x133566c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1338d98 (288 bytes, 72 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (*(int64_t*)((char*)(arg0) + 0x90) == x19) {
            RtWeakPtr_InitNull_0x14d90dc();
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
        }
        auto call_3_1 = sub_5d8abc(&local_8);
        if (((call_3_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            ((RtObject*)(*(int64_t*)((char*)(x19) + 0x80)))->vfunc_15();
        }
        auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x1338d98..0x1338eb8: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (215 slots of 0x23d9848) ---
    //   [0] 0xacb9f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xacbbdc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc07d98  inherited, implemented by ZombieWithActions; introduced by Sexy::RtObject
    //   [3] 0xbfeabc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [49] 0xc3d1f0  inherited, implemented by Zombie; introduced by BoardEntity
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
    //   [71] 0xb18758  inherited, implemented by Zombie; introduced by Zombie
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
    //   [107] 0xbfeb50  own implementation (rendered above); introduced by Zombie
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
    //   [124] 0xacbff4  own implementation (rendered above); introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xacc4ec  own implementation (rendered above); introduced by Zombie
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
    //   [168] 0xc3d644  inherited, implemented by Zombie; introduced by Zombie
    //   [169] 0xacbddc  own implementation (rendered above); introduced by Zombie
    //   [170] 0x107ad3c  inherited, implemented by ZombieWithActions; introduced by Zombie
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
    //   [189] 0xbfeb58  own implementation (rendered above); introduced by Zombie
    //   [190] 0xbfeba8  own implementation (rendered above); introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xbfe6b4  inherited, implemented by Zombie; introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xc51a40  inherited, implemented by Zombie; introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xbfe6bc  inherited, implemented by Zombie; introduced by Zombie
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
};
