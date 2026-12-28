// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieCarnieFireBreather | VTable: 0x2418f38 (207 virtual slots) | type_info 0x24195e0 | sizeof: 0x468 (1128 bytes)
// C++ name: ZombieCarnieFireBreather
// Inheritance (RTTI primary bases): ZombieCarnieFireBreather -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x24195c0 (offset_to_top -16, 4 slots): 0xc13144, 0xc131c0, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieCarnieFireBreather : public Zombie {
public:
    // Member Fields (63 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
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
    int64_t ptr_440; // +0x440
    float m_timeToNextFireAction; // +0x448 (ZombieCarnieFireBreather :: float)
    uint8_t u8_44c; // +0x44c
    uint8_t u8_44d; // +0x44d
    int64_t ptr_450; // +0x450
    int64_t ptr_458; // +0x458

    // vtable[0] @ 0xbf96e0 (104 bytes, 26 instructions)
    // strings: ["ZombieCarnieFireBreather"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257f748));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257f748) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieCarnieFireBreather", call_1_2, &ZombieCarnieFireBreather_construct_0xbf9748);
            ZombieCarnieFireBreather_registerClass_0xbf97b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257f748));
        }
        return x0;
        // 0xbf96e0..0xbf9748: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbf9a44 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbf9a44..0xbf9a4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc13044 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieCarnieFireBreather;
        this->ptr_10 = (&vtable_ZombieCarnieFireBreather + 1688);
        x21 = (int64_t)(this->ptr_450);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_458);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_450);
                goto loc_c130a4;
            }
            x0 = (int64_t)(x21);
            loc_c130a4:
            this->ptr_458 = x21;
            operator_delete@plt(x0);
        }
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc13044..0xc130c0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc130c0 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieCarnieFireBreather;
        this->ptr_10 = (&vtable_ZombieCarnieFireBreather + 1688);
        x21 = (int64_t)(this->ptr_450);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_458);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_450);
                goto loc_c13120;
            }
            x0 = (int64_t)(x21);
            loc_c13120:
            this->ptr_458 = x21;
            operator_delete@plt(x0);
        }
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc130c0..0xc13144: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xbfa0b4 (220 bytes, 55 instructions)
    // strings: ["_zombie_flame"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->u8_44c)) != 0) {
            if ((uint64_t)(((int32_t)x1)) <= (uint64_t)(58)) {
                if (((1 << (((int32_t)x1) & 63)) & 0x400000000800003) != 0) {
                    *(uint8_t*)((char*)(x0) + 0x44c) = 0;
                    ZombieAnimRig* props_3_1 = Zombie_GetAnimRig_0x6de754(x0);
                    std::string sso_0 = "_zombie_flame";
                    auto call_3_2 = sub_9db8d0(props_3_1, sp, 0);
                    x0 = (int64_t)(call_3_2);
                }
            }
        }
        return x0;
        // 0xbfa0b4..0xbfa190: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[124] @ 0xbfa344 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x20 = 0;
        auto call_0_1 = sub_c4d4cc(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_c3e204(this);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                if (((int32_t)(this->u8_44c)) != 0) {
                    nzcv = arm64_fcmp_nzcv(this->m_timeToNextFireAction, 0.0f); // 0xbfa378
                    if (this->m_timeToNextFireAction <= 0.0f) {
                        auto call_4_1 = sub_bfa41c(this);
                        if (((call_4_1) & 1) != 0) {
                            x1 = 16;
                            goto loc_bfa3f4;
                        }
                    }
                }
                x20 = (int64_t)TimeMgr::GetInstance();
                this->m_timeToNextFireAction = (this->m_timeToNextFireAction - ((TimeMgr*)(x20))->m_deltaTime);
                auto vcall_8_1 = this->vfunc_108((this->m_timeToNextFireAction - ((TimeMgr*)(x20))->m_deltaTime), this->m_timeToNextFireAction) /* Zombie::vfunc_108 */;
                x0 = (int64_t)(vcall_8_1);
                if (x0 != 0) {
                    x1 = 2;
                    loc_bfa3f4:
                    return sub_c3d428(this, x1, 0);
                }
            }
        }
        return x0;
        // 0xbfa344..0xbfa41c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[132] @ 0xbfaf54 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_132(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(this->u8_44c)) != 0) {
            sub_bfaf8c(this);
        }
        return Zombie_vfunc_132_0xc51980(this, ((int32_t)x20));
        // 0xbfaf54..0xbfaf8c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xbf9d40 (196 bytes, 49 instructions)
    // strings: ["_zombie_flame"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        ZombieCarnieFireBreatherProps* props_0_1 = Get_ZombieCarnieFireBreatherProps_0xbf9e04(this);
        this->u8_44c = 1;
        this->m_timeToNextFireAction = props_0_1->FlameCooldownTime;
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        std::string sso_0 = "_zombie_flame";
        auto call_0_3 = sub_9db8d0(props_0_2, sp, 1);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xbf9d40..0xbf9e04: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[170] @ 0xbfae5c (188 bytes, 47 instructions)
    // strings: ["fire_breath_start","fire_breath_stop"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(this);
        x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x22 = (int64_t)((((int32_t)(*(uint8_t*)(arg2))) & 1));
        x23 = (int64_t)(((uint64_t)(*(uint8_t*)(arg2)) >> 1));
        if (v0_1 == 17) {
            auto call_1_1 = memcmp@plt(((((int32_t)x22) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "fire_breath_start", 17);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                this->u8_44d = 1;
                x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                x22 = (int64_t)((((int32_t)(*(uint8_t*)(arg2))) & 1));
                x23 = (int64_t)(((uint64_t)(*(uint8_t*)(arg2)) >> 1));
            }
        }
        if (((((int32_t)x22) == 0) ? x23 : x21) == 16) {
            auto call_4_1 = memcmp@plt(((((int32_t)x22) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "fire_breath_stop", 16);
            x0 = (int64_t)(call_4_1);
            if (((int32_t)(x0)) == 0) {
                this->u8_44d = 0;
            }
        }
        return x0;
        // 0xbfae5c..0xbfaf18: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[204] @ 0xbfa744 (336 bytes, 84 instructions)
    // strings: ["onFlameCooledDown"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onFlameCooledDown";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_bfa894(props_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xbfa744..0xbfa894: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[205] @ 0xbfaa90 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            if (((int32_t)(this->u8_44d)) != 0) {
                sub_bfa41c(this);
                return sub_bfaad4(this);
            }
        }
        return x0;
        // 0xbfaa90..0xbfaad4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xbfae00 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(this->ptr_458);
        x21 = (int64_t)(this->ptr_450);
        if (x20 != x21) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->ptr_458 = x21;
        ZombieCarnieFireBreatherProps* props_2_1 = Get_ZombieCarnieFireBreatherProps_0xbf9e04(this);
        this->m_timeToNextFireAction = props_2_1->FlameCooldownTime;
        return props_2_1;
        // 0xbfae00..0xbfae5c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xbf9678 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieCarnieFireBreather_getRtClass_0xbf9678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257f748));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257f748) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieCarnieFireBreather", call_1_2, &ZombieCarnieFireBreather_construct_0xbf9748);
            ZombieCarnieFireBreather_registerClass_0xbf97b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257f748));
        }
        return x0;
        // 0xbf9678..0xbf96e0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbf9748 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieCarnieFireBreather_construct_0xbf9748(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1128);
        sub_c3ab1c();
        *(uint8_t*)((char*)(call_0_1) + 0x44d) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x460) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x458) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieCarnieFireBreather;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieCarnieFireBreather + 1688);
        *(int64_t*)((char*)(call_0_1) + 0x450) = 0;
        return call_0_1;
        // 0xbf9748..0xbf97b0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbf97b0 (660 bytes, 165 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieCarnieFireBreather_registerClass_0xbf97b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_20 = 0, local_30 = 0, local_60 = 0, local_90 = 0, local_b8 = 0, local_c8 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_2_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieCarnieFireBreather") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieCarnieFireBreather");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                x19->vfunc_5(&local_20, &ZombieCarnieFireBreather_buildSymbols_0xbf9a4c, 1128, 0);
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
        if (*(int64_t*)(&g_data_0x257f748) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x748) = call_7_1;
            auto call_7_2 = Zombie_getRtClass_0xc36fe4();
            call_7_1->vfunc_8("ZombieCarnieFireBreather", call_7_2, &ZombieCarnieFireBreather_construct_0xbf9748);
            ZombieCarnieFireBreather_registerClass_0xbf97b0();
        }
        auto call_8_1 = sub_ac745c(x19);
        std::string sso_8 = "ZS_FireBreather_Firing";
        local_20 = 16;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        *(__int128*)(&local_90) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_b8 = 0;
        local_c8 = 0;
        sub_5afa28(((char*)(&local_20) + 152), (&sso_8 | 1), 22);
        auto call_8_3 = sub_ac7638(call_8_1, 16, &local_20);
        x0 = (int64_t)(call_8_3);
        if (((local_b8) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_c8);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xbf97b0..0xbf9a44: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xbf9a4c (756 bytes, 189 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieCarnieFireBreather_buildSymbols_0xbf9a4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257f748));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257f748) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieCarnieFireBreather", call_1_2, &ZombieCarnieFireBreather_construct_0xbf9748);
            ZombieCarnieFireBreather_registerClass_0xbf97b0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257f748));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257f748));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257f748) = call_3_1;
            auto call_3_2 = Zombie_getRtClass_0xc36fe4();
            call_3_1->vfunc_8("ZombieCarnieFireBreather", call_3_2, &ZombieCarnieFireBreather_construct_0xbf9748);
            ZombieCarnieFireBreather_registerClass_0xbf97b0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257f748));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 12;
        local_10 = 0;
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581818), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bf9b98: // loop header
            std::string sso_0 = "onFlameCooledDown";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            auto call_7_2 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x25817e8, call_7_2, 0);
            sso_0 = "m_timeToNextFireAction";
            auto vcall_9_1 = arg0->vfunc_7(8, 4);
            auto vcall_9_2 = arg0->vfunc_13(arg1, sp, 1096, vcall_9_1);
            x0 = (int64_t)(vcall_9_2);
            return x0;
        }
        auto call_13_1 = __cxa_guard_acquire@plt(g_data_0x2581818);
        if (((int32_t)(call_13_1)) == 0) goto loc_bf9b98;
        *(int32_t*)((char*)(g_data_0x25817e8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25817e8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25817e8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xbfaf18);
        *(int64_t*)(g_data_0x25817e8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x25817e8) + 0x28) = g_data_0xc1ade4;
        __cxa_guard_release@plt(g_data_0x2581818);
        goto loc_bf9b98;
        // 0xbf9a4c..0xbf9d40: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xbf9e04 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto Get_ZombieCarnieFireBreatherProps_0xbf9e04(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieCarnieFireBreatherProps>((void*)(x19));
        }
        return x19;
        // 0xbf9e04..0xbf9f60: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xbfa190 (436 bytes, 109 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_bfa190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        ZombieCarnieFireBreatherProps* props_0_1 = Get_ZombieCarnieFireBreatherProps_0xbf9e04(arg0);
        *(int32_t*)(sret_x8) = ((int32_t)(props_0_1->AttackRect));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(props_0_1->AttackRect_mY));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(props_0_1->AttackRect_mWidth));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(props_0_1->AttackRect_mHeight));
        auto call_0_2 = sub_c3e44c(arg0, 44);
        x21 = (int64_t)(props_0_1);
        x24 = (int64_t)(props_0_1->AttackRect_mY);
        x25 = (int64_t)(props_0_1->AttackRect_mHeight);
        x26 = (int64_t)(props_0_1->AttackRect);
        x27 = (int64_t)(props_0_1->AttackRect_mWidth);
        if (((call_0_2) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 1088));
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_3, &local_8, /* sret_x8= */ &local_10);
            auto call_1_5 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x22 = (int64_t)(call_1_3);
            if (((call_1_5) & 1) != 0) goto loc_bfa25c;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_bfa25c;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x22 = (int64_t)(call_3_1);
            goto loc_bfa260;
        }
        s8 = (float)(1.0f);
        loc_bfa274:
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)(((s8 * (*(float*)((char*)(x21) + 0x234) * 64.0f)) + ((float)((int32_t)x27)))))));
        float fv7_1 = ((float)((int32_t)(((int32_t)(((int32_t)(((s8 * (*(float*)((char*)(x21) + 0x234) * 64.0f)) + ((float)((int32_t)x27))))))))));
        auto call_7_2 = sub_c3e418(arg0, fv7_1, *(float*)((char*)(arg0) + 0x20), *(float*)((char*)(arg0) + 0x18));
        float fv7_3 = ((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)) - ((float)((int32_t)x25)));
        auto v7_4 = ((int32_t)(((*(float*)((char*)(arg0) + 0x18) - fv7_1) + (call_7_2 * ((float)((int32_t)x26))))));
        *(int32_t*)(sret_x8) = ((int32_t)(v7_4));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)((fv7_3 + ((float)((int32_t)x24)))))));
        x0 = (int64_t)(call_7_2);
        return x0;
        loc_bfa25c:
        x22 = 0;
        loc_bfa260:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        s8 = (float)(*(float*)((char*)(x22) + 0x22c));
        goto loc_bfa274;
        // 0xbfa190..0xbfa344: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xbfa41c (808 bytes, 202 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto sub_bfa41c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        local_20 = 0;
        sub_bfa190(this, /* sret_x8= */ &local_10);
        sub_86f340(&local_20, 38, &local_10, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), ((int32_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))))), ((this->m_position_mY + -160.0f) / 76.0f), 76.0f);
        x19 = (int64_t)(this);
        x21 = (int64_t)((this + 1104));
        if (x20 != x26) {
            x25 = (int64_t)((this + 1112));
            do {
                x22 = (int64_t)(*(int64_t*)(x20));
                if (x22 != 0) {
                    auto call_3_1 = PlantGroup_getRtClass_0x133566c();
                    auto vcall_3_2 = x22->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        auto call_4_1 = sub_c41b7c(x19, x22);
                        x22 = (int64_t)(((int32_t)(call_4_1)));
                        x23 = (int64_t)(*(int64_t*)(x20));
                        if (x23 != 0) goto loc_bfa4f4;
                        goto loc_bfa588;
                    }
                    x22 = 0;
                    x23 = (int64_t)(*(int64_t*)(x20));
                    if (x23 != 0) {
                        loc_bfa4f4:
                        auto call_7_1 = GridItem_getRtClass_0x8051ec();
                        auto vcall_7_2 = x23->vfunc_4(call_7_1);
                        if (((vcall_7_2) & 1) != 0) {
                            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x24));
                            x9 = (int64_t)(*(int32_t*)((char*)(x23) + 0x24));
                            if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                                if ((((int32_t)x8) & 1) != 0) goto loc_bfa528;
                            }
                            if ((((int32_t)x9) & 1) != 0) {
                                if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                                    loc_bfa528:
                                    auto vcall_12_1 = x23->vfunc_50(x19);
                                    x22 = (int64_t)((((int32_t)x22) | ((int32_t)(vcall_12_1))));
                                }
                            }
                        }
                        x23 = (int64_t)(*(int64_t*)(x20));
                        if (x23 != 0) {
                            auto call_14_1 = Zombie_getRtClass_0xc36fe4();
                            auto vcall_14_2 = x23->vfunc_4(call_14_1);
                            if (((vcall_14_2) & 1) != 0) {
                                x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x24));
                                x9 = (int64_t)(*(int32_t*)((char*)(x23) + 0x24));
                                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                                    if ((((int32_t)x8) & 1) != 0) goto loc_bfa57c;
                                }
                                if ((((int32_t)x9) & 1) != 0) {
                                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                                        loc_bfa57c:
                                        auto call_19_1 = sub_c3e204(x23);
                                        if (((call_19_1) & 1) == 0) goto loc_bfa634;
                                    }
                                }
                            }
                        }
                    }
                    loc_bfa588:
                    if ((((int32_t)x22) & 1) != 0) {
                        loc_bfa58c: // loop header
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)(x20) + 8));
                        x22 = (int64_t)(*(int64_t*)(x21));
                        x23 = (int64_t)(*(int64_t*)(x25));
                        loc_bfa5b4:
                        if (x23 != x22) {
                            auto call_24_1 = sub_5ab660(x22, &local_10);
                            if (((call_24_1) & 1) == 0) goto loc_bfa5b0;
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_10);
                        if (*(int64_t*)(x25) == x22) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (*(int64_t*)(x20) + 8));
                            RtWeakPtr_InitNull_0x14d90dc(&local_10);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x458));
                            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x19) + 0x460))) {
                                sub_14d90ec(x0, &local_10);
                                *(int64_t*)(x25) = (*(int64_t*)(x25) + 8);
                            } else {
                                sub_7ca3c0(x21, &local_10);
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_10);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                        }
                    }
                }
                loc_bfa664:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x26);
            goto loc_bfa67c;
        }
        x25 = (int64_t)((this + 1112));
        loc_bfa67c:
        x19 = (int64_t)(*(int64_t*)(x25));
        x21 = (int64_t)(*(int64_t*)(x21));
        if (x20 != 0) {
            operator_delete@plt(x20);
        }
        x0 = (int64_t)((x19 != x21));
        return x0;
        loc_bfa5b0: // loop header
        x22 = (int64_t)((x22 + 8));
        goto loc_bfa5b4;
        loc_bfa634:
        auto call_28_1 = sub_c4cdf4(x23);
        if ((((int32_t)((((int32_t)x22) | ((int32_t)(call_28_1))))) & 1) != 0) goto loc_bfa58c;
        goto loc_bfa664;
        // 0xbfa41c..0xbfa744: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 56 basic blocks (7 unwind)
    }

    // helper @ 0xbfa894 (508 bytes, 127 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_bfa894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 8;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bfaa40;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_bfa970;
                goto loc_bfa980;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_bfa970:
            memcpy@plt(x23, x22, x21);
            loc_bfa980:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto vcall_9_1 = ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x20) != -1) {
            *(int32_t*)((char*)(arg0) + 0x24c) = 6;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        loc_bfaa40:
        throw_length_error_0x5ac64c();
        // 0xbfa894..0xbfaa90: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0xbfaad4 (812 bytes, 203 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto sub_bfaad4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        ZombieCarnieFireBreatherProps* props_0_1 = Get_ZombieCarnieFireBreatherProps_0xbf9e04(this);
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x20 = (int64_t)(this);
        s8 = (float)(props_0_1->FlameDamagePerSecond);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x19 = (int64_t)(call_1_1);
        }
        *(float*)(&local_20) = (s8 * *(float*)((char*)(x19) + 0x28));
        memset@plt(((char*)(&local_18) + 24), 0, 100);
        x19 = (int64_t)(this->ptr_450);
        x22 = (int64_t)(this->ptr_458);
        if (x19 != x22) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                auto call_3_3 = sub_5d8abc(&local_8);
                if (((call_3_3) & 1) != 0) {
                    auto call_4_1 = sub_5d8abc(&local_8);
                    if (((call_4_1) & 1) != 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        auto call_9_2 = sub_5d8abc((x20 + 8));
                        if (((call_9_2) & 1) != 0) {
                            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                            x20->vfunc_35(&local_18);
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            if (x19 != 0) {
                x8 = (int64_t)(local_80);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_78);
                    goto loc_bfacc8;
                }
                x0 = (int64_t)(x19);
                loc_bfacc8:
                operator_delete@plt(x0);
            }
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
            auto call_30_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_30_1);
        }
        return x0;
        // 0xbfaad4..0xbfae00: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 57 basic blocks (4 unwind)
    }

    // helper @ 0xbfaf18 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_bfaf18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return arg0->vfunc_62();
        // 0xbfaf18..0xbfaf54: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbfaf8c (720 bytes, 180 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto sub_bfaf8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        ZombieCarnieFireBreatherProps* props_0_1 = Get_ZombieCarnieFireBreatherProps_0xbf9e04(this);
        nzcv = arm64_fcmp_nzcv(sqrtf(props_0_1->DeathExplosionRadius), sqrtf(props_0_1->DeathExplosionRadius)); // 0xbfafc8
        x20 = (int64_t)(props_0_1);
        x22 = (int64_t)(this->m_position);
        s0 = (float)(sqrtf(props_0_1->DeathExplosionRadius));
        s1 = (float)(props_0_1->DeathExplosionRadius);
        if __overflow(sqrtf(x20->DeathExplosionRadius), sqrtf(x20->DeathExplosionRadius)) {
            auto call_1_1 = sqrtf@plt(d1);
            s0 = (float)(call_1_1);
        }
        auto v2_1 = ((((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x244))))) >= 0) ? ((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x244))))) : (((int32_t)(((int32_t)(*(float*)((char*)(x20) + 0x244))))) + 1));
        local_0 = 0;
        local_8 = 0;
        local_18 = (int64_t)(x22);
        auto v2_2 = (((int32_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))))) - ((int32_t)(((int32_t)(((int32_t)(v2_1))) >> 1))));
        auto v2_3 = (((int32_t)(((int32_t)(((int32_t)(v2_1))) >> 1))) + ((int32_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))))));
        sub_86fae0(sp, 2, &local_18, v2_2, v2_3, (s0 * 64.0f), ((this->m_position_mY + -160.0f) / 76.0f), 76.0f);
        memset@plt(((char*)(&local_18) + 24), 0, 100);
        x22 = (int64_t)(&local_18);
        if (x22 != x23) {
            do {
                x20 = (int64_t)(*(int64_t*)(x22));
                if (x20 != 0) {
                    auto call_4_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_4_2 = x20->vfunc_4(call_4_1);
                    if (((vcall_4_2) & 1) != 0) {
                        x8 = (int64_t)(this->m_teamFlags);
                        x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x24));
                        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                            if ((((int32_t)x8) & 1) != 0) goto loc_bfb0d8;
                        }
                        if ((((int32_t)x9) & 1) != 0) {
                            if ((((int32_t)x8) & (1ULL << 1)) != 0) goto loc_bfb0d8;
                        }
                        auto call_9_1 = sub_c3e204(x20);
                        if (((call_9_1) & 1) == 0) {
                            auto call_10_1 = sub_c4cdf4(x20);
                            if (((call_10_1) & 1) != 0) {
                                x20->vfunc_35(&local_18);
                            }
                        }
                    }
                }
                loc_bfb0d8:
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
            if (this != 0) {
                x8 = (int64_t)(local_80);
                if (x8 != this) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (this != x8);
                    x0 = (int64_t)(local_78);
                    goto loc_bfb124;
                }
                x0 = (int64_t)(this);
                loc_bfb124:
                operator_delete@plt(x0);
            }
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
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_29_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0xbfaf8c..0xbfb25c: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 52 basic blocks (2 unwind)
    }

    // helper @ 0xc13144 (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieCarnieFireBreather_0x10_vfunc_0_0xc13144(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieCarnieFireBreather;
        this->vtable = (&vtable_ZombieCarnieFireBreather + 1688);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_440);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_458);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_450);
                goto loc_c131a4;
            }
            x0 = (int64_t)(x21);
            loc_c131a4:
            this->ptr_458 = x21;
            operator_delete@plt(x0);
        }
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc13144..0xc131c0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc131c0 (132 bytes, 33 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieCarnieFireBreather_0x10_vfunc_1_0xc131c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieCarnieFireBreather;
        this->vtable = (&vtable_ZombieCarnieFireBreather + 1688);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_440);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_458);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_450);
                goto loc_c13220;
            }
            x0 = (int64_t)(x21);
            loc_c13220:
            this->ptr_458 = x21;
            operator_delete@plt(x0);
        }
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc131c0..0xc13244: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc1ade4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1ade4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc1ade4..0xc1ae00: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc1ae00 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1ae00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc1ae00..0xc1ae1c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc41b7c (140 bytes, 35 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c41b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_c41bac;
        }
        if ((((int32_t)x9) & 1) != 0) {
            if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                loc_c41bac:
                auto call_4_1 = sub_1338bcc(arg1, arg0);
                if (((call_4_1) & 1) != 0) {
                    local_8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x338));
                    auto vcall_5_1 = arg1->vfunc_45();
                    return ((auto(*)(...))(local_8))(arg0, ((int32_t)(vcall_5_1)), local_8);
                }
            }
        }
        return 0;
        // 0xc41b7c..0xc41c08: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1274888 (120 bytes, 30 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    ((RtObject*)((arg0 + 400)))->vfunc_3();
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                }
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) == 0) goto loc_12748e8;
            }
        }
        return 0;
        loc_12748e8:
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_61();
        // 0x1274888..0x1274900: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1274900 (16 bytes, 4 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_62();
        // 0x1274900..0x1274910: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1338bcc (460 bytes, 115 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x20 != x23) {
            do {
                auto call_1_1 = sub_5d8abc(x20);
                if (((call_1_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x140))) <= 2) goto loc_1338ca8;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        do {
            x0 = 0;
            loc_1338c7c: // loop header
            return (((int32_t)x0) & 1);
            loc_1338ca8:
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_15_2 = sub_1274888(x21);
        } while (((call_15_2) & 1) == 0);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_20_2 = sub_1274900(x20, arg1);
        x0 = (int64_t)(call_20_2);
        goto loc_1338c7c;
        // 0x1338bcc..0x1338d98: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (207 slots of 0x2418f38) ---
    //   [0] 0xbf96e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbf9a44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc13044  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc130c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [71] 0xbfa0b4  own implementation (rendered above); introduced by Zombie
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
    //   [123] 0xc50324  inherited, implemented by Zombie; introduced by Zombie
    //   [124] 0xbfa344  own implementation (rendered above); introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xc5082c  inherited, implemented by Zombie; introduced by Zombie
    //   [128] 0xc51700  inherited, implemented by Zombie; introduced by Zombie
    //   [129] 0xc51704  inherited, implemented by Zombie; introduced by Zombie
    //   [130] 0xc51930  inherited, implemented by Zombie; introduced by Zombie
    //   [131] 0xc51970  inherited, implemented by Zombie; introduced by Zombie
    //   [132] 0xbfaf54  own implementation (rendered above); introduced by Zombie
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
    //   [169] 0xbf9d40  own implementation (rendered above); introduced by Zombie
    //   [170] 0xbfae5c  own implementation (rendered above); introduced by Zombie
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
    //   [199] 0xbfe6bc  inherited, implemented by Zombie; introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0xbfa744  own implementation (rendered above); introduced by ZombieCarnieFireBreather
    //   [205] 0xbfaa90  own implementation (rendered above); introduced by ZombieCarnieFireBreather
    //   [206] 0xbfae00  own implementation (rendered above); introduced by ZombieCarnieFireBreather
};
