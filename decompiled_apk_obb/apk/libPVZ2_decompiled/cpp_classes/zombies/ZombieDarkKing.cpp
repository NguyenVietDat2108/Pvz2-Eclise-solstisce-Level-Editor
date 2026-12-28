// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieDarkKing | VTable: 0x23e1b98 (215 virtual slots) | type_info 0x23e2280 | sizeof: 0x450 (1104 bytes)
// C++ name: ZombieDarkKing
// Inheritance (RTTI primary bases): ZombieDarkKing -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23e2260 (offset_to_top -16, 4 slots): 0xc00f98, 0xc00fd8, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieDarkKing : public Zombie {
public:
    // Member Fields (59 RtClass / accessed offsets):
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
    bool m_isBeingDestroyed; // +0x43c (Zombie :: bool, default=false)
    bool m_wasMowedDown; // +0x43d (Zombie :: bool, default=false)
    uint64_t m_knightingTarget; // +0x448 (ZombieDarkKing :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0xaf9124 (104 bytes, 26 instructions)
    // strings: ["ZombieDarkKing"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579760));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579760) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieDarkKing", call_1_2, &ZombieDarkKing_construct_0xaf918c);
            ZombieDarkKing_registerClass_0xaf91fc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579760));
        }
        return x0;
        // 0xaf9124..0xaf918c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xaf963c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xaf963c..0xaf9644: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc00f08 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieDarkKing;
        this->ptr_10 = (&vtable_ZombieDarkKing + 1752);
        RtWeakPtr_Reset_0x14d9154(&this->m_knightingTarget);
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc00f08..0xc00f48: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc00f48 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieDarkKing;
        this->ptr_10 = (&vtable_ZombieDarkKing + 1752);
        RtWeakPtr_Reset_0x14d9154(&this->m_knightingTarget);
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc00f48..0xc00f90: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xaf9bc0 (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xaf9cb8);
        local_30 = (int64_t)(g_data_0xc18958);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6d4, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_Sexy_Point_const_bool);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xaf9e28);
        local_30 = (int64_t)(g_data_0xc18974);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6e0, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xaf9bc0..0xaf9cb8: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xafa238 (1092 bytes, 273 instructions)
    // strings: ["ZombieDarkKing"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_88 = 0, local_90 = 0;
        Zombie_vfunc_49_0xc3d1f0(this);
        sub_c3d428(this, 16, 0);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_0_3 = operator_new@plt(20);
        local_10 = (int64_t)(call_0_3);
        local_18 = (int64_t)(call_0_3);
        local_20 = (int64_t)((call_0_3 + 20));
        local_28 = 0;
        x0 = (int64_t)(call_0_3);
        x8 = 0;
        if (x0 == (x0 + 20)) {
        } else {
            loc_afa2b8:
            *(int32_t*)(x0) = ((int32_t)x8);
            local_18 = (int64_t)((x0 + 0x4));
            goto loc_afa2d0;
        }
        do {
            sub_5ff174(&local_10, &local_28);
            loc_afa2d0:
            local_28 = (int64_t)(((int32_t)((((int32_t)(local_28)) + 1))));
            x8 = (int64_t)((((int32_t)(local_28)) + 1));
            if (((int32_t)(local_28)) <= 3) goto loc_afa2ac;
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x4e0));
            x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x4e8));
            if (x25 != x26) {
                x21 = (int64_t)(&ZombieDarkKing_construct_0xaf918c);
                do {
                    x22 = (int64_t)(*(int64_t*)(x25));
                    if (x22 != 0) {
                        x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
                        if (*(int64_t*)((char*)(x27) + 0x760) == 0) {
                            auto call_10_1 = RtClass_construct_0x163a068();
                            *(int64_t*)((char*)(x27) + 0x760) = call_10_1;
                            auto call_10_2 = Zombie_getRtClass_0xc36fe4();
                            call_10_1->vfunc_8("ZombieDarkKing", call_10_2, x21);
                            ZombieDarkKing_registerClass_0xaf91fc();
                            x23 = (int64_t)(call_10_1);
                        }
                        auto vcall_11_1 = ((auto(*)(...))(x28))(x22);
                        if (((vcall_11_1) & 1) != 0) {
                            auto call_12_1 = sub_9b17f8(*(float*)((char*)(*(int64_t*)(x25)) + 0x1c));
                            x0 = (int64_t)(call_12_1);
                            if (x23 != x22) {
                                loc_afa384: // loop header
                                if (((int32_t)(*(int32_t*)(x22))) != ((int32_t)x0)) {
                                    x22 = (int64_t)((x22 + 4));
                                    if (x23 != x22) goto loc_afa384;
                                }
                                if (x23 != x22) {
                                    x8 = (int64_t)((x22 + 4));
                                    if (x8 != x23) {
                                        do {
                                            x9 = (int64_t)(*(int32_t*)(x8));
                                            if (((int32_t)(x9)) != ((int32_t)x0)) {
                                                *(int32_t*)(x22) = ((int32_t)x9);
                                                x22 = (int64_t)((x22 + 0x4));
                                            }
                                            x8 = (int64_t)((x8 + 4));
                                        } while (x23 != x8);
                                    }
                                }
                            }
                            x8 = (int64_t)(local_18);
                            if (x22 != x8) {
                                x20 = (int64_t)(((int64_t)((x8 - (x22 + (x8 - x22)))) >> 2));
                                if ((x8 - (x22 + (x8 - x22))) != 0) {
                                    memmove@plt(x22);
                                }
                                local_18 = (int64_t)((x22 + (x20 << 2)));
                            }
                        }
                    }
                    x25 = (int64_t)((x25 + 8));
                } while (x25 != x26);
            }
            auto call_25_1 = sub_9b17f8(this->m_position_mY);
            x0 = (int64_t)(call_25_1);
            x1 = (int64_t)(local_18);
            x8 = (int64_t)(local_10);
            x9 = (int64_t)(local_10);
            if (x8 != x1) {
                loc_afa420: // loop header
                if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x0)) {
                    x9 = (int64_t)((x9 + 4));
                    if (x1 != x9) goto loc_afa420;
                }
            }
            if (x9 != x1) {
                if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_afa464;
                goto loc_afa49c;
            }
            if (x8 != x1) {
                sub_5fea4c(x8);
                x0 = (int64_t)(*(int32_t*)(local_10));
                if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
                    loc_afa464:
                    local_30 = (int64_t)(((int32_t)(this->m_position_mZ)));
                    local_28 = 0x443a0000;
                    *(float*)(&local_2c) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x0) * 76))) + 222))))));
                    this->vfunc_13(&local_28) /* BoardEntity::vfunc_13 */;
                }
                loc_afa49c: // loop header
                sub_c4bbb4(this, 1);
                x0 = (int64_t)(local_10);
                if (x0 != 0) {
                    local_18 = (int64_t)(x0);
                    auto call_35_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_35_1);
                }
                return x0;
            }
            local_28 = 0;
            local_30 = 0;
            memset@plt(((char*)(&local_28) + 24), 0, 100, /* sret_x8= */ &local_28);
            this->vfunc_36(&local_28) /* Zombie::vfunc_36 */;
            x20 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x120));
            if (x20 != 0) {
                x8 = (int64_t)(local_90);
                if (x8 != x20) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x21);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_88);
                    goto loc_afa560;
                }
                x0 = (int64_t)(x20);
                loc_afa560:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_70);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_40);
            if (x0 == 0) goto loc_afa49c;
            operator_delete@plt(x0);
            goto loc_afa49c;
            loc_afa2ac: // loop header
            x0 = (int64_t)(local_18);
        } while (x0 == local_20);
        goto loc_afa2b8;
        // 0xafa238..0xafa67c: 273 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 79 basic blocks (7 unwind)
    }

    // vtable[51] @ 0xafae10 (356 bytes, 89 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_20 = 0, local_30 = 0, local_34 = 0, local_8 = 0;
        sub_10b035c(this, /* sret_x8= */ &local_30);
        ZombieDarkKingProps* props_0_2 = Get_ZombieDarkKingProps_0xaf9ea8(this);
        local_20 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(local_30)) + 1))) - ((int32_t)(props_0_2->KnightingAreaX))))));
        ZombieDarkKingProps* props_0_3 = Get_ZombieDarkKingProps_0xaf9ea8(this);
        ZombieDarkKingProps* props_0_4 = Get_ZombieDarkKingProps_0xaf9ea8(this);
        auto v0_5 = ((((int32_t)(props_0_4->KnightingAreaY)) >= 0) ? ((int32_t)(props_0_4->KnightingAreaY)) : (((int32_t)(props_0_4->KnightingAreaY)) + 1));
        ZombieDarkKingProps* props_0_6 = Get_ZombieDarkKingProps_0xaf9ea8(this);
        local_8 = 0;
        sub_86f180(&local_8, 2, &local_20);
        x20 = (int64_t)(local_34);
        if (x20 != x24) {
            x21 = 0;
            do {
                auto vcall_2_1 = this->vfunc_52(*(int64_t*)(x20)) /* ZombieDarkKing::vfunc_52 */;
                x22 = (int64_t)(*(int64_t*)(x20));
                if (((vcall_2_1) & 1) != 0) {
                    if (x21 != 0) {
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x18), *(float*)((char*)(x21) + 0x18)); // 0xafaeec
                        if (*(float*)((char*)(x22) + 0x18) >= *(float*)((char*)(x21) + 0x18)) goto loc_afaef8;
                    }
                    x21 = (int64_t)(x22);
                }
                loc_afaef8:
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
            if (x20 != 0) goto loc_afaf18;
            goto loc_afaf24;
        }
        x21 = 0;
        if (x20 != 0) {
            loc_afaf18:
            operator_delete@plt(x20);
        }
        loc_afaf24:
        return x21;
        // 0xafae10..0xafaf74: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[52] @ 0xafaaf4 (796 bytes, 199 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if (x19 != 0) {
            auto call_1_1 = sub_c56a54(arg1, 11);
            if (((call_1_1) & 1) == 0) {
                local_20 = 0;
                local_30 = 0;
                local_20 = 10;
                auto call_2_1 = sub_c3f2e4(arg1, &local_20);
                x21 = (int64_t)(((int32_t)(call_2_1)));
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if ((((int32_t)x21) & 1) == 0) {
                    auto call_5_1 = sub_c40cb8(arg1);
                    if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(call_5_1) + 0x8)) + 0x18))) == 0) goto loc_afabd0;
                }
            }
        }
        do {
            x8 = 0;
            loc_afab9c: // loop header
            return ((int32_t)x8);
            loc_afabd0:
            x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
            ZombieDarkKingProps* props_13_3 = Get_ZombieDarkKingProps_0xaf9ea8(this);
            x21 = (int64_t)(sp);
            x25 = (int64_t)(props_13_3->ValidKnightTargets);
            x26 = (int64_t)(props_13_3->ValidKnightTargets_end);
        } while (x25 == x25_end);
        x27 = (int64_t)(((x19 + 8) + 1));
        x28 = (int64_t)((x21 | 1));
        loc_afac6c: // loop header
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x25);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_afadb8;
            x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)(x28);
                if (x20 != 0) goto loc_afacdc;
                goto loc_afacec;
            }
            auto call_21_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_21_1);
            loc_afacdc:
            memcpy@plt(x22, x21, x20);
            loc_afacec:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto v24_1 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x19) + 0x8)) >> 1) : *(int64_t*)((char*)(x19) + 0x10));
        x2 = (int64_t)(v24_1);
        x8 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x8));
        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(x19) + 0x8)) >> 1));
        x20 = (int64_t)(local_0);
        if (x2 == ((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_8)) {
            x1 = (int64_t)((((((int32_t)x20) & 1) == 0) ? x28 : local_10));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) goto loc_afada0;
                x8 = (int64_t)((-x9));
                x9 = (int64_t)(x27);
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_afad78;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != 0);
                goto loc_afada0;
            }
            if (x2 == 0) goto loc_afada0;
            auto call_32_1 = memcmp@plt();
            if (((int32_t)(call_32_1)) == 0) goto loc_afada0;
        }
        loc_afad78:
        x21 = 0;
        if ((((int32_t)x20) & 1) != 0) {
            loc_afad80: // loop header
            operator_delete@plt(local_10);
        }
        loc_afad88: // loop header
        if (((int32_t)x21) == 0) {
            x8 = 0;
            x25 = (int64_t)((x25 + 24));
            if (x25 != x26) goto loc_afac6c;
            goto loc_afab9c;
        }
        x8 = 1;
        goto loc_afab9c;
        loc_afada0:
        x21 = 1;
        if ((((int32_t)x20) & 1) != 0) goto loc_afad80;
        goto loc_afad88;
        loc_afadb8:
        throw_length_error_0x5ac64c(sp);
        // 0xafaaf4..0xafae10: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 49 basic blocks (2 unwind)
    }

    // vtable[170] @ 0xafaf74 (2180 bytes, 545 instructions)
    // strings: ["hit_ground","knight","ShoulderArmorDefault","CrownDefault"]
    // floats: [0,5,0]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_30 = 0, local_48 = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x9 = (int64_t)(v0_1);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        if (x9 != 6) {
            if (x9 != 10) goto loc_afb4a4;
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "hit_ground", 10);
            if (((int32_t)(call_2_1)) != 0) goto loc_afb4a4;
            Get_ShakeBoard_0xabb580(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), 3, 0xfffffffc, 0.0f);
            sub_10b035c(this, /* sret_x8= */ &local_60);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            }
            auto call_5_1 = sub_9b9c18(x0, &local_60);
            x20 = (int64_t)(call_5_1);
            if (x20 == 0) goto loc_afb4fc;
            auto call_6_1 = sub_1338440(x20);
            if (((call_6_1) & 1) == 0) goto loc_afb174;
            sub_c3e730(this, 0);
            goto loc_afb4fc;
        }
        auto call_8_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "knight", 6);
        if (((int32_t)(call_8_1)) == 0) {
            x24 = (int64_t)(&this->m_knightingTarget);
            x23 = (int64_t)RtWeakPtr_Resolve(&this->m_knightingTarget);
            sub_14d90e4(&local_68, 0);
            sub_14d91c8(x24, &local_68);
            RtWeakPtr_Reset_0x14d9154(&local_68);
            auto vcall_13_5 = this->vfunc_52(x23) /* ZombieDarkKing::vfunc_52 */;
            if (((vcall_13_5) & 1) == 0) {
                local_30 = 0;
                auto vcall_14_1 = this->vfunc_51(&local_30) /* ZombieDarkKing::vfunc_51 */;
                x23 = (int64_t)(vcall_14_1);
                if (x26 != 0) {
                    if (x24 != x26) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x24 - 8));
                            x24 = (int64_t)((x24 - 8));
                        } while (x26 != x24);
                        x0 = (int64_t)(local_30);
                        goto loc_afb34c;
                    }
                    x0 = (int64_t)(x26);
                    loc_afb34c:
                    operator_delete@plt(x0);
                }
            }
            auto vcall_53_1 = this->vfunc_52(x23) /* ZombieDarkKing::vfunc_52 */;
            if (((vcall_53_1) & 1) != 0) {
                sub_c40cc0(x23, 26, 0, 5.0f, 0.0f);
                ZombieDarkKingProps* props_54_2 = Get_ZombieDarkKingProps_0xaf9ea8(this);
                if (((int32_t)(props_54_2->KnightHelm)) != 0) {
                    ZombieDarkKingProps* props_55_1 = Get_ZombieDarkKingProps_0xaf9ea8(this);
                    ZombieDarkKingProps* props_55_2 = Get_ZombieDarkKingProps_0xaf9ea8(this);
                    sub_c3c270(x23, ((int32_t)(props_55_1->KnightHelm)), props_55_2->KnightHelmHitpoints);
                } else {
                    sub_c3f918(x23, 64);
                    std::string sso_18 = "ShoulderArmorDefault";
                    auto call_56_2 = sub_c3ee98(x23, &sso_18);
                    x24 = (int64_t)(call_56_2);
                    if (x24 != 0) {
                        *(uint8_t*)((char*)(x24) + 0x35) = 1;
                    }
                    std::string sso_0 = "CrownDefault";
                    sub_c3ee98(x23, sp);
                }
                ZombieAnimRig* props_62_1 = Zombie_GetAnimRig_0x6de754(x23);
                x23 = (int64_t)(props_62_1);
                if (x23 != 0) {
                    auto call_63_1 = ZombieAnimRig_Basic_getRtClass_0x134381c();
                    auto vcall_63_2 = x23->vfunc_4(call_63_1);
                    if (((vcall_63_2) & 1) != 0) {
                        sub_1344270(x23);
                    }
                }
            }
        }
        loc_afb4a4:
        auto call_65_1 = Zombie_vfunc_170_0xc4fbb0(this, arg1, arg2, arg3, farg0);
        x0 = (int64_t)(call_65_1);
        loc_afb4bc: // loop header
        return x0;
        loc_afb174:
        sub_9e9b28(&local_48, (x20 + 136));
        if (x20 != x23) {
            x21 = (int64_t)(((char*)(&local_68) + 16));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x80));
                if (x22 != 0) {
                    auto call_25_1 = PlantEmpowermint_getRtClass_0xf58444();
                    auto vcall_25_2 = x22->vfunc_4(call_25_1);
                    if (((vcall_25_2) & 1) != 0) goto loc_afb30c;
                }
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                local_70 = 0;
                memset@plt(x21, 0, 108);
                x22->vfunc_36(&local_68);
                if (x22 != 0) {
                    x8 = (int64_t)(local_d0);
                    if (x8 != x22) {
                        x24 = (int64_t)(x8);
                        do {
                            x24 = (int64_t)((x24 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x24);
                        } while (x22 != x8);
                        x0 = (int64_t)(local_c8);
                        goto loc_afb2d4;
                    }
                    x0 = (int64_t)(x22);
                    loc_afb2d4:
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_b0);
                if (x0 != 0) {
                    local_b8 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_98);
                if (x0 != 0) {
                    local_a0 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(local_80);
                if (x0 != 0) {
                    local_88 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                loc_afb30c:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x23);
        }
        if (x20 != 0) {
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
                x0 = (int64_t)(local_48);
                goto loc_afb4f4;
            }
            x0 = (int64_t)(x20);
            loc_afb4f4:
            operator_delete@plt(x0);
        }
        loc_afb4fc:
        auto call_70_1 = sub_afb7f8(local_60, local_64);
        x0 = (int64_t)(call_70_1);
        x20 = (int64_t)(call_70_1);
        if (x0 == 0) goto loc_afb4bc;
        local_70 = 0;
        memset@plt(((char*)(&local_68) + 16), 0, 108, /* sret_x8= */ &local_68);
        x20->vfunc_36(&local_68);
        if (this != 0) {
            x8 = (int64_t)(local_d0);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_c8);
                goto loc_afb57c;
            }
            x0 = (int64_t)(this);
            loc_afb57c:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_b0);
        if (x0 != 0) {
            local_b8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_98);
        if (x0 != 0) {
            local_a0 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_80);
        if (x0 == 0) goto loc_afb4bc;
        local_88 = (int64_t)(x0);
        auto call_85_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_85_1);
        goto loc_afb4bc;
        // 0xafaf74..0xafb7f8: 545 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 42 stack-frame save/restore/adjust; 141 basic blocks (8 unwind)
    }

    // vtable[199] @ 0xc00f90 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_199(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xc00f90..0xc00f98: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[204] @ 0xafa004 (456 bytes, 114 instructions)
    // strings: ["onIntroCompleted"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        local_28 = 0;
        local_38 = 0;
        local_28 = 10;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onIntroCompleted";
        sub_6fdddc(&local_40, &local_20, sp);
        props_0_1->vfunc_39(&local_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sub_c4c828(this, 1);
        auto call_6_2 = sub_c4c80c(this, 0);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0xafa004..0xafa1cc: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[205] @ 0xafa1cc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xafa1cc..0xafa1d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xafa1d0 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c4c828(this, 0);
        return sub_c4c80c(this, 1);
        // 0xafa1d0..0xafa1fc: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xafa67c (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754();
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        props_0_1->vfunc_32(sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xafa67c..0xafa74c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[208] @ 0xafa74c (420 bytes, 105 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_c4ff3c(this);
        ZombieDarkKingProps* props_0_2 = Get_ZombieDarkKingProps_0xaf9ea8(this);
        nzcv = arm64_fcmp_nzcv(call_0_1, props_0_2->DelayBetweenKnightings); // 0xafa78c
        x0 = (int64_t)(props_0_2);
        if (call_0_1 > x0->DelayBetweenKnightings) {
            auto call_1_1 = sub_c3e44c(this, 58);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                local_8 = 0;
                auto vcall_2_1 = this->vfunc_51(&local_8) /* ZombieDarkKing::vfunc_51 */;
                x0 = (int64_t)(vcall_2_1);
                x20 = (int64_t)(vcall_2_1);
                if (x23 != 0) {
                    if (x21 != x23) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x21 - 8));
                            x21 = (int64_t)((x21 - 8));
                        } while (x23 != x21);
                        x0 = (int64_t)(local_8);
                        goto loc_afa7f8;
                    }
                    x0 = (int64_t)(x23);
                    loc_afa7f8:
                    auto call_7_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_7_1);
                }
                if (x20 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
                    sub_14d90fc(&local_20, sp);
                    sub_14d91c8(&this->m_knightingTarget, &local_20);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    auto call_9_7 = sub_c3d428(this, 18, 0);
                    x0 = (int64_t)(call_9_7);
                }
            }
        }
        return x0;
        // 0xafa74c..0xafa8f0: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // vtable[209] @ 0xafa8f0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xafa8f0..0xafa8f4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[210] @ 0xafa8f4 (444 bytes, 111 instructions)
    // strings: ["onKnightingCompleted"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        local_28 = 0;
        local_28 = 14;
        local_38 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onKnightingCompleted";
        sub_6fdddc(&local_40, &local_20, sp);
        props_0_1->vfunc_39(&local_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        if (((local_28) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xafa8f4..0xafaab0: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[211] @ 0xafaab0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_211(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xafaab0..0xafaab4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[212] @ 0xafaab4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_212(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xafaab4..0xafaab8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[213] @ 0xafa1fc (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_213(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_c3d428(this, 17, 0);
        // 0xafa1fc..0xafa238: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[214] @ 0xafaab8 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_214(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_c3d428(this, 17, 0);
        // 0xafaab8..0xafaaf4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6e0 (4 bytes, 1 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6e0..0x5fe6e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fea4c (220 bytes, 55 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fea4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 5) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 4));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 2) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int32_t*)(x19) = ((int32_t)(*(int32_t*)((char*)(x19) + (x0 << 2))));
                        *(int32_t*)((char*)(x19) + (x0 << 2)) = ((int32_t)(*(int32_t*)(x19)));
                    }
                    x19 = (int64_t)((x19 + 4));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x5fea4c..0x5feb28: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xaf90bc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieDarkKing_getRtClass_0xaf90bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2579760));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2579760) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieDarkKing", call_1_2, &ZombieDarkKing_construct_0xaf918c);
            ZombieDarkKing_registerClass_0xaf91fc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2579760));
        }
        return x0;
        // 0xaf90bc..0xaf9124: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaf918c (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieDarkKing_construct_0xaf918c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1104);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombieDarkKing;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieDarkKing + 1752);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1096));
        return call_0_1;
        // 0xaf918c..0xaf91fc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xaf91fc (1088 bytes, 272 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieDarkKing_registerClass_0xaf91fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieDarkKing";
                x0->vfunc_5(&sso_28, &ZombieDarkKing_buildSymbols_0xaf9644, 1104, 0);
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
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x2579760) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x760) = call_7_1;
            auto call_7_2 = Zombie_getRtClass_0xc36fe4();
            call_7_1->vfunc_8("ZombieDarkKing", call_7_2, &ZombieDarkKing_construct_0xaf918c);
            ZombieDarkKing_registerClass_0xaf91fc();
        }
        auto call_8_1 = sub_ac745c(x19);
        std::string sso_10 = "ZS_KING_KingIntro";
        local_10 = 34;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        local_21 = 111;
        local_28 = 16;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 17);
        sub_ac7638(call_8_1, 16, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "ZS_KING_KingIdle";
        local_28 = 17;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        local_10 = 32;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        local_21 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 16);
        sub_ac7638(x19, 17, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "ZS_KING_KingCast";
        local_28 = 18;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf540) /* rodata 0x1bcf540: i32x4={1680, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf550) /* rodata 0x1bcf550: i32x4={1688, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 16);
        auto call_16_2 = sub_ac7638(x19, 18, &local_28);
        x0 = (int64_t)(call_16_2);
        if (((local_c0) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xaf91fc..0xaf963c: 272 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0xaf9644 (1404 bytes, 351 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieDarkKing_buildSymbols_0xaf9644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2579760));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x760) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieDarkKing", call_1_2, &ZombieDarkKing_construct_0xaf918c);
            ZombieDarkKing_registerClass_0xaf91fc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x760));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x760));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x760) = call_3_1;
            auto call_3_2 = Zombie_getRtClass_0xc36fe4();
            call_3_1->vfunc_8("ZombieDarkKing", call_3_2, &ZombieDarkKing_construct_0xaf918c);
            ZombieDarkKing_registerClass_0xaf91fc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x760));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_40 = 12;
        local_50 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_28 = "m_knightingTarget";
        std::string sso_10 = "RtWeakPtr<RtObject>";
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_6_3 = sub_161b22c(arg0, &local_40);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 1096, x21);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25803c0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_af9868: // loop header
            std::string sso_40 = "onIntroCompleted";
            auto vcall_13_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            sso_28 = "const std::string&";
            auto call_13_2 = sub_709e68(arg0, &sso_28);
            auto call_13_3 = sub_161be6c(arg0, 6, arg1, vcall_13_1, 1, call_13_2);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x2580390, call_13_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25803f8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_af9ab4;
            loc_af9954: // loop header
            sso_40 = "onKnightingCompleted";
            auto vcall_18_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            auto call_18_2 = sub_709e68(arg0, &local_28);
            auto call_18_3 = sub_161be6c(arg0, 6, arg1, vcall_18_1, 1, call_18_2);
            auto vcall_18_4 = arg0->vfunc_15(arg1, &sso_40, g_data_0x25803c8, call_18_3, 0);
            x0 = (int64_t)(vcall_18_4);
            if (((local_28) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_19_1);
            }
            return x0;
        }
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x25803c0);
        if (((int32_t)(call_24_1)) == 0) goto loc_af9868;
        *(int32_t*)((char*)(g_data_0x2580390) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580390) + 0x18) = 0;
        *(int64_t*)(g_data_0x2580390) = &vtable_Sexy_Delegate1_std_string_const;
        *(__int128*)((char*)(g_data_0x2580390) + 0x8) = *(__int128*)(&g_data_0x1bcf570) /* rodata 0x1bcf570: i32x4={1704, 0, 1, 0} */;
        *(int64_t*)((char*)(g_data_0x2580390) + 0x28) = g_data_0xc14484;
        __cxa_guard_release@plt(g_data_0x25803c0);
        goto loc_af9868;
        loc_af9ab4:
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x25803f8);
        if (((int32_t)(call_26_1)) == 0) goto loc_af9954;
        *(int32_t*)((char*)(g_data_0x25803c8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25803c8) + 0x18) = 0;
        *(int64_t*)(g_data_0x25803c8) = &vtable_Sexy_Delegate1_std_string_const;
        *(__int128*)((char*)(g_data_0x25803c8) + 0x8) = *(__int128*)(&g_data_0x1bcf580) /* rodata 0x1bcf580: i32x4={1712, 0, 1, 0} */;
        *(int64_t*)((char*)(g_data_0x25803c8) + 0x28) = g_data_0xc14484;
        __cxa_guard_release@plt(g_data_0x25803f8);
        goto loc_af9954;
        // 0xaf9644..0xaf9bc0: 351 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 49 basic blocks (5 unwind)
    }

    // helper @ 0xaf9cb8 (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_af9cb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        auto call_0_1 = sub_10b035c(arg0, /* sret_x8= */ &local_10);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)(x22))) == ((int32_t)(local_10))) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) == ((int32_t)(local_14))) {
                ZombieDarkKingProps* props_2_1 = Get_ZombieDarkKingProps_0xaf9ea8(arg0);
                x0 = (int64_t)(props_2_1);
                x22 = (int64_t)(props_2_1->PlantablePlants);
                x24 = (int64_t)(props_2_1->PlantablePlants_end);
                if (x0->PlantablePlants_end != x0->PlantablePlants) {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x8)) >> 1) : *(int64_t*)((char*)(arg2) + 0x10));
                    auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x18) : ((arg2 + 8) + 1));
                    x20 = (int64_t)(v3_1);
                    x21 = (int64_t)(v3_2);
                    do {
                        auto v4_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x22));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                        if (v4_1 == x20) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x20 == 0) goto loc_af9dc8;
                                x8 = (int64_t)((x22 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x21);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_af9dbc;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_af9dc8;
                            }
                            if (x20 == 0) goto loc_af9dc8;
                            auto call_12_1 = memcmp@plt(x0, x21, x20);
                            x0 = (int64_t)(call_12_1);
                            if (((int32_t)(x0)) == 0) goto loc_af9dc8;
                        }
                        loc_af9dbc:
                        x22 = (int64_t)((x22 + 24));
                    } while (x22 != x24);
                }
                loc_af9dc8:
                if (x24 == x22) {
                    local_c = 30;
                    x8 = 30;
                    x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
                        *(int32_t*)(x9) = ((int32_t)x8);
                        *(int64_t*)((char*)(arg3) + 0x8) = (x9 + 0x4);
                    } else {
                        auto call_17_1 = sub_80e174(arg3, &local_c);
                        x0 = (int64_t)(call_17_1);
                    }
                }
            }
        }
        return x0;
        // 0xaf9cb8..0xaf9e28: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0xaf9e28 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_af9e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        auto call_0_1 = sub_10b035c(/* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(local_0)) == ((int32_t)(*(int32_t*)(arg1)))) {
            if (((int32_t)(local_4)) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))) {
                *(uint8_t*)(arg2) = 1;
            }
        }
        return x0;
        // 0xaf9e28..0xaf9ea8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xaf9ea8 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto Get_ZombieDarkKingProps_0xaf9ea8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieDarkKingProps>((void*)(x19));
        }
        return x19;
        // 0xaf9ea8..0xafa004: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xafb7f8 (248 bytes, 62 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_afb7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        sub_86f2ec(sp, 4, ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))));
        if (x19 != x22) {
            do {
                x20 = (int64_t)(*(int64_t*)(x19));
                if (x20 != 0) {
                    auto call_2_1 = GridItemGravestone_getRtClass_0x12663d4();
                    auto vcall_2_2 = x20->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) goto loc_afb880;
                }
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
            x20 = 0;
            loc_afb880:
            if (x19 != 0) goto loc_afb894;
            goto loc_afb8a0;
        }
        x20 = 0;
        if (x19 != 0) {
            loc_afb894:
            operator_delete@plt(x19);
        }
        loc_afb8a0:
        return x20;
        // 0xafb7f8..0xafb8f0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xc00f98 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieDarkKing_0x10_vfunc_0_0xc00f98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombieDarkKing;
        this->vtable = (&vtable_ZombieDarkKing + 1752);
        RtWeakPtr_Reset_0x14d9154((this + 1080));
        return Zombie_vfunc_2_0xc3b2b0((this - 0x10));
        // 0xc00f98..0xc00fd8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc00fd8 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieDarkKing_0x10_vfunc_1_0xc00fd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombieDarkKing;
        this->vtable = (&vtable_ZombieDarkKing + 1752);
        RtWeakPtr_Reset_0x14d9154((this + 1080));
        Zombie_vfunc_2_0xc3b2b0((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0xc00fd8..0xc01020: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc14484 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c14484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc14484..0xc144a0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18920 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc18920..0xc1893c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc1893c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1893c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc1893c..0xc18958: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18958 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x5 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x5));
        }
        return ((auto(*)(...))(x5))(x0);
        // 0xc18958..0xc18974: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18974 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0xc18974..0xc18990: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc30714 (280 bytes, 70 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c30714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xc30714..0xc3082c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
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

    // helper @ 0xc3ee98 (732 bytes, 183 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3ee98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x21 = (int64_t)(arg1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        sub_14cf60c(arg1, /* sret_x8= */ &local_18);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_18) & 1) == 0) ? (&local_18 | 4) : x24));
        local_30 = (int64_t)(((int32_t)(call_2_3)));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, local_30);
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, local_30);
        local_38 = (int64_t)(call_2_7);
        sub_c30714(x20, 56, &local_30, /* sret_x8= */ &local_40);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_30);
        local_38 = (int64_t)(g_data_0x1c48058);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_4_1 = sub_5d8abc(&local_40);
        if (((call_4_1) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_40);
            auto call_5_3 = sub_aae868(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_10, arg0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_5_3 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
            x20 = (int64_t)(call_5_3);
            if ((uint64_t)(x0) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x228))) goto loc_c3f074;
            sub_14d90ec(x0, &local_18);
            *(int64_t*)((char*)(arg0) + 0x220) = (*(int64_t*)((char*)(arg0) + 0x220) + 8);
            goto loc_c3f080;
        }
        x19 = (int64_t)(&local_40);
        x20 = 0;
        loc_c3f094:
        RtWeakPtr_Reset_0x14d9154(x19);
        return x20;
        loc_c3f074:
        sub_c591b4((arg0 + 536), &local_18);
        loc_c3f080:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(&local_40);
        goto loc_c3f094;
        // 0xc3ee98..0xc3f174: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // helper @ 0xc3f2e4 (604 bytes, 151 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3f2e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x220)) {
            x24 = (int64_t)((&local_8 | 1));
            x25 = (int64_t)((arg1 + 1));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_c3f540(x22, /* sret_x8= */ &local_8);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                x8 = (int64_t)(local_8);
                x9 = (int64_t)(((uint64_t)(local_8) >> 1));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_3) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_c3f418;
                    if (x2 == 0) goto loc_c3f430;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x24);
                    loc_c3f3e8: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_c3f3e8;
                        goto loc_c3f430;
                    }
                }
                if ((((int32_t)x8) & 1) != 0) {
                    loc_c3f424:
                    operator_delete@plt(x22);
                }
                loc_c3f4a0:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x220));
        }
        x0 = 0;
        loc_c3f4b4: // loop header
        return x0;
        loc_c3f418:
        if (x2 != 0) {
            auto call_16_1 = memcmp@plt();
            if (((int32_t)(call_16_1)) == 0) goto loc_c3f430;
            goto loc_c3f424;
        }
        loc_c3f430:
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        x22 = (int64_t)(*(uint8_t*)((char*)(x22) + 0x34));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x22) == 0) goto loc_c3f4e0;
        goto loc_c3f4a0;
        loc_c3f4e0:
        x0 = 1;
        goto loc_c3f4b4;
        // 0xc3f2e4..0xc3f540: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0xc3f540 (348 bytes, 87 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3f540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 24));
            *(int64_t*)((char*)(arg0) + 0x10) = x21;
            x0 = (int64_t)(call_5_1);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x21 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c3f67c;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_c3f63c;
                goto loc_c3f64c;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_12_1);
            loc_c3f63c:
            auto call_13_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_13_1);
            loc_c3f64c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_c3f67c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xc3f540..0xc3f69c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0xc3f918 (468 bytes, 117 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3f918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (*(int64_t*)((char*)(x0) + 0x218) != *(int64_t*)((char*)(x0) + 0x220)) {
            do {
                if (((int32_t)x21) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    x0 = (int64_t)(call_6_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x38));
                    if (((int32_t)(x8)) != 0) {
                        if ((((int32_t)x8) & ((int32_t)x21)) != 0) goto loc_c3fa2c;
                        goto loc_c3fa88;
                    }
                    x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x23 == 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve((x22 + 24));
                        *(int64_t*)((char*)(x22) + 0x10) = x23;
                        x0 = (int64_t)(call_14_1);
                    }
                    if ((((int32_t)(*(int32_t*)((char*)(x23) + 0x5c))) & ((int32_t)x21)) == 0) goto loc_c3fa88;
                }
                loc_c3fa2c:
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_20_2 = sub_1152c20(x22);
                x0 = (int64_t)(call_20_2);
                loc_c3fa88:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x220));
        }
        return x0;
        // 0xc3f918..0xc3faec: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // helper @ 0xc4c80c (28 bytes, 7 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c80c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfffbffff))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x40000))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c80c..0xc4c828: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c828 (28 bytes, 7 instructions, role=helper_d1, classCallers=16)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x80000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfff7ffff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c828..0xc4c844: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4ff3c (12 bytes, 3 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ff3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc4ff3c..0xc4ff48: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1152c20 (20 bytes, 5 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1152c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x34) = 1;
        return arg0->vfunc_15();
        // 0x1152c20..0x1152c34: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1338440 (228 bytes, 57 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_1271f48(x20);
                if (((call_5_2) & 1) != 0) goto loc_13384e0;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 0;
        loc_13384e4:
        return x0;
        loc_13384e0:
        x0 = 1;
        goto loc_13384e4;
        // 0x1338440..0x1338524: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1344270 (100 bytes, 25 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1344270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x2a4) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0x1344270..0x13442d4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (215 slots of 0x23e1b98) ---
    //   [0] 0xaf9124  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xaf963c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc00f08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xc00f48  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xaf9bc0  own implementation (rendered above); introduced by GameObject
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
    //   [49] 0xafa238  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0xc40e28  inherited, implemented by Zombie; introduced by Zombie
    //   [51] 0xafae10  own implementation (rendered above); introduced by Zombie
    //   [52] 0xafaaf4  own implementation (rendered above); introduced by Zombie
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
    //   [168] 0xc3d644  inherited, implemented by Zombie; introduced by Zombie
    //   [169] 0xac77dc  inherited, implemented by Zombie; introduced by Zombie
    //   [170] 0xafaf74  own implementation (rendered above); introduced by Zombie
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
    //   [199] 0xc00f90  own implementation (rendered above); introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0xafa004  own implementation (rendered above); introduced by ZombieDarkKing
    //   [205] 0xafa1cc  own implementation (rendered above); introduced by ZombieDarkKing
    //   [206] 0xafa1d0  own implementation (rendered above); introduced by ZombieDarkKing
    //   [207] 0xafa67c  own implementation (rendered above); introduced by ZombieDarkKing
    //   [208] 0xafa74c  own implementation (rendered above); introduced by ZombieDarkKing
    //   [209] 0xafa8f0  own implementation (rendered above); introduced by ZombieDarkKing
    //   [210] 0xafa8f4  own implementation (rendered above); introduced by ZombieDarkKing
    //   [211] 0xafaab0  own implementation (rendered above); introduced by ZombieDarkKing
    //   [212] 0xafaab4  own implementation (rendered above); introduced by ZombieDarkKing
    //   [213] 0xafa1fc  own implementation (rendered above); introduced by ZombieDarkKing
    //   [214] 0xafaab8  own implementation (rendered above); introduced by ZombieDarkKing
};
