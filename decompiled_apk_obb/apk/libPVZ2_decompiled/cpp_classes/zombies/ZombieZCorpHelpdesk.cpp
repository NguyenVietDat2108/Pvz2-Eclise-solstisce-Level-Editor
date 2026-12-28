// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieZCorpHelpdesk | VTable: 0x2413ea8 (233 virtual slots) | type_info 0x2414620 | sizeof: 0x488 (1160 bytes)
// C++ name: ZombieZCorpHelpdesk
// Inheritance (RTTI primary bases): ZombieZCorpHelpdesk -> ZombieLostCityLostPilot -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x2414600 (offset_to_top -16, 4 slots): 0xc11eb0, 0xc11f3c, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieZCorpHelpdesk : public ZombieLostCityLostPilot {
public:
    // Member Fields (68 RtClass / accessed offsets):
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
    uint8_t u8_172; // +0x172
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

    // vtable[0] @ 0xbec494 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieZCorpHelpdesk_getRtClass_0xbec3e4(this);
        // 0xbec494..0xbec498: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbec780 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbec780..0xbec788: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc11e1c (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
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
                goto loc_c11e7c;
            }
            x0 = (int64_t)(x21);
            loc_c11e7c:
            this->m_actionQueue_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_currentAction);
        RtWeakPtr_Reset_0x14d9154(&this->m_lastAction);
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc11e1c..0xc11eb0: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[54] @ 0xbedd38 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c3fd1c(this);
        return ((int32_t)((this->m_hitpoints + call_0_1)));
        // 0xbedd38..0xbedd60: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[115] @ 0xbecd7c (224 bytes, 56 instructions)
    // strings: ["Laptop"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_115(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "Laptop", 6);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_becdd8;
        }
        do {
            return x0;
            loc_becdd8:
            ZombieAnimRig* props_3_1 = Zombie_GetAnimRig_0x6de754(this);
            if (((int32_t)(*(uint8_t*)((char*)(props_3_1) + 0x298))) == 0) {
                auto call_4_1 = sub_c3e44c(this, 23);
                if (((call_4_1) & 1) == 0) {
                    nzcv = arm64_fcmp_nzcv(this->m_hitpoints, 0.0f); // 0xbecdfc
                    if (this->m_hitpoints != 0.0f) {
                        auto call_6_1 = sub_c3e204(this);
                        if (((call_6_1) & 1) == 0) goto loc_bece54;
                    }
                }
            }
            sub_beceb4(this);
            ZombieAnimRig* props_7_2 = Zombie_GetAnimRig_0x6de754(this);
            x0 = (int64_t)(props_7_2);
        } while (((int32_t)(*(uint8_t*)((char*)(x0) + 0x298))) == 0);
        if ((((int32_t)(this->u8_172)) & (1ULL << 5)) == 0) {
            sub_c4884c(this, arg1);
        }
        x1 = 4;
        loc_bece40: // loop header
        return sub_c3d428(this, x1, 0);
        loc_bece54:
        x1 = 24;
        goto loc_bece40;
        // 0xbecd7c..0xbece5c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xbed360 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieWithActions_vfunc_169_0x107ac44(this);
        auto call_0_2 = sub_bed3a8(this);
        sub_c3c270(this, 14, *(float*)((char*)(call_0_2) + 0x88));
        ZombieAnimRig* props_0_4 = Zombie_GetAnimRig_0x6de754(this);
        return props_0_4->vfunc_53();
        // 0xbed360..0xbed3a8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[170] @ 0xbed868 (316 bytes, 79 instructions)
    // strings: ["use_action","THROW","zombie_laptop_dmg2"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "use_action", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(arg1));
                if (v2_1 == 5) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "THROW", 5);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) == 0) {
                        sub_bed9a4(this);
                        ZombieAnimRig* props_4_2 = Zombie_GetAnimRig_0x6de754(this);
                        std::string sso_0 = "zombie_laptop_dmg2";
                        auto call_4_3 = sub_9db8d0(props_4_2, sp, 0);
                        x0 = (int64_t)(call_4_3);
                    }
                }
            }
        }
        return x0;
        // 0xbed868..0xbed9a4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[185] @ 0xbed2f0 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_185(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e43c(this, 24);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(this);
            if (((int32_t)(*(uint8_t*)((char*)(props_1_1) + 0x298))) == 0) {
                auto call_2_1 = sub_c3e44c(this, 23);
                if (((call_2_1) & 1) == 0) {
                    nzcv = arm64_fcmp_nzcv(this->m_hitpoints, 0.0f); // 0xbed330
                    if (this->m_hitpoints != 0.0f) {
                        auto call_4_1 = sub_c3e204(this);
                        x0 = (int64_t)(call_4_1);
                        if (((x0) & 1) == 0) {
                            loc_bed354:
                            return x0;
                        }
                    }
                }
            }
            return sub_beceb4(this);
        }
        goto loc_bed354;
        // 0xbed2f0..0xbed360: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[230] @ 0xbed4bc (364 bytes, 91 instructions)
    // strings: ["onDiscardLaptopComplete"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_230(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_5) + 0xf) = *(int64_t*)((char*)("onDiscardLaptopComplete") + 0xf);
        *(__int128*)(call_0_5) = *(__int128*)("onDiscardLaptopComplete");
        *(uint8_t*)((char*)(call_0_5) + 0x17) = 0;
        sub_6fdddc(&local_30, &local_28, sp);
        sub_bed628(props_0_1, &local_30);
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
        // 0xbed4bc..0xbed628: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // vtable[231] @ 0xbed860 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_231(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbed860..0xbed864: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[232] @ 0xbed864 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_232(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbed864..0xbed868: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xbec3e4 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieZCorpHelpdesk_getRtClass_0xbec3e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257f020));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257f020) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257dab0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xab0) = call_2_1;
                auto call_2_2 = ZombieWithActions_getRtClass_0x1079fc8();
                call_2_1->vfunc_8("ZombieLostCityLostPilot", call_2_2, &ZombieLostCityLostPilot_construct_0xbace5c);
                ZombieLostCityLostPilot_registerClass_0xbacf14();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xab0));
            }
            ((auto(*)(...))(x22))(x19, "ZombieZCorpHelpdesk", x2, &ZombieZCorpHelpdesk_construct_0xbec498);
            ZombieZCorpHelpdesk_registerClass_0xbec550();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257f020));
        }
        return x0;
        // 0xbec3e4..0xbec494: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbec498 (184 bytes, 46 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombieZCorpHelpdesk_construct_0xbec498(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1160);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombieWithActions;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieWithActions + 1752);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1112));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1120));
        *(__int128*)((call_0_1 + 1128)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x478) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieZCorpHelpdesk;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieZCorpHelpdesk + 1896);
        return call_0_1;
        // 0xbec498..0xbec550: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xbec550 (560 bytes, 140 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieZCorpHelpdesk_registerClass_0xbec550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_48 = 0, local_78 = 0, local_8 = 0, local_a0 = 0, local_b0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_8 = "ZombieZCorpHelpdesk";
                x0->vfunc_5(&sso_8, &ZombieZCorpHelpdesk_buildSymbols_0xbec788, 1160, 0);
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
        auto call_6_1 = ZombieZCorpHelpdesk_getRtClass_0xbec3e4();
        auto call_6_2 = sub_beca20(x19, call_6_1);
        auto call_6_3 = operator_new@plt(32);
        local_8 = 24;
        *(__int128*)((char*)(call_6_3) + 0x9) = *(__int128*)((char*)("ZS_HELPDESK_BecomeEnraged") + 0x9);
        *(__int128*)(call_6_3) = *(__int128*)("ZS_HELPDESK_BecomeEnraged");
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf8f0) /* rodata 0x1bcf8f0: i32x4={1840, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_6_3) + 0x19) = 0;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf900) /* rodata 0x1bcf900: i32x4={1848, 0, 1, 0} */;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf740) /* rodata 0x1bcf740: i32x4={1856, 0, 1, 0} */;
        local_a0 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_6_3, 25);
        sub_becc08(call_6_2, 24, &local_8);
        x19 = (int64_t)(call_6_3);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_8_1 = operator_delete@plt(x19);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xbec550..0xbec780: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xbec788 (664 bytes, 166 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieZCorpHelpdesk_buildSymbols_0xbec788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_30 = 0, local_40 = 0;
        auto call_0_1 = ZombieZCorpHelpdesk_getRtClass_0xbec3e4(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieZCorpHelpdesk_getRtClass_0xbec3e4();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(32);
        local_40 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_4) + 0xf) = *(int64_t*)((char*)("ZombieLostCityLostPilot") + 0xf);
        *(__int128*)(call_0_4) = *(__int128*)("ZombieLostCityLostPilot");
        *(uint8_t*)((char*)(call_0_4) + 0x17) = 0;
        auto vcall_0_5 = arg0->vfunc_11(&local_30);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581738), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bec860: // loop header
            auto call_3_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_3_1);
            *(int64_t*)((char*)(call_3_1) + 0xf) = *(int64_t*)((char*)("onDiscardLaptopComplete") + 0xf);
            *(__int128*)(call_3_1) = *(__int128*)("onDiscardLaptopComplete");
            *(__int128*)(&local_30) = *(__int128*)(&local_0);
            *(uint8_t*)((char*)(call_3_1) + 0x17) = 0;
            auto vcall_3_2 = arg0->vfunc_7(2, 0);
            std::string sso_18 = "const std::string&";
            auto call_3_3 = sub_709e68(arg0, &sso_18);
            auto call_3_4 = sub_161be6c(arg0, 6, arg1, vcall_3_2, 1, call_3_3);
            auto vcall_3_5 = arg0->vfunc_15(arg1, &local_30, g_data_0x2581708, call_3_4, 0);
            x0 = (int64_t)(vcall_3_5);
            if (((local_30) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_6_1);
            }
            return x0;
        }
        auto call_9_1 = __cxa_guard_acquire@plt(g_data_0x2581738);
        if (((int32_t)(call_9_1)) == 0) goto loc_bec860;
        *(int32_t*)((char*)(g_data_0x2581708) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2581708) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2581708) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xbedbbc);
        *(int64_t*)(g_data_0x2581708) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2581708) + 0x28) = g_data_0xc16bc4;
        __cxa_guard_release@plt(g_data_0x2581738);
        goto loc_bec860;
        // 0xbec788..0xbeca20: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xbeca20 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_beca20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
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
            loc_becab0: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_becaa8;
                goto loc_becb20;
            }
            if ((nzcv & 2u) != 0u) goto loc_becae4;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_becae4;
            x25 = (int64_t)(x8);
            goto loc_becab0;
        }
        x25 = (int64_t)(x24);
        loc_becae4:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_becaec: // loop header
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
        loc_becb48:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_becb54: // loop header
            auto call_21_1 = sub_c1a980(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_becb54;
                goto loc_becbd4;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x100000000;
                x25 = 0x2e8ba2e8ba2e8ba3;
                x26 = 0x100000000;
                do {
                    sub_becc08(x19, ((int32_t)x20), (x8 + x22));
                    bool cond_26 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - *(int64_t*)(x21))) >> 4) * x25)) > (uint64_t)(((int64_t)(x26) >> 32)));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((((int32_t)x20) + 1));
                    x22 = (int64_t)((x22 + 176));
                    x26 = (int64_t)((x26 + x24));
                } while (cond_26);
            }
        }
        loc_becbd4:
        return x19;
        loc_becaa8: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_becab0;
        loc_becb20:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_becaec;
        }
        goto loc_becb48;
        // 0xbeca20..0xbecc08: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0xbecc08 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_becc08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_ZCorpHelpdeskZombieState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_ZCorpHelpdeskZombieState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_beccf8;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_becd54;
        }
        return sub_c1aa10(arg0, x2);
        loc_beccf8:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_becd40;
                goto loc_becd50;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_becd40:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_becd50:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_becd54:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0xbecc08..0xbecd7c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xbeceb4 (1084 bytes, 271 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_beceb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0, local_c = 0;
        auto call_0_1 = sub_bed3a8(this);
        nzcv = arm64_fcmp_nzcv(sqrtf(*(float*)((char*)(call_0_1) + 0x27c)), sqrtf(*(float*)((char*)(call_0_1) + 0x27c))); // 0xbecef8
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(this->m_position);
        s0 = (float)(sqrtf(*(float*)((char*)(call_0_1) + 0x27c)));
        s1 = (float)(*(float*)((char*)(call_0_1) + 0x27c));
        if __overflow(sqrtf(*(float*)((char*)(x20) + 0x27c)), sqrtf(*(float*)((char*)(x20) + 0x27c))) {
            auto call_1_1 = sqrtf@plt(d1);
            s0 = (float)(call_1_1);
        }
        auto v2_1 = ((((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x27c))))) >= 0) ? ((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x27c))))) : (((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x27c))))) + 1));
        local_30 = 0;
        local_38 = 0;
        local_48 = (int64_t)(x21);
        auto v2_2 = (((int32_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))))) - ((int32_t)(((int32_t)(((int32_t)(v2_1))) >> 1))));
        auto v2_3 = (((int32_t)(((int32_t)(((int32_t)(v2_1))) >> 1))) + ((int32_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))))));
        sub_86fae0(&local_30, 6, &local_48, v2_2, v2_3, (s0 * 64.0f), ((this->m_position_mY + -160.0f) / 76.0f), 76.0f);
        local_18 = 0;
        local_20 = 0;
        sub_bedd60(this, &local_30, &local_18);
        memset@plt(((char*)(&local_48) + 24), 0, 100);
        if (x21 != x22) {
            do {
                ((RtObject*)(*(int64_t*)(x21)))->vfunc_35(&local_48);
                x21 = (int64_t)((x21 + 8));
            } while (x22 != x21);
        }
        ZombieAnimRig* props_4_1 = Zombie_GetAnimRig_0x6de754(this);
        if (((int32_t)(*(uint8_t*)((char*)(props_4_1) + 0x298))) == 0) {
            auto call_5_1 = Effect_PopAnim_getRtClass_0x1230edc();
            auto call_5_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_5_1);
            *(float*)(&local_8) = (this->m_position + *(float*)((char*)(x20) + 0x284));
            *(float*)(&local_c) = ((this->m_position_mY - this->m_position_mZ) + *(float*)((char*)(x20) + 0x284));
            sub_ac46dc(call_5_2, &local_8, -1, ((this->m_position_mY - this->m_position_mZ) + *(float*)((char*)(x20) + 0x284)), (this->m_position_mY - this->m_position_mZ));
            auto vcall_5_4 = this->vfunc_44() /* Zombie::vfunc_44 */;
            *(int32_t*)((char*)(call_5_2) + 0x1c) = ((int32_t)((((int32_t)(vcall_5_4)) + 1)));
            sub_105cef0((x20 + 656), /* sret_x8= */ sp);
            x22 = (int64_t)(call_5_6);
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_123251c(x21, x22, 0);
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_12325f8(x21, 1);
            sub_1232824(x21, (x20 + 680), 0);
        }
        sub_c488fc(this);
        if (this != 0) {
            x8 = (int64_t)(local_b0);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_a8);
                goto loc_bed134;
            }
            x0 = (int64_t)(this);
            loc_bed134:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_90);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_78);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_60);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            auto call_28_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_28_1);
        }
        return x0;
        // 0xbeceb4..0xbed2f0: 271 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 64 basic blocks (8 unwind)
    }

    // helper @ 0xbed3a8 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_bed3a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieZCorpHelpdeskProps_getRtClass_0xbeb918();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xbed3a8..0xbed4bc: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xbed628 (568 bytes, 142 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bed628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x299) = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 10;
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bed808;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_bed70c;
                goto loc_bed71c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_bed70c:
            memcpy@plt(x23, x22, x21);
            loc_bed71c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std::string sso_8 = "zombie_laptop_dmg2";
        auto call_13_1 = sub_9db8d0(arg0, &sso_8, 1);
        x0 = (int64_t)(call_13_1);
        return x0;
        loc_bed808:
        throw_length_error_0x5ac64c();
        // 0xbed628..0xbed860: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xbed9a4 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_bed9a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = sub_bed3a8(this);
        sub_c40cb8(this);
        auto call_0_3 = sub_67a3dc();
        *(double*)(&local_10) = call_0_3;
        sub_10b035c(this, /* sret_x8= */ &local_30);
        s0 = (float)(simd_scvtf(*(float*)(&local_30))); // 0xbeda0c
        auto v0_5 = (((int32_t)(((int32_t)((s0 - *(float*)((char*)(call_0_1) + 0x278)))))) & (~((int32_t)(((int32_t)(((int32_t)((s0 - *(float*)((char*)(call_0_1) + 0x278))))))) >> 31)));
        local_30 = (int64_t)(((int32_t)(v0_5)));
        *(__int128*)(&local_0) = this->m_position;
        RtWeakPtr_InitNull_0x14d90dc(&local_28, this->m_position, *(float*)((char*)(call_0_1) + 0x278));
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (call_0_1 + 608));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        double fv0_9 = simd_pack_f32x2((*(float*)((char*)(call_0_1) + 0x268) * *(float*)(&local_10)), (*(float*)((char*)(call_0_1) + 0x26c) * *(float*)(&local_10)));
        float vl0_10_x = (*(float*)(&local_0) + (*(float*)((char*)(call_0_1) + 0x268) * *(float*)(&local_10)));
        float vl0_11_y = ((this->m_position_mY - this->m_position_mZ) + (*(float*)((char*)(call_0_1) + 0x26c) * *(float*)(&local_10)));
        sub_bede4c(this, &local_28, 2, &local_20, simd_pack_f32x2(vl0_10_x, vl0_11_y), vl0_11_y, 0.0f, ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(v0_5)) << 6))) + 232)))))));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_0_14 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_0_14);
        return x0;
        // 0xbed9a4..0xbedb18: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xbedbbc (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bedbbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(arg0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(props_0_1) + 0x298))) == 0) {
            auto call_1_1 = sub_c3e44c(arg0, 23);
            if (((call_1_1) & 1) == 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x178), 0.0f); // 0xbedc04
                if (*(float*)((char*)(arg0) + 0x178) != 0.0f) {
                    auto call_3_1 = sub_c3e204(arg0);
                    if (((call_3_1) & 1) == 0) goto loc_bedc44;
                }
            }
        }
        auto call_4_1 = sub_beceb4(arg0);
        x0 = (int64_t)(call_4_1);
        loc_bedc20: // loop header
        return x0;
        loc_bedc44:
        auto call_7_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_7_1);
        if (((x0) & 1) != 0) goto loc_bedc20;
        auto v8_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v8_1 != 5) goto loc_bedc20;
        auto call_9_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "THROW", 5);
        x0 = (int64_t)(call_9_1);
        if (((int32_t)(x0)) != 0) goto loc_bedc20;
        auto call_10_1 = sub_bed3a8(arg0);
        arg0->vfunc_62();
        sub_c484c0(arg0, *(float*)((char*)(call_10_1) + 0x258));
        sub_c48594(arg0, *(float*)((char*)(call_10_1) + 0x25c));
        auto call_10_5 = operator_new@plt(48);
        local_10 = (int64_t)(call_10_5);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_10_5) + 0x1e) = *(int64_t*)((char*)("Play_Zomb_ZCorp_HelpDesk_Laptop_Impact") + 0x1e);
        *(__int128*)(call_10_5) = *(__int128*)("Play_Zomb_ZCorp_HelpDesk_Laptop_Impact");
        *(__int128*)((char*)(call_10_5) + 0x10) = *(__int128*)((char*)("Play_Zomb_ZCorp_HelpDesk_Laptop_Impact") + 0x10);
        *(uint8_t*)((char*)(call_10_5) + 0x26) = 0;
        auto call_10_6 = sub_10b0608(arg0, sp, 0.0f);
        x0 = (int64_t)(call_10_6);
        if (((local_0) & 1) == 0) goto loc_bedc20;
        auto call_11_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_11_1);
        goto loc_bedc20;
        // 0xbedbbc..0xbedd38: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xbedd60 (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bedd60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)((char*)(arg1) + 0x8) != x8) {
            x23 = 0;
            x24 = 0;
            do {
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + x23));
                if (x22 != 0) {
                    auto call_3_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_3_2 = x22->vfunc_4(call_3_1);
                    x0 = (int64_t)(vcall_3_2);
                    x22 = (int64_t)(((((vcall_3_2) & 1) != 0) ? x22 : 0));
                    if (((((x0) & 1) != 0) ? x22 : 0) != 0) {
                        if (x22 != arg0) {
                            auto call_5_1 = sub_c56a54(x22, 41);
                            x0 = (int64_t)(call_5_1);
                            if (((x0) & 1) == 0) {
                                if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x24))) & 1) == 0) {
                                    x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                                    x9 = (int64_t)(*(int64_t*)(arg1));
                                    if (x8 != *(int64_t*)((char*)(arg2) + 0x10)) {
                                        *(int64_t*)(x8) = *(int64_t*)((char*)(x9) + x23);
                                        *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
                                    } else {
                                        auto call_9_1 = sub_87262c(arg2, (x9 + x23));
                                        x0 = (int64_t)(call_9_1);
                                    }
                                }
                            }
                        }
                    }
                }
                x8 = (int64_t)(*(int64_t*)(arg1));
                x23 = (int64_t)((x23 + 8));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - x8)) >> 3)) > (uint64_t)(x24));
        }
        return x0;
        // 0xbedd60..0xbede4c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xbede4c (296 bytes, 74 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bede4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        *(float*)(&local_8) = farg3;
        *(float*)(&local_c) = farg4;
        *(float*)(&local_10) = farg5;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_3 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, arg0, farg0, farg1, farg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_ca2d50(call_0_3, &local_8, farg6, farg7);
        *(int32_t*)((char*)(call_0_3) + 0x24) = ((int32_t)(((int32_t)(arg2))));
        auto call_0_6 = sub_5d8abc(arg3);
        x0 = (int64_t)(call_0_6);
        x21 = (int64_t)(call_0_3);
        if (((x0) & 1) != 0) {
            auto call_1_1 = RtWeakPtr_CopyAssign_0x14d920c((x21 + 304), arg3);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xbede4c..0xbedf74: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xc11eb0 (140 bytes, 35 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieZCorpHelpdesk_0x10_vfunc_0_0xc11eb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_c11f10;
            }
            x0 = (int64_t)(x21);
            loc_c11f10:
            this->ptr_470 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 1120));
        RtWeakPtr_Reset_0x14d9154((this + 1112));
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc11eb0..0xc11f3c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc11f3c (148 bytes, 37 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieZCorpHelpdesk_0x10_vfunc_1_0xc11f3c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_c11f9c;
            }
            x0 = (int64_t)(x21);
            loc_c11f9c:
            this->ptr_470 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 1120));
        RtWeakPtr_Reset_0x14d9154((this + 1112));
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc11f3c..0xc11fd0: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc16bc4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c16bc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc16bc4..0xc16be0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc1a980 (144 bytes, 36 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1a980(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_c1aa00;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_c1a980(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_c1aa04:
                return x0;
            }
            auto call_7_1 = sub_beca20(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_c1aa04;
        }
        x0 = 0;
        goto loc_c1aa04;
        loc_c1aa00:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_c1aa04;
        // 0xc1a980..0xc1aa10: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc1aa10 (804 bytes, 201 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1aa10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x26 == 0) goto loc_c1ad04;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_c1aab8: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_ZCorpHelpdeskZombieState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_ZCorpHelpdeskZombieState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_ZCorpHelpdeskZombieState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c1ad14;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_c1abac;
                    goto loc_c1abbc;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_c1abac:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_c1abbc:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_ZCorpHelpdeskZombieState);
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
        loc_c1ad04:
        x21 = 0;
        goto loc_c1aab8;
        loc_c1ad14:
        throw_length_error_0x5ac64c(x23);
        // 0xc1aa10..0xc1ad34: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0xc1ad74 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1ad74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc1ad74..0xc1ad90: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc1ad90 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1ad90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc1ad90..0xc1adac: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0xc484c0 (108 bytes, 27 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c484c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f;
        *(float*)((char*)(arg0) + 0x188) = farg0;
        s0 = (float)(farg0);
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)))) != 0) {
            ((RtObject*)((arg0 + 560)))->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 0;
            s0 = (float)(*(float*)((char*)(arg0) + 0x188));
        }
        Zombie_GetAnimRig_0x6de754(arg0, s0, *(float*)((char*)(arg0) + 0x268));
        auto call_2_2 = sub_8ddbbc((*(float*)((char*)(arg0) + 0x268) * s0));
        *(float*)((char*)(arg0) + 0x168) = (*(float*)((char*)(arg0) + 0x268) * s0);
        return call_2_2;
        // 0xc484c0..0xc4852c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc48594 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c48594(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x18c) = farg0;
        return;
        // 0xc48594..0xc4859c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4884c (176 bytes, 44 instructions, role=helper_d1, classCallers=6)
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

    // --- Complete Virtual Slot Table (233 slots of 0x2413ea8) ---
    //   [0] 0xbec494  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbec780  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc07d98  inherited, implemented by ZombieWithActions; introduced by Sexy::RtObject
    //   [3] 0xc11e1c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [54] 0xbedd38  own implementation (rendered above); introduced by Zombie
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
    //   [71] 0xbadce0  inherited, implemented by ZombieLostCityLostPilot; introduced by Zombie
    //   [72] 0xb562ec  inherited, implemented by Zombie; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xc485ac  inherited, implemented by Zombie; introduced by Zombie
    //   [75] 0xc493b4  inherited, implemented by Zombie; introduced by Zombie
    //   [76] 0xc4cec8  inherited, implemented by Zombie; introduced by Zombie
    //   [77] 0xc4ced8  inherited, implemented by Zombie; introduced by Zombie
    //   [78] 0xbfe510  inherited, implemented by Zombie; introduced by Zombie
    //   [79] 0xbada18  inherited, implemented by ZombieLostCityLostPilot; introduced by Zombie
    //   [80] 0xbadc40  inherited, implemented by ZombieLostCityLostPilot; introduced by Zombie
    //   [81] 0xc49078  inherited, implemented by Zombie; introduced by Zombie
    //   [82] 0xc490ac  inherited, implemented by Zombie; introduced by Zombie
    //   [83] 0xbfe520  inherited, implemented by Zombie; introduced by Zombie
    //   [84] 0xbfe528  inherited, implemented by Zombie; introduced by Zombie
    //   [85] 0xc56444  inherited, implemented by Zombie; introduced by Zombie
    //   [86] 0xc56470  inherited, implemented by Zombie; introduced by Zombie
    //   [87] 0xc4db44  inherited, implemented by Zombie; introduced by Zombie
    //   [88] 0xbaedd0  inherited, implemented by ZombieLostCityLostPilot; introduced by Zombie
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
    //   [103] 0xbadb90  inherited, implemented by ZombieLostCityLostPilot; introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xbfe558  inherited, implemented by Zombie; introduced by Zombie
    //   [106] 0xbfe64c  inherited, implemented by Zombie; introduced by Zombie
    //   [107] 0xc0d184  inherited, implemented by ZombieLostCityLostPilot; introduced by Zombie
    //   [108] 0xc41910  inherited, implemented by Zombie; introduced by Zombie
    //   [109] 0xbfe654  inherited, implemented by Zombie; introduced by Zombie
    //   [110] 0xbfe65c  inherited, implemented by Zombie; introduced by Zombie
    //   [111] 0xbfe664  inherited, implemented by Zombie; introduced by Zombie
    //   [112] 0xbfe668  inherited, implemented by Zombie; introduced by Zombie
    //   [113] 0xbfe66c  inherited, implemented by Zombie; introduced by Zombie
    //   [114] 0xbfe670  inherited, implemented by Zombie; introduced by Zombie
    //   [115] 0xbecd7c  own implementation (rendered above); introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xbfe680  inherited, implemented by Zombie; introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xc502cc  inherited, implemented by Zombie; introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xc50324  inherited, implemented by Zombie; introduced by Zombie
    //   [124] 0xbaee2c  inherited, implemented by ZombieLostCityLostPilot; introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xbaee70  inherited, implemented by ZombieLostCityLostPilot; introduced by Zombie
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
    //   [169] 0xbed360  own implementation (rendered above); introduced by Zombie
    //   [170] 0xbed868  own implementation (rendered above); introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xbadcac  inherited, implemented by ZombieLostCityLostPilot; introduced by Zombie
    //   [177] 0xbfe698  inherited, implemented by Zombie; introduced by Zombie
    //   [178] 0xbadbd4  inherited, implemented by ZombieLostCityLostPilot; introduced by Zombie
    //   [179] 0xbaed6c  inherited, implemented by ZombieLostCityLostPilot; introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb691c0  inherited, implemented by Zombie; introduced by Zombie
    //   [185] 0xbed2f0  own implementation (rendered above); introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xbbcb88  inherited, implemented by Zombie; introduced by Zombie
    //   [190] 0xbbcc78  inherited, implemented by Zombie; introduced by Zombie
    //   [191] 0xbadd64  inherited, implemented by ZombieLostCityLostPilot; introduced by Zombie
    //   [192] 0xbadd84  inherited, implemented by ZombieLostCityLostPilot; introduced by Zombie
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
    //   [215] 0xbaddd4  inherited, implemented by ZombieLostCityLostPilot; introduced by ZombieLostCityLostPilot
    //   [216] 0xbae144  inherited, implemented by ZombieLostCityLostPilot; introduced by ZombieLostCityLostPilot
    //   [217] 0xbae148  inherited, implemented by ZombieLostCityLostPilot; introduced by ZombieLostCityLostPilot
    //   [218] 0xbae14c  inherited, implemented by ZombieLostCityLostPilot; introduced by ZombieLostCityLostPilot
    //   [219] 0xbae5b8  inherited, implemented by ZombieLostCityLostPilot; introduced by ZombieLostCityLostPilot
    //   [220] 0xbae660  inherited, implemented by ZombieLostCityLostPilot; introduced by ZombieLostCityLostPilot
    //   [221] 0xbae664  inherited, implemented by ZombieLostCityLostPilot; introduced by ZombieLostCityLostPilot
    //   [222] 0xbae958  inherited, implemented by ZombieLostCityLostPilot; introduced by ZombieLostCityLostPilot
    //   [223] 0xbae9a8  inherited, implemented by ZombieLostCityLostPilot; introduced by ZombieLostCityLostPilot
    //   [224] 0xbae9ac  inherited, implemented by ZombieLostCityLostPilot; introduced by ZombieLostCityLostPilot
    //   [225] 0xbaed60  inherited, implemented by ZombieLostCityLostPilot; introduced by ZombieLostCityLostPilot
    //   [226] 0xbaed64  inherited, implemented by ZombieLostCityLostPilot; introduced by ZombieLostCityLostPilot
    //   [227] 0xbaedac  inherited, implemented by ZombieLostCityLostPilot; introduced by ZombieLostCityLostPilot
    //   [228] 0xbaedc8  inherited, implemented by ZombieLostCityLostPilot; introduced by ZombieLostCityLostPilot
    //   [229] 0xbaedcc  inherited, implemented by ZombieLostCityLostPilot; introduced by ZombieLostCityLostPilot
    //   [230] 0xbed4bc  own implementation (rendered above); introduced by ZombieZCorpHelpdesk
    //   [231] 0xbed860  own implementation (rendered above); introduced by ZombieZCorpHelpdesk
    //   [232] 0xbed864  own implementation (rendered above); introduced by ZombieZCorpHelpdesk
};
