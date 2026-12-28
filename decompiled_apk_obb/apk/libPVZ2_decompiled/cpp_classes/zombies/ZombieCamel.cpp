// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieCamel | VTable: 0x23e6b38 (217 virtual slots) | type_info 0x23e7230 | sizeof: 0x458 (1112 bytes)
// C++ name: ZombieCamel
// Inheritance (RTTI primary bases): ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23e7210 (offset_to_top -16, 4 slots): 0xc02d00, 0xc02d08, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieCamel : public Zombie {
public:
    // Member Fields (62 RtClass / accessed offsets):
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
    int32_t m_camelType; // +0x448 (ZombieCamel :: ZombieCamelSegmentType)
    bool m_isACamel; // +0x44c (ZombieCamel :: bool)
    bool m_tooCloseToPrev; // +0x44d (ZombieCamel :: bool)
    bool m_tooFarFromNext; // +0x44e (ZombieCamel :: bool)
    int32_t m_signDamageIndex; // +0x450 (ZombieCamel :: long)
    bool m_spawnDeathAnim; // +0x454 (ZombieCamel :: bool)

    // vtable[0] @ 0xb156d4 (104 bytes, 26 instructions)
    // strings: ["ZombieCamel"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257a678));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a678) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieCamel", call_1_2, &ZombieCamel_construct_0xb1573c);
            ZombieCamel_registerClass_0xb15794();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257a678));
        }
        return x0;
        // 0xb156d4..0xb1573c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb15de8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb15de8..0xb15df0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc02c4c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc02c4c..0xc02c70: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0xb1790c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((x0->m_teamFlags) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x44c))) != 0) {
                *(uint8_t*)((char*)(x0) + 0x44c) = 0;
                return sub_b16fd0(x0);
            }
        }
        return x0;
        // 0xb1790c..0xb17928: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xb162a8 (828 bytes, 207 instructions)
    // strings: ["camel_onehump","camel_twohump","camel_manyhump"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_8 = 0;
        Zombie_vfunc_49_0xc3d1f0(this);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_type);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        x24 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        x25 = (int64_t)((x20 + 0x8));
        if (((x24) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x24) >> 1));
            x26 = (int64_t)((x25 + 1));
            if (x8 >= 13) goto loc_b1637c;
            goto loc_b163e8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        if (x8 >= 13) {
            loc_b1637c:
            x0 = (int64_t)(x26);
            x21 = (int64_t)("camel_onehump");
            x27 = (int64_t)((x26 + x8));
            loc_b1638c: // loop header
            if ((x8 - 12) != 0) {
                auto call_10_1 = memchr@plt(x0, 99);
                x0 = (int64_t)(call_10_1);
                x22 = (int64_t)(call_10_1);
                if (x0 != 0) {
                    auto call_11_1 = memcmp@plt(x22, x21, 13);
                    x0 = (int64_t)(call_11_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x22 + 1));
                        x8 = (int64_t)((x27 - (x22 + 1)));
                        if ((x27 - x0) >= 13) goto loc_b1638c;
                        goto loc_b163e8;
                    }
                    if (x22 != x27) {
                        if ((x22 - x26) != -1) {
                            x20 = 2;
                            goto loc_b16504;
                        }
                    }
                }
            }
        }
        loc_b163e8:
        if ((((int32_t)x24) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x24) >> 1));
            x26 = (int64_t)((x25 + 1));
            if (x8 >= 13) goto loc_b1640c;
            goto loc_b16478;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        if (x8 >= 13) {
            loc_b1640c:
            x0 = (int64_t)(x26);
            x21 = (int64_t)("camel_twohump");
            x27 = (int64_t)((x26 + x8));
            loc_b1641c: // loop header
            if ((x8 - 12) != 0) {
                auto call_23_1 = memchr@plt(x0, 99);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(call_23_1);
                if (x0 != 0) {
                    auto call_24_1 = memcmp@plt(x22, x21, 13);
                    x0 = (int64_t)(call_24_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x22 + 1));
                        x8 = (int64_t)((x27 - (x22 + 1)));
                        if ((x27 - x0) >= 13) goto loc_b1641c;
                        goto loc_b16478;
                    }
                    if (x22 != x27) {
                        if ((x22 - x26) != -1) {
                            x20 = 3;
                            goto loc_b16504;
                        }
                    }
                }
            }
        }
        loc_b16478:
        if ((((int32_t)x24) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x24) >> 1));
            x22 = (int64_t)((x25 + 1));
            if (x8 >= 14) goto loc_b1649c;
            goto loc_b1655c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        if (x8 >= 14) {
            loc_b1649c:
            x0 = (int64_t)(x22);
            x20 = (int64_t)("camel_manyhump");
            x24 = (int64_t)((x22 + x8));
            loc_b164ac: // loop header
            if ((x8 - 13) != 0) {
                auto call_36_1 = memchr@plt(x0, 99);
                x0 = (int64_t)(call_36_1);
                x21 = (int64_t)(call_36_1);
                if (x0 != 0) {
                    auto call_37_1 = memcmp@plt(x21, x20, 14);
                    x0 = (int64_t)(call_37_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x24 - (x21 + 1)));
                        if ((x24 - x0) >= 14) goto loc_b164ac;
                        goto loc_b1655c;
                    }
                    if (x21 != x24) {
                        if ((x21 - x22) != -1) {
                            x20 = 5;
                            loc_b16504:
                            RtWeakPtr_InitNull_0x14d90dc(&local_10);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &this->m_thisPtr);
                            RtWeakPtr_InitNull_0x14d90dc(sp);
                            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
                            sub_b165e4(this, 1, sp);
                            RtWeakPtr_Reset_0x14d9154(sp);
                            RtWeakPtr_Reset_0x14d9154(&local_10);
                            auto call_43_8 = sub_b16770(this, ((int32_t)x20), 0);
                            x0 = (int64_t)(call_43_8);
                        }
                    }
                }
            }
        }
        loc_b1655c:
        return x0;
        // 0xb162a8..0xb165e4: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 56 basic blocks (4 unwind)
    }

    // vtable[57] @ 0xb18dc4 (568 bytes, 142 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0;
        auto call_0_1 = ZombieCamelSubSystem_getRtClass_0x10f4060(this);
        auto call_0_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, sp);
        sub_10f56a0(call_0_2, &local_10, /* sret_x8= */ &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_10 = sub_5d8abc(&local_18);
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_10) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_18);
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x1c8));
            x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
            ((auto(*)(...))(x25))(x22, sp, (((int32_t)x20) & 1));
        }
        Zombie_vfunc_57_0xc4cad4(this, arg1, (((int32_t)x20) & 1));
        auto call_10_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_10_2);
        return x0;
        // 0xb18dc4..0xb18ffc: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // vtable[71] @ 0xb183ec (876 bytes, 219 instructions)
    // floats: [0,0,0,0]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x19))) <= (uint64_t)(32)) {
            if (((1 << (((int32_t)x19) & 63)) & 0x100000003) != 0) {
                auto call_2_1 = sub_c40cb8(this);
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(((int32_t)(x19)));
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + x8))) != 0) {
                    x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                    s8 = (float)(*(float*)((char*)((*(int64_t*)((char*)(x0) + 0x20) + (x8 << 4))) + 0x4));
                    if (x21 == 0) {
                        auto call_4_1 = operator_new@plt(104);
                        memset@plt(call_4_1, 0, 104);
                        *(int64_t*)((char*)(x23) + 0x10) = call_4_1;
                        *(int64_t*)(call_4_1) = &vtable_TimeMgr;
                        x21 = (int64_t)(call_4_1);
                    }
                    s8 = (float)(fmaxf((s8 - *(float*)((char*)(x21) + 0x24)), 0.0f));
                    goto loc_b184b4;
                }
                s8 = (float)(0.0f);
                loc_b184b4:
                auto call_7_1 = ZombieCamelSubSystem_getRtClass_0x10f4060();
                auto call_7_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_7_1);
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_20);
                sub_10f548c(call_7_2, &local_10, /* sret_x8= */ &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                auto call_7_10 = sub_5d8abc(&local_18);
                x20 = (int64_t)(&this->m_thisPtr);
                x23 = 0x2593760;
                if (((call_7_10) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_18);
                    sub_c40cc0(x21, ((int32_t)x19), 0, d8, 0.0f);
                }
                auto call_13_1 = ZombieCamelSubSystem_getRtClass_0x10f4060();
                auto call_13_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x9a8), call_13_1);
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, x20);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
                sub_10f56a0(call_13_2, sp, /* sret_x8= */ &local_8);
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                auto call_13_10 = sub_5d8abc(&local_8);
                if (((call_13_10) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_c40cc0(x20, ((int32_t)x19), 0, d8, 0.0f);
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_19_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_19_2);
            }
        }
        return x0;
        // 0xb183ec..0xb18758: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 44 basic blocks (10 unwind)
    }

    // vtable[92] @ 0xb17928 (708 bytes, 177 instructions)
    // strings: ["\\W^"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        x21 = (int64_t)(this);
        if (x20 == 0) {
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
            x20 = (int64_t)(call_1_1);
        }
        this->vfunc_208(/* sret_x8= */ &local_8) /* ZombieCamel::vfunc_208 */;
        auto call_2_2 = sub_5e5924((x20 + 8), &local_8);
        x21 = (int64_t)(call_2_2);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        auto call_11_2 = sub_1068fbc(x20);
        if (((call_11_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_1068fe8(x20, /* sret_x8= */ sp);
            sub_14d91c8(&local_20, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_105cef0((x20 + 128), /* sret_x8= */ sret_x8);
        auto call_21_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_21_3);
        return x0;
        // 0xb17928..0xb17bec: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 39 basic blocks (8 unwind)
    }

    // vtable[108] @ 0xb189a4 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_b16eb4(this);
        if (((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x249))) != 0) {
            if (((int32_t)(this->m_isACamel)) != 0) {
                auto call_2_1 = sub_b177c8(this);
                if (((call_2_1) & 1) == 0) {
                    return 0;
                }
            }
        }
        return Zombie_vfunc_108_0xc41910(this);
        // 0xb189a4..0xb189f4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[115] @ 0xb17bec (1404 bytes, 351 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_115(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_40 = 0, local_50 = 0, local_8 = 0, local_c = 0;
        local_50 = 0;
        local_40 = 0;
        x2 = (int64_t)(arg2);
        x25 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x6b8));
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(x2);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_b18088;
            x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_40 | 1));
                if (x20 != 0) goto loc_b17ca0;
                goto loc_b17cb0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_b17ca0:
            memcpy@plt(x22, x21, x20);
            loc_b17cb0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto vcall_9_1 = ((auto(*)(...))(x25))(this, &local_40);
        x20 = (int64_t)(((int32_t)(vcall_9_1)));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if ((((int32_t)x20) & 1) != 0) {
            sub_c40cb8(this);
            auto call_12_2 = sub_67a3dc();
            x21 = (int64_t)(call_12_5);
            d8 = (double)(call_12_2);
            s9 = (float)(this->m_position);
            s10 = (float)(this->m_position_mY);
            x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
            s11 = (float)(*(float*)((char*)(x21) + 0xe4));
            x20 = (int64_t)RtWeakPtr_Resolve(x20);
            s12 = (float)(*(float*)((char*)(x20) + 0xe8));
            if (((int32_t)(this->m_spawnDeathAnim)) != 0) {
                auto call_21_1 = Effect_PopAnim_getRtClass_0x1230edc();
                sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_21_1);
                x21 = (int64_t)(call_21_5);
                x20 = (int64_t)RtWeakPtr_Resolve(&this->m_type);
                sub_105cef0((x21 + 128), /* sret_x8= */ &local_28);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
                auto call_29_2 = ZombieAnimRig_Camel_getRtClass_0xc2f718();
                sub_123251c(x20, x21, call_29_2);
                RtWeakPtr_Reset_0x14d9154(&local_28, (s9 - (s8 * s11)), (s10 - (s8 * s12)));
                *(float*)(&local_8) = ((float)((int32_t)(((int32_t)(((int32_t)((s9 - (s8 * s11)))))))));
                *(float*)(&local_c) = ((float)((int32_t)(((int32_t)(((int32_t)((s10 - (s8 * s12)))))))));
                local_10 = 0;
                sub_ac46dc(x20, &local_8, -1);
                auto vcall_29_7 = this->vfunc_44() /* Zombie::vfunc_44 */;
                *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_29_7)) + 1)));
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                local_8 = 6;
                sub_1232824(x20, &local_8, 0);
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                x20->vfunc_14(d8);
            }
        }
        auto vcall_32_1 = this->vfunc_216() /* ZombieCamel::vfunc_216 */;
        x0 = (int64_t)(vcall_32_1);
        if (((x0) & 1) != 0) {
            this->m_isACamel = 0;
            sub_b16fd0(this);
            sub_b18168(this);
            sub_c420d0(this, 3);
            auto call_33_4 = sub_c49068(this);
            if (((call_33_4) & 1) != 0) {
                auto vcall_34_1 = this->vfunc_76() /* Zombie::vfunc_76 */;
                x0 = (int64_t)(vcall_34_1);
                if (((x0) & 1) != 0) goto loc_b1804c;
                auto call_35_1 = sub_b16eb4(this);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(call_35_1) + 0x24c), 0.0f); // 0xb18000
                if (*(float*)((char*)(call_35_1) + 0x24c) <= 0.0f) goto loc_b1803c;
                x1 = 17;
                goto loc_b18040;
            }
            ZombieAnimRig* props_37_1 = Zombie_GetAnimRig_0x6de754(this);
            props_37_1->vfunc_42();
            auto call_37_3 = sub_c4bc40(this);
            x0 = (int64_t)(call_37_3);
            if (((int32_t)(x0)) != 7) {
                x1 = 4;
                loc_b18040:
                auto call_40_1 = sub_c3d428(this, x1, 0);
                x0 = (int64_t)(call_40_1);
            }
        }
        loc_b1804c:
        return x0;
        loc_b1803c:
        x1 = 1;
        goto loc_b18040;
        loc_b18088:
        throw_length_error_0x5ac64c(&local_40);
        // 0xb17bec..0xb18168: 351 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 67 basic blocks (8 unwind)
    }

    // vtable[123] @ 0xb172cc (276 bytes, 69 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_14 = 0, local_8 = 0;
        Zombie_vfunc_123_0xc50324(this);
        local_14 = 0;
        auto call_0_2 = ZombieCamelSubSystem_getRtClass_0x10f4060();
        auto call_0_3 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_2);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        auto call_0_8 = sub_b16eb4(this);
        auto call_0_9 = sub_10f5a74(call_0_3, &local_8, *(int32_t*)((char*)(call_0_8) + 0x240), &local_14);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_11 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_11);
        if ((((int32_t)(((int32_t)(call_0_9)))) & 1) != 0) {
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(this);
            auto call_1_2 = sub_c2fe94(props_1_1, local_14);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0xb172cc..0xb173e0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (3 unwind)
    }

    // vtable[124] @ 0xb173e0 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->m_isACamel)) != 0) {
            sub_b17438(this);
            if (((int32_t)(this->m_tooCloseToPrev)) == 0) {
                if (((int32_t)(this->m_tooFarFromNext)) == 0) goto loc_b17428;
            }
            return sub_c3d428(this, 16, 0);
        }
        loc_b17428:
        return Zombie_vfunc_124_0xc506b4(this);
        // 0xb173e0..0xb17438: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[168] @ 0xb16a9c (448 bytes, 112 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_168(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        Zombie_vfunc_168_0xc3d644(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_type);
        sub_b16c5c(this, 2, /* sret_x8= */ &local_18);
        auto call_0_5 = sub_5ab660(&local_20, &local_18);
        x20 = (int64_t)(&this->m_type);
        if (((call_0_5) & 1) != 0) {
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_1_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_1_2);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, x20);
            sub_b16c5c(this, 3, /* sret_x8= */ &local_8);
            auto call_2_4 = sub_5ab660(&local_10, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_2_8 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_2_8);
            if ((((int32_t)(((int32_t)(call_2_4)))) & 1) == 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_18);
                sub_b165e4(this, 1, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_3_8 = sub_b16770(this, 2, 1);
                x0 = (int64_t)(call_3_8);
            }
        }
        return x0;
        // 0xb16a9c..0xb16c5c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (6 unwind)
    }

    // vtable[169] @ 0xb1628c (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_camelType = 0;
        this->m_tooFarFromNext = 0;
        this->m_signDamageIndex = 0;
        this->m_isACamel = 1;
        this->m_spawnDeathAnim = 1;
        return;
        // 0xb1628c..0xb162a8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[194] @ 0xb18d04 (192 bytes, 48 instructions)
    // strings: ["CamelSign"]
    // floats: [-1]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_194(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "CamelSign";
        auto call_0_1 = sub_c3f2e4(this, sp);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if ((((int32_t)x20) & 1) != 0) {
        } else {
            auto call_4_1 = Zombie_vfunc_194_0xc40f20(this);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xb18d04..0xb18dc4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[204] @ 0xb1875c (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_b16eb4(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x251))) != 0) {
            return sub_b16eb4(this);
        }
        return x0;
        // 0xb1875c..0xb18794: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[205] @ 0xb170d0 (508 bytes, 127 instructions)
    // strings: ["CamelSignHeadDefault","CamelSignBlankDefault","CamelSignMiddleDefault","CamelSignTailDefault","CamelSignHeadDefault"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        std::string sso_20 = "CamelSignHeadDefault";
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 3) {
            if (((int32_t)x1) != 2) {
                if (((int32_t)x1) != 0) goto loc_b17184;
                sub_5afa28(&sso_20, "CamelSignBlankDefault", 21);
                goto loc_b17198;
            }
            sub_5afa28(&sso_20, "CamelSignMiddleDefault", 22);
            goto loc_b17198;
        }
        sub_5afa28(&sso_20, "CamelSignTailDefault", 20);
        loc_b17198:
        local_0 = 0;
        local_10 = 0;
        if (((local_20) & 1) == 0) {
            local_10 = (int64_t)(local_30);
            *(__int128*)(&local_0) = *(__int128*)(&sso_20);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_b17278;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_b1720c;
                goto loc_b1721c;
            }
            auto call_13_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_13_1);
            loc_b1720c:
            memcpy@plt(x22, x21, x20);
            loc_b1721c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_16_1 = sub_c3ee98(this, sp);
        x0 = (int64_t)(call_16_1);
        if (((local_0) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_b17184:
        sub_5afa28(&local_20, "CamelSignHeadDefault", 20);
        goto loc_b17198;
        loc_b17278:
        throw_length_error_0x5ac64c(sp);
        // 0xb170d0..0xb172cc: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // vtable[206] @ 0xc02c70 (48 bytes, 12 instructions)
    // strings: ["camel_segment"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 26;
        *(int64_t*)((char*)(sret_x8) + 0x6) = *(int64_t*)((char*)("camel_segment") + 0x5);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("camel_segment");
        *(uint8_t*)((char*)(sret_x8) + 0xe) = 0;
        return;
        // 0xc02c70..0xc02ca0: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xc02ca0 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 10;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x6d6d756d;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 121;
        return;
        // 0xc02ca0..0xc02cc8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[208] @ 0xc02cc8 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 10;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x6d6d756d;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 121;
        return;
        // 0xc02cc8..0xc02cf0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[209] @ 0xb189f4 (392 bytes, 98 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        sub_14d90e4(&local_20, 0);
        local_28 = 0;
        local_38 = 0;
        props_0_1->vfunc_32(&local_20);
        x19 = (int64_t)(props_0_1);
        x20 = (int64_t)(this);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        local_1c = 0;
        auto call_2_2 = ZombieCamelSubSystem_getRtClass_0x10f4060();
        auto call_2_3 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_2_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        auto call_2_8 = sub_b16eb4(this);
        auto call_2_9 = sub_10f5a74(call_2_3, &local_10, *(int32_t*)((char*)(call_2_8) + 0x240), &local_1c);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_2_11 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_2_11);
        if ((((int32_t)(((int32_t)(call_2_9)))) & 1) != 0) {
            auto call_3_1 = sub_c30100(x19, local_1c);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xb189f4..0xb18b7c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[210] @ 0xb18b7c (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (((int32_t)(this->m_isACamel)) != 0) {
            auto call_1_1 = sub_b17438(this);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(this->m_tooCloseToPrev)) == 0) {
                if (((int32_t)(this->m_tooFarFromNext)) == 0) goto loc_b18bb8;
            }
            return x0;
        }
        loc_b18bb8:
        return sub_c3d428(this, 1, 0);
        // 0xb18b7c..0xb18bd0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[211] @ 0xb18bd0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_211(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb18bd0..0xb18bd4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[212] @ 0xb18bd4 (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_212(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xb18bd4..0xb18ca4: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[213] @ 0xb18ca4 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_213(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        auto call_0_1 = sub_c4ff3c(this);
        auto call_0_2 = sub_b16eb4(this);
        nzcv = arm64_fcmp_nzcv(call_0_1, *(float*)((char*)(call_0_2) + 0x24c)); // 0xb18ccc
        x0 = (int64_t)(call_0_2);
        if (call_0_1 > *(float*)((char*)(x0) + 0x24c)) {
            return sub_c3d428(this, 1, 0);
        }
        return x0;
        // 0xb18ca4..0xb18d00: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[214] @ 0xb18d00 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_214(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb18d00..0xb18d04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[215] @ 0xc02cf0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_215(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xc02cf0..0xc02cf8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[216] @ 0xc02cf8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_216(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xc02cf8..0xc02d00: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9dddf4 (116 bytes, 29 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dddf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        local_0 = -1;
        local_4 = -1;
        sub_153ffe4(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18), arg1, &local_4, sp);
        auto v0_2 = ((((int32_t)((((int32_t)(local_0)) | ((int32_t)(local_4))))) >= 0) ? ((int32_t)((((int32_t)(local_0)) - ((int32_t)(local_4))))) : (~0));
        x0 = (int64_t)(v0_2);
        return x0;
        // 0x9dddf4..0x9dde68: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaaf85c (64 bytes, 16 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_956c78(*(int64_t*)(0x2593760));
        return sub_aa0e44((arg0 + 296), *(int64_t*)((char*)(arg0) + 0x130), *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
        // 0xaaf85c..0xaaf89c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb1566c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieCamel_getRtClass_0xb1566c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257a678));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a678) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieCamel", call_1_2, &ZombieCamel_construct_0xb1573c);
            ZombieCamel_registerClass_0xb15794();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257a678));
        }
        return x0;
        // 0xb1566c..0xb156d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb1573c (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombieCamel_construct_0xb1573c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1112);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombieCamel;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieCamel + 1768);
        return call_0_1;
        // 0xb1573c..0xb15794: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb15794 (1620 bytes, 405 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieCamel_registerClass_0xb15794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_2d = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_28 = 8;
        local_29 = 0x656e6f6e;
        local_2d = 0;
        local_40 = 0;
        sub_5baa34(&local_10, &local_28);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_28 = 0;
        local_30 = 0;
        local_28 = 8;
        local_38 = 0;
        local_29 = 0x64616568;
        local_2d = 0;
        local_40 = 1;
        x8 = (int64_t)(local_18);
        if ((uint64_t)(x8) < (uint64_t)(local_20)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_38;
            *(__int128*)(x8) = *(__int128*)(&local_28);
            local_30 = 0;
            local_38 = 0;
            local_28 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_40));
            local_18 = (int64_t)((local_18 + 32));
        } else {
            sub_5baa34(&local_10, &local_28);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
        }
        local_28 = 0;
        local_30 = 0;
        local_28 = 8;
        local_38 = 0;
        local_29 = 0x79646f62;
        local_2d = 0;
        local_40 = 2;
        x8 = (int64_t)(local_18);
        if ((uint64_t)(x8) < (uint64_t)(local_20)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_38;
            *(__int128*)(x8) = *(__int128*)(&local_28);
            local_30 = 0;
            local_38 = 0;
            local_28 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_40));
            local_18 = (int64_t)((local_18 + 32));
        } else {
            sub_5baa34(&local_10, &local_28);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
        }
        local_28 = 0;
        local_30 = 0;
        local_28 = 8;
        local_38 = 0;
        local_29 = 0x6c696174;
        local_2d = 0;
        local_40 = 3;
        x8 = (int64_t)(local_18);
        if ((uint64_t)(x8) < (uint64_t)(local_20)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_38;
            *(__int128*)(x8) = *(__int128*)(&local_28);
            local_30 = 0;
            local_38 = 0;
            local_28 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_40));
            local_18 = (int64_t)((local_18 + 32));
        } else {
            sub_5baa34(&local_10, &local_28);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
        }
        auto call_14_1 = sub_1624024();
        if (call_14_1 != 0) {
            auto call_15_1 = sub_162413c();
            x0 = (int64_t)(call_15_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieCamelSegmentType";
                x0->vfunc_6(&sso_28, &local_10, 0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_18);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_10);
                goto loc_b15a1c;
            }
            x0 = (int64_t)(x19);
            loc_b15a1c:
            operator_delete@plt(x0);
        }
        auto call_27_1 = sub_1624024();
        if (call_27_1 != 0) {
            auto call_28_1 = sub_162413c();
            x0 = (int64_t)(call_28_1);
            if (x0 != 0) {
                sso_28 = "ZombieCamel";
                x0->vfunc_5(&sso_28, &ZombieCamel_buildSymbols_0xb15df0, 1112, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_32_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_32_1;
            *(int64_t*)((char*)(call_32_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x30) = 0;
            *(int64_t*)(call_32_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_32_1) + 0x8) = 0;
            *(int64_t*)((call_32_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_32_1) + 0x20) = (call_32_1 + 0x28);
            x19 = (int64_t)(call_32_1);
        }
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x257a678) == 0) {
            auto call_34_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x678) = call_34_1;
            auto call_34_2 = Zombie_getRtClass_0xc36fe4();
            call_34_1->vfunc_8("ZombieCamel", call_34_2, &ZombieCamel_construct_0xb1573c);
            ZombieCamel_registerClass_0xb15794();
        }
        auto call_35_1 = sub_ac745c(x19);
        local_10 = 28;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_28 = 16;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf540) /* rodata 0x1bcf540: i32x4={1680, 0, 1, 0} */;
        std::string sso_10 = "ZS_C_CamelIdle";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf550) /* rodata 0x1bcf550: i32x4={1688, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 14);
        sub_ac7638(call_35_1, 16, &local_28);
        x19 = (int64_t)(call_35_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        local_28 = 17;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf570) /* rodata 0x1bcf570: i32x4={1704, 0, 1, 0} */;
        sso_10 = "ZS_C_Surprised";
        local_10 = 28;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf580) /* rodata 0x1bcf580: i32x4={1712, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 14);
        auto call_39_2 = sub_ac7638(x19, 17, &local_28);
        x0 = (int64_t)(call_39_2);
        if (((local_c0) & 1) != 0) {
            auto call_40_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_40_1);
        }
        if (((local_10) & 1) != 0) {
            auto call_42_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_42_1);
        }
        return x0;
        // 0xb15794..0xb15de8: 405 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 73 basic blocks (9 unwind)
    }

    // helper @ 0xb15df0 (1128 bytes, 282 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieCamel_buildSymbols_0xb15df0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257a678));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a678) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieCamel", call_1_2, &ZombieCamel_construct_0xb1573c);
            ZombieCamel_registerClass_0xb15794();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257a678));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257a678));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a678) = call_3_1;
            auto call_3_2 = Zombie_getRtClass_0xc36fe4();
            call_3_1->vfunc_8("ZombieCamel", call_3_2, &ZombieCamel_construct_0xb1573c);
            ZombieCamel_registerClass_0xb15794();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257a678));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 12;
        local_28 = 0;
        local_30 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_20 = 22;
        local_30 = 0;
        std::string sso_20 = "m_camelType";
        std::string sso_8 = "ZombieCamelSegmentType";
        auto call_6_2 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 1096, call_6_2);
        sso_20 = "m_isACamel";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 1100, vcall_10_1);
        sso_20 = "m_tooCloseToPrev";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 1101, vcall_12_1);
        sso_20 = "m_tooFarFromNext";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 1102, vcall_14_1);
        sso_20 = "m_signDamageIndex";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 1104, vcall_16_1);
        sso_20 = "m_spawnDeathAnim";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        auto vcall_18_2 = arg0->vfunc_13(arg1, &sso_20, 1108, vcall_18_1);
        x0 = (int64_t)(vcall_18_2);
        return x0;
        // 0xb15df0..0xb16258: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (5 unwind)
    }

    // helper @ 0xb165e4 (396 bytes, 99 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b165e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x448) = ((int32_t)(((int32_t)(arg1))));
        auto call_0_1 = sub_5d8abc(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = ZombieCamelSubSystem_getRtClass_0x10f4060();
            auto call_1_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_1_1);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg2);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_20);
            sub_10f4f68(call_1_2, &local_10, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_20);
        }
        arg0->vfunc_205(((int32_t)x20));
        auto call_2_2 = sub_b16fd0(arg0);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xb165e4..0xb16770: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (5 unwind)
    }

    // helper @ 0xb16770 (812 bytes, 203 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b16770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_30 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x27 = (int64_t)((((int32_t)(((int32_t)(arg1)))) - 1));
        if ((((int32_t)(x20)) - 1) >= 0) {
            local_8 = (int64_t)((arg0 + 8));
            x8 = 2;
            x22 = 0x2593760;
            x28 = 0;
            do {
                auto call_2_1 = sub_b16eb4(arg0);
                s0 = (float)(simd_scvtf(*(float*)((char*)(call_2_1) + 0x234))); // 0xb167f8
                *(float*)(&local_30) = (*(float*)(&local_30) + s0);
                sub_b16c5c(arg0, ((int32_t)(((((int32_t)x27) != ((int32_t)x28)) ? ((int32_t)x8) : (((int32_t)x8) + 1)))), (*(float*)(&local_30) + s0), *(float*)(&local_30), /* sret_x8= */ &local_28);
                x24 = (int64_t)(call_2_3);
                x23 = (int64_t)RtWeakPtr_Resolve(&local_28);
                sub_1069570(x24);
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_28);
                auto call_6_5 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8), &local_20, *(int32_t*)((char*)(arg0) + 0x1a4), 2, -1);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, (call_6_5 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                x25 = (int64_t)(call_6_12);
                x24 = (int64_t)RtWeakPtr_Resolve(&local_18);
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, local_8);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_40);
                sub_b165e4(x25, ((int32_t)x23), &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                if ((((int32_t)x19) & 1) != 0) {
                    sub_c3ccc8(x24, *(double*)(&local_30), *(float*)(&local_34), *(float*)(&local_38));
                } else {
                    sub_628058(x24, &local_30);
                }
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_13_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
                bool cond_13 = (((int32_t)((((int32_t)x28) + 1))) < ((int32_t)x20));
                x0 = (int64_t)(call_13_2);
                x8 = 2;
                x28 = (int64_t)((((int32_t)x28) + 1));
            } while (cond_13);
        }
        return x0;
        // 0xb16770..0xb16a9c: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 37 basic blocks (12 unwind)
    }

    // helper @ 0xb16c5c (600 bytes, 150 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b16c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x21 == 0) {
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
            x21 = (int64_t)(call_1_1);
        }
        arg0->vfunc_206(((int32_t)x20), /* sret_x8= */ &local_10);
        auto call_2_2 = sub_5e5924((x21 + 8), &local_10);
        x20 = (int64_t)(call_2_2);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_11_2 = sub_1068fbc(x20);
        x0 = (int64_t)(call_11_2);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            sub_1068fe8(x20, /* sret_x8= */ &local_8);
            sub_14d91c8(sret_x8, &local_8);
            auto call_16_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_16_4);
        }
        return x0;
        // 0xb16c5c..0xb16eb4: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0xb16eb4 (276 bytes, 69 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b16eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = sub_dab6d8();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb16eb4..0xb16fc8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb16fd0 (256 bytes, 64 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b16fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x44c))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x44d))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x44e))) == 0) goto loc_b17014;
            }
            *(uint16_t*)((arg0 + 1101)) = 0;
            loc_b17014:
            auto call_4_1 = ZombieCamelSubSystem_getRtClass_0x10f4060();
            auto call_4_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_4_1);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            sub_10f5ce4(call_4_2, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_4_9 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_4_9);
        }
        return x0;
        // 0xb16fd0..0xb170d0: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0xb17438 (912 bytes, 228 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b17438(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_b16eb4(this);
        auto call_0_2 = ZombieCamelSubSystem_getRtClass_0x10f4060();
        auto call_0_3 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_2);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_20);
        sub_10f548c(call_0_3, &local_10, /* sret_x8= */ &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_5d8abc(&local_18);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(&this->m_thisPtr);
        x24 = 0x2593760;
        if (((x201) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_18, /* sret_x8= */ &local_20);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x22 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_b1753c;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_b1753c;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x22 = (int64_t)(call_3_1);
            goto loc_b17540;
        }
        if (((int32_t)(this->m_tooCloseToPrev)) == 0) {
        } else {
            loc_b1758c:
            this->m_tooCloseToPrev = 0;
        }
        loc_b17590: // loop header
        auto call_10_1 = ZombieCamelSubSystem_getRtClass_0x10f4060();
        auto call_10_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), call_10_1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, x21);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_20);
        sub_10f56a0(call_10_2, sp, /* sret_x8= */ &local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_10_10 = sub_5d8abc(&local_8);
        if (((call_10_10) & 1) != 0) {
            auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &local_8, /* sret_x8= */ &local_20);
            auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x21 = (int64_t)(call_11_1);
            if (((call_11_3) & 1) != 0) goto loc_b17658;
            auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_12_1)));
            x0 = (int64_t)(call_12_2);
            if (x0 == 0) goto loc_b17658;
            auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x21 = (int64_t)(call_13_1);
            goto loc_b1765c;
        }
        if (((int32_t)(this->m_tooFarFromNext)) == 0) {
        } else {
            loc_b176a8:
            this->m_tooFarFromNext = 0;
        }
        loc_b176ac: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_20_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_20_2);
        return x0;
        loc_b1753c:
        x22 = 0;
        loc_b17540:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x8 = (int64_t)(((int32_t)(fabsf((*(float*)((char*)(x22) + 0x18) - this->m_position)))));
        x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x234));
        if (((int32_t)(this->m_tooCloseToPrev)) != 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x238))); // 0xb17574
            if (((int32_t)x8) <= ((int32_t)(((int32_t)((((float)((int32_t)x9)) + (s0 * -0.5f))))))) goto loc_b17590;
            goto loc_b1758c;
        }
        if (((int32_t)((((int32_t)x9) - ((int32_t)(*(int32_t*)((char*)(x20) + 0x238)))))) <= ((int32_t)x8)) goto loc_b17590;
        this->m_tooCloseToPrev = 1;
        goto loc_b17590;
        loc_b17658:
        x21 = 0;
        loc_b1765c:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x8 = (int64_t)(((int32_t)(fabsf((*(float*)((char*)(x21) + 0x18) - this->m_position)))));
        x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x234));
        if (((int32_t)(this->m_tooFarFromNext)) != 0) {
            s0 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x23c))); // 0xb17690
            if (((int32_t)x8) >= ((int32_t)(((int32_t)(((s0 * 0.5f) + ((float)((int32_t)x9)))))))) goto loc_b176ac;
            goto loc_b176a8;
        }
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x23c))) + ((int32_t)x9)))) >= ((int32_t)x8)) goto loc_b176ac;
        this->m_tooFarFromNext = 1;
        goto loc_b176ac;
        // 0xb17438..0xb177c8: 228 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 48 basic blocks (11 unwind)
    }

    // helper @ 0xb177c8 (324 bytes, 81 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b177c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_0_6 = ZombieCamelSubSystem_getRtClass_0x10f4060();
        auto call_0_7 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_6);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_20);
        sub_10f53b8(call_0_7, &local_8, /* sret_x8= */ &local_10);
        auto call_0_11 = sub_5ab660(&local_10, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x19 = (int64_t)(((int32_t)(call_0_11)));
        return (((int32_t)x19) & 1);
        // 0xb177c8..0xb1790c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (4 unwind)
    }

    // helper @ 0xb18168 (644 bytes, 161 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b18168(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        this->vfunc_207(/* sret_x8= */ &local_18) /* ZombieCamel::vfunc_207 */;
        auto call_2_2 = sub_5e5924((x20 + 8), &local_18);
        x21 = (int64_t)(call_2_2);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        auto call_11_2 = sub_1068fbc(x20);
        if (((call_11_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
            sub_1068fe8(x20, /* sret_x8= */ &local_10);
            sub_14d91c8(&local_30, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
        sub_c3cde0(this, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_17_5 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_17_5);
        return x0;
        // 0xb18168..0xb183ec: 161 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 35 basic blocks (7 unwind)
    }

    // helper @ 0xc02d00 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieCamel_0x10_vfunc_0_0xc02d00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Zombie_vfunc_2_0xc3b2b0((this - 16));
        // 0xc02d00..0xc02d08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc02d08 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieCamel_0x10_vfunc_1_0xc02d08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0((this - 16));
        return operator_delete@plt((this - 16));
        // 0xc02d08..0xc02d30: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc18c5c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc18c5c..0xc18c78: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18c78 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc18c78..0xc18c94: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc2fdb4 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2fdb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) == 2);
        // 0xc2fdb4..0xc2fdc4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc2fdc4 (208 bytes, 52 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2fdc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) == 2) {
            local_0 = 0;
            local_0 = 8;
            local_10 = 0;
            auto call_1_1 = sub_154772c(*(int64_t*)((char*)(arg0) + 0x20), sp);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto v3_1 = (((int32_t)(((int32_t)(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc))))) - ((int32_t)x20));
            x0 = (int64_t)(v3_1);
            goto loc_c2fe50;
        }
        x0 = 0;
        loc_c2fe50:
        return x0;
        // 0xc2fdc4..0xc2fe94: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xc2fe94 (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2fe94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) == 2) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 8;
            local_1 = 0x6b6c6177;
            local_5 = 0;
            auto call_1_1 = sub_154772c(*(int64_t*)((char*)(arg0) + 0x20), sp);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            x21 = 0x6b6c6177;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 8;
            local_1 = (int64_t)(((int32_t)x21));
            local_5 = 0;
            auto call_3_1 = sub_9dddf4(arg0, sp);
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(((int32_t)(call_3_1)));
            if (((local_0) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
            x8 = (int64_t)((((int32_t)((((int32_t)x21) + ((int32_t)x20)))) + ((int32_t)x22)));
            x10 = (int64_t)((~((int32_t)((((int32_t)x20) + ((int32_t)x22))))));
            x11 = (int64_t)((((int32_t)x21) + ((int32_t)x20)));
            x12 = (int64_t)((((int32_t)x20) + ((int32_t)x22)));
            do {
                x8 = (int64_t)((((int32_t)x8) - ((int32_t)x21)));
                x9 = (int64_t)(((int32_t)x12));
                x10 = (int64_t)((((int32_t)x10) + ((int32_t)x21)));
                x12 = (int64_t)((((int32_t)x12) - ((int32_t)x21)));
            } while (((int32_t)(x8)) >= ((int32_t)x11));
            auto v7_1 = ((uint32_t)(((int32_t)((((int32_t)(((((int32_t)x20) > ((int32_t)x8)) ? ((int32_t)x20) : ((int32_t)x8)))) + ((int32_t)x10))))) / (uint32_t)(((int32_t)x21)));
            x10 = (int64_t)((((int32_t)(v7_1)) + 1));
            if ((uint64_t)(((int32_t)(x10))) >= (uint64_t)(2)) {
                x8 = (int64_t)((((int32_t)x9) + (((int32_t)x21) * ((int32_t)((((int32_t)x10) & 0xfffffffe))))));
                x11 = (int64_t)((((int32_t)x10) & 0xfffffffe));
                x12 = 0;
                do {
                    x12 = (int64_t)((((int32_t)x12) + 2));
                } while (((int32_t)(x12)) != ((int32_t)x11));
                if (((int32_t)x10) == ((int32_t)x11)) {
                    x8 = (int64_t)((((int32_t)x9) + (((int32_t)x21) * ((int32_t)((((int32_t)x11) - 1))))));
                    goto loc_c2ffc4;
                }
            }
            x8 = (int64_t)((((int32_t)x8) - ((int32_t)x21)));
            do {
                x8 = (int64_t)((((int32_t)x8) + ((int32_t)x21)));
            } while (((int32_t)(x8)) < ((int32_t)x20));
            loc_c2ffc4:
            *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc) = ((float)((int32_t)x8));
        }
        return x0;
        // 0xc2fe94..0xc30020: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xc30020 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c30020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) == 1);
        // 0xc30020..0xc30030: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc30030 (208 bytes, 52 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c30030(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) == 1) {
            local_0 = 0;
            local_0 = 8;
            local_10 = 0;
            auto call_1_1 = sub_154772c(*(int64_t*)((char*)(arg0) + 0x20), sp);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto v3_1 = (((int32_t)(((int32_t)(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc))))) - ((int32_t)x20));
            x0 = (int64_t)(v3_1);
            goto loc_c300bc;
        }
        x0 = 0;
        loc_c300bc:
        return x0;
        // 0xc30030..0xc30100: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xc30100 (396 bytes, 99 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c30100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) == 1) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 8;
            local_1 = 0x656c6469;
            local_5 = 0;
            auto call_1_1 = sub_154772c(*(int64_t*)((char*)(arg0) + 0x20), sp);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            x21 = 0x656c6469;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 8;
            local_1 = (int64_t)(((int32_t)x21));
            local_5 = 0;
            auto call_3_1 = sub_9dddf4(arg0, sp);
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(((int32_t)(call_3_1)));
            if (((local_0) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
            x8 = (int64_t)((((int32_t)((((int32_t)x21) + ((int32_t)x20)))) + ((int32_t)x22)));
            x10 = (int64_t)((~((int32_t)((((int32_t)x20) + ((int32_t)x22))))));
            x11 = (int64_t)((((int32_t)x21) + ((int32_t)x20)));
            x12 = (int64_t)((((int32_t)x20) + ((int32_t)x22)));
            do {
                x8 = (int64_t)((((int32_t)x8) - ((int32_t)x21)));
                x9 = (int64_t)(((int32_t)x12));
                x10 = (int64_t)((((int32_t)x10) + ((int32_t)x21)));
                x12 = (int64_t)((((int32_t)x12) - ((int32_t)x21)));
            } while (((int32_t)(x8)) >= ((int32_t)x11));
            auto v7_1 = ((uint32_t)(((int32_t)((((int32_t)(((((int32_t)x20) > ((int32_t)x8)) ? ((int32_t)x20) : ((int32_t)x8)))) + ((int32_t)x10))))) / (uint32_t)(((int32_t)x21)));
            x10 = (int64_t)((((int32_t)(v7_1)) + 1));
            if ((uint64_t)(((int32_t)(x10))) >= (uint64_t)(2)) {
                x8 = (int64_t)((((int32_t)x9) + (((int32_t)x21) * ((int32_t)((((int32_t)x10) & 0xfffffffe))))));
                x11 = (int64_t)((((int32_t)x10) & 0xfffffffe));
                x12 = 0;
                do {
                    x12 = (int64_t)((((int32_t)x12) + 2));
                } while (((int32_t)(x12)) != ((int32_t)x11));
                if (((int32_t)x10) == ((int32_t)x11)) {
                    x8 = (int64_t)((((int32_t)x9) + (((int32_t)x21) * ((int32_t)((((int32_t)x11) - 1))))));
                    goto loc_c30230;
                }
            }
            x8 = (int64_t)((((int32_t)x8) - ((int32_t)x21)));
            do {
                x8 = (int64_t)((((int32_t)x8) + ((int32_t)x21)));
            } while (((int32_t)(x8)) < ((int32_t)x20));
            loc_c30230:
            *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc) = ((float)((int32_t)x8));
        }
        return x0;
        // 0xc30100..0xc3028c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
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

    // helper @ 0xc35734 (4 bytes, 1 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35734..0xc35738: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3ccc8 (252 bytes, 63 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3ccc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        *(float*)(&local_8) = farg0;
        *(float*)(&local_c) = farg1;
        *(float*)(&local_10) = farg2;
        arg0->vfunc_13(&local_8);
        *(int32_t*)((char*)(arg0) + 0x1dc) = 0;
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x1000)));
        arg0->vfunc_168();
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35734);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_3);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_3));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_3) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xc3ccc8..0xc3cdc4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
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

    // helper @ 0xc49068 (16 bytes, 4 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c49068(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x170))) & 4) == 0);
        // 0xc49068..0xc49078: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4ff3c (12 bytes, 3 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ff3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc4ff3c..0xc4ff48: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdab6d8 (176 bytes, 44 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dab6d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25854c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25854c8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2585488));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x488) = call_2_1;
                auto call_2_2 = PropertySheetBase_getRtClass_0xd1faf8();
                call_2_1->vfunc_8("ZombiePropertySheet", call_2_2, &ZombiePropertySheet_construct_0xda5b68);
                ZombiePropertySheet_registerClass_0xda5ba8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x488));
            }
            ((auto(*)(...))(x22))(x19, "ZombieCamelProps", x2, g_data_0xdab78c);
            sub_dab808();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25854c8));
        }
        return x0;
        // 0xdab6d8..0xdab788: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xdab78c (124 bytes, 31 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dab78c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(600);
        sub_c136a4();
        *(int64_t*)(call_0_1) = &vtable_ZombieCamelProps;
        *(__int128*)((call_0_1 + 564)) = *(__int128*)(&"<") /* rodata 0x1bf3bb0: i32x4={60, 2, 6, -10} */;
        *(int32_t*)((char*)(call_0_1) + 0x244) = 780;
        *(uint16_t*)((char*)(call_0_1) + 0x248) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x24c) = 0x43960000;
        *(uint16_t*)((char*)(call_0_1) + 0x250) = 257;
        return call_0_1;
        // 0xdab78c..0xdab808: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xdab808 (192 bytes, 48 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dab808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieCamelProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xdab8d0, 600, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdab808..0xdab8c8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdab8d0 (1440 bytes, 360 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dab8d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_dab6d8(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = sub_dab6d8();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_10 = "ZombiePropertySheet";
        auto vcall_0_4 = arg0->vfunc_11(&sso_10);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_10 = "CamelSegmentOffset";
        auto vcall_2_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_10, 564, vcall_2_2);
        auto call_4_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_4_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xa) = *(__int128*)((char*)("CamelSegmentTooCloseBuffer") + 0xa);
        *(__int128*)(call_4_1) = *(__int128*)("CamelSegmentTooCloseBuffer");
        *(uint8_t*)((char*)(call_4_1) + 0x1a) = 0;
        auto vcall_4_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_10, 568, vcall_4_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_6_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_6_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("CamelSegmentTooFarBuffer") + 0x10);
        *(__int128*)(call_6_1) = *(__int128*)("CamelSegmentTooFarBuffer");
        *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_10, 572, vcall_6_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "WalkCycleOffset";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_10, 576, vcall_8_1);
        auto call_10_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_10_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xf) = *(__int128*)((char*)("SpawnManyCamelSegmentAtPosition") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("SpawnManyCamelSegmentAtPosition");
        *(uint8_t*)((char*)(call_10_1) + 0x1f) = 0;
        auto vcall_10_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_10, 580, vcall_10_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_12_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_12_1);
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("PropagateSignDestruction") + 0x10);
        *(__int128*)(call_12_1) = *(__int128*)("PropagateSignDestruction");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto vcall_12_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_10, 584, vcall_12_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "OnlyHeadZombieEats";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_10, 585, vcall_14_1);
        sso_10 = "SurprisedTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_10, 588, vcall_16_1);
        sso_10 = "DropArmOnSignDrop";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_10, 592, vcall_18_1);
        sso_10 = "SwitchToHeadCamelSign";
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        auto vcall_20_2 = arg0->vfunc_13(arg1, &sso_10, 593, vcall_20_1);
        x0 = (int64_t)(vcall_20_2);
        return x0;
        // 0xdab8d0..0xdabe70: 360 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (9 unwind)
    }

    // helper @ 0x1069570 (132 bytes, 33 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1069570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_9572e8(*(int64_t*)(0x2593760), (arg0 + 176));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 176));
        x21 = 0x2593760;
        if (((call_0_1) & 1) == 0) {
            sub_aaf85c(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), x20);
        }
        auto call_2_1 = sub_9572e8(*(int64_t*)(x21), (arg0 + 200));
        x0 = (int64_t)(call_2_1);
        x19 = (int64_t)((arg0 + 200));
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_aaf85c(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), x19);
        // 0x1069570..0x10695f4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x10f4d20 (252 bytes, 63 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f4d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 3))) * 0xcccccccd);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = 0xcccccccd;
        if (((int32_t)(v0_1)) >= 1) {
            x25 = 0;
            x26 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                auto call_2_3 = sub_10f6d90((x23 + x25), sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_2_3)))) & 1) != 0) goto loc_10f4dd0;
                auto v3_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 3))) * ((int32_t)x24));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x25 = (int64_t)((x25 + 40));
                x26 = (int64_t)((x26 + 1));
            } while (x26 < ((int64_t)(int32_t)(((int32_t)(v3_1)))));
        }
        x0 = 0;
        loc_10f4dd4:
        return x0;
        loc_10f4dd0:
        x0 = (int64_t)((x23 + x25));
        goto loc_10f4dd4;
        // 0x10f4d20..0x10f4e1c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x10f4f68 (924 bytes, 231 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f4f68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_3c = 0, local_48 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, arg1);
        auto call_0_3 = sub_10f4d20(arg0, &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_3);
        x22 = (int64_t)(arg2);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x20 == *(int64_t*)((char*)(x21) + 0x10)) goto loc_10f50cc;
            RtWeakPtr_InitNull_0x14d90dc(x20);
            RtWeakPtr_CopyAssign_0x14d920c(x20, &local_8);
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 8);
            goto loc_10f50d8;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 160));
        sub_10f5304(&local_20, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        if (arg1 != x8) {
            RtWeakPtr_InitNull_0x14d90dc(arg1);
            RtWeakPtr_CopyAssign_0x14d920c(arg1, &local_10);
            local_28 = (int64_t)((local_28 + 8));
        } else {
            sub_10f6e6c(&local_20, &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x20)) {
            sub_10f6c90(x20, &local_20);
            *(uint8_t*)((char*)(x20) + 0x1c) = ((int32_t)(local_3c));
            *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(local_38));
            RtWeakPtr_InitNull_0x14d90dc((x20 + 32));
            RtWeakPtr_CopyAssign_0x14d920c((x20 + 32), ((char*)(&local_20) + 32), /* sret_x8= */ &local_20);
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 40);
            x22 = (int64_t)(((char*)(&local_20) + 32));
        } else {
            sub_10f7090((arg0 + 16), &local_20);
            x19 = (int64_t)(&local_20);
            x22 = (int64_t)(((char*)(&local_20) + 32));
        }
        auto call_15_1 = RtWeakPtr_Reset_0x14d9154(x22);
        x0 = (int64_t)(call_15_1);
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_20);
                goto loc_10f51a0;
            }
            x0 = (int64_t)(x20);
            loc_10f51a0:
            auto call_20_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_20_1);
        }
        loc_10f51a8:
        return x0;
        loc_10f50cc:
        sub_10f6e6c(x21, &local_8);
        loc_10f50d8:
        auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_10_1);
        goto loc_10f51a8;
        // 0x10f4f68..0x10f5304: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 53 basic blocks (10 unwind)
    }

    // helper @ 0x10f5304 (180 bytes, 45 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f5304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1c) = 0;
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 32), arg1);
        return call_0_2;
        // 0x10f5304..0x10f53b8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x10f53b8 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f53b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_3 = sub_10f4d20(arg0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_0_3);
        if (x20 != 0) {
            x21 = (int64_t)(*(int64_t*)(x20));
            if (*(int64_t*)((char*)(x20) + 0x8) != x21) goto loc_10f542c;
        }
        auto call_2_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_2_1);
        loc_10f5440:
        return x0;
        loc_10f542c:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x21);
        x0 = (int64_t)(call_3_2);
        goto loc_10f5440;
        // 0x10f53b8..0x10f548c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x10f548c (228 bytes, 57 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f548c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        auto call_0_3 = sub_10f4d20(arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21 = (int64_t)(call_0_3);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            sub_10f5570(x21, &local_8, /* sret_x8= */ sret_x8);
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_4);
        } else {
            auto call_2_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x10f548c..0x10f5570: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x10f5570 (304 bytes, 76 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f5570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3))) >= 1) {
            x21 = 0xffffffff00000000;
            x23 = 0;
            x24 = 0;
            x25 = 0x100000000;
            do {
                auto call_2_1 = sub_5ab660((x8 + x24), sp);
                if (((call_2_1) & 1) != 0) goto loc_10f5648;
                x8 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)((x21 + x25));
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)((x24 + 8));
            } while (x23 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))))));
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        loc_10f5614: // loop header
        auto call_5_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_5_1);
        loc_10f561c: // loop header
        return x0;
        loc_10f5648:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((int32_t)x23) == 0) goto loc_10f5614;
        if (((int32_t)x23) == -1) goto loc_10f5614;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (*(int64_t*)(arg0) + ((int64_t)(x21) >> 29)));
        x0 = (int64_t)(call_10_2);
        goto loc_10f561c;
        // 0x10f5570..0x10f56a0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x10f56a0 (228 bytes, 57 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f56a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        auto call_0_3 = sub_10f4d20(arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21 = (int64_t)(call_0_3);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            sub_10f5784(x21, &local_8, /* sret_x8= */ sret_x8);
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_1_4);
        } else {
            auto call_2_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x10f56a0..0x10f5784: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x10f5784 (312 bytes, 78 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f5784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))) >= 1) {
            x21 = 0x100000000;
            x23 = 1;
            x24 = 0;
            x25 = 0x100000000;
            do {
                auto call_2_1 = sub_5ab660((x8 + x24), sp);
                if (((call_2_1) & 1) != 0) goto loc_10f585c;
                bool cond_3 = (x23 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3))))));
                x8 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)((x21 + x25));
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)((x24 + 8));
            } while (cond_3);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        loc_10f5828: // loop header
        auto call_5_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_5_1);
        loc_10f5830: // loop header
        return x0;
        loc_10f585c:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (((int32_t)x23) == 0) goto loc_10f5828;
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) == x23) goto loc_10f5828;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x24 + ((int64_t)(x21) >> 29)));
        x0 = (int64_t)(call_10_2);
        goto loc_10f5830;
        // 0x10f5784..0x10f58bc: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x10f5a74 (624 bytes, 156 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f5a74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_10f548c(arg0, sp, /* sret_x8= */ &local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_5 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        x19 = (int64_t)(arg3);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        if (((call_0_5) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x22 != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                Zombie_GetAnimRig_0x6de754(x21);
                x22 = (int64_t)(call_10_3);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                ZombieAnimRig* props_14_2 = Zombie_GetAnimRig_0x6de754(x22);
                auto call_14_3 = sub_c2fdb4(props_14_2);
                x22 = (int64_t)(props_14_2);
                if (((call_14_3) & 1) != 0) {
                    auto call_15_1 = sub_c2fdb4(x21);
                    if (((call_15_1) & 1) != 0) {
                        auto call_16_1 = sub_c2fdc4(x22);
                        x0 = (int64_t)(call_16_1);
                        goto loc_10f5c48;
                    }
                }
                auto call_17_1 = sub_c30020(x22);
                if (((call_17_1) & 1) != 0) {
                    auto call_18_1 = sub_c30020(x21);
                    if (((call_18_1) & 1) != 0) {
                        auto call_19_1 = sub_c30030(x22);
                        x0 = (int64_t)(call_19_1);
                        loc_10f5c48:
                        *(int32_t*)(arg3) = ((int32_t)((((int32_t)x0) + ((int32_t)x20))));
                        x19 = 1;
                        goto loc_10f5c5c;
                    }
                }
            }
        }
        x19 = 0;
        loc_10f5c5c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x19);
        // 0x10f5a74..0x10f5ce4: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (7 unwind)
    }

    // helper @ 0x10f5ce4 (1008 bytes, 252 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f5ce4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_3c = 0, local_48 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, arg1);
        auto call_0_3 = sub_10f4d20(arg0, &local_48);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_3);
        if (x21 != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 160));
            sub_10f5304(&local_20, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            auto call_5_8 = sub_10f60d4(x21, &local_10, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if ((((int32_t)(((int32_t)(call_5_8)))) & 1) != 0) {
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x20 == *(int64_t*)((char*)(arg0) + 0x20)) goto loc_10f5e50;
                sub_10f6c90(x20, &local_20);
                *(uint8_t*)((char*)(x20) + 0x1c) = ((int32_t)(local_3c));
                *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(local_38));
                RtWeakPtr_InitNull_0x14d90dc((x20 + 32));
                RtWeakPtr_CopyAssign_0x14d920c((x20 + 32), ((char*)(&local_20) + 32), /* sret_x8= */ &local_20);
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 40);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + 40));
                goto loc_10f5e5c;
            }
            x20 = (int64_t)(((char*)(&local_20) + 32));
            loc_10f5f20:
            auto call_18_1 = RtWeakPtr_Reset_0x14d9154(x20);
            x0 = (int64_t)(call_18_1);
            if (x20 != 0) {
                if (x19 != x20) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x19 - 8));
                        x19 = (int64_t)((x19 - 8));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_20);
                    goto loc_10f5f5c;
                }
                x0 = (int64_t)(x20);
                loc_10f5f5c:
                auto call_23_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_23_1);
            }
        }
        return x0;
        loc_10f5e50:
        sub_10f7090((arg0 + 16), &local_20);
        loc_10f5e5c:
        if (x8 == arg0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, ((char*)(&local_20) + 32), /* sret_x8= */ &local_20);
        x19->vfunc_204(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)(((char*)(&local_20) + 32));
        goto loc_10f5f20;
        // 0x10f5ce4..0x10f60d4: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 59 basic blocks (8 unwind)
    }

    // helper @ 0x10f60d4 (560 bytes, 140 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f60d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg2);
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))) >= 1) {
            x22 = 1;
            x24 = 0;
            do {
                auto call_2_1 = sub_5ab660((x8 + x24), &local_10);
                if (((call_2_1) & 1) != 0) goto loc_10f61a0;
                bool cond_3 = (x22 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3))))));
                x8 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((x22 + 1));
                x24 = (int64_t)((x24 + 8));
            } while (cond_3);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        do {
            x20 = 0;
            loc_10f6170: // loop header
            return ((int32_t)x20);
            loc_10f61a0:
            RtWeakPtr_Reset_0x14d9154(&local_10);
        } while (((int32_t)x22) == 0);
        x8 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)((((int32_t)(x8)) - 1))) > ((int32_t)((x22 - 1)))) {
            if (((int32_t)x22) < ((int32_t)x8)) {
                x26 = (int64_t)((x24 + 8));
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x25 + x26));
                    x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    if (x21 != *(int64_t*)((char*)(arg2) + 0x10)) {
                        RtWeakPtr_InitNull_0x14d90dc(x21);
                        RtWeakPtr_CopyAssign_0x14d920c(x21, &local_8);
                        *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
                    } else {
                        sub_10f6e6c(arg2, &local_8);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    x22 = (int64_t)((x22 + 1));
                    x25 = (int64_t)(*(int64_t*)(arg0));
                    x26 = (int64_t)((x26 + 8));
                } while (x22 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x21 - x25)) >> 3))))));
            }
            x20 = 1;
            goto loc_10f6254;
        }
        x20 = 0;
        loc_10f6254:
        if ((x21 - x25) == x24) goto loc_10f6170;
        x8 = (int64_t)((x21 - (x25 + x24)));
        x22 = (int64_t)((x25 + x24));
        if (((x21 - x8) - x25) != x24) {
            x21 = (int64_t)((x21 - (((int64_t)(x8) >> 3) << 3)));
            x24 = (int64_t)((((int64_t)(x8) >> 3) << 3));
            do {
                sub_14d91c8(x22, (x22 + x24));
                x22 = (int64_t)((x22 + 8));
            } while (x21 != x22);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        if (x21 != x22) {
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x22 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_10f6170;
        // 0x10f60d4..0x10f6304: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0x10f6b58 (312 bytes, 78 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f6b58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x25 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                sub_10f6c90((x24 - 40), (x26 - 40));
                *(uint8_t*)((char*)(x24) - 0xc) = ((int32_t)(*(uint8_t*)((char*)(x26) - 0xc)));
                *(int32_t*)((char*)(x24) - 0x10) = ((int32_t)(*(int32_t*)((char*)(x26) - 0x10)));
                RtWeakPtr_InitNull_0x14d90dc((x24 - 8));
                auto call_2_3 = RtWeakPtr_CopyAssign_0x14d920c((x24 - 8), (x26 - 8));
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 40);
                x0 = (int64_t)(call_2_3);
                x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 40));
                x26 = (int64_t)((x26 - 40));
            } while (x25 != x26);
            x25 = (int64_t)(*(int64_t*)(arg0));
            goto loc_10f6be8;
        }
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_10f6be8:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg1) + 0x8) = x25;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x10f6b58..0x10f6c90: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x10f6c90 (256 bytes, 64 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f6c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_10f6d24;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_10f6d24:
        throw_length_error_0x5ac8b8(arg0);
        // 0x10f6c90..0x10f6d90: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x10f6d90 (220 bytes, 55 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f6d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x8)) >> 3))) >= 1) {
            x20 = 0;
            x22 = 0;
            do {
                auto call_2_1 = sub_5ab660((x8 + x22), sp);
                if (((call_2_1) & 1) != 0) goto loc_10f6e18;
                x8 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)((x20 + 1));
                x22 = (int64_t)((x22 + 8));
            } while (x20 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))))));
        }
        x20 = -1;
        loc_10f6e18:
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)((((int32_t)x20) != -1));
        return ((int32_t)x19);
        // 0x10f6d90..0x10f6e6c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10f6e6c (520 bytes, 130 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f6e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_10f6fe0;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_10f6f18;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_10f6f18:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_10f6f24: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_10f6f80;
            }
            x24 = (int64_t)(x23);
            loc_10f6f80:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10f6fe0:
        x19 = 0;
        goto loc_10f6f24;
        // 0x10f6e6c..0x10f7074: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x10f7090 (672 bytes, 168 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f7090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x23 = 0x666666666666666;
        x25 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10)) >= (uint64_t)(0x333333333333333));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 3) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x23 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x23 != 0) goto loc_10f7130;
                x22 = 0;
                goto loc_10f7140;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            loc_10f7130:
            auto call_5_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x22 = (int64_t)(call_5_1);
            loc_10f7140:
            sub_10f6c90((x22 + (x25 * 40)), arg1);
            *(uint8_t*)((char*)((x22 + (x25 * 40))) + 0x1c) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1c)));
            *(int32_t*)((char*)((x22 + (x25 * 40))) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            RtWeakPtr_InitNull_0x14d90dc(((x22 + (x25 * 40)) + 32));
            RtWeakPtr_CopyAssign_0x14d920c(((x22 + (x25 * 40)) + 32), (arg1 + 32));
            local_10 = (int64_t)((local_10 + 40));
            sub_10f6b58(arg0, sp);
            x20 = (int64_t)((x22 + (x25 * 40)));
            loc_10f71b8: // loop header
            if (arg1 != x20) {
                RtWeakPtr_Reset_0x14d9154((arg1 - 8));
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x28));
                x23 = (int64_t)((arg1 - 40));
                if (x22 == 0) goto loc_10f71b8;
                x19 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x20));
                if (x19 != x22) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x19 - 8));
                        x19 = (int64_t)((x19 - 8));
                    } while (x22 != x19);
                    x0 = (int64_t)(*(int64_t*)(x23));
                    goto loc_10f71b0;
                }
                x0 = (int64_t)(x22);
                goto loc_10f71b0;
            }
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_15_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_15_1);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10f71b0: // loop header
        *(int64_t*)((char*)(arg1) - 0x20) = x22;
        operator_delete@plt(x0);
        goto loc_10f71b8;
        // 0x10f7090..0x10f7330: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 39 basic blocks (4 unwind)
    }

    // helper @ 0x154772c (176 bytes, 44 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154772c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cf18c(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_5ad1ac((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x68)) + 64), sp);
        x0 = (int64_t)(call_0_2);
        if ((*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x68)) + 72) != x0) {
            x19 = (int64_t)(*(int32_t*)((char*)(x0) + 0x38));
            if (((local_0) & 1) != 0) {
                loc_1547780: // loop header
                operator_delete@plt(local_10);
            }
            loc_1547788: // loop header
            return ((int32_t)x19);
        }
        x19 = -1;
        if (((local_0) & 1) != 0) goto loc_1547780;
        goto loc_1547788;
        // 0x154772c..0x15477dc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (217 slots of 0x23e6b38) ---
    //   [0] 0xb156d4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb15de8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc3b2b0  inherited, implemented by Zombie; introduced by Sexy::RtObject
    //   [3] 0xc02c4c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [25] 0xb1790c  own implementation (rendered above); introduced by RealObject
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
    //   [49] 0xb162a8  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0xc40e28  inherited, implemented by Zombie; introduced by Zombie
    //   [51] 0xbfe4d0  inherited, implemented by Zombie; introduced by Zombie
    //   [52] 0xbfe4d8  inherited, implemented by Zombie; introduced by Zombie
    //   [53] 0xc41108  inherited, implemented by Zombie; introduced by Zombie
    //   [54] 0xc4126c  inherited, implemented by Zombie; introduced by Zombie
    //   [55] 0xc45c8c  inherited, implemented by Zombie; introduced by Zombie
    //   [56] 0xbfe4e0  inherited, implemented by Zombie; introduced by Zombie
    //   [57] 0xb18dc4  own implementation (rendered above); introduced by Zombie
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
    //   [71] 0xb183ec  own implementation (rendered above); introduced by Zombie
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
    //   [92] 0xb17928  own implementation (rendered above); introduced by Zombie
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
    //   [108] 0xb189a4  own implementation (rendered above); introduced by Zombie
    //   [109] 0xbfe654  inherited, implemented by Zombie; introduced by Zombie
    //   [110] 0xbfe65c  inherited, implemented by Zombie; introduced by Zombie
    //   [111] 0xbfe664  inherited, implemented by Zombie; introduced by Zombie
    //   [112] 0xbfe668  inherited, implemented by Zombie; introduced by Zombie
    //   [113] 0xbfe66c  inherited, implemented by Zombie; introduced by Zombie
    //   [114] 0xbfe670  inherited, implemented by Zombie; introduced by Zombie
    //   [115] 0xb17bec  own implementation (rendered above); introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xbfe680  inherited, implemented by Zombie; introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xc502cc  inherited, implemented by Zombie; introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xb172cc  own implementation (rendered above); introduced by Zombie
    //   [124] 0xb173e0  own implementation (rendered above); introduced by Zombie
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
    //   [168] 0xb16a9c  own implementation (rendered above); introduced by Zombie
    //   [169] 0xb1628c  own implementation (rendered above); introduced by Zombie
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
    //   [185] 0xaead0c  inherited, implemented by Zombie; introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xbbcb88  inherited, implemented by Zombie; introduced by Zombie
    //   [190] 0xbbcc78  inherited, implemented by Zombie; introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xbfe6b4  inherited, implemented by Zombie; introduced by Zombie
    //   [194] 0xb18d04  own implementation (rendered above); introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xc51a40  inherited, implemented by Zombie; introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xbfe6bc  inherited, implemented by Zombie; introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0xb1875c  own implementation (rendered above); introduced by ZombieCamel
    //   [205] 0xb170d0  own implementation (rendered above); introduced by ZombieCamel
    //   [206] 0xc02c70  own implementation (rendered above); introduced by ZombieCamel
    //   [207] 0xc02ca0  own implementation (rendered above); introduced by ZombieCamel
    //   [208] 0xc02cc8  own implementation (rendered above); introduced by ZombieCamel
    //   [209] 0xb189f4  own implementation (rendered above); introduced by ZombieCamel
    //   [210] 0xb18b7c  own implementation (rendered above); introduced by ZombieCamel
    //   [211] 0xb18bd0  own implementation (rendered above); introduced by ZombieCamel
    //   [212] 0xb18bd4  own implementation (rendered above); introduced by ZombieCamel
    //   [213] 0xb18ca4  own implementation (rendered above); introduced by ZombieCamel
    //   [214] 0xb18d00  own implementation (rendered above); introduced by ZombieCamel
    //   [215] 0xc02cf0  own implementation (rendered above); introduced by ZombieCamel
    //   [216] 0xc02cf8  own implementation (rendered above); introduced by ZombieCamel
};
