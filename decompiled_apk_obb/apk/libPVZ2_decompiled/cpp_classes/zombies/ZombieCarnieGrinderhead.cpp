// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieCarnieGrinderhead | VTable: 0x24167f8 (206 virtual slots) | type_info 0x2416ea0 | sizeof: 0x458 (1112 bytes)
// C++ name: ZombieCarnieGrinderhead
// Inheritance (RTTI primary bases): ZombieCarnieGrinderhead -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x2416e78 (offset_to_top -16, 4 slots): 0xc12658, 0xc12660, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieCarnieGrinderhead : public ZombieBasic {
public:
    // Member Fields (58 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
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
    int32_t m_helmDamageIndex; // +0x448 (ZombieBasic :: long)
    int64_t ptr_450; // +0x450

    // vtable[0] @ 0xbf32f0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieCarnieGrinderhead_getRtClass_0xbf3240(this);
        // 0xbf32f0..0xbf32f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbf342c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbf342c..0xbf3434: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc12634 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc12634..0xc12658: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[115] @ 0xbf3a78 (420 bytes, 105 instructions)
    // strings: ["carnie_monkey"]
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_115(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_20 = "carnie_monkey";
        auto call_0_1 = sub_c3e44c(this, 23);
        auto call_0_2 = sub_bf3c1c(call_0_1, &sso_20, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), ((int32_t)(this->m_teamFlags)), ((((call_0_1) & 1) != 0) ? 23 : (~0)), this->m_position, 76.0f);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg2);
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
            if (((local_0) & 1) != 0) {
                loc_bf3b50: // loop header
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
            loc_bf3b58: // loop header
            return x0;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x19 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_bf3bd4;
                goto loc_bf3be4;
            }
            auto call_11_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_11_1);
            loc_bf3bd4:
            auto call_12_1 = memcpy@plt(x21, x19, x20);
            x0 = (int64_t)(call_12_1);
            loc_bf3be4:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            if (((local_0) & 1) != 0) goto loc_bf3b50;
            goto loc_bf3b58;
        }
        throw_length_error_0x5ac64c(sp);
        // 0xbf3a78..0xbf3c1c: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[123] @ 0xbf3540 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        Zombie_vfunc_123_0xc50324(this);
        auto call_0_2 = sub_bf35c0(this);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->ptr_450 = ((int64_t)((((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x234))));
        return (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x234));
        // 0xbf3540..0xbf35c0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[124] @ 0xbf36d4 (384 bytes, 96 instructions)
    // strings: ["Play_Zomb_Carnival_Grinder_Walk_Monkey_Up"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        Zombie_vfunc_124_0xc506b4(this);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        x0 = (int64_t)(props_0_2);
        x20 = (int64_t)(props_0_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, ((float)((int64_t)(this->ptr_450)))); // 0xbf3750
        if (((TimeMgr*)(x21))->m_curTime >= ((float)((int64_t)(this->ptr_450)))) {
            auto call_3_1 = sub_bf35c0(this);
            x21 = (int64_t)(call_3_1);
            x22 = (int64_t)TimeMgr::GetInstance();
            this->ptr_450 = ((int64_t)((((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x21) + 0x238))));
            auto call_5_1 = sub_bf3854(x20, (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x21) + 0x238)), *(float*)((char*)(x21) + 0x238));
            x0 = (int64_t)(call_5_1);
            if (((x0) & 1) != 0) {
                auto call_6_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
                *(__int128*)((char*)(call_6_1) + 0x19) = *(__int128*)((char*)("Play_Zomb_Carnival_Grinder_Walk_Monkey_Up") + 0x19);
                *(__int128*)(call_6_1) = *(__int128*)("Play_Zomb_Carnival_Grinder_Walk_Monkey_Up");
                *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Carnival_Grinder_Walk_Monkey_Up") + 0x10);
                *(uint8_t*)((char*)(call_6_1) + 0x29) = 0;
                auto call_6_2 = sub_10b0608(this, sp, 0.0f);
                x0 = (int64_t)(call_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xbf36d4..0xbf3854: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[169] @ 0xbf3530 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_helmDamageIndex = 0;
        return this->vfunc_204() /* ZombieBasic::vfunc_204 */;
        // 0xbf3530..0xbf3540: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[170] @ 0xbf3e08 (444 bytes, 111 instructions)
    // strings: ["monkey_up","Play_Zomb_Carnival_Grinder_Eat_Monkey_Up","monkey_down","Play_Zomb_Carnival_Grinder_Eat_Monkey_Down"]
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_c4bc40(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) == 2) {
            Zombie_GetAnimRig_0x6de754(this);
            auto call_1_2 = sub_bf3854();
            x0 = (int64_t)(call_1_2);
            if (((x0) & 1) != 0) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                x23 = (int64_t)((((int32_t)(*(uint8_t*)(arg2))) & 1));
                x24 = (int64_t)(((uint64_t)(*(uint8_t*)(arg2)) >> 1));
                if (v2_1 == 9) {
                    auto call_3_1 = memcmp@plt(((((int32_t)x23) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "monkey_up", 9);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) == 0) {
                        auto call_4_1 = operator_new@plt(48);
                        local_10 = (int64_t)(call_4_1);
                        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
                        *(int64_t*)((char*)(call_4_1) + 0x20) = *(int64_t*)((char*)("Play_Zomb_Carnival_Grinder_Eat_Monkey_Up") + 0x20);
                        *(__int128*)(call_4_1) = *(__int128*)("Play_Zomb_Carnival_Grinder_Eat_Monkey_Up");
                        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Carnival_Grinder_Eat_Monkey_Up") + 0x10);
                        *(uint8_t*)((char*)(call_4_1) + 0x28) = 0;
                        auto call_4_2 = sub_10b0608(this, sp, 0.0f);
                        x0 = (int64_t)(call_4_2);
                        if (((local_0) & 1) != 0) {
                            auto call_5_1 = operator_delete@plt(local_10);
                            x0 = (int64_t)(call_5_1);
                        }
                        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                        x23 = (int64_t)((((int32_t)(*(uint8_t*)(arg2))) & 1));
                        x24 = (int64_t)(((uint64_t)(*(uint8_t*)(arg2)) >> 1));
                    }
                }
                if (((((int32_t)x23) == 0) ? x24 : x22) == 11) {
                    auto call_8_1 = memcmp@plt(((((int32_t)x23) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "monkey_down", 11);
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) == 0) {
                        auto call_9_1 = operator_new@plt(48);
                        local_10 = (int64_t)(call_9_1);
                        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
                        *(__int128*)((char*)(call_9_1) + 0x1a) = *(__int128*)((char*)("Play_Zomb_Carnival_Grinder_Eat_Monkey_Down") + 0x1a);
                        *(__int128*)(call_9_1) = *(__int128*)("Play_Zomb_Carnival_Grinder_Eat_Monkey_Down");
                        *(__int128*)((char*)(call_9_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Carnival_Grinder_Eat_Monkey_Down") + 0x10);
                        *(uint8_t*)((char*)(call_9_1) + 0x2a) = 0;
                        auto call_9_2 = sub_10b0608(this, sp, 0.0f);
                        x0 = (int64_t)(call_9_2);
                        if (((local_0) & 1) != 0) {
                            auto call_10_1 = operator_delete@plt(local_10);
                            x0 = (int64_t)(call_10_1);
                        }
                    }
                }
            }
        }
        return x0;
        // 0xbf3e08..0xbf3fc4: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xab02f8 (304 bytes, 76 instructions, role=helper_d2, classCallers=17)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab02f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_3 = sub_aae9f0(arg0, &local_8, ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), ((int32_t)(((int32_t)(arg5)))));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_5 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
        auto vcall_0_6 = call_0_5->vfunc_25(((int32_t)(((int32_t)(arg2)))));
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bcbec0) /* rodata 0x1bcbec0: i32x4={0, 0, 39, 0} */;
        auto call_0_7 = sub_14ceebc();
        auto call_0_8 = sub_5ccfd0(&local_20, call_0_7, &local_20);
        *(float*)(&local_10) = ((float)((uint64_t)((call_0_8 + ((int64_t)(int32_t)(((int32_t)(((int32_t)(vcall_0_6))))))))));
        *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(arg2)))) * 76))) + 222))))));
        sub_628058(call_0_3, &local_10);
        x20 = (int64_t)(call_0_3);
        return x20;
        // 0xab02f8..0xab0428: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xbf3240 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieCarnieGrinderhead_getRtClass_0xbf3240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257f2c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257f2c0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257bdb8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xdb8) = call_2_1;
                auto call_2_2 = Zombie_getRtClass_0xc36fe4();
                call_2_1->vfunc_8("ZombieBasic", call_2_2, &ZombieBasic_construct_0xb53310);
                ZombieBasic_registerClass_0xb53368();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdb8));
            }
            ((auto(*)(...))(x22))(x19, "ZombieCarnieGrinderhead", x2, &ZombieCarnieGrinderhead_construct_0xbf32f4);
            ZombieCarnieGrinderhead_registerClass_0xbf334c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257f2c0));
        }
        return x0;
        // 0xbf3240..0xbf32f0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xbf32f4 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieCarnieGrinderhead_construct_0xbf32f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1112);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombieCarnieGrinderhead;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieCarnieGrinderhead + 1680);
        return call_0_1;
        // 0xbf32f4..0xbf334c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbf334c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieCarnieGrinderhead_registerClass_0xbf334c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZombieCarnieGrinderhead") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieCarnieGrinderhead");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombieCarnieGrinderhead_buildSymbols_0xbf3434, 1112, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbf334c..0xbf342c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbf3434 (252 bytes, 63 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto ZombieCarnieGrinderhead_buildSymbols_0xbf3434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = ZombieCarnieGrinderhead_getRtClass_0xbf3240(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieCarnieGrinderhead_getRtClass_0xbf3240();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "ZombieBasic";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xbf3434..0xbf3530: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xbf35c0 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto sub_bf35c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieCarnieGrinderheadProps_getRtClass_0xdb57bc();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xbf35c0..0xbf36d4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xbf3854 (548 bytes, 137 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_bf3854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        local_20 = 0;
        local_10 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x48));
        x10 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60));
        if (*(int64_t*)((char*)(x22) + 0x50) == x8) {
            x19 = 0;
        } else {
            local_8 = (int64_t)(x10);
            x23 = 0;
            x24 = (int64_t)(&local_10);
            x25 = (int64_t)((&local_10 | 1));
            x26 = 0;
            x27 = 0;
            do {
                x28 = (int64_t)(*(int64_t*)((char*)((x8 + (x23 << 6))) + 0x8));
                if (x28 != 0) {
                    x8 = (int64_t)((*(int64_t*)((char*)(x28) + 0x18) + 8));
                    x9 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                    if (x24 != x8) {
                        auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x9) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x9) + 0x10)) + 0x18) : (x8 + 1));
                        auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x9) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x9) + 0x8)) >> 1) : *(int64_t*)((char*)(x9) + 0x10));
                        sub_5afa28(&local_10, v5_1, v5_2);
                        x26 = (int64_t)(local_10);
                    }
                    if ((((((int32_t)x26) & 1) == 0) ? ((uint64_t)((((int32_t)x26) & 254)) >> 1) : x27) == 25) {
                        auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) == 0) ? x25 : local_20), "zombie_armor_brick_states", 25);
                        if (((int32_t)(call_7_1)) == 0) {
                            x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x48));
                            if (*(int64_t*)((char*)(x28) + 0x50) != x8) {
                                x19 = 0;
                                x20 = 8;
                                do {
                                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + x20));
                                    if (x21 != 0) {
                                        x8 = (int64_t)((*(int64_t*)((char*)(x21) + 0x18) + 8));
                                        x9 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                                        if (x24 != x8) {
                                            auto v12_1 = (((((int32_t)(*(uint8_t*)((char*)(x9) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(*(int64_t*)((char*)(x9) + 0x10)) + 0x18) : (x8 + 1));
                                            auto v12_2 = (((((int32_t)(*(uint8_t*)((char*)(x9) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x9) + 0x8)) >> 1) : *(int64_t*)((char*)(x9) + 0x10));
                                            sub_5afa28(&local_10, v12_1, v12_2);
                                            x26 = (int64_t)(local_10);
                                        }
                                        if ((((((int32_t)x26) & 1) == 0) ? ((uint64_t)((((int32_t)x26) & 254)) >> 1) : x27) == 28) {
                                            auto call_14_1 = memcmp@plt((((((int32_t)x26) & 1) == 0) ? x25 : local_20), "zombie_armor_brick_damage_02", 28);
                                            if (((int32_t)(call_14_1)) == 0) goto loc_bf3a40;
                                        }
                                    }
                                    x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x48));
                                    x19 = (int64_t)((x19 + 1));
                                    x20 = (int64_t)((x20 + 64));
                                } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x28) + 0x50) - x8)) >> 6)) > (uint64_t)(x19));
                            }
                        }
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x48));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x22) + 0x50) - x8)) >> 6)) > (uint64_t)(x23));
            x19 = 0;
            if ((((int32_t)x26) & 1) != 0) {
                loc_bf3a00: // loop header
                operator_delete@plt(local_20);
            }
            loc_bf3a08: // loop header
            x10 = (int64_t)(local_8);
        }
        return ((int32_t)x19);
        loc_bf3a40:
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x21) + 0xa))) != 0));
        if ((((int32_t)x26) & 1) != 0) goto loc_bf3a00;
        goto loc_bf3a08;
        // 0xbf3854..0xbf3a78: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0xbf3c1c (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_bf3c1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x23 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x23 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5e5924((x23 + 8), arg1);
        x22 = (int64_t)(call_2_1);
        if ((x23 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
        auto call_5_3 = sub_ab02f8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_18, ((int32_t)x21), 0xfffffffb, 6, -1);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        *(float*)(&local_8) = farg0;
        call_5_3->vfunc_13(&local_8);
        sub_10b013c(call_5_3, ((int32_t)x20));
        Zombie_GetAnimRig_0xc41290(call_5_3, (((int32_t)x20) == 1));
        x21 = (int64_t)(call_5_3);
        if (((int32_t)x19) != -1) {
            sub_c40cc0(x21, ((int32_t)x19), 0, 3.4028235e+38f, 0.0f);
        }
        auto call_7_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0xbf3c1c..0xbf3e04: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xc12658 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieCarnieGrinderhead_0x10_vfunc_0_0xc12658(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Zombie_vfunc_2_0xc3b2b0((this - 16));
        // 0xc12658..0xc12660: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc12660 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieCarnieGrinderhead_0x10_vfunc_1_0xc12660(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0((this - 16));
        return operator_delete@plt((this - 16));
        // 0xc12660..0xc12688: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (206 slots of 0x24167f8) ---
    //   [0] 0xbf32f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbf342c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc3b2b0  inherited, implemented by Zombie; introduced by Sexy::RtObject
    //   [3] 0xc12634  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [115] 0xbf3a78  own implementation (rendered above); introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xbfe680  inherited, implemented by Zombie; introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xc502cc  inherited, implemented by Zombie; introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xbf3540  own implementation (rendered above); introduced by Zombie
    //   [124] 0xbf36d4  own implementation (rendered above); introduced by Zombie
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
    //   [169] 0xbf3530  own implementation (rendered above); introduced by Zombie
    //   [170] 0xbf3e08  own implementation (rendered above); introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xc52b68  inherited, implemented by Zombie; introduced by Zombie
    //   [177] 0xb5362c  inherited, implemented by ZombieBasic; introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xc484b4  inherited, implemented by Zombie; introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb691c0  inherited, implemented by Zombie; introduced by Zombie
    //   [185] 0xaead0c  inherited, implemented by Zombie; introduced by Zombie
    //   [186] 0xaec8a0  inherited, implemented by ZombieBasic; introduced by Zombie
    //   [187] 0xaecc0c  inherited, implemented by ZombieBasic; introduced by Zombie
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
    //   [204] 0xb53664  inherited, implemented by ZombieBasic; introduced by ZombieBasic
    //   [205] 0xb53780  inherited, implemented by ZombieBasic; introduced by ZombieBasic
};
