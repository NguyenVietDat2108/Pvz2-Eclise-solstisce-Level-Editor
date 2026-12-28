// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieTigerGrassTiger | VTable: 0x2400658 (207 virtual slots) | type_info 0x2400d00 | sizeof: 0x498 (1176 bytes)
// C++ name: ZombieTigerGrassTiger
// Inheritance (RTTI primary bases): ZombieTigerGrassTiger -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x2400ce0 (offset_to_top -16, 4 slots): 0xc0a508, 0xc0a59c, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieTigerGrassTiger : public Zombie {
public:
    // Member Fields (70 RtClass / accessed offsets):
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
    int64_t ptr_438; // +0x438
    bool m_isBeingDestroyed; // +0x43c (Zombie :: bool, default=false)
    bool m_wasMowedDown; // +0x43d (Zombie :: bool, default=false)
    int64_t m_plantFamilies; // +0x448 (ZombieTigerGrassTiger :: std::vector<std::string>, default=[])
    int64_t m_plantFamilies_end; // +0x450 (ZombieTigerGrassTiger::m_plantFamilies.__end_ :: int64_t)
    float m_resistancePiercingOverride; // +0x460 (ZombieTigerGrassTiger :: float, default=0)
    uint8_t m_currentGrowthStage; // +0x464 (ZombieTigerGrassTiger :: unsigned char, default=1)
    int32_t m_originatingPlantLevel; // +0x468 (ZombieTigerGrassTiger :: long, default=0)
    int32_t m_originatingPlantPowerupFlags; // +0x46c (ZombieTigerGrassTiger :: long, default=0)
    float m_swipeDamageAmount; // +0x470 (ZombieTigerGrassTiger :: float, default=0)
    uint64_t m_instigator; // +0x478 (ZombieTigerGrassTiger :: RtWeakPtr<BoardEntity>)
    bool m_isPFTiger; // +0x480 (ZombieTigerGrassTiger :: bool, default=false)
    uint64_t m_nextSwipeAttackTime; // +0x488 (ZombieTigerGrassTiger :: unsigned __int64)
    uint64_t m_tigerWaitTime; // +0x490 (ZombieTigerGrassTiger :: unsigned __int64)

    // vtable[0] @ 0xb83ba8 (104 bytes, 26 instructions)
    // strings: ["ZombieTigerGrassTiger"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257cc38));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257cc38) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieTigerGrassTiger", call_1_2, &ZombieTigerGrassTiger_construct_0xb83c10);
            ZombieTigerGrassTiger_registerClass_0xb83d0c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257cc38));
        }
        return x0;
        // 0xb83ba8..0xb83c10: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb83f98 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb83f98..0xb83fa0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0a39c (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieTigerGrassTiger;
        this->ptr_10 = (&vtable_ZombieTigerGrassTiger + 1688);
        RtWeakPtr_Reset_0x14d9154(&this->m_instigator);
        x20 = (int64_t)(this->m_plantFamilies);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_plantFamilies_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_plantFamilies);
                goto loc_c0a410;
            }
            x0 = (int64_t)(x20);
            loc_c0a410:
            this->m_plantFamilies_end = x20;
            operator_delete@plt(x0);
        }
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc0a39c..0xc0a42c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0a42c (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieTigerGrassTiger;
        this->ptr_10 = (&vtable_ZombieTigerGrassTiger + 1688);
        RtWeakPtr_Reset_0x14d9154(&this->m_instigator);
        x20 = (int64_t)(this->m_plantFamilies);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_plantFamilies_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_plantFamilies);
                goto loc_c0a4a0;
            }
            x0 = (int64_t)(x20);
            loc_c0a4a0:
            this->m_plantFamilies_end = x20;
            operator_delete@plt(x0);
        }
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc0a42c..0xc0a4c4: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xb85818 (720 bytes, 180 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_80 = 0;
        Zombie_vfunc_29_0xc3d7a0(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, ((float)((uint64_t)(this->m_nextSwipeAttackTime)))); // 0xb85888
        if (((TimeMgr*)(x20))->m_curTime > ((float)((uint64_t)(this->m_nextSwipeAttackTime)))) {
            auto call_3_1 = sub_c4bc40(this);
            if (((int32_t)(call_3_1)) != 16) {
                x20 = (int64_t)TimeMgr::GetInstance();
                ZombieTigerGrassTigerProps* props_6_1 = Get_ZombieTigerGrassTigerProps_0xb84908(this);
                this->m_nextSwipeAttackTime = ((uint64_t)((((TimeMgr*)(x20))->m_curTime + props_6_1->SwipeAttackRate)));
                ZombieAnimRig* props_6_2 = Zombie_GetAnimRig_0x6de754(this, (((TimeMgr*)(x20))->m_curTime + props_6_1->SwipeAttackRate));
                props_6_2->vfunc_61(/* sret_x8= */ sp);
                local_20 = 0;
                local_28 = 0;
                local_38 = 0;
                local_30 = 0;
                local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                props_6_2->vfunc_38(sp, 0, &local_18);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_8_1 = sub_5d8abc(&this->m_instigator);
        x0 = (int64_t)(call_8_1);
        if (((x0) & 1) == 0) {
            local_28 = 0x8000000000;
            local_18 = 0;
            local_20 = 0;
            memset@plt(((char*)(&local_18) + 24), 0, 100, /* sret_x8= */ &local_18);
            this->vfunc_36(&local_18) /* Zombie::vfunc_36 */;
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
                    goto loc_b859d8;
                }
                x0 = (int64_t)(this);
                loc_b859d8:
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
                local_38 = (int64_t)(x0);
                auto call_23_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_23_1);
            }
        }
        return x0;
        // 0xb85818..0xb85ae8: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (2 unwind)
    }

    // vtable[67] @ 0xc0a4c4 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(&this->m_plantFamilies);
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto call_1_1 = sub_644574(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
            x0 = (int64_t)(call_1_1);
        }
        this->m_resistancePiercingOverride = farg0;
        return x0;
        // 0xc0a4c4..0xc0a508: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[123] @ 0xb85320 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c4c7b8(this, 0);
        // 0xb85320..0xb85328: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[127] @ 0xb85328 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_127(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(this->m_position);
        this->vfunc_13(&local_8) /* BoardEntity::vfunc_13 */;
        auto vcall_0_2 = this->vfunc_108() /* Zombie::vfunc_108 */;
        x0 = (int64_t)(vcall_0_2);
        if (x0 == 0) {
            auto call_1_1 = sub_c419d4(this);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                auto call_2_1 = sub_c3d428(this, 1, 0);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0xb85328..0xb853bc: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[170] @ 0xb84e0c (728 bytes, 182 instructions)
    // strings: ["swipe"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        auto call_0_1 = Zombie_vfunc_170_0xc4fbb0(this);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x20 = (int64_t)(arg2);
        if (v0_2 == 5) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "swipe", 5);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_b84ea0;
        }
        loc_b84e78: // loop header
        return x0;
        loc_b84ea0:
        local_0 = 0;
        local_8 = 0;
        this->vfunc_88(/* sret_x8= */ &local_18) /* Zombie::vfunc_88 */;
        sub_86f340(sp, 6, &local_18, -1, -1);
        memset@plt(((char*)(&local_18) + 24), 0, 100);
        x0 = (int64_t)(((char*)(&local_18) + 96));
        if (x0 != &this->m_plantFamilies) {
            sub_644574(x0, this->m_plantFamilies, this->m_plantFamilies_end);
        }
        if (x22 != x23) {
            x24 = 0;
            do {
                auto call_8_1 = sub_b84d3c(this, *(int64_t*)(x22));
                x20 = (int64_t)(*(int64_t*)(x22));
                if (((call_8_1) & 1) != 0) {
                    x20->vfunc_35(&local_18);
                    sub_b850e4(this, x20);
                    x24 = 1;
                }
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
            if ((((int32_t)x24) & 1) != 0) goto loc_b84f88;
        }
        sub_c3d428(this, 16, 0);
        loc_b84f88:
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
                goto loc_b84fc8;
            }
            x0 = (int64_t)(this);
            loc_b84fc8:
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
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_0);
        if (x0 == 0) goto loc_b84e78;
        local_8 = (int64_t)(x0);
        auto call_29_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_29_1);
        goto loc_b84e78;
        // 0xb84e0c..0xb850e4: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 52 basic blocks (2 unwind)
    }

    // vtable[192] @ 0xb85dd0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_192(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb85dd0..0xb85dd8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[197] @ 0xb85dd8 (264 bytes, 66 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_197(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_instigator);
        x21 = (int64_t)(&this->m_instigator);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(x21);
            if (((call_1_1) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                if (x20 != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xc3))) == 0) {
                        auto call_8_1 = sub_5d8abc((x20 + 8));
                        if (((call_8_1) & 1) != 0) {
                            if (*(int64_t*)((char*)(x20) + 0x80) != 0) {
                                sub_ffb690();
                            }
                        }
                    }
                }
            }
        }
        sub_b85ee0(this);
        auto call_11_2 = Zombie_vfunc_197_0xc51a40(this);
        x0 = (int64_t)(call_11_2);
        return x0;
        // 0xb85dd8..0xb85ee0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[204] @ 0xb853bc (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        ZombieTigerGrassTigerProps* props_2_1 = Get_ZombieTigerGrassTigerProps_0xb84908(this);
        this->m_tigerWaitTime = ((uint64_t)((((TimeMgr*)(x20))->m_curTime + props_2_1->TigerWaitTime)));
        return props_2_1;
        // 0xb853bc..0xb8543c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[205] @ 0xb8543c (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        auto vcall_0_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
        auto call_0_2 = sub_b84d3c(this, vcall_0_1);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_c3d428(this, 2, 0);
            x0 = (int64_t)(call_1_1);
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, ((float)((uint64_t)(this->m_tigerWaitTime)))); // 0xb854c0
        if (((TimeMgr*)(x20))->m_curTime > ((float)((uint64_t)(this->m_tigerWaitTime)))) {
            sub_b854f4(this);
            return sub_8aeb28(this);
        }
        return x0;
        // 0xb8543c..0xb854f4: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xb85814 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb85814..0xb85818: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8077e4 (192 bytes, 48 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8077e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((((int32_t)(x20)) & (1ULL << 14)) == 0) {
            if ((((int32_t)x20) & (1ULL << 3)) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 800.0f); // 0x80780c
                if (*(float*)((char*)(arg0) + 0x18) > 800.0f) goto loc_807894;
            }
            if ((((int32_t)x20) & (1ULL << 2)) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x18), 800.0f); // 0x807824
                if (*(float*)((char*)(arg0) + 0x18) <= 800.0f) goto loc_807894;
            }
            if ((((int32_t)x20) & (1ULL << 8)) != 0) {
                auto vcall_6_1 = arg0->vfunc_51();
                if (((vcall_6_1) & 1) != 0) goto loc_807894;
            }
            if ((((int32_t)x20) & (1ULL << 9)) != 0) {
                auto vcall_8_1 = arg0->vfunc_51();
                if (((vcall_8_1) & 1) == 0) goto loc_807894;
            }
            if ((((int32_t)x20) & (1ULL << 10)) != 0) {
                auto vcall_10_1 = arg0->vfunc_52();
                if (((vcall_10_1) & 1) != 0) goto loc_807894;
            }
            if ((((int32_t)x20) & (1ULL << 11)) != 0) {
                auto vcall_12_1 = arg0->vfunc_52();
                if (((vcall_12_1) & 1) == 0) goto loc_807894;
            }
            x0 = 0;
            goto loc_807898;
        }
        loc_807894:
        x0 = 1;
        loc_807898:
        return x0;
        // 0x8077e4..0x8078a4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xaada00 (220 bytes, 55 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aada00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        auto call_0_2 = sub_aad2c0(arg0, arg1, sp);
        x0 = (int64_t)(local_20);
        x19 = (int64_t)(call_0_2);
        if (sp != x0) {
            if (x0 == 0) goto loc_aada74;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aada70;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aada70:
        ((auto(*)(...))(x8))(x0);
        loc_aada74:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaada00..0xaadadc: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb83b40 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieTigerGrassTiger_getRtClass_0xb83b40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257cc38));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257cc38) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieTigerGrassTiger", call_1_2, &ZombieTigerGrassTiger_construct_0xb83c10);
            ZombieTigerGrassTiger_registerClass_0xb83d0c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257cc38));
        }
        return x0;
        // 0xb83b40..0xb83ba8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb83c10 (252 bytes, 63 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieTigerGrassTiger_construct_0xb83c10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1176);
        sub_c3ab1c();
        *(uint8_t*)((char*)(call_0_1) + 0x464) = 1;
        *(int64_t*)(call_0_1) = &vtable_ZombieTigerGrassTiger;
        *(int64_t*)((char*)(call_0_1) + 0x458) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x450) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x460) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x448) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x470) = 0;
        *(double*)((char*)(call_0_1) + 0x468) = 0.0f;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieTigerGrassTiger + 1688);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1144));
        *(uint8_t*)((char*)(call_0_1) + 0x480) = 0;
        return call_0_1;
        // 0xb83c10..0xb83d0c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0xb83d0c (652 bytes, 163 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieTigerGrassTiger_registerClass_0xb83d0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_58 = 0, local_88 = 0, local_b0 = 0, local_c0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_18 = "ZombieTigerGrassTiger";
                x0->vfunc_5(&sso_18, &ZombieTigerGrassTiger_buildSymbols_0xb83fa0, 1176, 0);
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
        if (*(int64_t*)(&g_data_0x257cc38) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xc38) = call_7_1;
            auto call_7_2 = Zombie_getRtClass_0xc36fe4();
            call_7_1->vfunc_8("ZombieTigerGrassTiger", call_7_2, &ZombieTigerGrassTiger_construct_0xb83c10);
            ZombieTigerGrassTiger_registerClass_0xb83d0c();
        }
        auto call_8_1 = sub_ac745c(x19);
        std::string sso_0 = "ZS_TIGER_TigerWaiting";
        local_18 = 16;
        *(__int128*)(&local_28) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        local_0 = 42;
        *(__int128*)(&local_58) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        *(__int128*)(&local_88) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_b0 = 0;
        local_c0 = 0;
        sub_5afa28(((char*)(&local_18) + 152), (sp | 1), 21);
        auto call_8_3 = sub_ac7638(call_8_1, 16, &local_18);
        x0 = (int64_t)(call_8_3);
        if (((local_b0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_9_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xb83d0c..0xb83f98: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xb83fa0 (1860 bytes, 465 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieTigerGrassTiger_buildSymbols_0xb83fa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257cc38));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc38) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieTigerGrassTiger", call_1_2, &ZombieTigerGrassTiger_construct_0xb83c10);
            ZombieTigerGrassTiger_registerClass_0xb83d0c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc38));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc38));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc38) = call_3_1;
            auto call_3_2 = Zombie_getRtClass_0xc36fe4();
            call_3_1->vfunc_8("ZombieTigerGrassTiger", call_3_2, &ZombieTigerGrassTiger_construct_0xb83c10);
            ZombieTigerGrassTiger_registerClass_0xb83d0c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc38));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_40 = 12;
        local_48 = 0;
        local_50 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_40 = 0;
        local_48 = 0;
        local_40 = 30;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        std::string sso_40 = "m_plantFamilies";
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        auto call_6_3 = sub_5c2ba8(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 1096, call_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_10_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_10_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xc) = *(__int128*)((char*)("m_resistancePiercingOverride") + 0xc);
        *(__int128*)(call_10_1) = *(__int128*)("m_resistancePiercingOverride");
        *(uint8_t*)((char*)(call_10_1) + 0x1c) = 0;
        auto vcall_10_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 1120, vcall_10_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_currentGrowthStage";
        auto vcall_12_1 = arg0->vfunc_7(7, 1);
        arg0->vfunc_13(arg1, &sso_40, 1124, vcall_12_1);
        auto call_14_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_14_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0xf) = *(int64_t*)((char*)("m_originatingPlantLevel") + 0xf);
        *(__int128*)(call_14_1) = *(__int128*)("m_originatingPlantLevel");
        *(uint8_t*)((char*)(call_14_1) + 0x17) = 0;
        auto vcall_14_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 1128, vcall_14_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_16_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_16_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xe) = *(__int128*)((char*)("m_originatingPlantPowerupFlags") + 0xe);
        *(__int128*)(call_16_1) = *(__int128*)("m_originatingPlantPowerupFlags");
        *(uint8_t*)((char*)(call_16_1) + 0x1e) = 0;
        auto vcall_16_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 1132, vcall_16_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_swipeDamageAmount";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 1136, vcall_18_1);
        local_20 = 0;
        local_28 = 0;
        local_20 = 24;
        local_30 = 0;
        std::string sso_20 = "m_instigator";
        std::string sso_8 = "RtWeakPtr<BoardEntity>";
        sub_161b388(&sso_8, /* sret_x8= */ &local_40);
        auto call_20_2 = sub_161b22c(arg0, &local_40);
        auto vcall_20_3 = arg0->vfunc_10(3, call_20_2, 0);
        x21 = (int64_t)(vcall_20_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_20, 1144, x21);
        sso_40 = "m_isPFTiger";
        auto vcall_26_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 1152, vcall_26_1);
        sso_40 = "m_nextSwipeAttackTime";
        auto vcall_28_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &sso_40, 1160, vcall_28_1);
        sso_40 = "m_tigerWaitTime";
        auto vcall_30_1 = arg0->vfunc_7(7, 8);
        auto vcall_30_2 = arg0->vfunc_13(arg1, &sso_40, 1168, vcall_30_1);
        x0 = (int64_t)(vcall_30_2);
        return x0;
        // 0xb83fa0..0xb846e4: 465 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 60 basic blocks (11 unwind)
    }

    // helper @ 0xb84908 (348 bytes, 87 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto Get_ZombieTigerGrassTigerProps_0xb84908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieTigerGrassTigerProps>((void*)(x19));
        }
        return x19;
        // 0xb84908..0xb84a64: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xb84a64 (544 bytes, 136 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b84a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        std::string sso_8 = "tigergrass";
        auto call_2_1 = sub_5badac((x20 + 8), &sso_8);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        auto call_7_1 = sub_5d8abc(&local_20);
        if (((call_7_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        auto call_13_2 = sub_c6cd8c(x20, *(int32_t*)((char*)(arg0) + 0x468), 0, *(int32_t*)((char*)(arg0) + 0x46c));
        x19 = (int64_t)(call_13_2);
        if (x19 != 0) {
            auto call_14_1 = TigerGrassProps_getRtClass_0xff8888();
            auto vcall_14_2 = x19->vfunc_4(call_14_1);
            x19 = (int64_t)(((((vcall_14_2) & 1) != 0) ? x19 : 0));
        }
        goto loc_b84bf0;
        // 0xb84a64..0xb84c84: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0xb84d3c (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto sub_b84d3c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)(this);
        if (arg1 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = sub_c3e204(arg1);
                if (((call_2_1) & 1) == 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x173))) & (1ULL << 1)) == 0) {
                        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) == 0) {
                            auto call_5_1 = sub_c3e258(arg1);
                            if (((call_5_1) & 1) == 0) goto loc_b84df0;
                        }
                    }
                }
            }
            x20 = 0;
            loc_b84da0: // loop header
            auto call_7_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_7_2 = arg1->vfunc_4(call_7_1);
            if (((vcall_7_2) & 1) == 0) {
                loc_b84ddc:
                return (((int32_t)x20) & 1);
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) == 0) {
                auto call_9_1 = sub_8077e4(arg1, 2050);
                x20 = (int64_t)((((int32_t)(call_9_1)) ^ 1));
                goto loc_b84ddc;
            }
        }
        x20 = 0;
        goto loc_b84ddc;
        loc_b84df0:
        auto call_12_1 = sub_b84a64(this);
        auto call_12_2 = sub_1366e28((call_12_1 + 568), arg1);
        x20 = (int64_t)((((int32_t)(call_12_2)) ^ 1));
        goto loc_b84da0;
        // 0xb84d3c..0xb84e0c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xb850e4 (572 bytes, 143 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto sub_b850e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_4 = 0;
        ZombieTigerGrassTigerProps* props_0_1 = Get_ZombieTigerGrassTigerProps_0xb84908(this);
        auto call_0_2 = operator_new@plt(48);
        local_20 = (int64_t)(call_0_2);
        *(uint16_t*)((char*)(call_0_2) + 0x20) = 22598;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_0_2) = *(__int128*)("POPANIM_EFFECTS_TIGER_GRASS_HIT_FX");
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_TIGER_GRASS_HIT_FX") + 0x10);
        *(uint8_t*)((char*)(call_0_2) + 0x22) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_30);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(props_0_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = sub_5d8abc(&local_30);
        if (((call_2_1) & 1) != 0) {
            double fv3_1 = simd_pack_f32x2((*(float*)((char*)(arg1) + 0x18) + *(float*)((char*)(x21) + 0x290)), (*(float*)((char*)(arg1) + 0x1c) + *(float*)((char*)(x21) + 0x294)));
            *(float*)(&local_0) = (*(float*)((char*)(arg1) + 0x18) + *(float*)((char*)(x21) + 0x290));
            *(float*)(&local_4) = (*(float*)((char*)(arg1) + 0x1c) + *(float*)((char*)(x21) + 0x294));
            auto call_3_2 = Effect_PopAnim_getRtClass_0x1230edc(fv3_1, *(double*)((char*)(x21) + 0x290));
            sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_3_2);
            x21 = (int64_t)(call_3_4);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
            sub_123251c(x20, x21, 0);
            sub_12325f8(x20, 1);
            sub_ac46dc(x20, sp, -1);
            auto vcall_7_5 = this->vfunc_23() /* BoardEntity::vfunc_23 */;
            *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_7_5)) + 1)));
            std::string sso_10 = "animation";
            sub_1232824(x20, &sso_10, 0);
        }
        auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0xb850e4..0xb85320: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // helper @ 0xb854f4 (800 bytes, 200 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto sub_b854f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        ZombieTigerGrassTigerProps* props_0_1 = Get_ZombieTigerGrassTigerProps_0xb84908(this);
        sub_c40cb8(this);
        auto call_0_3 = sub_67a3dc();
        *(double*)(&local_10) = call_0_3;
        auto call_0_4 = sub_5d8abc(&this->m_instigator);
        x20 = (int64_t)(props_0_1);
        x22 = (int64_t)(&this->m_instigator);
        if (((call_0_4) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(x22);
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, x22, /* sret_x8= */ &local_38);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_b85654;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_b85654;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_4_1);
                goto loc_b85658;
            }
        }
        local_38 = 0;
        memset@plt(((char*)(&local_38) + 24), 0, 100, /* sret_x8= */ &local_38);
        this->vfunc_36(&local_38) /* Zombie::vfunc_36 */;
        if (this != 0) {
            x8 = (int64_t)(local_a0);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_98);
                goto loc_b85618;
            }
            x0 = (int64_t)(this);
            loc_b85618:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            auto call_19_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_19_1);
        }
        loc_b8570c:
        return x0;
        loc_b85654:
        x21 = 0;
        loc_b85658:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_10b035c(x21, /* sret_x8= */ &local_30);
        x21 = (int64_t)(local_30);
        if ((((int32_t)(x21)) & (1ULL << 31)) != 0) {
            local_30 = 0;
            x21 = 0;
        }
        *(__int128*)(&local_0) = this->m_position;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x20 + 632));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        double fv23_4 = simd_pack_f32x2((*(float*)((char*)(x20) + 0x280) * *(float*)(&local_10)), (*(float*)((char*)(x20) + 0x284) * *(float*)(&local_10)));
        float vl23_5_x = (*(float*)(&local_0) + (*(float*)((char*)(x20) + 0x280) * *(float*)(&local_10)));
        float vl23_6_y = ((this->m_position_mY - this->m_position_mZ) + (*(float*)((char*)(x20) + 0x284) * *(float*)(&local_10)));
        sub_b85ae8(this, &local_28, 1, &local_20, simd_pack_f32x2(vl23_5_x, vl23_6_y), vl23_6_y, 0.0f, ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x21) << 6))) + 232)))))));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_23_9 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_23_9);
        goto loc_b8570c;
        // 0xb854f4..0xb85814: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 48 basic blocks (2 unwind)
    }

    // helper @ 0xb85ae8 (744 bytes, 186 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b85ae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0;
        *(float*)(&local_30) = farg3;
        *(float*)(&local_34) = farg4;
        *(float*)(&local_38) = farg5;
        ZombieTigerGrassTigerProps* props_0_1 = Get_ZombieTigerGrassTigerProps_0xb84908(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg1);
        auto call_0_4 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_28, arg0, farg0, farg1, farg2);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        sub_ca2ae4(call_0_4, &local_30, (props_0_1 + 568));
        *(int32_t*)((char*)(call_0_4) + 0x24) = ((int32_t)(((int32_t)(arg2))));
        auto call_0_7 = sub_b84a64(arg0);
        *(uint8_t*)((char*)(call_0_4) + 0x198) = 1;
        auto call_0_8 = sub_5d8abc((arg0 + 1144));
        x21 = (int64_t)(call_0_4);
        x22 = (int64_t)(call_0_7);
        x23 = (int64_t)((arg0 + 1144));
        if (((call_0_8) & 1) != 0) {
            x24 = (int64_t)RtWeakPtr_Resolve(x23);
            if (x24 != 0) {
                auto call_6_1 = Plant_getRtClass_0x126b964();
                auto vcall_6_2 = x24->vfunc_4(call_6_1);
                if (((vcall_6_2) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, x23);
                    RtWeakPtr_CopyAssign_0x14d920c((x21 + 416), &local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                }
            }
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x1e0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)((x22 + 480)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((x22 + 480));
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1e8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_b85d74;
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x1f0));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x23 != 0) goto loc_b85cdc;
                goto loc_b85cec;
            }
            auto call_14_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_14_1);
            loc_b85cdc:
            memcpy@plt(x24, x22, x23);
            loc_b85cec:
            *(uint8_t*)((char*)(x24) + x23) = 0;
        }
        sub_ffbf44(x21, sp, *(uint8_t*)((char*)(arg0) + 0x464), 0, *(float*)((char*)(arg0) + 0x178));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_19_1 = sub_5d8abc(arg3);
        x0 = (int64_t)(call_19_1);
        if (((x0) & 1) != 0) {
            auto call_20_1 = sub_5d8abc(arg3);
            x0 = (int64_t)(call_20_1);
            if (((x0) & 1) != 0) {
                auto call_21_1 = RtWeakPtr_CopyAssign_0x14d920c((x21 + 304), arg3);
                x0 = (int64_t)(call_21_1);
            }
        }
        return x0;
        loc_b85d74:
        throw_length_error_0x5ac64c(sp);
        // 0xb85ae8..0xb85dd0: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // helper @ 0xb85ee0 (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto sub_b85ee0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        ZombieTigerGrassTigerProps* props_0_1 = Get_ZombieTigerGrassTigerProps_0xb84908(this);
        auto call_0_2 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_2);
        auto call_0_4 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_0_4) + 0x1d) = *(int64_t*)((char*)("POPANIM_EFFECTS_TIGER_GRASS_TIGER_DIE") + 0x1d);
        *(__int128*)(call_0_4) = *(__int128*)("POPANIM_EFFECTS_TIGER_GRASS_TIGER_DIE");
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_TIGER_GRASS_TIGER_DIE") + 0x10);
        *(uint8_t*)((char*)(call_0_4) + 0x25) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_0_6);
        d8 = (double)(this->m_position);
        d9 = (double)(props_0_1->TigerDieAnimationOffset);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_8 = 0;
        sub_ac46dc(x20, sp, -1);
        auto vcall_6_2 = this->vfunc_44() /* Zombie::vfunc_44 */;
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_6_2)) + 1)));
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 6;
        auto call_6_3 = sub_1232824(x20, sp, 0);
        x0 = (int64_t)(call_6_3);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xb85ee0..0xb860ec: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xc0a508 (148 bytes, 37 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieTigerGrassTiger_0x10_vfunc_0_0xc0a508(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieTigerGrassTiger;
        this->vtable = (&vtable_ZombieTigerGrassTiger + 1688);
        RtWeakPtr_Reset_0x14d9154((this + 1128));
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)(this->ptr_438);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_450);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_448);
                goto loc_c0a580;
            }
            x0 = (int64_t)(x20);
            loc_c0a580:
            this->ptr_450 = x20;
            operator_delete@plt(x0);
        }
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc0a508..0xc0a59c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xc0a59c (156 bytes, 39 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieTigerGrassTiger_0x10_vfunc_1_0xc0a59c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieTigerGrassTiger;
        this->vtable = (&vtable_ZombieTigerGrassTiger + 1688);
        RtWeakPtr_Reset_0x14d9154((this + 1128));
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)(this->ptr_438);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_450);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_448);
                goto loc_c0a614;
            }
            x0 = (int64_t)(x20);
            loc_c0a614:
            this->ptr_450 = x20;
            operator_delete@plt(x0);
        }
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc0a59c..0xc0a638: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xc19e04 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19e04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc19e04..0xc19e20: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc19e20 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19e20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc19e20..0xc19e3c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc4c7b8 (28 bytes, 7 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c7b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 1))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfffffffe))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c7b8..0xc4c7d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca2ae4 (620 bytes, 155 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca2ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        float s1 = 0.0f;
        auto call_0_1 = sub_14ceebc(arg0, (*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)));
        auto v0_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624)) << 3));
        auto v0_5 = *(int64_t*)((char*)(call_0_1) + (((*(int64_t*)((char*)(call_0_1) + 0x1380) + 397) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = ((v0_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_4)) & 1)))) & 0x9908b0df) ^ v0_5) ^ ((uint64_t)(v0_6) >> 1));
        *(int64_t*)((char*)(call_0_1) + 0x1380) = ((*(int64_t*)((char*)(call_0_1) + 0x1380) + 1) - (((uint64_t)(v0_2) >> 1) * 624));
        auto v0_7 = (((uint64_t)(*(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_8 = (0x9d2c5680 & ((v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3))) << 7));
        auto v0_9 = (0xefc60000 & ((v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))) << 15));
        auto v0_10 = (v0_9 ^ (v0_8 ^ (v0_7 ^ *(int64_t*)((char*)(call_0_1) + (*(int64_t*)((char*)(call_0_1) + 0x1380) << 3)))));
        float fv0_11 = (fmaxf((*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)), 0.0f) - fminf((*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)), 0.0f));
        float fv0_12 = (fminf((*(float*)((char*)(arg2) + 0x30) * *(float*)((char*)(arg2) + 0x34)), 0.0f) + (fv0_11 * (((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f)));
        auto call_0_13 = sub_14ceebc(fv0_12, (*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), (((float)((uint64_t)((v0_10 ^ ((uint64_t)(v0_10) >> 18))))) * 2.3283064e-10f));
        float fv0_14 = (fmaxf((*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), 0.0f) - fminf((*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), 0.0f));
        auto v0_15 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_13) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_16 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_13) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_17 = *(int64_t*)((char*)(call_0_13) + (((*(int64_t*)((char*)(call_0_13) + 0x1380) + 1) - (((uint64_t)(v0_15) >> 1) * 624)) << 3));
        auto v0_18 = *(int64_t*)((char*)(call_0_13) + (((*(int64_t*)((char*)(call_0_13) + 0x1380) + 397) - (((uint64_t)(v0_16) >> 1) * 624)) << 3));
        auto v0_19 = ((v0_17 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_17)) & 1)))) & 0x9908b0df) ^ v0_18) ^ ((uint64_t)(v0_19) >> 1));
        *(int64_t*)((char*)(call_0_13) + 0x1380) = ((*(int64_t*)((char*)(call_0_13) + 0x1380) + 1) - (((uint64_t)(v0_15) >> 1) * 624));
        auto v0_20 = (((uint64_t)(*(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_21 = (0x9d2c5680 & ((v0_20 ^ *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3))) << 7));
        auto v0_22 = (0xefc60000 & ((v0_21 ^ (v0_20 ^ *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)))) << 15));
        double fv0_23 = simd_pack_f32x2((*(float*)(arg1) - *(float*)((char*)(arg0) + 0x18)), (*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg0) + 0x1c)));
        auto v0_24 = (v0_22 ^ (v0_21 ^ (v0_20 ^ *(int64_t*)((char*)(call_0_13) + (*(int64_t*)((char*)(call_0_13) + 0x1380) << 3)))));
        nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg1) + 0x8)), ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg0) + 0x20))); // 0xca2cc8
        s1 = (float)(((((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg1) + 0x8)) < ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg0) + 0x20))) ? ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg1) + 0x8)) : ((*(float*)((char*)(arg2) + 0x30) + fv0_12) - *(float*)((char*)(arg0) + 0x20)))); // 0xca2cd0
        float fv0_25 = (fminf((*(float*)((char*)(arg2) + 0x28) * *(float*)((char*)(arg2) + 0x2c)), 0.0f) + (fv0_14 * (((float)((uint64_t)((v0_24 ^ ((uint64_t)(v0_24) >> 18))))) * 2.3283064e-10f)));
        float vl0_26_x = ((*(float*)(arg1) - *(float*)((char*)(arg0) + 0x18)) * (1.0f / (*(float*)((char*)(arg2) + 0x28) + fv0_25)));
        float vl0_27_y = ((*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg0) + 0x1c)) * (1.0f / (*(float*)((char*)(arg2) + 0x28) + fv0_25)));
        float fv0_28 = ((*(float*)((char*)(arg1) + 0x8) - *(float*)((char*)(arg0) + 0x20)) * (1.0f / (*(float*)((char*)(arg2) + 0x28) + fv0_25)));
        float fv0_29 = (((*(float*)((char*)(arg2) + 0x28) + fv0_25) * (*(float*)((char*)(arg2) + 0x28) + fv0_25)) * -0.125f);
        *(float*)((char*)(arg0) + 0x90) = vl0_26_x;
        *(float*)((char*)(arg0) + 0x94) = vl0_27_y;
        float fv0_30 = ((*(float*)((char*)(arg2) + 0x28) + fv0_25) * ((-s1) / (((*(float*)((char*)(arg2) + 0x28) + fv0_25) * 0.5f) + fv0_29)));
        *(int32_t*)((char*)(arg0) + 0x9c) = 0;
        *(int32_t*)((char*)(arg0) + 0xa0) = 0;
        *(float*)((char*)(arg0) + 0x98) = (fv0_28 - (fv0_30 * 0.5f));
        *(float*)((char*)(arg0) + 0xa4) = ((-s1) / (((*(float*)((char*)(arg2) + 0x28) + fv0_25) * 0.5f) + fv0_29));
        return call_0_13;
        // 0xca2ae4..0xca2d50: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xff9b9c (348 bytes, 87 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto Get_TigerGrassProps_0xff9b9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<TigerGrassProps>((void*)(x19));
        }
        return x19;
        // 0xff9b9c..0xff9cf8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xff9dd4 (240 bytes, 60 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff9dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        float s0 = 0.0f;
        TigerGrassProps* props_0_1 = Get_TigerGrassProps_0xff9b9c(arg0);
        *(uint8_t*)((char*)(arg0) + 0x10) = ((int32_t)(((int32_t)(arg1))));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        s0 = (float)(props_0_1->TigerHealth);
        if (((int32_t)((((int32_t)(x19)) & 254))) == 2) {
            TigerGrassProps* props_1_1 = Get_TigerGrassProps_0xff9b9c(arg0);
            auto call_1_2 = pow@plt(((double)(props_1_1->GlobalGrowthMultiplier)), ((double)((int32_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) - 1)))))));
            s0 = (float)(((float)((call_1_2 * ((double)(s0))))));
        }
        *(float*)((char*)(arg0) + 0x24) = s0;
        PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(props_2_1);
        PlantAnimRig_TigerGrass* cast_vcall_4_1 = rt_dynamic_cast<PlantAnimRig_TigerGrass>((void*)(x20));
        cast_vcall_4_1->m_currentGrowthStage = ((int32_t)x19);
        return (cast_vcall_4_1 != nullptr);
        // 0xff9dd4..0xff9ec4: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xff9ec4 (1348 bytes, 337 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff9ec4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_d8 = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x9c) = ((int32_t)(arg1));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x9c))) - 4));
        x19 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8938) + (x8 << 2)) + g_data_0x1bf8938)))))) { // jump table @ 0x1bf8938
                case 0: goto loc_ff9f2c;
                case 1: case 2: case 3: case 4: case 5: goto loc_ffa1dc;
                case 6: goto loc_ffa008;
                case 7: goto loc_ff9f40;
                case 8: goto loc_ffa09c;
                case 9: goto loc_ffa0b8;
                default: goto loc_ffa1dc;
            }
            loc_ff9f2c:
            PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c();
            props_2_1->vfunc_33();
        }
        loc_ffa1dc: // loop header
        auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_25_1);
        return x0;
        loc_ff9f40:
        PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c();
        x19 = (int64_t)(props_3_1);
        PlantAnimRig_TigerGrass* cast_vcall_5_1 = rt_dynamic_cast<PlantAnimRig_TigerGrass>((void*)(x19));
        sub_14d90e4(&local_28, 0);
        local_30 = 0;
        local_40 = 0;
        ((RtObject*)(((((vcall_5_1) & 1) != 0) ? x19 : 0)))->vfunc_34(&local_28);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        loc_ffa000: // loop header
        RtWeakPtr_Reset_0x14d9154();
        goto loc_ffa1dc;
        loc_ffa008:
        sub_ff9dd4(arg0, 3);
        sub_1272590(*(int64_t*)((char*)(arg0) + 0x8), 1, /* sret_x8= */ &local_d8);
        sub_14d91c8(&local_8, &local_d8);
        RtWeakPtr_Reset_0x14d9154(&local_d8);
        auto call_9_5 = sub_5d8abc(&local_8);
        if (((call_9_5) & 1) != 0) {
            auto call_10_1 = sub_5d8abc(&local_8);
            if (((call_10_1) & 1) != 0) {
                auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &local_8, /* sret_x8= */ &local_d8);
                auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_d8);
                x20 = (int64_t)(call_11_1);
                if (((call_11_3) & 1) != 0) goto loc_ffa214;
                auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_d8);
                auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_12_1)));
                x0 = (int64_t)(call_12_2);
                if (x0 == 0) goto loc_ffa214;
                auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_d8);
                x20 = (int64_t)(call_13_1);
                goto loc_ffa218;
            }
        }
        goto loc_ffa1dc;
        loc_ffa09c:
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x10));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(1)) {
            sub_ff9dd4(arg0, (((int32_t)x8) + 1));
        }
        goto loc_ffa1dc;
        loc_ffa0b8:
        x20 = (int64_t)TimeMgr::GetInstance();
        TigerGrassProps* props_18_1 = Get_TigerGrassProps_0xff9b9c(arg0);
        *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xcc) = (((TimeMgr*)(x20))->m_curTime + props_18_1->TigerRegenTime);
        PlantAnimRig* props_18_2 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(props_18_2);
        if (x19 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_TigerGrass>((void*)(x19));
            goto loc_ffa184;
        }
        x0 = 0;
        loc_ffa184:
        local_10 = 0;
        local_10 = 8;
        local_20 = 0;
        local_d8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x0, &local_10, 0, &local_d8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        goto loc_ffa1dc;
        loc_ffa214:
        x20 = 0;
        loc_ffa218:
        RtWeakPtr_Reset_0x14d9154(&local_d8);
        auto call_28_2 = sub_ffa6e0(arg0, x20);
        if (((call_28_2) & 1) == 0) goto loc_ffa1dc;
        auto call_29_1 = sub_5d8abc((arg0 + 24));
        x20 = (int64_t)((arg0 + 24));
        if (((call_29_1) & 1) != 0) {
            auto call_30_1 = sub_5d8abc(x20);
            if (((call_30_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_8aeb28(x20);
            }
        }
        PlantAnimRig* props_36_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(props_36_1);
        PlantAnimRig_TigerGrass* cast_vcall_38_1 = rt_dynamic_cast<PlantAnimRig_TigerGrass>((void*)(x19));
        sub_14d90e4(&local_80, 0);
        local_88 = 0;
        local_98 = 0;
        ((RtObject*)(((((vcall_38_1) & 1) != 0) ? x19 : 0)))->vfunc_34(&local_80);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        goto loc_ffa000;
        // 0xff9ec4..0xffa408: 337 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 57 basic blocks (7 unwind)
    }

    // helper @ 0xffa6e0 (248 bytes, 62 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ffa6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        auto call_0_1 = sub_aada00(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8);
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            loc_ffa734: // loop header
            x20 = 0;
        } else {
            auto call_2_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_2_2 = arg1->vfunc_4(call_2_1);
            if (((vcall_2_2) & 1) != 0) {
                auto vcall_3_1 = arg0->vfunc_110(arg1);
                x20 = (int64_t)(((int32_t)(vcall_3_1)));
            } else {
                x20 = 0;
            }
            auto call_5_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_5_2 = arg1->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & (1ULL << 1)) == 0) goto loc_ffa734;
                auto call_7_1 = sub_8077e4(arg1, 2050);
                x20 = (int64_t)((((int32_t)(call_7_1)) ^ 1));
            }
        }
        return (((int32_t)x20) & 1);
        // 0xffa6e0..0xffa7d8: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xffb690 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ffb690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ff9ec4(arg0, 13);
        // 0xffb690..0xffb698: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xffbf44 (1420 bytes, 355 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ffbf44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_81 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_c8 = 0;
        x0 = (int64_t)((arg0 + 376));
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)((((int32_t)(arg3)) & 1));
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
        }
        *(float*)((char*)(arg0) + 0x194) = farg0;
        *(uint8_t*)((char*)(arg0) + 0x190) = ((int32_t)x20);
        *(uint8_t*)((char*)(arg0) + 0x199) = ((int32_t)x21);
        std::string sso_80 = "lvl1_tiger";
        x21 = (int64_t)(&local_c8);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x198))) != 0) {
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 6;
            local_49 = 0x6c766c;
            std_to_string@plt((((int32_t)x20) & 255), /* sret_x8= */ &local_30);
            auto call_3_2 = sub_60fb50(&local_48, ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            local_70 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(call_3_2);
            *(int64_t*)(call_3_2) = 0;
            *(int64_t*)((char*)(call_3_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_3_2) + 0x10) = 0;
            std::string sso_18 = "_tiger_back";
            auto call_3_3 = sub_60fb50(&local_60, (&sso_18 | 1), 11);
            *(int64_t*)((char*)(x21) + 0x7) = *(int64_t*)((char*)(call_3_3) + 0x8);
            local_c8 = (int64_t)(*(int64_t*)((char*)(call_3_3) + 0x1));
            *(int64_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x10) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(call_3_3) + 0x10));
            x23 = (int64_t)(*(uint8_t*)(call_3_3));
            if (((local_80) & 1) != 0) goto loc_ffc188;
            local_80 = 0;
            goto loc_ffc194;
        }
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 6;
        local_49 = 0x6c766c;
        std_to_string@plt((((int32_t)x20) & 255), /* sret_x8= */ &local_30);
        auto call_5_2 = sub_60fb50(&local_48, ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        local_70 = (int64_t)(*(int64_t*)((char*)(call_5_2) + 0x10));
        *(__int128*)(&local_60) = *(__int128*)(call_5_2);
        *(int64_t*)(call_5_2) = 0;
        *(int64_t*)((char*)(call_5_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_2) + 0x10) = 0;
        local_18 = 12;
        local_28 = 0;
        auto call_5_3 = sub_60fb50(&local_60, (&local_18 | 1), 6);
        *(int64_t*)((char*)(x21) + 0x7) = *(int64_t*)((char*)(call_5_3) + 0x8);
        local_c8 = (int64_t)(*(int64_t*)((char*)(call_5_3) + 0x1));
        *(int64_t*)(call_5_3) = 0;
        *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_3) + 0x10) = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(call_5_3) + 0x10));
        x23 = (int64_t)(*(uint8_t*)(call_5_3));
        if (((local_80) & 1) == 0) {
            local_80 = 0;
        } else {
            *(uint8_t*)(local_90) = 0;
            local_88 = 0;
        }
        sub_5c4644(&local_80, 0);
        local_80 = (int64_t)(((int32_t)x23));
        local_c8 = 0;
        local_81 = (int64_t)(local_c8);
        local_88 = (int64_t)(*(int64_t*)((char*)(x21) + 0x7));
        local_90 = (int64_t)(x20);
        *(int64_t*)((char*)(x21) + 0x7) = 0;
        if (((local_18) & 1) == 0) {
            if (((local_60) & 1) != 0) goto loc_ffc398;
            loc_ffc260: // loop header
            if (((local_30) & 1) != 0) goto loc_ffc3a8;
            loc_ffc268: // loop header
            if (((local_48) & 1) != 0) {
                loc_ffc270: // loop header
                operator_delete@plt(local_58);
            }
            loc_ffc278: // loop header
            auto call_23_1 = sub_7eb048(arg0);
            x21 = (int64_t)(call_23_1);
            if (x21 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x21 + 8));
                auto call_24_3 = sub_5d8abc(&local_60);
                x20 = (int64_t)((x21 + 8));
                if (((call_24_3) & 1) != 0) {
                    auto call_25_1 = Plant_getRtClass_0x126b964();
                    auto vcall_25_2 = x21->vfunc_4(call_25_1);
                    RtWeakPtr_Reset_0x14d9154(&local_60);
                    if ((((int32_t)(((int32_t)(vcall_25_2)))) & 1) == 0) goto loc_ffc318;
                    RtWeakPtr_InitNull_0x14d90dc(&local_60);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_60, x20);
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_60);
                    RtWeakPtr_CopyAssign_0x14d920c((arg0 + 416), &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                }
                RtWeakPtr_Reset_0x14d9154(&local_60);
            }
            loc_ffc318:
            auto call_28_1 = sub_b78ab0(arg0);
            local_98 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_28_2 = sub_9dbedc(call_28_1, &local_80, 0, &local_98);
            x0 = (int64_t)(call_28_2);
            if (((local_80) & 1) != 0) {
                auto call_29_1 = operator_delete@plt(local_90);
                x0 = (int64_t)(call_29_1);
            }
            return x0;
        }
        operator_delete@plt(local_28);
        if (((local_60) & 1) == 0) goto loc_ffc260;
        loc_ffc398:
        operator_delete@plt(local_70);
        if (((local_30) & 1) == 0) goto loc_ffc268;
        loc_ffc3a8:
        operator_delete@plt(local_40);
        if (((local_48) & 1) != 0) goto loc_ffc270;
        goto loc_ffc278;
        loc_ffc188:
        *(uint8_t*)(local_90) = 0;
        local_88 = 0;
        loc_ffc194:
        sub_5c4644(&local_80, 0);
        local_80 = (int64_t)(((int32_t)x23));
        local_c8 = 0;
        local_81 = (int64_t)(local_c8);
        local_88 = (int64_t)(*(int64_t*)((char*)(x21) + 0x7));
        local_90 = (int64_t)(x20);
        *(int64_t*)((char*)(x21) + 0x7) = 0;
        if (((local_18) & 1) == 0) {
            if (((local_60) & 1) != 0) goto loc_ffc1f0;
            loc_ffc1cc: // loop header
            if (((local_30) & 1) != 0) goto loc_ffc200;
            loc_ffc1d4: // loop header
            if (((local_48) & 1) != 0) goto loc_ffc210;
            goto loc_ffc318;
        }
        operator_delete@plt(local_28);
        if (((local_60) & 1) == 0) goto loc_ffc1cc;
        loc_ffc1f0:
        operator_delete@plt(local_70);
        if (((local_30) & 1) == 0) goto loc_ffc1d4;
        loc_ffc200:
        operator_delete@plt(local_40);
        if (((local_48) & 1) != 0) {
            loc_ffc210:
            operator_delete@plt(local_58);
        }
        goto loc_ffc318;
        // 0xffbf44..0xffc4d0: 355 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 69 basic blocks (13 unwind)
    }

    // helper @ 0x1272590 (704 bytes, 176 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1272590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_74(/* sret_x8= */ &local_20);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_112(((int32_t)(((int32_t)(arg1)))));
        local_18 = (int64_t)(vcall_0_2);
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_113(((int32_t)(((int32_t)(arg1)))));
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(vcall_0_3)));
        if ((((int32_t)(x22)) & (1ULL << 1)) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_21(&local_20, ((int32_t)x20), &local_18, /* sret_x8= */ &local_10);
            auto call_1_2 = sub_5d8abc(&local_10);
            if (((call_1_2) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_10, /* sret_x8= */ &local_30);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x20 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_1272748;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_1272748;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x20 = (int64_t)(call_4_1);
                goto loc_127274c;
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        if ((((int32_t)x22) & (1ULL << 2)) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_24(&local_20, ((int32_t)x20), /* sret_x8= */ &local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (x20 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x20 + 8));
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_30);
                goto loc_1272788;
            }
        }
        auto call_13_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_13_1);
        loc_127278c:
        return x0;
        loc_1272748:
        x20 = 0;
        loc_127274c:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_1272788:
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_16_1);
        goto loc_127278c;
        // 0x1272590..0x1272850: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (7 unwind)
    }

    // helper @ 0x1366e28 (160 bytes, 40 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x22 != x21) {
            loc_1366e50: // loop header
            auto call_1_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? (x21 + 0x1) : *(int64_t*)((char*)(x21) + 0x10)));
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) == 0) {
                x21 = (int64_t)((x21 + 24));
                if (x22 != x21) goto loc_1366e50;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            goto loc_1366e98;
        }
        x21 = (int64_t)(x22);
        loc_1366e98:
        auto v5_1 = (((int32_t)((((int32_t)((x22 != x21))) ^ ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0)))))) ^ 1);
        return v5_1;
        // 0x1366e28..0x1366ec8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (207 slots of 0x2400658) ---
    //   [0] 0xb83ba8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb83f98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0a39c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc0a42c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [29] 0xb85818  own implementation (rendered above); introduced by RealObject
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
    //   [67] 0xc0a4c4  own implementation (rendered above); introduced by Zombie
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
    //   [123] 0xb85320  own implementation (rendered above); introduced by Zombie
    //   [124] 0xc506b4  inherited, implemented by Zombie; introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xb85328  own implementation (rendered above); introduced by Zombie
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
    //   [169] 0xac77dc  inherited, implemented by Zombie; introduced by Zombie
    //   [170] 0xb84e0c  own implementation (rendered above); introduced by Zombie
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
    //   [192] 0xb85dd0  own implementation (rendered above); introduced by Zombie
    //   [193] 0xbfe6b4  inherited, implemented by Zombie; introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xb85dd8  own implementation (rendered above); introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xbfe6bc  inherited, implemented by Zombie; introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0xb853bc  own implementation (rendered above); introduced by ZombieTigerGrassTiger
    //   [205] 0xb8543c  own implementation (rendered above); introduced by ZombieTigerGrassTiger
    //   [206] 0xb85814  own implementation (rendered above); introduced by ZombieTigerGrassTiger
};
