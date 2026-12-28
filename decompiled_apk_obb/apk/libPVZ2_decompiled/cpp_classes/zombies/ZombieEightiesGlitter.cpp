// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieEightiesGlitter | VTable: 0x23d1480 (204 virtual slots) | type_info 0x23ecff0 | sizeof: 0x450 (1104 bytes)
// C++ name: ZombieEightiesGlitter
// Inheritance (RTTI primary bases): ZombieEightiesGlitter -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23d1af0 (offset_to_top -16, 4 slots): 0xc04770, 0xc04778, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieEightiesGlitter : public Zombie {
public:
    // Member Fields (61 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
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
    float m_lastApplicationTime; // +0x448 (ZombieEightiesGlitter :: float, default=0)
    bool m_isMyJamOn; // +0x44c (ZombieEightiesGlitter :: bool, default=false)
    bool m_isStreetZombie; // +0x44d (ZombieEightiesGlitter :: bool, default=false)
    bool m_isRainbowEffectShowing; // +0x44e (ZombieEightiesGlitter :: bool, default=false)

    // vtable[0] @ 0xb31e5c (104 bytes, 26 instructions)
    // strings: ["ZombieEightiesGlitter"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b358));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b358) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieEightiesGlitter", call_1_2, &ZombieEightiesGlitter_construct_0xb31ec4);
            ZombieEightiesGlitter_registerClass_0xb31f28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b358));
        }
        return x0;
        // 0xb31e5c..0xb31ec4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb31ff0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb31ff0..0xb31ff8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0474c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc0474c..0xc04770: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xb33198 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        Zombie_vfunc_29_0xc3d7a0(this);
        if (((int32_t)(this->m_isStreetZombie)) == 0) {
            auto call_1_1 = sub_c3e204(this);
            if (((call_1_1) & 1) == 0) {
                if (((this->m_teamFlags) & 1) == 0) {
                    auto call_3_1 = sub_c4d664(this);
                    if (((call_3_1) & 1) == 0) {
                        if ((((int32_t)(this->m_realObjectFlags)) & (1ULL << 2)) == 0) {
                            if (((int32_t)(this->m_isMyJamOn)) != 0) {
                                auto call_6_1 = sub_c3e43c(this, 9);
                                if (((call_6_1) & 1) == 0) goto loc_b33240;
                            }
                        }
                    }
                }
            }
        }
        auto call_7_1 = sub_c3e204(this);
        if (((call_7_1) & 1) == 0) {
            if (((this->m_teamFlags) & 1) == 0) {
                auto call_9_1 = sub_c4d664(this);
                x0 = (int64_t)(call_9_1);
                if (((x0) & 1) == 0) {
                    if ((((int32_t)(this->m_realObjectFlags)) & (1ULL << 2)) == 0) {
                        if (((int32_t)(this->m_isMyJamOn)) != 0) {
                            return x0;
                        }
                    }
                }
            }
        }
        return sub_b32984(this);
        loc_b33240:
        sub_b33258(this);
        return sub_b32b74(this);
        // 0xb33198..0xb33258: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // vtable[64] @ 0xb32390 (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->m_isMyJamOn = 1;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_isStreetZombie)) == 0) {
            auto call_1_1 = sub_c3e204(this);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                if (((this->m_teamFlags) & 1) == 0) {
                    auto call_3_1 = sub_c4d664(this);
                    x0 = (int64_t)(call_3_1);
                    if (((x0) & 1) == 0) {
                        if ((((int32_t)(this->m_realObjectFlags)) & (1ULL << 2)) == 0) {
                            if (((int32_t)(this->m_isMyJamOn)) != 0) {
                                auto call_6_1 = sub_c3e43c(this, 9);
                                x0 = (int64_t)(call_6_1);
                                if (((x0) & 1) == 0) goto loc_b323fc;
                            }
                        }
                    }
                }
            }
        }
        return x0;
        loc_b323fc:
        return sub_b3247c(this);
        // 0xb32390..0xb3240c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[65] @ 0xb32630 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_isMyJamOn = 0;
        return;
        // 0xb32630..0xb32638: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[66] @ 0xb32eac (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        ZombieEightiesGlitterProps* props_0_1 = Get_ZombieEightiesGlitterProps_0xb32f60();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(props_0_1);
        x19 = (int64_t)(sret_x8);
        if (((x0->JamStyle) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x0 + 568)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((x0 + 568));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x240));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_b32f58;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x248));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_b32f34;
                goto loc_b32f44;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_b32f34:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_b32f44:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_b32f58:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xb32eac..0xb32f60: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[121] @ 0xb33d44 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_121(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_isStreetZombie)) != 0) {
            loc_b33d60: // loop header
            return x0;
        }
        auto vcall_2_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
        x20 = (int64_t)(vcall_2_1);
        if (x20 != 0) {
            auto call_3_1 = PlantGroup_getRtClass_0x133566c();
            auto vcall_3_2 = x20->vfunc_4(call_3_1);
            x0 = (int64_t)(((((vcall_3_2) & 1) != 0) ? x20 : 0));
            if (((int32_t)(this->m_isMyJamOn)) == 0) goto loc_b33dd0;
            if (x0 == 0) goto loc_b33dd0;
            auto call_5_1 = sub_13387d4();
            x0 = (int64_t)(call_5_1);
            if (((x0) & 1) != 0) goto loc_b33d60;
            goto loc_b33dd0;
        }
        auto call_7_1 = sub_c3e44c(this, 58);
        x0 = (int64_t)(call_7_1);
        if (((x0) & 1) != 0) goto loc_b33d60;
        loc_b33dd0:
        return sub_c3d428(this, 1, 0);
        // 0xb33d44..0xb33dec: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[127] @ 0xb33570 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_127(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        if (((int32_t)(this->m_isMyJamOn)) != 0) {
            auto vcall_1_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
            x20 = (int64_t)(vcall_1_1);
            if (x20 == 0) goto loc_b33608;
            auto call_2_1 = PlantGroup_getRtClass_0x133566c();
            auto vcall_2_2 = x20->vfunc_4(call_2_1);
            if (((vcall_2_2) & 1) != 0) {
                auto call_3_1 = sub_13387d4(x20);
                if (((call_3_1) & 1) != 0) {
                    x0 = (int64_t)(this);
                    x1 = 0;
                    goto loc_b33644;
                }
            }
            auto call_5_1 = GridItemZombiePotion_getRtClass_0xd82204();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) == 0) goto loc_b33624;
        }
        return Zombie_vfunc_127_0xc5082c(this);
        loc_b33608:
        auto call_7_1 = sub_c419d4(this);
        x0 = (int64_t)(call_7_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        x0 = (int64_t)(this);
        x1 = 1;
        loc_b33644:
        return sub_c3d428(x0, x1, 0);
        loc_b33624:
        return sub_b33658(this, x20);
        // 0xb33570..0xb33658: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[158] @ 0xb32638 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_158(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        Zombie_vfunc_158_0xc54a30(this);
        auto call_0_2 = sub_c3e204(this);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) == 0) {
            if (((this->m_teamFlags) & 1) == 0) {
                auto call_2_1 = sub_c4d664(this);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) == 0) {
                    if ((((int32_t)(this->m_realObjectFlags)) & (1ULL << 2)) == 0) {
                        if (((int32_t)(this->m_isMyJamOn)) != 0) {
                            return sub_b3247c(this);
                        }
                    }
                }
            }
        }
        return x0;
        // 0xb32638..0xb32698: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[168] @ 0xb33dec (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_168(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = Zombie_vfunc_168_0xc3d644(this);
        this->m_isStreetZombie = 1;
        return call_0_1;
        // 0xb33dec..0xb33e14: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7beff0 (76 bytes, 19 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7beff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = ((RtObject*)((arg0 + 0x30)))->vfunc_12();
        x19 = (int64_t)((arg0 + 0x30));
        if (((int32_t)(vcall_0_1)) != -1) {
            auto call_1_1 = sub_6622f0(arg0, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = 0;
        }
        return x0;
        // 0x7beff0..0x7bf03c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x7bf5ec (268 bytes, 67 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7bf5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_0_1 = strlen@plt(arg1);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg0);
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)((arg0 + 48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_7bf678;
                goto loc_7bf688;
            }
            auto call_4_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_4_1);
            loc_7bf678:
            memcpy@plt(x22, arg1, x20);
            loc_7bf688:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            auto call_6_1 = sub_662360(x21, sp);
            x0 = (int64_t)(call_6_1);
            if (((local_0) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x7bf5ec..0x7bf6f8: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xb31df4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieEightiesGlitter_getRtClass_0xb31df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b358));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b358) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieEightiesGlitter", call_1_2, &ZombieEightiesGlitter_construct_0xb31ec4);
            ZombieEightiesGlitter_registerClass_0xb31f28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b358));
        }
        return x0;
        // 0xb31df4..0xb31e5c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb31ec4 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombieEightiesGlitter_construct_0xb31ec4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1104);
        sub_c3ab1c();
        *(uint8_t*)((char*)(call_0_1) + 0x44e) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x44c) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieEightiesGlitter;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieEightiesGlitter + 1664);
        *(int32_t*)((char*)(call_0_1) + 0x448) = 0;
        return call_0_1;
        // 0xb31ec4..0xb31f28: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb31f28 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieEightiesGlitter_registerClass_0xb31f28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieEightiesGlitter";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombieEightiesGlitter_buildSymbols_0xb31ff8, 1104, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xb31f28..0xb31ff0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb31ff8 (852 bytes, 213 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieEightiesGlitter_buildSymbols_0xb31ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257b358));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x358) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieEightiesGlitter", call_1_2, &ZombieEightiesGlitter_construct_0xb31ec4);
            ZombieEightiesGlitter_registerClass_0xb31f28();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x358));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x358));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x358) = call_3_1;
            auto call_3_2 = Zombie_getRtClass_0xc36fe4();
            call_3_1->vfunc_8("ZombieEightiesGlitter", call_3_2, &ZombieEightiesGlitter_construct_0xb31ec4);
            ZombieEightiesGlitter_registerClass_0xb31f28();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x358));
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
        std::string sso_0 = "m_lastApplicationTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 1096, vcall_6_2);
        sso_0 = "m_isMyJamOn";
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 1100, vcall_8_1);
        sso_0 = "m_isStreetZombie";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 1101, vcall_10_1);
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("m_isRainbowEffectShowing") + 0x10);
        *(__int128*)(call_12_1) = *(__int128*)("m_isRainbowEffectShowing");
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto vcall_12_2 = arg0->vfunc_7(3, 1);
        auto vcall_12_3 = arg0->vfunc_13(arg1, sp, 1102, vcall_12_2);
        x0 = (int64_t)(vcall_12_3);
        if (((local_0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xb31ff8..0xb3234c: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xb3247c (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b3247c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_isRainbowEffectShowing)) == 0) {
            this->m_isRainbowEffectShowing = 1;
            local_50 = 0;
            local_50 = 38;
            local_38 = 0;
            local_38 = 10;
            local_48 = 0;
            std::string sso_50 = "rainbow_front_intro";
            sub_b326ec(this, &sso_50, &local_38, 1, 1);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            local_20 = 0;
            local_20 = 36;
            local_8 = 0;
            local_8 = 10;
            local_18 = 0;
            std::string sso_20 = "rainbow_back_intro";
            auto call_5_1 = sub_b326ec(this, &sso_20, &local_8, 0, 1);
            x0 = (int64_t)(call_5_1);
            if (((local_8) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0xb3247c..0xb32630: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xb326ec (664 bytes, 166 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b326ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0;
        auto call_0_1 = sub_7beff0(arg0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(arg1);
        if (x0 == 0) {
            auto v1_1 = (((((int32_t)x22) & 1) != 0) ? "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_EFFECT_FRONT" : "POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_EFFECT_BACK");
            auto call_1_2 = operator_new@plt(48);
            local_20 = 49;
            memcpy@plt(call_1_2, v1_1, (((((int32_t)x22) & 1) == 0) ? 46 : (46 + 1)));
            *(uint8_t*)((char*)(call_1_2) + (((((int32_t)x22) & 1) == 0) ? 46 : (46 + 1))) = 0;
            x19 = (int64_t)(call_1_2);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                x1 = (int64_t)((arg1 + 1));
                if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) goto loc_b327a4;
                loc_b32790: // loop header
                x3 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                goto loc_b327a8;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_b32790;
            loc_b327a4:
            x3 = (int64_t)((arg2 + 1));
            loc_b327a8:
            *(float*)(&local_10) = 285.0f;
            *(float*)(&local_14) = 78.0f;
            auto call_6_1 = sub_7bf03c(arg0, x1, x19, x3, &local_10, (((((int32_t)x22) & 1) != 0) ? -500 : -2500), (((int32_t)x21) & 1));
            sub_66456c(&local_38, call_6_1);
            local_38 = (int64_t)(&vtable_AttachedEffect);
            local_78 = 0;
            local_68 = 0;
            x0 = (int64_t)(((char*)(&local_38) + 48));
            x8 = (int64_t)((call_6_1 + 0x30));
            x20 = (int64_t)(call_6_1);
            x25 = (int64_t)(&vtable_AttachedEffect);
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x8);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b32938;
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_68 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_b3288c;
                    goto loc_b3289c;
                }
                auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_68 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_12_1);
                loc_b3288c:
                memcpy@plt(x23, x22, x21);
                loc_b3289c:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            local_38 = (int64_t)((x25 + 16));
            *(__int128*)(&local_80) = *(__int128*)((char*)(x20) + 0x48);
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            local_38 = (int64_t)(&vtable_AttachedGameObjectNode);
            auto call_17_1 = RtWeakPtr_Reset_0x14d9154(((char*)(&local_38) + 32));
            x0 = (int64_t)(call_17_1);
            if (((local_40) & 1) != 0) {
                auto call_18_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_18_1);
            }
            if (((local_20) & 1) != 0) {
                auto call_20_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_20_1);
            }
        }
        return x0;
        loc_b32938:
        throw_length_error_0x5ac64c();
        // 0xb326ec..0xb32984: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0xb32984 (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b32984(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_isRainbowEffectShowing)) != 0) {
            this->m_isRainbowEffectShowing = 0;
            sub_7bf5ec(this, "rainbow_front_intro");
            sub_7bf5ec(this, "rainbow_back_intro");
            sub_7bf5ec(this, "rainbow_front");
            sub_7bf5ec(this, "rainbow_back");
            local_50 = 0;
            local_50 = 38;
            local_38 = 0;
            local_38 = 10;
            local_48 = 0;
            std::string sso_50 = "rainbow_front_outro";
            sub_b326ec(this, &sso_50, &local_38, 1, 1);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            local_20 = 0;
            local_20 = 36;
            local_8 = 0;
            local_8 = 10;
            local_18 = 0;
            std::string sso_20 = "rainbow_back_outro";
            auto call_5_1 = sub_b326ec(this, &sso_20, &local_8, 0, 1);
            x0 = (int64_t)(call_5_1);
            if (((local_8) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0xb32984..0xb32b74: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xb32b74 (508 bytes, 127 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b32b74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = sub_b32d70(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(this->m_isStreetZombie)) == 0) {
                auto call_2_1 = sub_c3e204(this);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) == 0) {
                    if (((this->m_teamFlags) & 1) == 0) {
                        auto call_4_1 = sub_c4d664(this);
                        x0 = (int64_t)(call_4_1);
                        if (((x0) & 1) == 0) {
                            if ((((int32_t)(this->m_realObjectFlags)) & (1ULL << 2)) == 0) {
                                if (((int32_t)(this->m_isMyJamOn)) != 0) {
                                    auto call_7_1 = sub_c3e43c(this, 9);
                                    x0 = (int64_t)(call_7_1);
                                    if (((x0) & 1) == 0) {
                                        local_50 = 0;
                                        local_50 = 26;
                                        local_38 = 0;
                                        local_38 = 18;
                                        local_48 = 0;
                                        std::string sso_50 = "rainbow_front";
                                        sub_b326ec(this, &sso_50, &local_38, 1, 0);
                                        if (((local_38) & 1) != 0) {
                                            operator_delete@plt(local_48);
                                        }
                                        local_20 = 0;
                                        local_20 = 24;
                                        local_8 = 0;
                                        local_8 = 18;
                                        local_18 = 0;
                                        std::string sso_20 = "rainbow_back";
                                        auto call_12_1 = sub_b326ec(this, &sso_20, &local_8, 0, 0);
                                        x0 = (int64_t)(call_12_1);
                                        if (((local_8) & 1) != 0) {
                                            auto call_13_1 = operator_delete@plt(local_18);
                                            x0 = (int64_t)(call_13_1);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return x0;
        // 0xb32b74..0xb32d70: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0xb32d70 (316 bytes, 79 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b32d70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_20 = 0;
        std::string sso_20 = "rainbow_front_intro";
        auto call_0_1 = sub_7beff0(arg0, &sso_20);
        x19 = (int64_t)(arg0);
        if (call_0_1 != 0) {
            x19 = 0;
            if (((local_20) & 1) != 0) goto loc_b32e30;
            goto loc_b32e38;
        }
        std::string sso_8 = "rainbow_front";
        auto call_3_1 = sub_7beff0(x19, &sso_8);
        x19 = (int64_t)((call_3_1 == 0));
        loc_b32e38:
        return ((int32_t)x19);
        // 0xb32d70..0xb32eac: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xb32f60 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto Get_ZombieEightiesGlitterProps_0xb32f60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieEightiesGlitterProps>((void*)(x19));
        }
        return x19;
        // 0xb32f60..0xb330bc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xb330bc (220 bytes, 55 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b330bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & (1ULL << 2)) == 0) {
            arg0->vfunc_20(/* sret_x8= */ &local_8);
            *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)(local_8));
            *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)(local_c));
            *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) | 4)));
            *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)(local_10));
            *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)(local_14));
            x8 = (int64_t)(local_8);
            x9 = (int64_t)(local_c);
            x10 = (int64_t)(local_14);
            x22 = (int64_t)(local_10);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
            x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
        }
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)x8) + ((int32_t)x22))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)x9);
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)x22);
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)x10);
        ZombieEightiesGlitterProps* props_3_1 = Get_ZombieEightiesGlitterProps_0xb32f60(arg0);
        s8 = (float)(simd_scvtf(props_3_1->RainbowTrailLength)); // 0xb33148
        sub_c40cb8(arg0, props_3_1->RainbowTrailLength);
        auto call_3_3 = sub_67a3dc();
        auto v3_4 = ((int32_t)((((call_3_3 * s8) - ((float)((int32_t)x22))) + ((float)((int32_t)x22)))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(v3_4));
        x0 = (int64_t)(call_3_3);
        return x0;
        // 0xb330bc..0xb33198: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xb33258 (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b33258(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->m_lastApplicationTime + 0.2f)); // 0xb332d0
        if (((TimeMgr*)(x20))->m_curTime >= (this->m_lastApplicationTime + 0.2f)) {
            local_18 = 0;
            local_10 = 0;
            auto call_3_1 = sub_9b17f8((this->m_position_mY - this->m_position_mZ), this->m_position_mZ);
            sub_b330bc(this, /* sret_x8= */ sp);
            sub_86f340(&local_10, 2, sp, ((int32_t)(((int32_t)(call_3_1)))), ((int32_t)(((int32_t)(call_3_1)))));
            if (x23 != x24) {
                s8 = (float)(0.24f);
                do {
                    auto call_5_1 = sub_b33408(this, *(int64_t*)(x23));
                    x20 = (int64_t)(*(int64_t*)(x23));
                    if (((call_5_1) & 1) != 0) {
                        sub_c40cc0(x20, 40, 0, d8, 0.0f);
                    }
                    x23 = (int64_t)((x23 + 8));
                } while (x24 != x23);
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            this->m_lastApplicationTime = ((TimeMgr*)(x20))->m_curTime;
            x0 = (int64_t)(local_10);
            if (x0 != 0) {
                local_18 = (int64_t)(x0);
                auto call_11_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_11_1);
            }
        }
        return x0;
        // 0xb33258..0xb33408: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xb33408 (360 bytes, 90 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b33408(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg1 + 160));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 160));
        auto call_0_5 = sub_5ab660(&local_10, &local_8);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((call_0_5) & 1) == 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
            if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                if ((((int32_t)x8) & 1) != 0) goto loc_b3349c;
            }
            if ((((int32_t)x9) & 1) != 0) {
                if ((((int32_t)x8) & (1ULL << 1)) != 0) goto loc_b3349c;
            }
            auto call_5_1 = sub_c4d588(arg1);
            if (((call_5_1) & 1) == 0) {
                auto call_6_1 = sub_c3e204(arg1);
                if (((call_6_1) & 1) == 0) goto loc_b334dc;
            }
        }
        loc_b3349c:
        x19 = 0;
        loc_b334a0: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        return (((int32_t)x19) & 1);
        loc_b334dc:
        ZombieZombossMech* cast_vcall_12_1 = rt_dynamic_cast<ZombieZombossMech>((void*)(arg1));
        x19 = (int64_t)((((int32_t)((cast_vcall_12_1 != nullptr))) ^ 1));
        goto loc_b334a0;
        // 0xb33408..0xb33570: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0xb33658 (1248 bytes, 312 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b33658(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        x20 = (int64_t)(this);
        if (arg1 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_2_2 = arg1->vfunc_4(call_2_1);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 1088));
                auto call_2_5 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_5, &local_8, /* sret_x8= */ &local_10);
                auto call_2_7 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x21 = (int64_t)(((((vcall_2_2) & 1) != 0) ? arg1 : 0));
                x22 = (int64_t)(call_2_5);
                s8 = (float)(*(float*)((char*)(((((vcall_2_2) & 1) != 0) ? arg1 : 0)) + 0x20));
                if (((call_2_7) & 1) != 0) goto loc_b3379c;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_b3379c;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_4_1);
                goto loc_b337a0;
            }
        }
        local_18 = 0;
        memset@plt(((char*)(&local_10) + 16), 0, 108, /* sret_x8= */ &local_10);
        arg1->vfunc_36(&local_10);
        if (this != 0) {
            x8 = (int64_t)(local_78);
            if (x8 != this) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (this != x8);
                x0 = (int64_t)(local_70);
                goto loc_b3394c;
            }
            x0 = (int64_t)(this);
            loc_b3394c:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            local_60 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            local_48 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            auto call_32_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_32_1);
        }
        auto call_33_1 = sub_b33b38(x0, arg1);
        x0 = (int64_t)(call_33_1);
        loc_b3398c: // loop header
        return x0;
        loc_b3379c:
        x22 = 0;
        loc_b337a0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_13_2 = sub_c40cb8(this);
        int64_t prev_x22_13 = x22;
        x22 = (int64_t)(call_13_2);
        s9 = (float)(*(float*)((char*)(prev_x22_13) + 0x50));
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x22) + 0x50)))) != 0) {
            x22->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x50)) = 0;
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto vcall_15_2 = x21->vfunc_98(1);
        s10 = (float)(*(float*)((char*)(x22) + 0x3c));
        if (((vcall_15_2) & 1) != 0) {
            auto call_16_1 = ZombieTosserSubSystem_getRtClass_0x69e624(75.0f);
            auto call_16_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_16_1);
            *(float*)(&local_10) = (*(float*)((char*)(x21) + 0x18) + -16.0f);
            sub_14d90e4(&local_90, 0, (*(float*)((char*)(x21) + 0x18) + -16.0f), -16.0f);
            local_98 = 0;
            local_a8 = 0;
            sub_69f640(call_16_2, x21, &local_10, &local_90, 1, 0, (s8 + 75.0f), 0.75f);
            s8 = (float)(fmaxf((s9 * s10), 0.0f));
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_90);
            auto vcall_18_2 = this->vfunc_193() /* Zombie::vfunc_193 */;
            *(float*)(&local_18) = s8;
            memset@plt(((char*)(&local_10) + 24), 0, 100, /* sret_x8= */ &local_10);
            auto vcall_18_4 = arg1->vfunc_35(&local_10);
            sub_b33b38(vcall_18_4, arg1);
            if (arg1 == 0) goto loc_b339d8;
            x8 = (int64_t)(local_78);
            if (x8 == arg1) goto loc_b339cc;
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (arg1 != x8);
            x0 = (int64_t)(local_70);
            goto loc_b339d0;
        }
        auto call_36_1 = sub_c508f8(this, arg1);
        x0 = (int64_t)(call_36_1);
        goto loc_b3398c;
        loc_b339cc:
        x0 = (int64_t)(arg1);
        loc_b339d0:
        operator_delete@plt(x0);
        loc_b339d8:
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            local_60 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            local_48 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_28);
        if (x0 == 0) goto loc_b3398c;
        local_30 = (int64_t)(x0);
        auto call_44_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_44_1);
        goto loc_b3398c;
        // 0xb33658..0xb33b38: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 75 basic blocks (4 unwind)
    }

    // helper @ 0xb33b38 (524 bytes, 131 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b33b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto call_0_1 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_3);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
        *(__int128*)((char*)(call_0_3) + 0x1c) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_PLANT_HIT") + 0x1c);
        *(__int128*)(call_0_3) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_PLANT_HIT");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_PLANT_HIT") + 0x10);
        *(uint8_t*)((char*)(call_0_3) + 0x2c) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_0_5);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x19, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        auto vcall_6_1 = arg1->vfunc_23();
        sub_ac46dc(x19, sp, (((int32_t)(vcall_6_1)) + 1));
        sub_12325f8(x19, 1);
        std::string sso_0 = "animation";
        auto call_6_4 = sub_1232824(x19, sp, 0);
        x0 = (int64_t)(call_6_4);
        return x0;
        // 0xb33b38..0xb33d44: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xc04770 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieEightiesGlitter_0x10_vfunc_0_0xc04770(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Zombie_vfunc_2_0xc3b2b0((this - 16));
        // 0xc04770..0xc04778: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc04778 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieEightiesGlitter_0x10_vfunc_1_0xc04778(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0((this - 16));
        return operator_delete@plt((this - 16));
        // 0xc04778..0xc047a0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4d664 (16 bytes, 4 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4d664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) == 8);
        // 0xc4d664..0xc4d674: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc508f8 (1012 bytes, 253 instructions, role=helper_d2, classCallers=8)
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

    // helper @ 0xc50cec (372 bytes, 93 instructions, role=helper_d3, classCallers=9)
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

    // helper @ 0xc511cc (472 bytes, 118 instructions, role=helper_d4, classCallers=12)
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

    // helper @ 0xc513f8 (224 bytes, 56 instructions, role=helper_d4, classCallers=9)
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

    // helper @ 0xc514d8 (552 bytes, 138 instructions, role=helper_d5, classCallers=11)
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

    // helper @ 0x133560c (96 bytes, 24 instructions, role=helper_d5, classCallers=15)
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

    // helper @ 0x13387d4 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13387d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x90)) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_1271eac(x19);
            x0 = (int64_t)(call_5_2);
            goto loc_1338864;
        }
        x0 = 0;
        loc_1338864:
        return (((int32_t)x0) & 1);
        // 0x13387d4..0x13388a8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1338d98 (288 bytes, 72 instructions, role=helper_d3, classCallers=8)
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

    // --- Complete Virtual Slot Table (204 slots of 0x23d1480) ---
    //   [0] 0xb31e5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb31ff0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc3b2b0  inherited, implemented by Zombie; introduced by Sexy::RtObject
    //   [3] 0xc0474c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [29] 0xb33198  own implementation (rendered above); introduced by RealObject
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
    //   [64] 0xb32390  own implementation (rendered above); introduced by Zombie
    //   [65] 0xb32630  own implementation (rendered above); introduced by Zombie
    //   [66] 0xb32eac  own implementation (rendered above); introduced by Zombie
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
    //   [121] 0xb33d44  own implementation (rendered above); introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xc50324  inherited, implemented by Zombie; introduced by Zombie
    //   [124] 0xc506b4  inherited, implemented by Zombie; introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xb33570  own implementation (rendered above); introduced by Zombie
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
    //   [158] 0xb32638  own implementation (rendered above); introduced by Zombie
    //   [159] 0xc53d2c  inherited, implemented by Zombie; introduced by Zombie
    //   [160] 0xc54624  inherited, implemented by Zombie; introduced by Zombie
    //   [161] 0xc54700  inherited, implemented by Zombie; introduced by Zombie
    //   [162] 0xc54a70  inherited, implemented by Zombie; introduced by Zombie
    //   [163] 0xc553b8  inherited, implemented by Zombie; introduced by Zombie
    //   [164] 0xc55680  inherited, implemented by Zombie; introduced by Zombie
    //   [165] 0xc55fac  inherited, implemented by Zombie; introduced by Zombie
    //   [166] 0xc560d4  inherited, implemented by Zombie; introduced by Zombie
    //   [167] 0xc56124  inherited, implemented by Zombie; introduced by Zombie
    //   [168] 0xb33dec  own implementation (rendered above); introduced by Zombie
    //   [169] 0xac77dc  inherited, implemented by Zombie; introduced by Zombie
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
};
