// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieDarkJuggler | VTable: 0x23cdcc8 (213 virtual slots) | type_info 0x23e1ab0 | sizeof: 0x4b0 (1200 bytes)
// C++ name: ZombieDarkJuggler
// Inheritance (RTTI primary bases): ZombieDarkJuggler -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23ce380 (offset_to_top -16, 4 slots): 0xc00b10, 0xc00bb0, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieDarkJuggler : public Zombie {
public:
    // Member Fields (70 RtClass / accessed offsets):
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
    int64_t ptr_448; // +0x448
    int64_t ptr_450; // +0x450
    int64_t ptr_458; // +0x458
    int64_t ptr_460; // +0x460
    int64_t ptr_468; // +0x468
    int64_t ptr_470; // +0x470
    int64_t ptr_478; // +0x478
    int64_t ptr_480; // +0x480
    int64_t ptr_488; // +0x488
    int64_t m_juggledProjectiles; // +0x490 (ZombieDarkJuggler :: std::vector<JuggledProjectileTimer>, default=[])
    int64_t m_juggledProjectiles_end; // +0x498 (ZombieDarkJuggler::m_juggledProjectiles.__end_ :: int64_t)
    int64_t m_juggledProjectiles_cap; // +0x4a0 (ZombieDarkJuggler::m_juggledProjectiles.__end_cap_ :: int64_t)
    float m_accumulatedTime; // +0x4a8 (ZombieDarkJuggler :: float)
    bool m_playingSpinAudio; // +0x4ac (ZombieDarkJuggler :: bool, default=false)

    // vtable[0] @ 0xaf4d38 (104 bytes, 26 instructions)
    // strings: ["ZombieDarkJuggler"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579558));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579558) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieDarkJuggler", call_1_2, &ZombieDarkJuggler_construct_0xaf4da0);
            ZombieDarkJuggler_registerClass_0xaf4e34();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579558));
        }
        return x0;
        // 0xaf4d38..0xaf4da0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xaf52f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xaf52f0..0xaf52f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc009c8 (160 bytes, 40 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieDarkJuggler;
        this->ptr_10 = (&vtable_ZombieDarkJuggler + 1736);
        x21 = (int64_t)(this->m_juggledProjectiles);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_juggledProjectiles_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_juggledProjectiles);
                goto loc_c00a28;
            }
            x0 = (int64_t)(x21);
            loc_c00a28:
            this->m_juggledProjectiles_end = x21;
            operator_delete@plt(x0);
        }
        sub_c16c34((this + 1144), this->ptr_480);
        sub_c16c34((this + 1120), this->ptr_468);
        sub_c16c34((this + 1096), this->ptr_450);
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc009c8..0xc00a68: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc00a68 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieDarkJuggler;
        this->ptr_10 = (&vtable_ZombieDarkJuggler + 1736);
        x21 = (int64_t)(this->m_juggledProjectiles);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_juggledProjectiles_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_juggledProjectiles);
                goto loc_c00ac8;
            }
            x0 = (int64_t)(x21);
            loc_c00ac8:
            this->m_juggledProjectiles_end = x21;
            operator_delete@plt(x0);
        }
        sub_c16c34((this + 1144), this->ptr_480);
        sub_c16c34((this + 1120), this->ptr_468);
        sub_c16c34((this + 1096), this->ptr_450);
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc00a68..0xc00b10: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xaf5a90 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_9_0xc3d1ec(this);
        this->m_accumulatedTime = std::bit_cast<float>((int32_t)(0));
        auto call_0_2 = sub_ce4d8c();
        *(uint8_t*)((char*)(call_0_2) + 0x518) = 1;
        return call_0_2;
        // 0xaf5a90..0xaf5ac0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0xaf6324 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_11_0xc3c288(this);
        return sub_af5ac4(this);
        // 0xaf6324..0xaf6348: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xaf703c (548 bytes, 137 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f;
        if (this->m_juggledProjectiles_end == this->m_juggledProjectiles) {
        } else {
            Get_ZombieDarkJugglerProps_0xaf6348(this);
        }
        sub_c4136c(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_c4ff34(this);
        this->m_accumulatedTime = (this->m_accumulatedTime + (((TimeMgr*)(x20))->m_deltaTime * call_5_1));
        x21 = (int64_t)(this->m_juggledProjectiles);
        s0 = (float)((this->m_accumulatedTime + (((TimeMgr*)(x20))->m_deltaTime * call_5_1)));
        if (x21_end != x21) {
            nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(x21) + 0x8)); // 0xaf70fc
            if (s0 > *(float*)((char*)(x21) + 0x8)) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                if (x20 != 0) {
                    x20->vfunc_26(0, (((uint32_t)(((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_deltaTime)))) >> 2) & 0x1));
                    std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_deltaTime) = ((int32_t)((((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_deltaTime))) & 0xfffffffb)));
                    sub_ca1de8(x20, 0);
                    sub_af7260(this, x20);
                }
                x20 = (int64_t)(this->m_juggledProjectiles);
                x21 = (int64_t)((this->m_juggledProjectiles + 16));
                x24 = (int64_t)(this->m_juggledProjectiles_end);
                if ((x20 + 16) != x20_end) {
                    do {
                        sub_14d91c8(x20, (x20 + 16));
                        *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x18)));
                        bool cond_14 = ((x20 + 32) != x24);
                        int64_t prev_x20_14 = x20;
                        x20 = (int64_t)((x20 + 16));
                        x22 = (int64_t)((prev_x20_14 + 16));
                    } while (cond_14);
                    x20 = (int64_t)(x22);
                    x21 = (int64_t)(this->m_juggledProjectiles_end);
                    if (x21 == x20) goto loc_af71fc;
                }
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 16));
                    x21 = (int64_t)((x21 - 16));
                } while (x20 != x21);
                loc_af71fc:
                this->m_juggledProjectiles_end = x20;
            }
        }
        if (((int32_t)(this->m_playingSpinAudio)) != 0) {
            sub_10b06fc(this);
        }
        auto call_20_1 = Zombie_vfunc_29_0xc3d7a0(this);
        x0 = (int64_t)(call_20_1);
        return x0;
        // 0xaf703c..0xaf7260: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // vtable[43] @ 0xaf76ec (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        auto call_0_1 = sub_af77d0(this);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_7e04c0(arg1);
            auto call_1_2 = sub_af77d0(this, arg1);
            x21 = (int64_t)(call_1_1);
            if (((call_1_2) & 1) == 0) goto loc_af77b4;
            x9 = (int64_t)(this->ptr_468);
            if (x9 != 0) {
                x8 = (int64_t)((this + 1128));
                x10 = (int64_t)((this + 1128));
                do {
                    x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x21)) ? x8 : x9));
                    x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x21)) ? (x9 + 8) : x9)));
                } while (x9 != 0);
                if (x8 != x10) {
                    if ((uint64_t)(x21) >= (uint64_t)(*(int64_t*)((char*)(x8) + 0x20))) goto loc_af77b4;
                }
            }
            ZombieDarkJugglerProps* props_7_1 = Get_ZombieDarkJugglerProps_0xaf6348(this);
            if ((uint64_t)(((int64_t)((this->m_juggledProjectiles_end - this->m_juggledProjectiles)) >> 4)) >= (uint64_t)(props_7_1->MaxProjectilesToJuggle)) goto loc_af77b4;
            sub_af793c(this, arg1);
            goto loc_af77bc;
        }
        return BoardEntity_vfunc_43_0x628a1c(this, arg1);
        loc_af77b4:
        sub_8aeb28(arg1);
        loc_af77bc:
        return 1;
        // 0xaf76ec..0xaf77d0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xaf7498 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto vcall_0_1 = this->vfunc_76() /* Zombie::vfunc_76 */;
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((vcall_0_1) & 1) == 0) {
            auto call_1_1 = sub_c419d4(this);
            if (((call_1_1) & 1) == 0) goto loc_af74d0;
        }
        sub_af7508(this);
        loc_af74d0:
        auto call_3_1 = sub_c3e43c(this, 17);
        x0 = (int64_t)(call_3_1);
        if (((int32_t)((((int32_t)x20) | 2))) == 3) {
            if ((((int32_t)x0) & 1) != 0) {
                return sub_af6b98(this);
            }
        }
        return x0;
        // 0xaf7498..0xaf7508: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[72] @ 0xaf7620 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_c3e43c(this, 17);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) != 0) {
            if (((int32_t)((((int32_t)x20) | 2))) == 3) {
                nzcv = arm64_fcmp_nzcv(this->m_hitpoints, 0.0f); // 0xaf7650
                if (this->m_hitpoints > 0.0f) {
                    return sub_af6a2c(this);
                }
            }
        }
        return x0;
        // 0xaf7620..0xaf7674: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[121] @ 0xaf6614 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->m_juggledProjectiles_end == x0->m_juggledProjectiles) {
            return Zombie_vfunc_121_0xc502cc();
        }
        return sub_c3d428(x0, 16, 0);
        // 0xaf6614..0xaf6634: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[124] @ 0xaf64a4 (144 bytes, 36 instructions)
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x8 = 0, x9 = 0;
        x8 = (int64_t)(this->m_juggledProjectiles);
        x9 = (int64_t)((this->m_juggledProjectiles_end - this->m_juggledProjectiles));
        if ((x8_end - x8) != 0) {
            x9 = (int64_t)(((int64_t)(x9) >> 4));
            if (x9 != 0) {
                if (x9 == 1) {
                    nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x8) + 0x8) - this->m_accumulatedTime), 0.1f); // 0xaf64e8
                    if ((*(float*)((char*)(x8) + 0x8) - this->m_accumulatedTime) < 0.1f) goto loc_af650c;
                }
                auto vcall_4_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
                if (vcall_4_1 == 0) goto loc_af651c;
                x1 = 16;
                goto loc_af6520;
            }
        }
        loc_af650c:
        return Zombie_vfunc_124_0xc506b4(this);
        loc_af651c:
        x1 = 17;
        loc_af6520:
        return sub_c3d428(this, x1, 0);
        // 0xaf64a4..0xaf6534: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[127] @ 0xaf6634 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_127(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (x0->m_juggledProjectiles_end == x0->m_juggledProjectiles) {
            return Zombie_vfunc_127_0xc5082c();
        }
        return sub_c3d428(x0, 16, 0);
        // 0xaf6634..0xaf6654: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xaf5ac0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_af5ac4(this);
        // 0xaf5ac0..0xaf5ac4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[185] @ 0xaf7674 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_185(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_af7508(this);
        return sub_af6b98(this);
        // 0xaf7674..0xaf7698: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[193] @ 0xaf7698 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_193(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e43c(this, 16);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e43c(this, 17);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_c3e43c(this, 18);
                if (((call_2_1) & 1) == 0) goto loc_af76e4;
            }
        }
        x0 = 0x20000;
        loc_af76d8: // loop header
        return x0;
        loc_af76e4:
        x0 = 0x10000;
        goto loc_af76d8;
        // 0xaf7698..0xaf76ec: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[204] @ 0xaf6654 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754();
        local_0 = 0;
        local_0 = 8;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_2 = sub_9dbedc(props_0_1, sp, 0, &local_18);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(props_0_1);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        *(int32_t*)((char*)(x19) + 0x24c) = 7;
        return x0;
        // 0xaf6654..0xaf6718: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[205] @ 0xaf67dc (148 bytes, 37 instructions)
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x1 = 0, x8 = 0, x9 = 0;
        x8 = (int64_t)(this->m_juggledProjectiles);
        x9 = (int64_t)(((int64_t)((this->m_juggledProjectiles_end - this->m_juggledProjectiles)) >> 4));
        if (((int64_t)((x8_end - x8)) >> 4) != 0) {
            if (x9 == 1) {
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x8) + 0x8) - this->m_accumulatedTime), 0.1f); // 0xaf681c
                if ((*(float*)((char*)(x8) + 0x8) - this->m_accumulatedTime) < 0.1f) goto loc_af6850;
            }
            auto vcall_3_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
            x8 = (int64_t)(vcall_3_1);
            if (x8 == 0) goto loc_af6858;
            return sub_c508f8(this, x8);
        }
        loc_af6850:
        x1 = 18;
        loc_af685c:
        return sub_c3d428(this, x1, 0);
        loc_af6858:
        x1 = 17;
        goto loc_af685c;
        // 0xaf67dc..0xaf6870: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xaf6870 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xaf6870..0xaf6874: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xaf6874 (236 bytes, 59 instructions)
    // strings: ["spin_walk"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_18 = 0;
        sub_c4c7b8(this, 1);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        local_0 = 0;
        local_0 = 18;
        std::string sso_0 = "spin_walk";
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(props_0_2, sp, 0, &local_18);
        x20 = (int64_t)(props_0_2);
        *(int32_t*)((char*)(x20) + 0x24c) = 9;
        auto call_2_1 = sub_af6a2c(this);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xaf6874..0xaf6960: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[208] @ 0xaf6ae8 (136 bytes, 34 instructions)
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x8 = (int64_t)(this->m_juggledProjectiles);
        x9 = (int64_t)(((int64_t)((this->m_juggledProjectiles_end - this->m_juggledProjectiles)) >> 4));
        if (((int64_t)((x8_end - x8)) >> 4) != 0) {
            if (x9 == 1) {
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x8) + 0x8) - this->m_accumulatedTime), 0.1f); // 0xaf6b28
                if ((*(float*)((char*)(x8) + 0x8) - this->m_accumulatedTime) < 0.1f) goto loc_af6b4c;
            }
            auto vcall_3_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
            x0 = (int64_t)(vcall_3_1);
            if (x0 == 0) {
                return x0;
            }
            x1 = 16;
            goto loc_af6b50;
        }
        loc_af6b4c:
        x1 = 18;
        loc_af6b50:
        return sub_c3d428(this, x1, 0);
        // 0xaf6ae8..0xaf6b70: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[209] @ 0xaf6b70 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c4c7b8(this, 0);
        return sub_af6b98(this);
        // 0xaf6b70..0xaf6b98: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[210] @ 0xaf6c58 (364 bytes, 91 instructions)
    // strings: ["onAnimationJuggleStopDone"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_5) + 0x9) = *(__int128*)((char*)("onAnimationJuggleStopDone") + 0x9);
        *(__int128*)(call_0_5) = *(__int128*)("onAnimationJuggleStopDone");
        *(uint8_t*)((char*)(call_0_5) + 0x19) = 0;
        sub_6fdddc(&local_30, &local_28, sp);
        sub_af6dc4(props_0_1, &local_30);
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
        // 0xaf6c58..0xaf6dc4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // vtable[211] @ 0xaf6f44 (140 bytes, 35 instructions)
    // floats: [0.1]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_211(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_juggledProjectiles);
        x9 = (int64_t)((this->m_juggledProjectiles_end - this->m_juggledProjectiles));
        if ((x0->m_juggledProjectiles_end - x0->m_juggledProjectiles) != 0) {
            x9 = (int64_t)(((int64_t)(x9) >> 4));
            if (x9 != 0) {
                if (x9 == 1) {
                    nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x8) + 0x8) - this->m_accumulatedTime), 0.1f); // 0xaf6f88
                    if ((*(float*)((char*)(x8) + 0x8) - this->m_accumulatedTime) < 0.1f) {
                        loc_af6fac:
                        return x0;
                    }
                }
                auto vcall_4_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
                if (vcall_4_1 == 0) goto loc_af6fb8;
                x1 = 16;
                goto loc_af6fbc;
            }
        }
        goto loc_af6fac;
        loc_af6fb8:
        x1 = 17;
        loc_af6fbc:
        return sub_c3d428(this, x1, 0);
        // 0xaf6f44..0xaf6fd0: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[212] @ 0xaf7038 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_212(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xaf7038..0xaf703c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xac3670 (280 bytes, 70 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac3670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xac3670..0xac3788: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xaf4cd0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieDarkJuggler_getRtClass_0xaf4cd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579558));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579558) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieDarkJuggler", call_1_2, &ZombieDarkJuggler_construct_0xaf4da0);
            ZombieDarkJuggler_registerClass_0xaf4e34();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579558));
        }
        return x0;
        // 0xaf4cd0..0xaf4d38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaf4da0 (148 bytes, 37 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieDarkJuggler_construct_0xaf4da0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1200);
        sub_c3ab1c();
        *(int64_t*)((char*)(call_0_1) + 0x448) = (call_0_1 + 1104);
        *(int64_t*)(call_0_1) = &vtable_ZombieDarkJuggler;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieDarkJuggler + 1736);
        *(__int128*)((char*)(call_0_1) + 0x450) = 0.0;
        *(__int128*)((call_0_1 + 1128)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x460) = (call_0_1 + 1128);
        *(int64_t*)((char*)(call_0_1) + 0x490) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x488) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x480) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x478) = (call_0_1 + 1152);
        *(int64_t*)((char*)(call_0_1) + 0x4a0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x498) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x4ac) = 0;
        return call_0_1;
        // 0xaf4da0..0xaf4e34: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xaf4e34 (1212 bytes, 303 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieDarkJuggler_registerClass_0xaf4e34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_26 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "JuggledProjectileTimer";
                x0->vfunc_5(&sso_28, &JuggledProjectileTimer_buildSymbols_0xaf52f8, 16, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_28 = "ZombieDarkJuggler";
                x0->vfunc_5(&sso_28, &ZombieDarkJuggler_buildSymbols_0xaf550c, 1200, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_9_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_9_1;
            *(int64_t*)((char*)(call_9_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
            *(int64_t*)(call_9_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
            *(int64_t*)((call_9_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x20) = (call_9_1 + 0x28);
            x19 = (int64_t)(call_9_1);
        }
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x2579558) == 0) {
            auto call_11_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x558) = call_11_1;
            auto call_11_2 = Zombie_getRtClass_0xc36fe4();
            call_11_1->vfunc_8("ZombieDarkJuggler", call_11_2, &ZombieDarkJuggler_construct_0xaf4da0);
            ZombieDarkJuggler_registerClass_0xaf4e34();
        }
        auto call_12_1 = sub_ac745c(x19);
        std::string sso_10 = "ZS_JUGGLER_JuggleIdle";
        local_10 = 42;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        local_28 = 16;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_78 = 0;
        local_80 = 1;
        local_26 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 21);
        sub_ac7638(call_12_1, 16, &local_28);
        x19 = (int64_t)(call_12_1);
        x23 = (int64_t)(&vtable_Sexy_Delegate0);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "ZS_JUGGLER_JuggleWalk";
        local_28 = 17;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        local_10 = 42;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_26 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 21);
        sub_ac7638(x19, 17, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "ZS_JUGGLER_JuggleStop";
        local_28 = 18;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf540) /* rodata 0x1bcf540: i32x4={1680, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf550) /* rodata 0x1bcf550: i32x4={1688, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 21);
        auto call_20_2 = sub_ac7638(x19, 18, &local_28);
        x0 = (int64_t)(call_20_2);
        if (((local_c0) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0xaf4e34..0xaf52f0: 303 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 40 basic blocks (6 unwind)
    }

    // helper @ 0xaf52f8 (532 bytes, 133 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto JuggledProjectileTimer_buildSymbols_0xaf52f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_30 = 0, local_40 = 0;
        std::string sso_18 = "JuggledProjectile";
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_0_2 = sub_161b22c(arg0, &local_30);
        auto vcall_0_3 = arg0->vfunc_10(3, call_0_2, 0);
        x21 = (int64_t)(vcall_0_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 0, x21);
        std::string sso_30 = "ReturnTime";
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, &sso_30, 8, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        return x0;
        // 0xaf52f8..0xaf550c: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xaf550c (1212 bytes, 303 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieDarkJuggler_buildSymbols_0xaf550c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2579558));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x558) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieDarkJuggler", call_1_2, &ZombieDarkJuggler_construct_0xaf4da0);
            ZombieDarkJuggler_registerClass_0xaf4e34();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x558));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x558));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x558) = call_3_1;
            auto call_3_2 = Zombie_getRtClass_0xc36fe4();
            call_3_1->vfunc_8("ZombieDarkJuggler", call_3_2, &ZombieDarkJuggler_construct_0xaf4da0);
            ZombieDarkJuggler_registerClass_0xaf4e34();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x558));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 12;
        local_30 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "m_juggledProjectiles";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x22) = 62;
        *(uint16_t*)((char*)(call_6_2) + 0x20) = 29285;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<JuggledProjectileTimer>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<JuggledProjectileTimer>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x23) = 0;
        auto call_6_3 = sub_c13eec(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 1168, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_accumulatedTime";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 1192, vcall_10_1);
        sso_20 = "m_playingSpinAudio";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 1196, vcall_12_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580388), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_af57f4: // loop header
            auto call_15_1 = operator_new@plt(32);
            local_30 = (int64_t)(call_15_1);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_15_1) + 0x9) = *(__int128*)((char*)("onAnimationJuggleStopDone") + 0x9);
            *(__int128*)(call_15_1) = *(__int128*)("onAnimationJuggleStopDone");
            *(uint8_t*)((char*)(call_15_1) + 0x19) = 0;
            auto vcall_15_2 = arg0->vfunc_7(2, 0);
            std::string sso_0 = "const std::string&";
            auto call_15_3 = sub_709e68(arg0, sp);
            auto call_15_4 = sub_161be6c(arg0, 6, arg1, vcall_15_2, 1, call_15_3);
            auto vcall_15_5 = arg0->vfunc_15(arg1, &local_20, g_data_0x2580358, call_15_4, 0);
            x0 = (int64_t)(vcall_15_5);
            if (((local_20) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_18_1);
            }
            return x0;
        }
        auto call_21_1 = __cxa_guard_acquire@plt(g_data_0x2580388);
        if (((int32_t)(call_21_1)) == 0) goto loc_af57f4;
        *(int32_t*)((char*)(g_data_0x2580358) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580358) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580358) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xaf6fd0);
        *(int64_t*)(g_data_0x2580358) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580358) + 0x28) = g_data_0xc14468;
        __cxa_guard_release@plt(g_data_0x2580388);
        goto loc_af57f4;
        // 0xaf550c..0xaf59c8: 303 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // helper @ 0xaf5ac4 (2144 bytes, 536 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_af5ac4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_8 = 0;
        ZombieDarkJugglerProps* props_0_1 = Get_ZombieDarkJugglerProps_0xaf6348(this);
        x20 = (int64_t)(props_0_1->JuggleableProjectiles);
        x24 = (int64_t)(props_0_1->JuggleableProjectiles_end);
        if (x20 != x20_end) {
            local_8 = (int64_t)(&vtable_PVZDB);
            x22 = (int64_t)(&vtable_Sexy_Event0);
            x25 = (int64_t)((this + 1104));
            x27 = (int64_t)((&local_30 | 4));
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0xd8));
                if (x21 == 0) {
                    auto call_3_1 = operator_new@plt(176);
                    *(int64_t*)(call_3_1) = local_8;
                    *(int64_t*)((char*)(x26) + 0xd8) = call_3_1;
                    *(int32_t*)((char*)(call_3_1) + 0x8) = 100;
                    *(int64_t*)((char*)(call_3_1) + 0x10) = x22;
                    *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
                    *(int64_t*)((call_3_1 + 0x80)) = 0;
                    memset@plt((call_3_1 + 24), 0, 96);
                    *(int64_t*)((char*)(call_3_1) + 0x78) = (call_3_1 + 0x80);
                    *(int64_t*)((call_3_1 + 0x98)) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x90) = (call_3_1 + 0x98);
                    *(int64_t*)((char*)(call_3_1) + 0xa0) = 0;
                    *(uint16_t*)((char*)(call_3_1) + 0xac) = 0;
                    *(int32_t*)((char*)(call_3_1) + 0xa8) = 141;
                    x21 = (int64_t)(call_3_1);
                }
                sub_14cfd1c(x20, /* sret_x8= */ &local_30);
                auto call_4_2 = sub_14d8788();
                auto call_4_3 = sub_14d8934(call_4_2, ((((local_30) & 1) == 0) ? x27 : x28));
                local_48 = (int64_t)(((int32_t)(call_4_3)));
                auto call_4_4 = sub_14d8788();
                sub_14d89c4(call_4_4, local_48);
                auto call_4_6 = sub_14d8788();
                auto call_4_7 = sub_14d896c(call_4_6, local_48);
                local_50 = (int64_t)(call_4_7);
                sub_ac3670(x21, 24, &local_48, /* sret_x8= */ &local_58);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_58);
                x28 = (int64_t)(*(int64_t*)(x25));
                if (x28 != 0) {
                    x23 = (int64_t)(x25);
                    loc_af5c68: // loop header
                    if ((uint64_t)(*(int64_t*)((char*)(x28) + 0x20)) > (uint64_t)(x21)) {
                        x8 = (int64_t)(*(int64_t*)(x28));
                        if (x8 != 0) goto loc_af5c60;
                        goto loc_af5cf4;
                    }
                    if ((nzcv & 2u) != 0u) goto loc_af5ca0;
                    x8 = (int64_t)(*(int64_t*)((x28 + 0x8)));
                    x23 = (int64_t)((x28 + 0x8));
                    if (x8 == 0) goto loc_af5ca0;
                    x28 = (int64_t)(x8);
                    goto loc_af5c68;
                }
                x23 = (int64_t)(x25);
                x28 = (int64_t)(x25);
                loc_af5ca0:
                if (*(int64_t*)(x23) == 0) {
                    loc_af5ca8: // loop header
                    auto call_19_1 = operator_new@plt(40);
                    *(int64_t*)((char*)(call_19_1) + 0x20) = x21;
                    *(int64_t*)(call_19_1) = 0;
                    *(int64_t*)((char*)(call_19_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_19_1) + 0x10) = x28;
                    *(int64_t*)(x23) = call_19_1;
                    x8 = (int64_t)(call_19_1);
                    x9 = (int64_t)(*(int64_t*)(this->ptr_448));
                    if (x9 != 0) {
                        this->ptr_448 = x9;
                        x8 = (int64_t)(*(int64_t*)(x23));
                    }
                    sub_5ad004(this->ptr_450, x8);
                    this->ptr_458 = (this->ptr_458 + 1);
                }
                loc_af5d00:
                RtWeakPtr_Reset_0x14d9154(&local_58);
                auto call_23_2 = sub_14d8788();
                sub_14d89ec(call_23_2, local_48);
                local_50 = (int64_t)(g_data_0x1c48058);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x20 = (int64_t)((x20 + 24));
            } while (x20 != x24);
        }
        ZombieDarkJugglerProps* props_26_1 = Get_ZombieDarkJugglerProps_0xaf6348(this);
        x20 = (int64_t)(props_26_1->UnthrowableProjectiles);
        x24 = (int64_t)(props_26_1->UnthrowableProjectiles_end);
        if (x20 != x20_end) {
            local_8 = (int64_t)(&vtable_PVZDB);
            x22 = (int64_t)(&vtable_Sexy_Event0);
            x25 = (int64_t)((this + 1128));
            x27 = (int64_t)((&local_30 | 4));
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0xd8));
                if (x21 == 0) {
                    auto call_29_1 = operator_new@plt(176);
                    *(int64_t*)(call_29_1) = local_8;
                    *(int64_t*)((char*)(x26) + 0xd8) = call_29_1;
                    *(int32_t*)((char*)(call_29_1) + 0x8) = 100;
                    *(int64_t*)((char*)(call_29_1) + 0x10) = x22;
                    *(int64_t*)((char*)(call_29_1) + 0x88) = 0;
                    *(int64_t*)((call_29_1 + 0x80)) = 0;
                    memset@plt((call_29_1 + 24), 0, 96);
                    *(int64_t*)((char*)(call_29_1) + 0x78) = (call_29_1 + 0x80);
                    *(int64_t*)((call_29_1 + 0x98)) = 0;
                    *(int64_t*)((char*)(call_29_1) + 0x90) = (call_29_1 + 0x98);
                    *(int64_t*)((char*)(call_29_1) + 0xa0) = 0;
                    *(uint16_t*)((char*)(call_29_1) + 0xac) = 0;
                    *(int32_t*)((char*)(call_29_1) + 0xa8) = 141;
                    x21 = (int64_t)(call_29_1);
                }
                sub_14cfd1c(x20, /* sret_x8= */ &local_30);
                auto call_30_2 = sub_14d8788();
                auto call_30_3 = sub_14d8934(call_30_2, ((((local_30) & 1) == 0) ? x27 : x28));
                local_20 = (int64_t)(((int32_t)(call_30_3)));
                auto call_30_4 = sub_14d8788();
                sub_14d89c4(call_30_4, local_20);
                auto call_30_6 = sub_14d8788();
                auto call_30_7 = sub_14d896c(call_30_6, local_20);
                local_28 = (int64_t)(call_30_7);
                sub_ac3670(x21, 24, &local_20, /* sret_x8= */ &local_58);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_58);
                x28 = (int64_t)(*(int64_t*)(x25));
                if (x28 != 0) {
                    x23 = (int64_t)(x25);
                    loc_af5eb0: // loop header
                    if ((uint64_t)(*(int64_t*)((char*)(x28) + 0x20)) > (uint64_t)(x21)) {
                        x8 = (int64_t)(*(int64_t*)(x28));
                        if (x8 != 0) goto loc_af5ea8;
                        goto loc_af5f3c;
                    }
                    if ((nzcv & 2u) != 0u) goto loc_af5ee8;
                    x8 = (int64_t)(*(int64_t*)((x28 + 0x8)));
                    x23 = (int64_t)((x28 + 0x8));
                    if (x8 == 0) goto loc_af5ee8;
                    x28 = (int64_t)(x8);
                    goto loc_af5eb0;
                }
                x23 = (int64_t)(x25);
                x28 = (int64_t)(x25);
                loc_af5ee8:
                if (*(int64_t*)(x23) == 0) {
                    loc_af5ef0: // loop header
                    auto call_45_1 = operator_new@plt(40);
                    *(int64_t*)((char*)(call_45_1) + 0x20) = x21;
                    *(int64_t*)(call_45_1) = 0;
                    *(int64_t*)((char*)(call_45_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_45_1) + 0x10) = x28;
                    *(int64_t*)(x23) = call_45_1;
                    x8 = (int64_t)(call_45_1);
                    x9 = (int64_t)(*(int64_t*)(this->ptr_460));
                    if (x9 != 0) {
                        this->ptr_460 = x9;
                        x8 = (int64_t)(*(int64_t*)(x23));
                    }
                    sub_5ad004(this->ptr_468, x8);
                    this->ptr_470 = (this->ptr_470 + 1);
                }
                loc_af5f48:
                RtWeakPtr_Reset_0x14d9154(&local_58);
                auto call_49_2 = sub_14d8788();
                sub_14d89ec(call_49_2, local_20);
                local_28 = (int64_t)(g_data_0x1c48058);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x20 = (int64_t)((x20 + 24));
            } while (x20 != x24);
        }
        ZombieDarkJugglerProps* props_52_1 = Get_ZombieDarkJugglerProps_0xaf6348(this);
        x0 = (int64_t)(props_52_1);
        x20 = (int64_t)(props_52_1->AngleAgnosticProjectiles);
        x24 = (int64_t)(props_52_1->AngleAgnosticProjectiles_end);
        if (x0->AngleAgnosticProjectiles != x0->AngleAgnosticProjectiles_end) {
            local_8 = (int64_t)(&vtable_PVZDB);
            x22 = (int64_t)(&vtable_Sexy_Event0);
            x25 = (int64_t)((this + 1152));
            x27 = (int64_t)((&local_30 | 4));
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0xd8));
                if (x21 == 0) {
                    auto call_55_1 = operator_new@plt(176);
                    *(int64_t*)(call_55_1) = local_8;
                    *(int64_t*)((char*)(x26) + 0xd8) = call_55_1;
                    *(int32_t*)((char*)(call_55_1) + 0x8) = 100;
                    *(int64_t*)((char*)(call_55_1) + 0x10) = x22;
                    *(int64_t*)((char*)(call_55_1) + 0x88) = 0;
                    *(int64_t*)((call_55_1 + 0x80)) = 0;
                    memset@plt((call_55_1 + 24), 0, 96);
                    *(int64_t*)((char*)(call_55_1) + 0x78) = (call_55_1 + 0x80);
                    *(int64_t*)((call_55_1 + 0x98)) = 0;
                    *(int64_t*)((char*)(call_55_1) + 0x90) = (call_55_1 + 0x98);
                    *(int64_t*)((char*)(call_55_1) + 0xa0) = 0;
                    *(uint16_t*)((char*)(call_55_1) + 0xac) = 0;
                    *(int32_t*)((char*)(call_55_1) + 0xa8) = 141;
                    x21 = (int64_t)(call_55_1);
                }
                sub_14cfd1c(x20, /* sret_x8= */ &local_30);
                auto call_56_2 = sub_14d8788();
                auto call_56_3 = sub_14d8934(call_56_2, ((((local_30) & 1) == 0) ? x27 : x28));
                local_10 = (int64_t)(((int32_t)(call_56_3)));
                auto call_56_4 = sub_14d8788();
                sub_14d89c4(call_56_4, local_10);
                auto call_56_6 = sub_14d8788();
                auto call_56_7 = sub_14d896c(call_56_6, local_10);
                local_18 = (int64_t)(call_56_7);
                sub_ac3670(x21, 24, &local_10, /* sret_x8= */ &local_58);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_58);
                x28 = (int64_t)(*(int64_t*)(x25));
                if (x28 != 0) {
                    x23 = (int64_t)(x25);
                    loc_af60f8: // loop header
                    if ((uint64_t)(*(int64_t*)((char*)(x28) + 0x20)) > (uint64_t)(x21)) {
                        x8 = (int64_t)(*(int64_t*)(x28));
                        if (x8 != 0) goto loc_af60f0;
                        goto loc_af6184;
                    }
                    if ((nzcv & 2u) != 0u) goto loc_af6130;
                    x8 = (int64_t)(*(int64_t*)((x28 + 0x8)));
                    x23 = (int64_t)((x28 + 0x8));
                    if (x8 == 0) goto loc_af6130;
                    x28 = (int64_t)(x8);
                    goto loc_af60f8;
                }
                x23 = (int64_t)(x25);
                x28 = (int64_t)(x25);
                loc_af6130:
                if (*(int64_t*)(x23) == 0) {
                    loc_af6138: // loop header
                    auto call_71_1 = operator_new@plt(40);
                    *(int64_t*)((char*)(call_71_1) + 0x20) = x21;
                    *(int64_t*)(call_71_1) = 0;
                    *(int64_t*)((char*)(call_71_1) + 0x8) = 0;
                    *(int64_t*)((char*)(call_71_1) + 0x10) = x28;
                    *(int64_t*)(x23) = call_71_1;
                    x8 = (int64_t)(call_71_1);
                    x9 = (int64_t)(*(int64_t*)(this->ptr_478));
                    if (x9 != 0) {
                        this->ptr_478 = x9;
                        x8 = (int64_t)(*(int64_t*)(x23));
                    }
                    sub_5ad004(this->ptr_480, x8);
                    this->ptr_488 = (this->ptr_488 + 1);
                }
                loc_af6190:
                RtWeakPtr_Reset_0x14d9154(&local_58);
                auto call_75_2 = sub_14d8788();
                auto call_75_3 = sub_14d89ec(call_75_2, local_10);
                local_18 = (int64_t)(g_data_0x1c48058);
                x0 = (int64_t)(call_75_3);
                if (((local_30) & 1) != 0) {
                    auto call_76_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_76_1);
                }
                x20 = (int64_t)((x20 + 24));
            } while (x20 != x24);
        }
        return x0;
        loc_af5c60: // loop header
        x23 = (int64_t)(x28);
        x28 = (int64_t)(x8);
        goto loc_af5c68;
        loc_af5cf4:
        x23 = (int64_t)(x28);
        if (*(int64_t*)(x23) == 0) goto loc_af5ca8;
        goto loc_af5d00;
        loc_af5ea8: // loop header
        x23 = (int64_t)(x28);
        x28 = (int64_t)(x8);
        goto loc_af5eb0;
        loc_af5f3c:
        x23 = (int64_t)(x28);
        if (*(int64_t*)(x23) == 0) goto loc_af5ef0;
        goto loc_af5f48;
        loc_af60f0: // loop header
        x23 = (int64_t)(x28);
        x28 = (int64_t)(x8);
        goto loc_af60f8;
        loc_af6184:
        x23 = (int64_t)(x28);
        if (*(int64_t*)(x23) == 0) goto loc_af6138;
        goto loc_af6190;
        // 0xaf5ac4..0xaf6324: 536 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 106 basic blocks (13 unwind)
    }

    // helper @ 0xaf6348 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto Get_ZombieDarkJugglerProps_0xaf6348(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieDarkJugglerProps>((void*)(x19));
        }
        return x19;
        // 0xaf6348..0xaf64a4: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xaf6a2c (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_af6a2c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_playingSpinAudio)) == 0) {
            this->m_playingSpinAudio = 1;
            auto call_1_1 = operator_new@plt(48);
            local_10 = (int64_t)(call_1_1);
            *(uint8_t*)((char*)(call_1_1) + 0x20) = 0;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
            *(__int128*)(call_1_1) = *(__int128*)("Play_Zomb_DarkAges_Jester_Spinup");
            *(__int128*)((char*)(call_1_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_DarkAges_Jester_Spinup") + 0x10);
            auto call_1_2 = sub_10b0608(this, sp, 0.0f);
            x0 = (int64_t)(call_1_2);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0xaf6a2c..0xaf6ae8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xaf6b98 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_af6b98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_playingSpinAudio)) != 0) {
            this->m_playingSpinAudio = 0;
            auto call_1_1 = operator_new@plt(48);
            local_10 = (int64_t)(call_1_1);
            *(uint16_t*)((char*)(call_1_1) + 0x20) = 28279;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
            *(__int128*)(call_1_1) = *(__int128*)("Play_Zomb_DarkAges_Jester_Spindown");
            *(__int128*)((char*)(call_1_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_DarkAges_Jester_Spindown") + 0x10);
            *(uint8_t*)((char*)(call_1_1) + 0x22) = 0;
            auto call_1_2 = sub_10b0608(this, sp, 0.0f);
            x0 = (int64_t)(call_1_2);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0xaf6b98..0xaf6c58: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xaf6dc4 (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_af6dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_34 = 0, local_8 = 0;
        sub_14d90fc(sp);
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((sp + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_af6f14;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_af6e78;
                goto loc_af6e88;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_af6e78:
            memcpy@plt(x23, x22, x21);
            loc_af6e88:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_34) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_28) = *(__int128*)((char*)(arg1) + 0x28);
        sub_af80a4(arg0, sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        return 1;
        loc_af6f14:
        throw_length_error_0x5ac64c();
        // 0xaf6dc4..0xaf6f44: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xaf6fd0 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_af6fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        auto vcall_2_1 = arg0->vfunc_108();
        if (vcall_2_1 != 0) {
            return sub_c3d428(arg0, 2, 0);
        }
        return arg0->vfunc_62();
        // 0xaf6fd0..0xaf7038: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xaf7260 (568 bytes, 142 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_af7260(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double d1 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (arg1 != 0) {
            local_8 = (int64_t)(this->m_position);
            ZombieDarkJugglerProps* props_1_1 = Get_ZombieDarkJugglerProps_0xaf6348(this);
            auto call_1_2 = sub_14ceebc();
            auto v1_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_1_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v1_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_1_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v1_5 = *(int64_t*)((char*)(call_1_2) + (((*(int64_t*)((char*)(call_1_2) + 0x1380) + 1) - (((uint64_t)(v1_3) >> 1) * 624)) << 3));
            auto v1_6 = *(int64_t*)((char*)(call_1_2) + (((*(int64_t*)((char*)(call_1_2) + 0x1380) + 397) - (((uint64_t)(v1_4) >> 1) * 624)) << 3));
            auto v1_7 = ((v1_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_1_2) + (*(int64_t*)((char*)(call_1_2) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_1_2) + (*(int64_t*)((char*)(call_1_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v1_5)) & 1)))) & 0x9908b0df) ^ v1_6) ^ ((uint64_t)(v1_7) >> 1));
            *(int64_t*)((char*)(call_1_2) + 0x1380) = ((*(int64_t*)((char*)(call_1_2) + 0x1380) + 1) - (((uint64_t)(v1_3) >> 1) * 624));
            auto v1_8 = (((uint64_t)(*(int64_t*)((char*)(call_1_2) + (*(int64_t*)((char*)(call_1_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v1_9 = (0x9d2c5680 & ((v1_8 ^ *(int64_t*)((char*)(call_1_2) + (*(int64_t*)((char*)(call_1_2) + 0x1380) << 3))) << 7));
            auto v1_10 = (0xefc60000 & ((v1_9 ^ (v1_8 ^ *(int64_t*)((char*)(call_1_2) + (*(int64_t*)((char*)(call_1_2) + 0x1380) << 3)))) << 15));
            auto v1_11 = (v1_10 ^ (v1_9 ^ (v1_8 ^ *(int64_t*)((char*)(call_1_2) + (*(int64_t*)((char*)(call_1_2) + 0x1380) << 3)))));
            float fv1_12 = ((props_1_1->LaunchHeight_Max - props_1_1->LaunchHeight) * ((((float)((uint64_t)((v1_11 ^ ((uint64_t)(v1_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
            *(float*)(&local_10) = (props_1_1->LaunchHeight + fv1_12);
            arg1->vfunc_13(&local_8, (props_1_1->LaunchHeight + fv1_12), (props_1_1->LaunchHeight_Max - props_1_1->LaunchHeight), props_1_1->LaunchHeight, 0.0f);
            ZombieDarkJugglerProps* props_1_14 = Get_ZombieDarkJugglerProps_0xaf6348(this);
            ZombieDarkJugglerProps* props_1_15 = Get_ZombieDarkJugglerProps_0xaf6348(this);
            auto call_1_16 = sub_c3e418(this);
            double fv1_17 = simd_pack_f32x2((*(float*)((props_1_14 + 564)) * call_1_16), (*(float*)((char*)((props_1_14 + 564)) + 0x4) * call_1_16));
            d1 = (double)(simd_fneg_2s(fv1_17)); // 0xaf73d8
            *(int64_t*)((char*)(arg1) + 0x9c) = props_1_15->LaunchAcceleration;
            *(float*)((char*)(arg1) + 0x98) = (-(props_1_14->LaunchVelocity_mZ * call_1_16));
            *(double*)((char*)(arg1) + 0x90) = d1;
            *(int32_t*)((char*)(arg1) + 0xa4) = ((int32_t)(*(int32_t*)((char*)(props_1_15) + 0x248)));
            auto call_1_18 = sub_c3e6dc(this);
            *(uint8_t*)((char*)(arg1) + 0xe8) = ((int32_t)((((int32_t)(call_1_18)) == 0)));
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c((arg1 + 304), sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            sub_c9f150(arg1, 463);
            sub_ca1e14(arg1, this);
            arg1->vfunc_48(this);
            auto call_1_25 = sub_ce4d8c();
            *(uint8_t*)((char*)(call_1_25) + 0x519) = 1;
            x0 = (int64_t)(call_1_25);
        }
        return x0;
        // 0xaf7260..0xaf7498: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xaf7508 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_af7508(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->m_juggledProjectiles);
        x23 = (int64_t)(this->m_juggledProjectiles_end);
        if (x0->m_juggledProjectiles != x0->m_juggledProjectiles_end) {
            do {
                auto call_1_1 = sub_5d8abc(x20);
                x0 = (int64_t)(call_1_1);
                if (((x0) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_6_2 = sub_8aeb28(x21);
                    x0 = (int64_t)(call_6_2);
                }
                x20 = (int64_t)((x20 + 16));
            } while (x23 != x20);
            x20 = (int64_t)(this->m_juggledProjectiles);
            x21 = (int64_t)(this->m_juggledProjectiles_end);
            if (x20_end != x20) {
                do {
                    auto call_9_1 = RtWeakPtr_Reset_0x14d9154((x21 - 16));
                    x0 = (int64_t)(call_9_1);
                    x21 = (int64_t)((x21 - 16));
                } while (x20 != x21);
            }
        }
        this->m_juggledProjectiles_end = x20;
        return x0;
        // 0xaf7508..0xaf7620: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xaf77d0 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_af77d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        auto call_0_1 = sub_c3e204(this);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c419d4(this);
            if (((call_1_1) & 1) == 0) {
                if (((this->m_boardEntityFlags) & 1) == 0) {
                    auto call_3_1 = sub_c3e44c(this, 58);
                    if (((call_3_1) & 1) == 0) {
                        x8 = (int64_t)(this->m_teamFlags);
                        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
                        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                            if ((((int32_t)x8) & 1) != 0) goto loc_af782c;
                        }
                        x0 = 0;
                        if ((((int32_t)x9) & 1) == 0) {
                            loc_af7898:
                            return x0;
                        }
                        if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_af7898;
                        loc_af782c:
                        auto call_8_1 = sub_af7ac0(this, arg1);
                        if (((call_8_1) & 1) != 0) {
                            auto call_9_1 = sub_7e04c0(arg1);
                            x0 = (int64_t)(call_9_1);
                            x8 = (int64_t)((this + 1104));
                            x10 = (int64_t)(this->ptr_450);
                            if (x10 != 0) {
                                x9 = (int64_t)(x8);
                                do {
                                    x9 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(x0)) ? x9 : x10));
                                    x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(x0)) ? (x10 + 8) : x10)));
                                } while (x10 != 0);
                                if (x9 != x8) {
                                    if ((uint64_t)(x0) >= (uint64_t)(*(int64_t*)((char*)(x9) + 0x20))) goto loc_af7888;
                                }
                            }
                            x9 = (int64_t)(x8);
                            loc_af7888:
                            x0 = (int64_t)((x9 != x8));
                            goto loc_af7898;
                        }
                    }
                }
            }
        }
        x0 = 0;
        goto loc_af7898;
        // 0xaf77d0..0xaf78a4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xaf793c (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_af793c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        arg1->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg1) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) | 4)));
        sub_ca1de8(arg1, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(&local_18, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        ZombieDarkJugglerProps* props_0_10 = Get_ZombieDarkJugglerProps_0xaf6348(this);
        *(float*)(&local_20) = (this->m_accumulatedTime + props_0_10->JuggleLaunchDelay);
        x20 = (int64_t)(this->m_juggledProjectiles_end);
        if (x20 != this->m_juggledProjectiles_cap) {
            RtWeakPtr_InitNull_0x14d90dc(x20);
            RtWeakPtr_CopyAssign_0x14d920c(x20, &local_18);
            *(int32_t*)((char*)(x20) + 0x8) = ((int32_t)(local_20));
            this->m_juggledProjectiles_end = (this->m_juggledProjectiles_end + 16);
        } else {
            sub_c186f4(&this->m_juggledProjectiles, &local_18);
        }
        auto call_3_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0xaf793c..0xaf7ac0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0xaf7ac0 (280 bytes, 70 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_af7ac0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_7e04c0(arg1);
        x0 = (int64_t)(call_0_1);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x480));
        if (x9 != 0) {
            x8 = (int64_t)((arg0 + 1152));
            x10 = (int64_t)((arg0 + 1152));
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x0)) ? x8 : x9));
                x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x0)) ? (x9 + 8) : x9)));
            } while (x9 != 0);
            if (x8 != x10) {
                if ((uint64_t)(x0) >= (uint64_t)(*(int64_t*)((char*)(x8) + 0x20))) goto loc_af7b80;
            }
        }
        auto call_5_1 = sub_c3e418(arg0, *(float*)((char*)(arg1) + 0x90), *(float*)((char*)(arg1) + 0xa8));
        nzcv = arm64_fcmp_nzcv(call_5_1, -0.0f); // 0xaf7b40
        nzcv = arm64_fcmp_nzcv((*(float*)((char*)(arg1) + 0x90) * *(float*)((char*)(arg1) + 0xa8)), 0.0f); // 0xaf7b48
        s8 = (float)(*(float*)((char*)(arg1) + 0x94));
        s9 = (float)(*(float*)((char*)(arg1) + 0xac));
        s10 = (float)((*(float*)((char*)(arg1) + 0x90) * *(float*)((char*)(arg1) + 0xa8)));
        if (((int32_t)((s10 > 0.0f))) != ((int32_t)((call_5_1 < -0.0f)))) {
            nzcv = arm64_fcmp_nzcv(fabsf(s10), 0.001f); // 0xaf7b64
            s0 = (float)(fabsf(s10));
            if (s0 >= 0.001f) goto loc_af7b88;
            s8 = (float)(1.5707964f);
            goto loc_af7b9c;
        }
        x0 = 0;
        loc_af7bc4:
        return x0;
        loc_af7b80:
        x0 = 1;
        goto loc_af7bc4;
        loc_af7b88:
        auto call_10_1 = atanf@plt((fabsf((s8 * s9)) / s0), fabsf((s8 * s9)));
        d8 = (double)(call_10_1);
        loc_af7b9c:
        ZombieDarkJugglerProps* props_11_1 = Get_ZombieDarkJugglerProps_0xaf6348(arg0);
        nzcv = arm64_fcmp_nzcv(s8, ((props_11_1->CatchArcDegrees * 0.017453292f) * 0.5f)); // 0xaf7bbc
        x0 = (int64_t)((s8 < ((props_11_1->CatchArcDegrees * 0.017453292f) * 0.5f)));
        goto loc_af7bc4;
        // 0xaf7ac0..0xaf7bd8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xaf80a4 (492 bytes, 123 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_af80a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 16;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_af8240;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_af8188;
                goto loc_af8198;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_af8188:
            memcpy@plt(x23, x22, x21);
            loc_af8198:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        *(int32_t*)((char*)(arg0) + 0x24c) = 8;
        return x0;
        loc_af8240:
        throw_length_error_0x5ac64c();
        // 0xaf80a4..0xaf8290: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xc00b10 (160 bytes, 40 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieDarkJuggler_0x10_vfunc_0_0xc00b10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieDarkJuggler;
        this->vtable = (&vtable_ZombieDarkJuggler + 1736);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_480);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_498);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_490);
                goto loc_c00b70;
            }
            x0 = (int64_t)(x21);
            loc_c00b70:
            this->ptr_498 = x21;
            operator_delete@plt(x0);
        }
        sub_c16c34((this + 1144), this->ptr_480);
        sub_c16c34((this + 1120), this->ptr_468);
        sub_c16c34((this + 1096), this->ptr_450);
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc00b10..0xc00bb0: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc00bb0 (168 bytes, 42 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieDarkJuggler_0x10_vfunc_1_0xc00bb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieDarkJuggler;
        this->vtable = (&vtable_ZombieDarkJuggler + 1736);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_480);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_498);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_490);
                goto loc_c00c10;
            }
            x0 = (int64_t)(x21);
            loc_c00c10:
            this->ptr_498 = x21;
            operator_delete@plt(x0);
        }
        sub_c16c34((this + 1144), this->ptr_480);
        sub_c16c34((this + 1120), this->ptr_468);
        sub_c16c34((this + 1096), this->ptr_450);
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc00bb0..0xc00c58: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc13eec (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c13eec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_JuggledProjectileTimer;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc13eec..0xc13fc0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc14468 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c14468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc14468..0xc14484: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc16c34 (76 bytes, 19 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c16c34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_c16c34(arg0, *(int64_t*)(arg1));
            sub_c16c34(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0xc16c34..0xc16c80: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc186bc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c186bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc186bc..0xc186d8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc186d8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c186d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc186d8..0xc186f4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc186f4 (556 bytes, 139 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c186f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_c1888c;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_c187a4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_c187a4:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_c187b0: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x23 << 4)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x23 << 4)), arg1);
            *(int32_t*)((char*)((x19 + (x23 << 4))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_2);
            x20 = (int64_t)((x19 + (x23 << 4)));
            x22 = (int64_t)(((x19 + (x23 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 16), (x27 - 16));
                    *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_c18824;
            }
            x24 = (int64_t)(x23);
            loc_c18824:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c1888c:
        x19 = 0;
        goto loc_c187b0;
        // 0xc186f4..0xc18920: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xc3e6dc (8 bytes, 2 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3e6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x174);
        // 0xc3e6dc..0xc3e6e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4136c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c4136c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_translationMultiplier = farg0;
        return;
        // 0xc4136c..0xc41374: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c7b8 (28 bytes, 7 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c7b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 1))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfffffffe))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c7b8..0xc4c7d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4ff34 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c4ff34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc4ff34..0xc4ff3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xc9f150 (8 bytes, 2 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_c9f150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(arg1));
        return;
        // 0xc9f150..0xc9f158: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca1de8 (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca1de8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) | 1))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) & 0xfffffffe))));
        *(int32_t*)((char*)(arg0) + 0x11c) = ((int32_t)(v0_1));
        return;
        // 0xca1de8..0xca1e04: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (213 slots of 0x23cdcc8) ---
    //   [0] 0xaf4d38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xaf52f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc009c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc00a68  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc3c6d8  inherited, implemented by Zombie; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xaf5a90  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xaf6324  own implementation (rendered above); introduced by GameObject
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
    //   [29] 0xaf703c  own implementation (rendered above); introduced by RealObject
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
    //   [43] 0xaf76ec  own implementation (rendered above); introduced by BoardEntity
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
    //   [71] 0xaf7498  own implementation (rendered above); introduced by Zombie
    //   [72] 0xaf7620  own implementation (rendered above); introduced by Zombie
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
    //   [121] 0xaf6614  own implementation (rendered above); introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xc50324  inherited, implemented by Zombie; introduced by Zombie
    //   [124] 0xaf64a4  own implementation (rendered above); introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xaf6634  own implementation (rendered above); introduced by Zombie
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
    //   [169] 0xaf5ac0  own implementation (rendered above); introduced by Zombie
    //   [170] 0xc4fbb0  inherited, implemented by Zombie; introduced by Zombie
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
    //   [185] 0xaf7674  own implementation (rendered above); introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xbbcb88  inherited, implemented by Zombie; introduced by Zombie
    //   [190] 0xbbcc78  inherited, implemented by Zombie; introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xaf7698  own implementation (rendered above); introduced by Zombie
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
    //   [204] 0xaf6654  own implementation (rendered above); introduced by ZombieDarkJuggler
    //   [205] 0xaf67dc  own implementation (rendered above); introduced by ZombieDarkJuggler
    //   [206] 0xaf6870  own implementation (rendered above); introduced by ZombieDarkJuggler
    //   [207] 0xaf6874  own implementation (rendered above); introduced by ZombieDarkJuggler
    //   [208] 0xaf6ae8  own implementation (rendered above); introduced by ZombieDarkJuggler
    //   [209] 0xaf6b70  own implementation (rendered above); introduced by ZombieDarkJuggler
    //   [210] 0xaf6c58  own implementation (rendered above); introduced by ZombieDarkJuggler
    //   [211] 0xaf6f44  own implementation (rendered above); introduced by ZombieDarkJuggler
    //   [212] 0xaf7038  own implementation (rendered above); introduced by ZombieDarkJuggler
};
