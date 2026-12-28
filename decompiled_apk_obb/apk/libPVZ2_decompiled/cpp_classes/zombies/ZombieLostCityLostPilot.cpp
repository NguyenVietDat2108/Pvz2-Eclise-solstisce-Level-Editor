// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieLostCityLostPilot | VTable: 0x2407fc8 (230 virtual slots) | type_info 0x2408730 | sizeof: 0x488 (1160 bytes)
// C++ name: ZombieLostCityLostPilot
// Inheritance (RTTI primary bases): ZombieLostCityLostPilot -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x2408708 (offset_to_top -16, 4 slots): 0xc0d18c, 0xc0d218, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieLostCityLostPilot : public ZombieWithActions {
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
    float m_TimeToFallFromHang; // +0x484 (ZombieLostCityLostPilot :: float)

    // vtable[0] @ 0xbacdf4 (104 bytes, 26 instructions)
    // strings: ["ZombieLostCityLostPilot"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257dab0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257dab0) = call_1_1;
            auto call_1_2 = ZombieWithActions_getRtClass_0x1079fc8();
            call_1_1->vfunc_8("ZombieLostCityLostPilot", call_1_2, &ZombieLostCityLostPilot_construct_0xbace5c);
            ZombieLostCityLostPilot_registerClass_0xbacf14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257dab0));
        }
        return x0;
        // 0xbacdf4..0xbace5c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbad538 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbad538..0xbad540: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0d0f0 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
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
                goto loc_c0d150;
            }
            x0 = (int64_t)(x21);
            loc_c0d150:
            this->m_actionQueue_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_currentAction);
        RtWeakPtr_Reset_0x14d9154(&this->m_lastAction);
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc0d0f0..0xc0d184: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xbadce0 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(44)) {
            if (((1 << (((int32_t)x1) & 63)) & 0x180000000800) != 0) {
                auto call_2_1 = sub_c4bc40(this);
                x0 = (int64_t)(call_2_1);
                if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 19)))) <= (uint64_t)(2)) {
                    sub_c4c770(this, 0);
                    ZombieAnimRig* props_3_2 = Zombie_GetAnimRig_0x6de754(this);
                    *(uint8_t*)((char*)(props_3_2) + 0x298) = 0;
                    return sub_c3d428(this, 1, 0);
                }
            }
        }
        return x0;
        // 0xbadce0..0xbadd64: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[79] @ 0xbada18 (284 bytes, 71 instructions)
    // strings: ["blover"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        if (arg1 != 0) {
            auto call_1_1 = Plant_getRtClass_0x126b964();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto vcall_2_1 = arg1->vfunc_48();
                auto v2_2 = (((((int32_t)(*(uint8_t*)(vcall_2_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(vcall_2_1)) >> 1) : *(int64_t*)((char*)(vcall_2_1) + 0x8));
                x0 = (int64_t)(vcall_2_1);
                x8 = (int64_t)(*(uint8_t*)(vcall_2_1));
                if (v2_2 == 6) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "blover", 6);
                    if (((int32_t)(call_3_1)) == 0) goto loc_badae4;
                }
            }
        }
        auto call_4_1 = sub_c4bc40(this);
        x0 = (int64_t)(call_4_1);
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 19)))) <= (uint64_t)(2)) {
            sub_c4c770(this, 0);
            ZombieAnimRig* props_5_2 = Zombie_GetAnimRig_0x6de754(this);
            *(uint8_t*)((char*)(props_5_2) + 0x298) = 0;
            x1 = 1;
            loc_badacc: // loop header
            return sub_c3d428(this, x1, 0);
        }
        loc_badb00:
        return x0;
        loc_badae4:
        auto call_7_1 = sub_c3e430(this);
        x0 = (int64_t)(call_7_1);
        if (((x0) & 1) != 0) {
            auto call_8_1 = sub_c4bc40(this);
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) != 1) goto loc_badb10;
        }
        goto loc_badb00;
        loc_badb10:
        auto call_10_1 = sub_c4bc40(this);
        if (((int32_t)(call_10_1)) == 19) {
            sub_c4bbb4(this, 0);
        }
        x1 = 22;
        goto loc_badacc;
        // 0xbada18..0xbadb34: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[80] @ 0xbadc40 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c4bc40(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) != 19) {
            auto call_1_1 = sub_c4bc40(this);
            x0 = (int64_t)(call_1_1);
            if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 19)))) <= (uint64_t)(2)) {
                sub_c4c770(this, 0);
                ZombieAnimRig* props_2_2 = Zombie_GetAnimRig_0x6de754(this);
                *(uint8_t*)((char*)(props_2_2) + 0x298) = 0;
                return sub_c3d428(this, 1, 0);
            }
        }
        return x0;
        // 0xbadc40..0xbadcac: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[88] @ 0xbaedd0 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        Zombie_vfunc_88_0xc4de78(this);
        auto call_0_2 = sub_c3e43c(this, 20);
        if (((call_0_2) & 1) == 0) {
            auto call_1_1 = sub_c3e43c(this, 21);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                loc_baee20:
                return x0;
            }
        }
        ZombieLostCityLostPilotProps* props_2_1 = Get_ZombieLostCityLostPilotProps_0xbae45c(this);
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))) + ((int32_t)(props_2_1->HangingAttackRectOffsetY)))));
        x0 = (int64_t)(props_2_1);
        goto loc_baee20;
        // 0xbaedd0..0xbaee2c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[103] @ 0xbadb90 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_c3e430(this);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            return (((int32_t)x19) > 1);
        }
        return Zombie_vfunc_103_0xc4146c(this, ((int32_t)x19));
        // 0xbadb90..0xbadbd4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[107] @ 0xc0d184 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xc0d184..0xc0d18c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[124] @ 0xbaee2c (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
        x0 = (int64_t)(vcall_0_1);
        if (x0 != 0) {
            return sub_c3d428(this, 2, 0);
        }
        return x0;
        // 0xbaee2c..0xbaee70: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[127] @ 0xbaee70 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_127(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto vcall_0_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
        x8 = (int64_t)(vcall_0_1);
        if (x8 != 0) {
            return sub_c508f8(this, x8);
        }
        auto call_2_1 = sub_c419d4(this);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_c3d428(this, 1, 0);
        // 0xbaee70..0xbaeed8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[176] @ 0xbadcac (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_176(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        *(uint8_t*)((char*)(props_0_1) + 0x298) = 0;
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        return props_0_2->vfunc_37();
        // 0xbadcac..0xbadce0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[178] @ 0xbadbd4 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_178(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c4bc40(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) != 19) {
            auto call_1_1 = sub_c4bc40(this);
            x0 = (int64_t)(call_1_1);
            if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 19)))) <= (uint64_t)(2)) {
                sub_c4c770(this, 0);
                ZombieAnimRig* props_2_2 = Zombie_GetAnimRig_0x6de754(this);
                *(uint8_t*)((char*)(props_2_2) + 0x298) = 0;
                return sub_c3d428(this, 1, 0);
            }
        }
        return x0;
        // 0xbadbd4..0xbadc40: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[179] @ 0xbaed6c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_179(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c3e430(this);
        if (((call_0_1) & 1) != 0) {
            return sub_c3d428(this, 23, 0);
        }
        return Zombie_vfunc_179_0xc484b4(this);
        // 0xbaed6c..0xbaedac: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[191] @ 0xbadd64 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_191(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754();
        return (((int32_t)(*(uint8_t*)((char*)(props_0_1) + 0x298))) == 0);
        // 0xbadd64..0xbadd84: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[192] @ 0xbadd84 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_192(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754();
        return (((int32_t)(*(uint8_t*)((char*)(props_0_1) + 0x298))) == 0);
        // 0xbadd84..0xbadda4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[215] @ 0xbaddd4 (384 bytes, 96 instructions)
    // strings: ["onHangStartCompleted"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_215(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_c4c770(this, 1);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        *(uint8_t*)((char*)(props_0_2) + 0x298) = 1;
        ZombieAnimRig* props_0_3 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onHangStartCompleted";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_badf54(props_0_3, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_3 = sub_c4bbb4(this, 1);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xbaddd4..0xbadf54: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[216] @ 0xbae144 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_216(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbae144..0xbae148: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[217] @ 0xbae148 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_217(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbae148..0xbae14c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[218] @ 0xbae14c (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_218(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_8 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        sub_bae274(props_0_1, sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        ZombieLostCityLostPilotProps* props_2_2 = Get_ZombieLostCityLostPilotProps_0xbae45c(this);
        x0 = (int64_t)(props_2_2);
        x20 = (int64_t)(props_2_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_TimeToFallFromHang = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x254));
        return x0;
        // 0xbae14c..0xbae274: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[219] @ 0xbae5b8 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_219(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x20 = 0;
        auto vcall_0_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
        x0 = (int64_t)(vcall_0_1);
        if (x0 != 0) {
            x1 = 21;
        } else {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_TimeToFallFromHang); // 0xbae624
            if (((TimeMgr*)(x20))->m_curTime < this->m_TimeToFallFromHang) {
                return x0;
            }
            this->m_TimeToFallFromHang = std::bit_cast<float>((int32_t)(0x7f7fffff));
            x1 = 22;
        }
        return sub_c3d428(this, x1, 0);
        // 0xbae5b8..0xbae660: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[220] @ 0xbae660 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_220(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbae660..0xbae664: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[221] @ 0xbae664 (268 bytes, 67 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_221(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        sub_bae770(props_0_1, sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_nextChewSoundTime = ((TimeMgr*)(x20))->m_curTime;
        return x0;
        // 0xbae664..0xbae770: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[222] @ 0xbae958 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_222(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        auto vcall_0_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
        x8 = (int64_t)(vcall_0_1);
        if (x8 != 0) {
            return sub_c508f8(this, x8);
        }
        return sub_c3d428(this, 20, 0);
        // 0xbae958..0xbae9a8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[223] @ 0xbae9a8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_223(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbae9a8..0xbae9ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[224] @ 0xbae9ac (392 bytes, 98 instructions)
    // strings: ["onHangCutCompleted"]
    // floats: [3.4028235e+38,0]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_224(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_c4c770(this, 0);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        *(uint8_t*)((char*)(props_0_2) + 0x298) = 0;
        ZombieAnimRig* props_0_3 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onHangCutCompleted";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_baeb34(props_0_3, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_3 = sub_c40cc0(this, 33, 0, 3.4028235e+38f, 0.0f);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xbae9ac..0xbaeb34: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[225] @ 0xbaed60 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_225(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbaed60..0xbaed64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[226] @ 0xbaed64 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_226(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c420d0(this, 33);
        // 0xbaed64..0xbaed6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[227] @ 0xbaedac (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_227(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754();
        return props_0_1->vfunc_37();
        // 0xbaedac..0xbaedc8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[228] @ 0xbaedc8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_228(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbaedc8..0xbaedcc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[229] @ 0xbaedcc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_229(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbaedcc..0xbaedd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xbacd8c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieLostCityLostPilot_getRtClass_0xbacd8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257dab0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257dab0) = call_1_1;
            auto call_1_2 = ZombieWithActions_getRtClass_0x1079fc8();
            call_1_1->vfunc_8("ZombieLostCityLostPilot", call_1_2, &ZombieLostCityLostPilot_construct_0xbace5c);
            ZombieLostCityLostPilot_registerClass_0xbacf14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257dab0));
        }
        return x0;
        // 0xbacd8c..0xbacdf4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbace5c (184 bytes, 46 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieLostCityLostPilot_construct_0xbace5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1160);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombieWithActions;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieWithActions + 1752);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1112));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1120));
        *(__int128*)((call_0_1 + 1128)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x478) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieLostCityLostPilot;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieLostCityLostPilot + 1872);
        return call_0_1;
        // 0xbace5c..0xbacf14: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xbacf14 (1572 bytes, 393 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieLostCityLostPilot_registerClass_0xbacf14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_16 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_2_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZombieLostCityLostPilot") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieLostCityLostPilot");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                x19->vfunc_5(&local_20, &ZombieLostCityLostPilot_buildSymbols_0xbad540, 1160, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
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
        x22 = (int64_t)(&local_20);
        if (*(int64_t*)(&g_data_0x257dab0) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xab0) = call_7_1;
            auto call_7_2 = ZombieWithActions_getRtClass_0x1079fc8();
            call_7_1->vfunc_8("ZombieLostCityLostPilot", call_7_2, &ZombieLostCityLostPilot_construct_0xbace5c);
            ZombieLostCityLostPilot_registerClass_0xbacf14();
        }
        auto call_8_1 = sub_ac745c(x19);
        local_8 = 0;
        local_8 = 30;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1bcf590) /* rodata 0x1bcf590: i32x4={1720, 0, 1, 0} */;
        local_20 = 19;
        *(__int128*)(&local_60) = *(__int128*)(&g_data_0x1bcf5a0) /* rodata 0x1bcf5a0: i32x4={1728, 0, 1, 0} */;
        std::string sso_8 = "ZS_LP_HangStart";
        local_40 = 0;
        local_48 = 1;
        local_28 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_70 = 0;
        local_78 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf5b0) /* rodata 0x1bcf5b0: i32x4={1736, 0, 1, 0} */;
        local_a0 = 0;
        local_a8 = 1;
        local_c0 = 0;
        local_c8 = 0;
        sub_5afa28(((char*)(&local_20) + 152), (&sso_8 | 1), 15);
        sub_ac7638(call_8_1, 19, &local_20);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1bcf5c0) /* rodata 0x1bcf5c0: i32x4={1744, 0, 1, 0} */;
        local_20 = 20;
        *(__int128*)(&local_60) = *(__int128*)(&g_data_0x1bcf5d0) /* rodata 0x1bcf5d0: i32x4={1752, 0, 1, 0} */;
        sso_8 = "ZS_LP_HangIdle";
        local_8 = 28;
        local_18 = 0;
        local_40 = 0;
        local_48 = 1;
        local_28 = (int64_t)((x24 + 16));
        local_70 = 0;
        local_78 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf5e0) /* rodata 0x1bcf5e0: i32x4={1760, 0, 1, 0} */;
        local_a0 = 0;
        local_a8 = 1;
        local_c0 = 0;
        local_c8 = 0;
        sub_5afa28(((char*)(&local_20) + 152), (&local_8 | 1), 14);
        sub_ac7638(x19, 20, &local_20);
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = 21;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1bcf5f0) /* rodata 0x1bcf5f0: i32x4={1768, 0, 1, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&g_data_0x1bcf6a0) /* rodata 0x1bcf6a0: i32x4={1776, 0, 1, 0} */;
        sso_8 = "ZS_LP_HangEat";
        local_8 = 26;
        local_40 = 0;
        local_48 = 1;
        local_28 = (int64_t)((x24 + 16));
        local_70 = 0;
        local_78 = 1;
        local_16 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf6b0) /* rodata 0x1bcf6b0: i32x4={1784, 0, 1, 0} */;
        local_a0 = 0;
        local_a8 = 1;
        local_c0 = 0;
        local_c8 = 0;
        sub_5afa28(((char*)(&local_20) + 152), (&local_8 | 1), 13);
        sub_ac7638(x19, 21, &local_20);
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = 22;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1bcf6c0) /* rodata 0x1bcf6c0: i32x4={1792, 0, 1, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&g_data_0x1bcf6d0) /* rodata 0x1bcf6d0: i32x4={1800, 0, 1, 0} */;
        sso_8 = "ZS_LP_HangCut";
        local_8 = 26;
        local_40 = 0;
        local_48 = 1;
        local_28 = (int64_t)((x24 + 16));
        local_70 = 0;
        local_78 = 1;
        local_16 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf6e0) /* rodata 0x1bcf6e0: i32x4={1808, 0, 1, 0} */;
        local_a0 = 0;
        local_a8 = 1;
        local_c0 = 0;
        local_c8 = 0;
        sub_5afa28(((char*)(&local_20) + 152), (&local_8 | 1), 13);
        sub_ac7638(x19, 22, &local_20);
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_8 = 30;
        local_20 = 23;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1bcf710) /* rodata 0x1bcf710: i32x4={1816, 0, 1, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&g_data_0x1bcf720) /* rodata 0x1bcf720: i32x4={1824, 0, 1, 0} */;
        sso_8 = "ZS_LP_HangBleed";
        local_40 = 0;
        local_48 = 1;
        local_28 = (int64_t)((x24 + 16));
        local_70 = 0;
        local_78 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf6f0) /* rodata 0x1bcf6f0: i32x4={1832, 0, 1, 0} */;
        local_a0 = 0;
        local_a8 = 1;
        local_c0 = 0;
        local_c8 = 0;
        sub_5afa28(((char*)(&local_20) + 152), (&sso_8 | 1), 15);
        auto call_24_2 = sub_ac7638(x19, 23, &local_20);
        x0 = (int64_t)(call_24_2);
        if (((local_b8) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_c8);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0xbacf14..0xbad538: 393 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 47 basic blocks (10 unwind)
    }

    // helper @ 0xbad540 (1240 bytes, 310 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieLostCityLostPilot_buildSymbols_0xbad540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257dab0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xab0) = call_1_1;
            auto call_1_2 = ZombieWithActions_getRtClass_0x1079fc8();
            call_1_1->vfunc_8("ZombieLostCityLostPilot", call_1_2, &ZombieLostCityLostPilot_construct_0xbace5c);
            ZombieLostCityLostPilot_registerClass_0xbacf14();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xab0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xab0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xab0) = call_3_1;
            auto call_3_2 = ZombieWithActions_getRtClass_0x1079fc8();
            call_3_1->vfunc_8("ZombieLostCityLostPilot", call_3_2, &ZombieLostCityLostPilot_construct_0xbace5c);
            ZombieLostCityLostPilot_registerClass_0xbacf14();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xab0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "ZombieWithActions";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25812a0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bad690: // loop header
            sso_30 = "onHangStartCompleted";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            std::string sso_18 = "const std::string&";
            auto call_7_2 = sub_709e68(arg0, &sso_18);
            auto call_7_3 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 1, call_7_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x2581270, call_7_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25812d8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bad95c;
            loc_bad788: // loop header
            sso_30 = "onHangCutCompleted";
            auto vcall_12_1 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            local_29 = 9831;
            auto call_12_2 = sub_709e68(arg0, &local_18);
            auto call_12_3 = sub_161be6c(arg0, 6, arg1, vcall_12_1, 1, call_12_2);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x25812a8, call_12_3, 0);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            sso_30 = "m_TimeToFallFromHang";
            auto vcall_16_1 = arg0->vfunc_7(8, 4);
            auto vcall_16_2 = arg0->vfunc_13(arg1, &sso_30, 1156, vcall_16_1);
            x0 = (int64_t)(vcall_16_2);
            return x0;
        }
        auto call_20_1 = __cxa_guard_acquire@plt(g_data_0x25812a0);
        if (((int32_t)(call_20_1)) == 0) goto loc_bad690;
        *(int32_t*)((char*)(g_data_0x2581270) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2581270) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2581270) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xbadda4);
        *(int64_t*)(g_data_0x2581270) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2581270) + 0x28) = g_data_0xc162d8;
        __cxa_guard_release@plt(g_data_0x25812a0);
        goto loc_bad690;
        loc_bad95c:
        auto call_22_1 = __cxa_guard_acquire@plt(g_data_0x25812d8);
        if (((int32_t)(call_22_1)) == 0) goto loc_bad788;
        *(int32_t*)((char*)(g_data_0x25812a8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25812a8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25812a8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xbaed24);
        *(int64_t*)(g_data_0x25812a8) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25812a8) + 0x28) = g_data_0xc162d8;
        __cxa_guard_release@plt(g_data_0x25812d8);
        goto loc_bad788;
        // 0xbad540..0xbada18: 310 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0xbadda4 (48 bytes, 12 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_badda4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c4bbb4(arg0, 0);
        return sub_c3d428(arg0, 20, 0);
        // 0xbadda4..0xbaddd4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xbadf54 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_badf54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "HANG_DROP";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bae0f4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_bae038;
                goto loc_bae048;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_bae038:
            memcpy@plt(x23, x22, x21);
            loc_bae048:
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
        loc_bae0f4:
        throw_length_error_0x5ac64c();
        // 0xbadf54..0xbae144: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xbae274 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_bae274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "HANG_IDLE";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bae40c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_bae350;
                goto loc_bae360;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_bae350:
            memcpy@plt(x23, x22, x21);
            loc_bae360:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbfb0(arg0, &sso_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)((((int32_t)x19) != 0));
        return x0;
        loc_bae40c:
        throw_length_error_0x5ac64c();
        // 0xbae274..0xbae45c: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xbae45c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto Get_ZombieLostCityLostPilotProps_0xbae45c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieLostCityLostPilotProps>((void*)(x19));
        }
        return x19;
        // 0xbae45c..0xbae5b8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xbae770 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_bae770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 16;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bae908;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_bae84c;
                goto loc_bae85c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_bae84c:
            memcpy@plt(x23, x22, x21);
            loc_bae85c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbfb0(arg0, &local_8, 0, &local_20);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x19) != 0));
        return x0;
        loc_bae908:
        throw_length_error_0x5ac64c();
        // 0xbae770..0xbae958: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xbaeb34 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_baeb34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 16;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_baecd4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_baec18;
                goto loc_baec28;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_baec18:
            memcpy@plt(x23, x22, x21);
            loc_baec28:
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
        loc_baecd4:
        throw_length_error_0x5ac64c();
        // 0xbaeb34..0xbaed24: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xbaed24 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_baed24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_c3d428(arg0, 1, 0);
        // 0xbaed24..0xbaed60: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc0d18c (140 bytes, 35 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieLostCityLostPilot_0x10_vfunc_0_0xc0d18c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_c0d1ec;
            }
            x0 = (int64_t)(x21);
            loc_c0d1ec:
            this->ptr_470 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 1120));
        RtWeakPtr_Reset_0x14d9154((this + 1112));
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc0d18c..0xc0d218: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc0d218 (148 bytes, 37 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieLostCityLostPilot_0x10_vfunc_1_0xc0d218(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_c0d278;
            }
            x0 = (int64_t)(x21);
            loc_c0d278:
            this->ptr_470 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 1120));
        RtWeakPtr_Reset_0x14d9154((this + 1112));
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc0d218..0xc0d2ac: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc162d8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c162d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc162d8..0xc162f4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc19f8c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19f8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc19f8c..0xc19fa8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc19fa8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19fa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc19fa8..0xc19fc4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (230 slots of 0x2407fc8) ---
    //   [0] 0xbacdf4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbad538  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc07d98  inherited, implemented by ZombieWithActions; introduced by Sexy::RtObject
    //   [3] 0xc0d0f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [71] 0xbadce0  own implementation (rendered above); introduced by Zombie
    //   [72] 0xb562ec  inherited, implemented by Zombie; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xc485ac  inherited, implemented by Zombie; introduced by Zombie
    //   [75] 0xc493b4  inherited, implemented by Zombie; introduced by Zombie
    //   [76] 0xc4cec8  inherited, implemented by Zombie; introduced by Zombie
    //   [77] 0xc4ced8  inherited, implemented by Zombie; introduced by Zombie
    //   [78] 0xbfe510  inherited, implemented by Zombie; introduced by Zombie
    //   [79] 0xbada18  own implementation (rendered above); introduced by Zombie
    //   [80] 0xbadc40  own implementation (rendered above); introduced by Zombie
    //   [81] 0xc49078  inherited, implemented by Zombie; introduced by Zombie
    //   [82] 0xc490ac  inherited, implemented by Zombie; introduced by Zombie
    //   [83] 0xbfe520  inherited, implemented by Zombie; introduced by Zombie
    //   [84] 0xbfe528  inherited, implemented by Zombie; introduced by Zombie
    //   [85] 0xc56444  inherited, implemented by Zombie; introduced by Zombie
    //   [86] 0xc56470  inherited, implemented by Zombie; introduced by Zombie
    //   [87] 0xc4db44  inherited, implemented by Zombie; introduced by Zombie
    //   [88] 0xbaedd0  own implementation (rendered above); introduced by Zombie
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
    //   [103] 0xbadb90  own implementation (rendered above); introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xbfe558  inherited, implemented by Zombie; introduced by Zombie
    //   [106] 0xbfe64c  inherited, implemented by Zombie; introduced by Zombie
    //   [107] 0xc0d184  own implementation (rendered above); introduced by Zombie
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
    //   [124] 0xbaee2c  own implementation (rendered above); introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xbaee70  own implementation (rendered above); introduced by Zombie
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
    //   [169] 0x107ac44  inherited, implemented by ZombieWithActions; introduced by Zombie
    //   [170] 0x107ad3c  inherited, implemented by ZombieWithActions; introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xbadcac  own implementation (rendered above); introduced by Zombie
    //   [177] 0xbfe698  inherited, implemented by Zombie; introduced by Zombie
    //   [178] 0xbadbd4  own implementation (rendered above); introduced by Zombie
    //   [179] 0xbaed6c  own implementation (rendered above); introduced by Zombie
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
    //   [191] 0xbadd64  own implementation (rendered above); introduced by Zombie
    //   [192] 0xbadd84  own implementation (rendered above); introduced by Zombie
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
    //   [215] 0xbaddd4  own implementation (rendered above); introduced by ZombieLostCityLostPilot
    //   [216] 0xbae144  own implementation (rendered above); introduced by ZombieLostCityLostPilot
    //   [217] 0xbae148  own implementation (rendered above); introduced by ZombieLostCityLostPilot
    //   [218] 0xbae14c  own implementation (rendered above); introduced by ZombieLostCityLostPilot
    //   [219] 0xbae5b8  own implementation (rendered above); introduced by ZombieLostCityLostPilot
    //   [220] 0xbae660  own implementation (rendered above); introduced by ZombieLostCityLostPilot
    //   [221] 0xbae664  own implementation (rendered above); introduced by ZombieLostCityLostPilot
    //   [222] 0xbae958  own implementation (rendered above); introduced by ZombieLostCityLostPilot
    //   [223] 0xbae9a8  own implementation (rendered above); introduced by ZombieLostCityLostPilot
    //   [224] 0xbae9ac  own implementation (rendered above); introduced by ZombieLostCityLostPilot
    //   [225] 0xbaed60  own implementation (rendered above); introduced by ZombieLostCityLostPilot
    //   [226] 0xbaed64  own implementation (rendered above); introduced by ZombieLostCityLostPilot
    //   [227] 0xbaedac  own implementation (rendered above); introduced by ZombieLostCityLostPilot
    //   [228] 0xbaedc8  own implementation (rendered above); introduced by ZombieLostCityLostPilot
    //   [229] 0xbaedcc  own implementation (rendered above); introduced by ZombieLostCityLostPilot
};
