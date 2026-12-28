// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieGeneralBase | VTable: 0x23fa708 (216 virtual slots) | type_info 0x23fae00 | sizeof: 0x490 (1168 bytes)
// C++ name: ZombieGeneralBase
// Inheritance (RTTI primary bases): ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23fadd8 (offset_to_top -16, 4 slots): 0xc07ac0, 0xc07b4c, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieGeneralBase : public ZombieWithActions {
public:
    // Member Fields (66 RtClass / accessed offsets):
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
    float m_timeToRetreat; // +0x488 (ZombieGeneralBase :: float)
    int32_t m_damageStateOverride; // +0x48c (ZombieGeneralBase :: long)

    // vtable[0] @ 0xb6eb30 (104 bytes, 26 instructions)
    // strings: ["ZombieGeneralBase"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c478));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257c478) = call_1_1;
            auto call_1_2 = ZombieWithActions_getRtClass_0x1079fc8();
            call_1_1->vfunc_8("ZombieGeneralBase", call_1_2, &ZombieGeneralBase_construct_0xb6eb98);
            ZombieGeneralBase_registerClass_0xb6ec50();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c478));
        }
        return x0;
        // 0xb6eb30..0xb6eb98: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb6ed14 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb6ed14..0xb6ed1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc07920 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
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
                goto loc_c07980;
            }
            x0 = (int64_t)(x21);
            loc_c07980:
            this->m_actionQueue_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_currentAction);
        RtWeakPtr_Reset_0x14d9154(&this->m_lastAction);
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc07920..0xc079b4: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xb6f1c4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_b6f1e8(this);
        return Zombie_vfunc_29_0xc3d7a0(this);
        // 0xb6f1c4..0xb6f1e8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xb6fafc (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        Zombie_vfunc_49_0xc3d1f0(this);
        sub_c3d428(this, 18, 0);
        ZombieGeneralProps* props_0_3 = Get_ZombieGeneralProps_0xb6f54c(this);
        x0 = (int64_t)(props_0_3);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(props_0_3->LifetimeSeconds);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        this->m_timeToRetreat = (s8 + *(float*)((char*)(x20) + 0x24));
        return (s8 + *(float*)((char*)(x20) + 0x24));
        // 0xb6fafc..0xb6fb8c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xc079b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc079b4..0xc079b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[62] @ 0xc079b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc079b8..0xc079bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0xc079bc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc079bc..0xc079c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xb6f6a8 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) > 55) {
            if (((int32_t)x20) == 56) goto loc_b6f700;
            if (((int32_t)x20) == 57) goto loc_b6f708;
            if (((int32_t)x20) != 59) goto loc_b6f728;
            goto loc_b6f714;
        }
        if (((int32_t)x20) != 1) {
            if (((int32_t)x20) != 2) goto loc_b6f728;
            goto loc_b6f714;
        }
        loc_b6f714:
        return sub_c420d0(this);
        loc_b6f700:
        goto loc_b6f714;
        loc_b6f708:
        goto loc_b6f714;
        loc_b6f728:
        if ((uint64_t)(((int32_t)((((int32_t)(this->m_currentPhase)) - 5)))) <= (uint64_t)(1)) {
            x21 = (int64_t)(*(int64_t*)(g_data_0x257c480));
            x22 = (int64_t)(*(int64_t*)((char*)(g_data_0x257c480) + 0x8));
            if (x21 != x22) {
                do {
                    if (((int32_t)(*(int32_t*)(x21))) == ((int32_t)x20)) {
                        auto call_15_1 = sub_c420d0(this, ((int32_t)x20));
                        x0 = (int64_t)(call_15_1);
                    }
                    x21 = (int64_t)((x21 + 4));
                } while (x22 != x21);
            }
        }
        return x0;
        // 0xb6f6a8..0xb6f780: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[74] @ 0xb6f780 (156 bytes, 39 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->m_currentPhase)) != 6) {
            this->m_currentPhase = 6;
            this->vfunc_214() /* ZombieWithActions::vfunc_214 */;
        }
        ZombieGeneralProps* props_2_1 = Get_ZombieGeneralProps_0xb6f54c(this, (this->m_hitpoints / this->m_maxHitpoints), 1.0f);
        ZombieAnimRig* props_2_2 = Zombie_GetAnimRig_0x6de754(this);
        sub_b6f984(props_2_2, props_2_1->GeneralPhase, this->m_damageStateOverride, (1.0f - (this->m_hitpoints / this->m_maxHitpoints)));
        sub_b6f81c(this, arg1);
        return sub_107ba00(this);
        // 0xb6f780..0xb6f81c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[81] @ 0xb6fc04 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = Zombie_vfunc_81_0xc49078(this);
        if (((call_0_1) & 1) != 0) {
            ZombieGeneralProps* props_1_1 = Get_ZombieGeneralProps_0xb6f54c(this);
            x0 = (int64_t)((((int32_t)(props_1_1->GeneralPhase)) == 2));
        } else {
            x0 = 0;
        }
        return x0;
        // 0xb6fc04..0xb6fc44: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[83] @ 0xc079c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_83(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc079c0..0xc079c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xc079c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc079c8..0xc079d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0xc079d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc079d0..0xc079d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xc079d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc079d8..0xc079e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[97] @ 0xc079e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc079e0..0xc079e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0xc079e8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc079e8..0xc079f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[100] @ 0xc079f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc079f0..0xc079f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[102] @ 0xb6f52c (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieGeneralProps* props_0_1 = Get_ZombieGeneralProps_0xb6f54c();
        return (((int32_t)(props_0_1->CollideHypnotizedZombies)) != 0);
        // 0xb6f52c..0xb6f54c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[103] @ 0xc079f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xc079f8..0xc07a00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[107] @ 0xc07a00 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xc07a00..0xc07a08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[117] @ 0xc07a08 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_117(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc07a08..0xc07a10: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xb6efa0 (148 bytes, 37 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieWithActions_vfunc_169_0x107ac44(this);
        if (((int32_t)(this->m_currentPhase)) != 1) {
            this->m_currentPhase = 1;
            this->vfunc_214() /* ZombieWithActions::vfunc_214 */;
        }
        sub_107bd00(this, 18);
        this->m_timeToRetreat = 0xffffffff7f7fffff;
        ZombieGeneralProps* props_2_2 = Get_ZombieGeneralProps_0xb6f54c(this, (this->m_hitpoints / this->m_maxHitpoints), 1.0f);
        ZombieAnimRig* props_2_3 = Zombie_GetAnimRig_0x6de754(this);
        return sub_b6f984(props_2_3, props_2_2->GeneralPhase, this->m_damageStateOverride, (1.0f - (this->m_hitpoints / this->m_maxHitpoints)));
        // 0xb6efa0..0xb6f034: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[180] @ 0xb6fc00 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_180(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8aeb28(this);
        // 0xb6fc00..0xb6fc04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[184] @ 0xb6f930 (84 bytes, 21 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_184(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieGeneralProps* props_0_1 = Get_ZombieGeneralProps_0xb6f54c(this, (this->m_hitpoints / this->m_maxHitpoints), 1.0f);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        return sub_b6f984(props_0_2, props_0_1->GeneralPhase, this->m_damageStateOverride, (1.0f - (this->m_hitpoints / this->m_maxHitpoints)));
        // 0xb6f930..0xb6f984: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[189] @ 0xc07a10 (80 bytes, 20 instructions)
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
        // 0xc07a10..0xc07a60: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[190] @ 0xc07a60 (88 bytes, 22 instructions)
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
        // 0xc07a60..0xc07ab8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[199] @ 0xc07ab8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_199(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xc07ab8..0xc07ac0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[211] @ 0xb6fc44 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_211(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        if (((int32_t)(this->m_currentPhase)) == 2) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_timeToRetreat); // 0xb6fca4
            if (((TimeMgr*)(x20))->m_curTime > this->m_timeToRetreat) {
                this->m_currentPhase = 4;
                this->vfunc_214() /* ZombieWithActions::vfunc_214 */;
            }
        }
        return ZombieWithActions_vfunc_211_0x107c2d8(this);
        // 0xb6fc44..0xb6fcd8: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[215] @ 0xb6f50c (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_215(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)((((int32_t)(this->m_currentPhase)) == 4))) | ((int32_t)(((uint64_t)(((int32_t)((((int32_t)(this->m_currentPhase)) - 1)))) < (uint64_t)(2)))));
        return v0_1;
        // 0xb6f50c..0xb6f52c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9dedb4 (340 bytes, 85 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9dedb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x26 = (int64_t)(*(int64_t*)(arg1));
        x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x26 != x27) {
            x20 = (int64_t)((((int32_t)x2) & 1));
            x28 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9deee0;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_9dee6c;
                        goto loc_9dee7c;
                    }
                    auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_8_1);
                    loc_9dee6c:
                    memcpy@plt(x23, x22, x21);
                    loc_9dee7c:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_11_1 = sub_1540254(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60), sp, ((int32_t)x20));
                x0 = (int64_t)(call_11_1);
                if (((local_0) & 1) != 0) {
                    auto call_12_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_12_1);
                }
                x26 = (int64_t)((x26 + 24));
            } while (x27 != x26);
        }
        return x0;
        loc_9deee0:
        throw_length_error_0x5ac64c(sp);
        // 0x9dedb4..0x9def08: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x9def08 (216 bytes, 54 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9def08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float fv0_1 = ((float)((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xaaaaaaaaaaaaaaab))));
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x21 = 0xaaaaaaaaaaaaaaab;
        x22 = (int64_t)(((int32_t)((farg0 / (1.0f / (fv0_1 + -1.0f))))));
        if (x9 != x8) {
            auto v1_1 = ((((int32_t)((((int32_t)x10) - 1))) > ((int32_t)x22)) ? ((int32_t)x22) : ((int32_t)((((int32_t)x10) - 1))));
            x23 = 0;
            x24 = 0;
            x25 = (int64_t)(((((int32_t)x22) > 0) ? v1_1 : 0));
            do {
                if (x25 != x24) {
                    sub_9dedb4(arg0, (x8 + x23), 0);
                    x8 = (int64_t)(*(int64_t*)(arg1));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                }
                x23 = (int64_t)((x23 + 24));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x21)) > (uint64_t)(x24));
        }
        return sub_9dedb4(arg0, (x8 + ((int64_t)(int32_t)(((int32_t)x22)) * (int64_t)(int32_t)(24))), 1);
        // 0x9def08..0x9defe0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x9defe0 (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9defe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)(arg1));
        x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x10 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x19 = (int64_t)(((int32_t)(arg2)));
        if (x9 != x8) {
            auto v1_1 = ((((int32_t)((((int32_t)((((int32_t)(((uint64_t)(x10) >> 3))) * 0xaaaaaaab))) - 1))) > ((int32_t)x19)) ? ((int32_t)x19) : ((int32_t)((((int32_t)((((int32_t)(((uint64_t)(x10) >> 3))) * 0xaaaaaaab))) - 1))));
            x22 = 0;
            x23 = 0;
            x24 = (int64_t)(((((int32_t)x19) > 0) ? v1_1 : 0));
            x25 = 0xaaaaaaaaaaaaaaab;
            do {
                if (x24 != x23) {
                    sub_9dedb4(arg0, (x8 + x22), 0);
                    x8 = (int64_t)(*(int64_t*)(arg1));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                }
                x22 = (int64_t)((x22 + 24));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)((((int64_t)((x9 - x8)) >> 3) * x25)) > (uint64_t)(x23));
        }
        return sub_9dedb4(arg0, (x8 + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(24))), 1);
        // 0x9defe0..0x9df0a8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xb6eac8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieGeneralBase_getRtClass_0xb6eac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c478));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257c478) = call_1_1;
            auto call_1_2 = ZombieWithActions_getRtClass_0x1079fc8();
            call_1_1->vfunc_8("ZombieGeneralBase", call_1_2, &ZombieGeneralBase_construct_0xb6eb98);
            ZombieGeneralBase_registerClass_0xb6ec50();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c478));
        }
        return x0;
        // 0xb6eac8..0xb6eb30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb6eb98 (184 bytes, 46 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto ZombieGeneralBase_construct_0xb6eb98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1168);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombieWithActions;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieWithActions + 1752);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1112));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1120));
        *(__int128*)((call_0_1 + 1128)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x478) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieGeneralBase;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieGeneralBase + 1760);
        return call_0_1;
        // 0xb6eb98..0xb6ec50: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xb6ec50 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieGeneralBase_registerClass_0xb6ec50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieGeneralBase";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombieGeneralBase_buildSymbols_0xb6ed1c, 1168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xb6ec50..0xb6ed14: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb6ed1c (620 bytes, 155 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieGeneralBase_buildSymbols_0xb6ed1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257c478));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257c478) = call_1_1;
            auto call_1_2 = ZombieWithActions_getRtClass_0x1079fc8();
            call_1_1->vfunc_8("ZombieGeneralBase", call_1_2, &ZombieGeneralBase_construct_0xb6eb98);
            ZombieGeneralBase_registerClass_0xb6ec50();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257c478));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257c478));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257c478) = call_3_1;
            auto call_3_2 = ZombieWithActions_getRtClass_0x1079fc8();
            call_3_1->vfunc_8("ZombieGeneralBase", call_3_2, &ZombieGeneralBase_construct_0xb6eb98);
            ZombieGeneralBase_registerClass_0xb6ec50();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257c478));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieWithActions";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_timeToRetreat";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 1160, vcall_6_2);
        sso_0 = "m_damageStateOverride";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 1164, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0xb6ed1c..0xb6ef88: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xb6f1e8 (804 bytes, 201 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b6f1e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_215();
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(arg0);
        if (((x0) & 1) != 0) {
            auto vcall_1_1 = arg0->vfunc_108();
            x0 = (int64_t)(vcall_1_1);
            x19 = (int64_t)(vcall_1_1);
            if (x0 != 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x24))) & 1) != 0) goto loc_b6f268;
            }
        }
        loc_b6f240: // loop header
        return x0;
        loc_b6f268:
        ZombieGeneralProps* props_5_1 = Get_ZombieGeneralProps_0xb6f54c(arg0);
        auto call_5_2 = PlantGroup_getRtClass_0x133566c();
        auto vcall_5_3 = x19->vfunc_4(call_5_2);
        auto call_5_4 = Zombie_getRtClass_0xc36fe4();
        auto vcall_5_5 = x19->vfunc_4(call_5_4);
        x0 = (int64_t)(((((vcall_5_5) & 1) != 0) ? x19 : 0));
        x21 = (int64_t)(props_5_1);
        if ((((int32_t)(((int32_t)(vcall_5_3)))) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x258));
            if (((int32_t)(x8)) == 2) goto loc_b6f3d4;
            if (((int32_t)x8) != 1) goto loc_b6f240;
            auto call_8_1 = sub_1337020(x19, arg0);
            x0 = (int64_t)(call_8_1);
            goto loc_b6f240;
        }
        if (x0 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x25c));
            if (((int32_t)(x8)) == 2) goto loc_b6f3e8;
            if (((int32_t)x8) != 1) goto loc_b6f240;
            local_10 = 0x3f800000;
            memset@plt(((char*)(&local_8) + 16), 0, 108);
            x19->vfunc_36(&local_8);
            if (x19 == 0) goto loc_b6f3fc;
            x8 = (int64_t)(local_70);
            if (x8 == x19) goto loc_b6f3f0;
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (x19 != x8);
            goto loc_b6f3cc;
        }
        local_10 = 0x3f800000;
        memset@plt(((char*)(&local_8) + 24), 0, 100);
        x19->vfunc_36(&local_8);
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
                loc_b6f3cc:
                x0 = (int64_t)(local_68);
                goto loc_b6f3f4;
            }
            loc_b6f3f0:
            x0 = (int64_t)(x19);
            loc_b6f3f4:
            operator_delete@plt(x0);
        }
        loc_b6f3fc:
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 == 0) goto loc_b6f240;
        auto call_35_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_35_1);
        goto loc_b6f240;
        loc_b6f3d4:
        auto call_26_1 = sub_1336b30(x19, 0x200, 0);
        x0 = (int64_t)(call_26_1);
        goto loc_b6f240;
        loc_b6f3e8:
        auto call_27_1 = sub_c488fc();
        x0 = (int64_t)(call_27_1);
        goto loc_b6f240;
        // 0xb6f1e8..0xb6f50c: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 59 basic blocks (2 unwind)
    }

    // helper @ 0xb6f54c (348 bytes, 87 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto Get_ZombieGeneralProps_0xb6f54c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieGeneralProps>((void*)(x19));
        }
        return x19;
        // 0xb6f54c..0xb6f6a8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xb6f81c (276 bytes, 69 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b6f81c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_c4884c(arg0);
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 529408)));
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x20 = (int64_t)((*(int64_t*)((char*)(g_data_0x257c480) + 0x8) - *(int64_t*)(g_data_0x257c480)));
        x21 = (int64_t)(*(int64_t*)(g_data_0x257c480));
        if (x20 != 0) {
            x24 = (int64_t)(((int64_t)(x20) >> 2));
            if (((uint64_t)(x24) >> 62) != 0) goto loc_b6f904;
            auto call_2_1 = operator_new@plt(x20);
            local_10 = (int64_t)((call_2_1 + (x24 << 2)));
            x22 = (int64_t)(call_2_1);
            if (x20 >= 1) {
                memcpy@plt(x22, x21, x20);
                local_8 = (int64_t)((x22 + x20));
            }
        }
        sub_c496b4(arg0, sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        loc_b6f904:
        throw_length_error_0x5ac8b8(sp);
        // 0xb6f81c..0xb6f930: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xb6f984 (376 bytes, 94 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b6f984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_68();
        auto vcall_0_2 = arg0->vfunc_67();
        auto v0_3 = (((int64_t)((*(int64_t*)((char*)(vcall_0_1) + 0x8) - *(int64_t*)(vcall_0_1))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(vcall_0_2);
        x8 = (int64_t)(v0_3);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(vcall_0_2);
        x23 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x8)) >= 1) {
            local_8 = (int64_t)(x8);
            x24 = (int64_t)(((int32_t)x23));
            x26 = 0;
            x27 = (int64_t)((x8 & 0xffffffff));
            x28 = 24;
            do {
                if (x26 != x24) {
                    x23 = (int64_t)(*(int64_t*)((*(int64_t*)(x22) + (x26 * x28))));
                    x25 = (int64_t)(*(int64_t*)((char*)((*(int64_t*)(x22) + (x26 * x28))) + 0x8));
                    if (x23 != x25) {
                        do {
                            sub_9dedb4(arg0, x23, 0);
                            x23 = (int64_t)((x23 + 24));
                        } while (x25 != x23);
                    }
                }
                auto call_5_1 = sub_9dedb4(arg0, (*(int64_t*)(x21) + (x26 * x28)), (x26 == x24));
                x0 = (int64_t)(call_5_1);
                x26 = (int64_t)((x26 + 1));
            } while (x26 != x27);
            x8 = (int64_t)(local_8);
            if (((int32_t)(x8)) >= 1) {
                x23 = 0;
                x25 = (int64_t)((x8 & 0xffffffff));
                x26 = 24;
                x27 = (int64_t)(x24);
                do {
                    if (x27 == 0) {
                        x0 = (int64_t)(arg0);
                        x1 = (int64_t)((*(int64_t*)(x22) + (x24 * x26)));
                        if (((int32_t)x19) != -1) {
                            sub_9defe0(x0, x1, ((int32_t)x19));
                        } else {
                            sub_9def08(farg0);
                        }
                    }
                    auto call_12_1 = sub_9dedb4(arg0, (*(int64_t*)(x21) + x23), (x27 == 0));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 + 24));
                    x25 = (int64_t)((x25 - 1));
                    x27 = (int64_t)((x27 - 1));
                } while (x25 != 0);
            }
        }
        return x0;
        // 0xb6f984..0xb6fafc: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xc07ac0 (140 bytes, 35 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieGeneralBase_0x10_vfunc_0_0xc07ac0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_c07b20;
            }
            x0 = (int64_t)(x21);
            loc_c07b20:
            this->ptr_470 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 1120));
        RtWeakPtr_Reset_0x14d9154((this + 1112));
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc07ac0..0xc07b4c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc07b4c (148 bytes, 37 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieGeneralBase_0x10_vfunc_1_0xc07b4c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_c07bac;
            }
            x0 = (int64_t)(x21);
            loc_c07bac:
            this->ptr_470 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 1120));
        RtWeakPtr_Reset_0x14d9154((this + 1112));
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc07b4c..0xc07be0: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc4884c (176 bytes, 44 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4884c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc3573c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_0_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x22->vfunc_5(arg0, arg1);
                x0 = (int64_t)(vcall_1_1);
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_4_1);
        }
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x200000)));
        return x0;
        // 0xc4884c..0xc488fc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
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

    // helper @ 0xc496b4 (124 bytes, 31 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c496b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x21 != *(int64_t*)((char*)(arg1) + 0x8)) {
            x22 = 1;
            d8 = (double)(simd_splat_gpr(0x7f7fffff));
            do {
                *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + (*(int32_t*)(x21) << 4)) = d8;
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = ((int32_t)x22);
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + *(int32_t*)(x21)) = 0;
                auto call_2_1 = sub_c4bc48(arg0, *(int32_t*)(x21));
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)((x21 + 0x4));
            } while (x21 != *(int64_t*)((char*)(arg1) + 0x8));
        }
        return x0;
        // 0xc496b4..0xc49730: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x107ba00 (48 bytes, 12 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107ba00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_107ba30(arg0);
        *(int32_t*)((char*)(arg0) + 0x450) = 0;
        return sub_c3d428(arg0, 18, 0);
        // 0x107ba00..0x107ba30: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x107ba30 (372 bytes, 93 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107ba30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x470));
        if (*(int64_t*)((char*)(x0) + 0x468) != *(int64_t*)((char*)(x0) + 0x470)) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
                auto call_1_3 = sub_5d8abc(&local_8);
                if (((call_1_3) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_8aeb28(x21);
                }
                sub_14d90e4(&local_10, 0);
                sub_14d91c8(&local_8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_7_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_7_4);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x468));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x470));
            if (x21 != x20) {
                do {
                    auto call_9_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_9_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x470) = x20;
        *(int32_t*)((char*)(arg0) + 0x44c) = 0;
        return x0;
        // 0x107ba30..0x107bba4: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x107bd00 (8 bytes, 2 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107bd00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x448) = ((int32_t)(arg1));
        return;
        // 0x107bd00..0x107bd08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1336b30 (508 bytes, 127 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1336b30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_9e9b28(&local_8, (arg0 + 136));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (x19 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_5_2 = x22->vfunc_45();
                x0 = (int64_t)(vcall_5_2);
                if (((int32_t)(x0)) >= ((int32_t)x20)) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x19);
                    auto call_10_2 = sub_1273244(x22, arg1, 0);
                    x0 = (int64_t)(call_10_2);
                }
                x19 = (int64_t)((x19 + 8));
            } while (x24 != x19);
        }
        if (x19 != 0) {
            if (x20 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_1336c8c;
            }
            x0 = (int64_t)(x19);
            loc_1336c8c:
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0x1336b30..0x1336d2c: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (216 slots of 0x23fa708) ---
    //   [0] 0xb6eb30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb6ed14  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc07d98  inherited, implemented by ZombieWithActions; introduced by Sexy::RtObject
    //   [3] 0xc07920  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [29] 0xb6f1c4  own implementation (rendered above); introduced by RealObject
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
    //   [49] 0xb6fafc  own implementation (rendered above); introduced by BoardEntity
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
    //   [61] 0xc079b4  own implementation (rendered above); introduced by Zombie
    //   [62] 0xc079b8  own implementation (rendered above); introduced by Zombie
    //   [63] 0xc079bc  own implementation (rendered above); introduced by Zombie
    //   [64] 0xbfe4e8  inherited, implemented by Zombie; introduced by Zombie
    //   [65] 0xbfe4ec  inherited, implemented by Zombie; introduced by Zombie
    //   [66] 0xbfe4f0  inherited, implemented by Zombie; introduced by Zombie
    //   [67] 0xbfe4fc  inherited, implemented by Zombie; introduced by Zombie
    //   [68] 0xc49730  inherited, implemented by Zombie; introduced by Zombie
    //   [69] 0xbfe500  inherited, implemented by Zombie; introduced by Zombie
    //   [70] 0xb41448  inherited, implemented by Zombie; introduced by Zombie
    //   [71] 0xb6f6a8  own implementation (rendered above); introduced by Zombie
    //   [72] 0xb562ec  inherited, implemented by Zombie; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xb6f780  own implementation (rendered above); introduced by Zombie
    //   [75] 0xc493b4  inherited, implemented by Zombie; introduced by Zombie
    //   [76] 0xc4cec8  inherited, implemented by Zombie; introduced by Zombie
    //   [77] 0xc4ced8  inherited, implemented by Zombie; introduced by Zombie
    //   [78] 0xbfe510  inherited, implemented by Zombie; introduced by Zombie
    //   [79] 0xbfe518  inherited, implemented by Zombie; introduced by Zombie
    //   [80] 0xbfe51c  inherited, implemented by Zombie; introduced by Zombie
    //   [81] 0xb6fc04  own implementation (rendered above); introduced by Zombie
    //   [82] 0xc490ac  inherited, implemented by Zombie; introduced by Zombie
    //   [83] 0xc079c0  own implementation (rendered above); introduced by Zombie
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
    //   [94] 0xc079c8  own implementation (rendered above); introduced by Zombie
    //   [95] 0xc079d0  own implementation (rendered above); introduced by Zombie
    //   [96] 0xc079d8  own implementation (rendered above); introduced by Zombie
    //   [97] 0xc079e0  own implementation (rendered above); introduced by Zombie
    //   [98] 0xc4d684  inherited, implemented by Zombie; introduced by Zombie
    //   [99] 0xc079e8  own implementation (rendered above); introduced by Zombie
    //   [100] 0xc079f0  own implementation (rendered above); introduced by Zombie
    //   [101] 0xbfe540  inherited, implemented by Zombie; introduced by Zombie
    //   [102] 0xb6f52c  own implementation (rendered above); introduced by Zombie
    //   [103] 0xc079f8  own implementation (rendered above); introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xbfe558  inherited, implemented by Zombie; introduced by Zombie
    //   [106] 0xbfe64c  inherited, implemented by Zombie; introduced by Zombie
    //   [107] 0xc07a00  own implementation (rendered above); introduced by Zombie
    //   [108] 0xc41910  inherited, implemented by Zombie; introduced by Zombie
    //   [109] 0xbfe654  inherited, implemented by Zombie; introduced by Zombie
    //   [110] 0xbfe65c  inherited, implemented by Zombie; introduced by Zombie
    //   [111] 0xbfe664  inherited, implemented by Zombie; introduced by Zombie
    //   [112] 0xbfe668  inherited, implemented by Zombie; introduced by Zombie
    //   [113] 0xbfe66c  inherited, implemented by Zombie; introduced by Zombie
    //   [114] 0xbfe670  inherited, implemented by Zombie; introduced by Zombie
    //   [115] 0xbf3e04  inherited, implemented by Zombie; introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xc07a08  own implementation (rendered above); introduced by Zombie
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
    //   [168] 0xc3d644  inherited, implemented by Zombie; introduced by Zombie
    //   [169] 0xb6efa0  own implementation (rendered above); introduced by Zombie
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
    //   [180] 0xb6fc00  own implementation (rendered above); introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb6f930  own implementation (rendered above); introduced by Zombie
    //   [185] 0xaead0c  inherited, implemented by Zombie; introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xc07a10  own implementation (rendered above); introduced by Zombie
    //   [190] 0xc07a60  own implementation (rendered above); introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xbfe6b4  inherited, implemented by Zombie; introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xc51a40  inherited, implemented by Zombie; introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xc07ab8  own implementation (rendered above); introduced by Zombie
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
    //   [211] 0xb6fc44  own implementation (rendered above); introduced by ZombieWithActions
    //   [212] 0x107c344  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [213] 0xbfec00  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [214] 0xbfec08  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [215] 0xb6f50c  own implementation (rendered above); introduced by ZombieGeneralBase
};
