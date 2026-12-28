// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DinosaurStegosaurus | VTable: 0x24c6bb0 (114 virtual slots) | type_info 0x24c7010 | sizeof: 0x260 (608 bytes)
// C++ name: DinosaurStegosaurus
// Inheritance (RTTI primary bases): DinosaurStegosaurus -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root BoardEntity)
// Secondary vtable 0x24c6f50 (offset_to_top -16, 4 slots): 0x1354d44, 0x1354d70, 0x628260, 0xd45350
#pragma once
#include "../../arm64_intrinsics.h"

class DinosaurStegosaurus : public Dinosaur {
public:
    // Member Fields (37 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=2)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    bool m_walkingToStreet; // +0x7c (Creature :: bool, default=false)
    int32_t m_streetStopX; // +0x80 (Creature :: long, default=0)
    uint64_t m_type; // +0x88 (Creature :: RtWeakPtr<RtObject>)
    uint64_t m_animRig; // +0x90 (Creature :: RtWeakPtr<RtObject>)
    int32_t m_playingAnim; // +0x98 (Creature :: long, default=-1)
    double m_elapsedTimeInState; // +0x150 (Creature :: double)
    float m_stateMachineTimeScale; // +0x158 (Creature :: float)
    int32_t m_creatureFlags; // +0x15c (Creature :: long)
    int32_t m_facing; // +0x160 (Creature :: long)
    float m_walkSpeed; // +0x164 (Creature :: float)
    float m_translationMultiplier; // +0x168 (Creature :: float)
    float m_rotation; // +0x16c (Creature :: float, default=0)
    float m_scale; // +0x170 (Creature :: float, default=1)
    int32_t m_renderLayerOffset; // +0x174 (Creature :: long, default=0)
    int32_t m_waveToLeave; // +0x178 (Creature :: long, default=0)
    int64_t m_conditionTracker; // +0x180 (Creature :: CreatureConditionTracker)
    float m_timeout; // +0x218 (Dinosaur :: float, default=3.4028235e+38)
    bool m_isZombossLevel; // +0x21c (Dinosaur :: bool, default=false)
    int64_t m_zombiesOnTail; // +0x220 (DinosaurStegosaurus :: std::vector<RtWeakPtr<Zombie>>, default=[])
    int64_t m_zombiesOnTail_end; // +0x228 (DinosaurStegosaurus::m_zombiesOnTail.__end_ :: int64_t)
    int64_t m_zombiesInAttackRange; // +0x238 (DinosaurStegosaurus :: std::vector<RtWeakPtr<Zombie>>, default=[])
    int64_t m_zombiesInAttackRange_end; // +0x240 (DinosaurStegosaurus::m_zombiesInAttackRange.__end_ :: int64_t)
    float m_timeToFling; // +0x250 (DinosaurStegosaurus :: float)
    int32_t m_numTosses; // +0x254 (DinosaurStegosaurus :: long, default=0)
    bool m_isHead; // +0x258 (DinosaurStegosaurus :: bool, default=true)
    bool m_hasFlung; // +0x259 (DinosaurStegosaurus :: bool)
    bool m_prevCharmState; // +0x25a (DinosaurStegosaurus :: bool, default=false)

    // vtable[0] @ 0x13532f8 (104 bytes, 26 instructions)
    // strings: ["DinosaurStegosaurus"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591760));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591760) = call_1_1;
            auto call_1_2 = Dinosaur_getRtClass_0x111bac4();
            call_1_1->vfunc_8("DinosaurStegosaurus", call_1_2, &DinosaurStegosaurus_construct_0x1353360);
            DinosaurStegosaurus_registerClass_0x13533e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591760));
        }
        return x0;
        // 0x13532f8..0x1353360: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1353ad8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1353ad8..0x1353ae0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1354c8c (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DinosaurStegosaurus;
        this->ptr_10 = (&vtable_DinosaurStegosaurus + 944);
        x21 = (int64_t)(this->m_zombiesInAttackRange);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_zombiesInAttackRange_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_zombiesInAttackRange);
                goto loc_1354cec;
            }
            x0 = (int64_t)(x21);
            loc_1354cec:
            this->m_zombiesInAttackRange_end = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_zombiesOnTail);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_zombiesOnTail_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_zombiesOnTail);
                goto loc_1354d28;
            }
            x0 = (int64_t)(x21);
            loc_1354d28:
            this->m_zombiesOnTail_end = x21;
            operator_delete@plt(x0);
        }
        return Dinosaur_vfunc_2_0x111c4f4(this);
        // 0x1354c8c..0x1354d44: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1354d4c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DinosaurStegosaurus_vfunc_2_0x1354c8c(this);
        return operator_delete@plt(this);
        // 0x1354d4c..0x1354d70: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x1356e44 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1356e44..0x1356e4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x1356df0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Creature_vfunc_29_0xd43d0c(this);
        // 0x1356df0..0x1356df4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x1356df4 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Creature_vfunc_49_0xd43d00(this);
        this->m_isHead = 1;
        return sub_d435fc(this, 8, 0);
        // 0x1356df4..0x1356e28: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0x1356e28 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(this->m_isHead)) == 0) ? ((int32_t)((406000 + 3000))) : 406000);
        // 0x1356e28..0x1356e44: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0x1354d98 (108 bytes, 27 instructions)
    // floats: [-100]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(float*)(&local_8) = (this->m_position + -100.0f);
        auto vcall_0_1 = this->vfunc_13(&local_8, (this->m_position + -100.0f), this->m_position) /* BoardEntity::vfunc_13 */;
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x1354d98..0x1354e04: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[59] @ 0x1354e04 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1354e04..0x1354e08: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x1354e08 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1354e08..0x1354e0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x1354e0c (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)(this->m_streetStopX)) - 100))))));
        auto vcall_0_1 = this->vfunc_13(&local_8) /* BoardEntity::vfunc_13 */;
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x1354e0c..0x1354e74: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[62] @ 0x1354e74 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d435fc(this, 8, 0);
        // 0x1354e74..0x1354e80: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[63] @ 0x1354e80 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_63(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1354e80..0x1354e84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[67] @ 0x1356d68 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_67(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0, x22 = 0;
        Dinosaur_vfunc_67_0x111cb70(this);
        x20 = (int64_t)(this->m_zombiesOnTail_end);
        x21 = (int64_t)(this->m_zombiesOnTail);
        if (x20 != x21) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->m_zombiesOnTail_end = x21;
        x20 = (int64_t)(this->m_zombiesInAttackRange_end);
        x22 = (int64_t)(this->m_zombiesInAttackRange);
        if (x20 != x22) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x22 != x20);
        }
        this->m_zombiesInAttackRange_end = x22;
        auto call_4_1 = sub_c67868(this);
        *(uint8_t*)((char*)(call_4_1) + 0x275) = 1;
        return call_4_1;
        // 0x1356d68..0x1356df0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[68] @ 0x1358130 (164 bytes, 41 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_68(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_d45a48(this, 13);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg2));
            if (v1_1 == 10) {
                auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "use_action", 10);
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) == 0) {
                    if (((int32_t)(this->m_hasFlung)) == 0) goto loc_13581a0;
                }
            }
        }
        return x0;
        loc_13581a0:
        this->m_hasFlung = 1;
        auto call_5_1 = sub_111c72c(this);
        if (((call_5_1) & 1) != 0) {
            return sub_1357440(this);
        }
        return sub_13579f0(this);
        // 0x1358130..0x13581d4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[90] @ 0x1358948 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_111c72c(this);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_d46a20(this);
            if (((int32_t)(call_1_1)) != 13) goto loc_1358980;
        }
        x0 = 0;
        loc_1358974: // loop header
        return x0;
        loc_1358980:
        auto call_4_1 = sub_d46a20(this);
        if (((int32_t)(call_4_1)) == 11) {
            x0 = (int64_t)((((int32_t)(this->m_isHead)) != 0));
            goto loc_1358974;
        }
        x0 = 1;
        goto loc_1358974;
        // 0x1358948..0x13589a8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[91] @ 0x13589a8 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_91(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Dinosaur_vfunc_91_0x111c738(this);
        return sub_1355508(this);
        // 0x13589a8..0x13589cc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[92] @ 0x13572e0 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_111ca2c(this);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_d45224(this);
            if (((call_1_1) & 1) == 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_timeToFling); // 0x1357348
                if (((TimeMgr*)(x20))->m_curTime < this->m_timeToFling) {
                    sub_ce4d8c();
                    auto call_5_2 = sub_aa1ba8();
                    if (call_5_2 != 0) {
                        auto call_6_1 = sub_8d5ed4();
                        if (((call_6_1) & 1) != 0) {
                            if (this->m_zombiesOnTail_end != this->m_zombiesOnTail) goto loc_13573a0;
                        }
                    }
                    DinosaurStegosaurusPropertySheet* props_8_1 = Get_DinosaurStegosaurusPropertySheet_0x135502c(this);
                    if (((int32_t)(props_8_1->NumZombiesToFling)) <= ((int32_t)(((uint64_t)((this->m_zombiesOnTail_end - this->m_zombiesOnTail)) >> 3)))) goto loc_13573b4;
                    x0 = 0;
                    goto loc_13573a4;
                }
            }
        }
        loc_13573a0:
        x0 = 1;
        loc_13573a4: // loop header
        return x0;
        loc_13573b4:
        auto call_12_1 = sub_d46a20(this);
        x0 = (int64_t)((((int32_t)(call_12_1)) == 12));
        goto loc_13573a4;
        // 0x13572e0..0x13573c8: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[93] @ 0x1357434 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_93(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d435fc(this, 13, 0);
        // 0x1357434..0x1357440: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[95] @ 0x135718c (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_95(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        x20 = (int64_t)(this);
        if (arg1 != 0) {
            auto call_1_1 = Dinosaur_vfunc_95_0x111c9ec(this, arg1);
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_1357088(this, arg1);
                if (((call_2_1) & 1) == 0) {
                    auto call_3_1 = sub_c4cde8(arg1);
                    if (((call_3_1) & 1) == 0) {
                        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) == 0) {
                            auto call_5_1 = sub_c3e258(arg1);
                            if (((call_5_1) & 1) != 0) {
                                auto call_6_1 = sub_c4cdf4(arg1);
                                if (((call_6_1) & 1) == 0) goto loc_1357248;
                            }
                            auto call_7_1 = sub_c3e430(arg1);
                            if (((call_7_1) & 1) == 0) {
                                auto call_8_1 = sub_c4d664(arg1);
                                if (((call_8_1) & 1) == 0) {
                                    auto call_9_1 = sub_c3e204(arg1);
                                    if (((call_9_1) & 1) == 0) {
                                        auto call_10_1 = sub_c4d588(arg1);
                                        if (((call_10_1) & 1) == 0) {
                                            auto call_11_1 = sub_c4cdf4(arg1);
                                            if (((call_11_1) & 1) != 0) {
                                                auto call_12_1 = ZombieGeneralBase_getRtClass_0xb6eac8();
                                                auto vcall_12_2 = arg1->vfunc_4(call_12_1);
                                                if (((vcall_12_2) & 1) == 0) goto loc_135725c;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_1357248:
        x8 = 0;
        loc_135724c: // loop header
        return (((int32_t)x8) & 1);
        loc_135725c:
        auto call_15_1 = ZombieZombossMech_getRtClass_0xadcdfc();
        auto vcall_15_2 = arg1->vfunc_4(call_15_1);
        x8 = (int64_t)((((int32_t)(vcall_15_2)) ^ 1));
        goto loc_135724c;
        // 0x135718c..0x135727c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x1354e84 (416 bytes, 104 instructions)
    // strings: ["onEnterComplete"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        sub_111cb64(this);
        if (((int32_t)(this->m_isHead)) != 0) {
            if (((int32_t)(this->m_walkingToStreet)) == 0) {
                DinosaurStegosaurusPropertySheet* props_2_1 = Get_DinosaurStegosaurusPropertySheet_0x135502c(this);
                float fv2_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(props_2_1->ActivationGridX)) << 6))) + 232))))));
                *(float*)(&local_8) = fv2_2;
                this->vfunc_13(&local_8) /* BoardEntity::vfunc_13 */;
            }
        }
        auto call_3_1 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onEnterComplete";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_135517c(call_3_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_7_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_7_2);
        return x0;
        // 0x1354e84..0x1355024: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // vtable[97] @ 0x1355390 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_97(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1355390..0x1355394: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[98] @ 0x1355394 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1355394..0x1355398: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x1355398 (368 bytes, 92 instructions)
    // strings: ["onIdleContinued"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_111caec(this);
        auto call_0_2 = sub_111c72c(this);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_1355508(this);
            x0 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = sub_c67868(this);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onIdleContinued";
            sub_ae3d18(&local_30, &local_28, &sso_8);
            sub_135567c(call_2_1, &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_6_2);
        }
        return x0;
        // 0x1355398..0x1355508: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // vtable[100] @ 0x13558a4 (376 bytes, 94 instructions)
    // floats: [2.121995792e-314]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_walkingToStreet)) == 0) {
            auto call_1_1 = sub_d45224(this);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_111ca2c(this);
                if (((call_2_1) & 1) == 0) goto loc_1355924;
            }
            auto call_3_1 = sub_d435fc(this, 11, 0);
            x0 = (int64_t)(call_3_1);
        }
        loc_13558fc: // loop header
        return x0;
        loc_1355924:
        sub_10b035c(this, /* sret_x8= */ &local_30);
        DinosaurStegosaurusPropertySheet* props_6_2 = Get_DinosaurStegosaurusPropertySheet_0x135502c(this);
        local_8 = 0;
        local_10 = 0;
        local_20 = (int64_t)(((int32_t)(props_6_2->ZombieAnnoyingGridX)));
        *(double*)(&local_28) = 2.121995792e-314;
        sub_86f180(&local_8, 2, &local_20);
        if (x22 != x23) {
            if (x23 != x22) {
                loc_135597c: // loop header
                x20 = (int64_t)(*(int64_t*)(x23));
                if (x20 != 0) {
                    auto call_9_1 = Zombie_getRtClass_0xc36fe4();
                    x20->vfunc_4(call_9_1);
                } else {
                }
                auto vcall_11_1 = this->vfunc_95() /* DinosaurStegosaurus::vfunc_95 */;
                if (((vcall_11_1) & 1) == 0) {
                    x23 = (int64_t)((x23 + 8));
                    if (x22 != x23) goto loc_135597c;
                    goto loc_13559e0;
                }
                sub_d435fc(this, 10, 0);
            }
        }
        loc_13559e0:
        x0 = (int64_t)(local_8);
        if (x0 == 0) goto loc_13558fc;
        local_10 = (int64_t)(x0);
        auto call_16_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_16_1);
        goto loc_13558fc;
        // 0x13558a4..0x1355a1c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // vtable[101] @ 0x1355a1c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_101(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1355a1c..0x1355a20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[102] @ 0x1355a20 (344 bytes, 86 instructions)
    // strings: ["onAnnoyedComplete"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_111cb64(this);
        auto call_0_2 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnnoyedComplete";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_1355b78(call_0_2, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x1355a20..0x1355b78: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[103] @ 0x1355d6c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1355d6c..0x1355d70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[104] @ 0x1355d70 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_104(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1355d70..0x1355d74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[105] @ 0x1355d74 (376 bytes, 94 instructions)
    // strings: ["onExitComplete"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_105(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onExitComplete";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_1355eec(call_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_3 = sub_d45224(this);
        if (((call_4_3) & 1) == 0) {
            auto call_5_1 = sub_111ca2c(this);
            x0 = (int64_t)(call_5_1);
            if (((x0) & 1) == 0) {
                if (((int32_t)(this->m_isHead)) != 0) goto loc_1355e64;
            }
        }
        auto call_7_1 = sub_d4639c(this);
        x0 = (int64_t)(call_7_1);
        loc_1355e64:
        return x0;
        // 0x1355d74..0x1355eec: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[106] @ 0x135611c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_106(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x135611c..0x1356120: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[107] @ 0x1356120 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1356120..0x1356124: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[108] @ 0x1356124 (356 bytes, 89 instructions)
    // strings: ["onIdleContinued"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onIdleContinued";
        sub_ae3d18(&local_30, &local_28, &sso_8);
        sub_135567c(call_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        this->m_hasFlung = 0;
        this->m_timeToFling = std::bit_cast<float>((int32_t)(0x7f7fffff));
        auto call_4_3 = sub_111caec(this);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x1356124..0x1356288: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[109] @ 0x1356288 (608 bytes, 152 instructions)
    // floats: [-0.5,64,3.4028235e+38]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_109(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        int64_t local_1c = 0, local_20 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_92() /* DinosaurStegosaurus::vfunc_92 */;
        if (((vcall_0_1) & 1) != 0) {
            auto call_1_1 = sub_111ca2c(this);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_d45224(this);
                if (((call_2_1) & 1) == 0) goto loc_1356480;
            }
            if (this->m_zombiesOnTail_end != this->m_zombiesOnTail) goto loc_1356480;
            auto call_4_1 = sub_d435fc(this, 11, 0);
            x0 = (int64_t)(call_4_1);
            goto loc_1356490;
        }
        auto call_5_1 = sub_d46a20(this);
        x0 = (int64_t)(call_5_1);
        if (((int32_t)(x0)) == 12) {
            local_20 = 0;
            DinosaurStegosaurusPropertySheet* props_6_1 = Get_DinosaurStegosaurusPropertySheet_0x135502c(this);
            auto call_6_2 = modff@plt(&local_1c, (props_6_1->ActivationGridRangeStartX + -0.5f), -0.5f);
            float fv6_3 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)((props_6_1->ActivationGridRangeStartX + -0.5f))))) << 6))) + 232))))));
            local_8 = (int64_t)(((int32_t)(((int32_t)(((call_6_2 * 64.0f) + fv6_3))))));
            auto call_6_4 = sub_86efa4(&local_20, 2, &local_8, ((call_6_2 * 64.0f) + fv6_3), this->m_position_mY, 64.0f, fv6_3);
            x0 = (int64_t)(call_6_4);
            if (x20 != x24) {
                x26 = (int64_t)(&vtable_TimeMgr);
                s8 = (float)(3.4028235e+38f);
                do {
                    x21 = (int64_t)(*(int64_t*)(x20));
                    if (x21 != 0) {
                        auto call_9_1 = Zombie_getRtClass_0xc36fe4();
                        auto vcall_9_2 = x21->vfunc_4(call_9_1);
                        x21 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x21 : 0));
                    }
                    auto vcall_10_1 = this->vfunc_95(x21) /* DinosaurStegosaurus::vfunc_95 */;
                    x0 = (int64_t)(vcall_10_1);
                    if (((x0) & 1) != 0) {
                        sub_1356504(this, x21);
                        auto call_11_2 = sub_111caec(this);
                        nzcv = arm64_fcmp_nzcv(this->m_timeToFling, s8); // 0x135640c
                        x0 = (int64_t)(call_11_2);
                        if (this->m_timeToFling == s8) {
                            DinosaurStegosaurusPropertySheet* props_12_1 = Get_DinosaurStegosaurusPropertySheet_0x135502c(this);
                            x0 = (int64_t)(props_12_1);
                            x21 = (int64_t)(props_12_1);
                            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                            if (x22 == 0) {
                                auto call_13_1 = operator_new@plt(104);
                                auto call_13_2 = memset@plt(call_13_1, 0, 104);
                                *(int64_t*)((char*)(x25) + 0x10) = call_13_1;
                                *(int64_t*)(call_13_1) = x26;
                                x0 = (int64_t)(call_13_2);
                                x22 = (int64_t)(call_13_1);
                            }
                            this->m_timeToFling = (*(float*)((char*)(x22) + 0x24) + *(float*)((char*)(x21) + 0x12c));
                        }
                    }
                    x20 = (int64_t)((x20 + 8));
                } while (x24 != x20);
            }
            if (x20 != 0) {
                auto call_18_1 = operator_delete@plt(x20);
                x0 = (int64_t)(call_18_1);
            }
        }
        loc_1356490:
        return x0;
        loc_1356480:
        auto vcall_19_1 = this->vfunc_93() /* DinosaurStegosaurus::vfunc_93 */;
        x0 = (int64_t)(vcall_19_1);
        goto loc_1356490;
        // 0x1356288..0x13564e8: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // vtable[110] @ 0x13568bc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x13568bc..0x13568c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[111] @ 0x13568c0 (352 bytes, 88 instructions)
    // strings: ["onAttackAnimComplete"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_111(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_111cb64(this);
        auto call_0_2 = sub_c67868(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAttackAnimComplete";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_1356a20(call_0_2, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x13568c0..0x1356a20: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[112] @ 0x1356d60 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_112(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1356d60..0x1356d64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[113] @ 0x1356d64 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_113(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1356d64..0x1356d68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x69f468 (472 bytes, 118 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69f468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_44 = 0;
        *(float*)(&local_0) = (*(float*)((char*)(arg1) + 0x18) + farg0);
        sub_14d90fc(&local_10, arg2, (*(float*)((char*)(arg1) + 0x18) + farg0), *(float*)((char*)(arg1) + 0x18));
        local_28 = 0;
        local_18 = 0;
        x0 = (int64_t)(((char*)(&local_10) + 8));
        x8 = (int64_t)((arg2 + 0x8));
        x19 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_69f610;
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((x0 + 1));
                if (x24 != 0) goto loc_69f550;
                goto loc_69f560;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_69f550:
            memcpy@plt(x26, x25, x24);
            loc_69f560:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(__int128*)(&local_44) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)(&local_38) = *(__int128*)((char*)(arg2) + 0x28);
        auto call_9_1 = sub_69f640(arg0, arg1, sp, &local_10, (((int32_t)x22) & 1), arg4, farg1, farg2);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        return (((int32_t)x19) & 1);
        loc_69f610:
        throw_length_error_0x5ac64c();
        // 0x69f468..0x69f640: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x86efa4 (364 bytes, 91 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86efa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86f110);
        *(__int128*)(&local_20) = *(__int128*)(arg2);
        sub_8721ec((sp + 8), &local_38, /* sret_x8= */ sp);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), sp);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_8);
                goto loc_86f088;
            }
            x0 = (int64_t)(arg0);
            loc_86f088:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86efa4..0x86f110: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x86f110 (112 bytes, 28 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86f110(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x8 = (int64_t)(((int32_t)(*(float*)((char*)(x1) + 0x18))));
            x9 = (int64_t)(*(int32_t*)(x0));
            if (((int32_t)(x9)) <= ((int32_t)(x8))) goto loc_86f138;
            return 0;
        }
        return 0;
        loc_86f138:
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) + ((int32_t)x9)))) > ((int32_t)x8)) {
            x8 = (int64_t)(((int32_t)(*(float*)((char*)(x1) + 0x1c))));
            x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4));
            if (((int32_t)(x9)) <= ((int32_t)(x8))) {
                return (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xc))) + ((int32_t)x9)))) > ((int32_t)x8));
            }
            return 0;
        }
        return 0;
        // 0x86f110..0x86f180: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x8727c4 (28 bytes, 7 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8727c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x8727c4..0x8727e0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8d5ed4 (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d5ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c))) == 4) {
            local_8 = 0;
            local_10 = 0;
            auto v1_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x4e8) - *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x4e0));
            x0 = (int64_t)(v1_1);
            x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            if ((*(int64_t*)((char*)(x20) + 0x4e8) - *(int64_t*)((char*)(x20) + 0x4e0)) == 0) goto loc_8d5fc8;
            x22 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x22) >> 61) != 0) goto loc_8d6008;
            auto call_3_1 = operator_new@plt(x0);
            local_10 = (int64_t)((call_3_1 + (x22 << 3)));
            x1 = (int64_t)(*(int64_t*)((char*)(x20) + 0x4e0));
            x19 = (int64_t)(call_3_1);
            x20 = (int64_t)((*(int64_t*)((char*)(x20) + 0x4e8) - *(int64_t*)((char*)(x20) + 0x4e0)));
            if ((*(int64_t*)((char*)(x20) + 0x4e8) - x1) <= 0) goto loc_8d5fb4;
            memcpy@plt(x19, x1, x20);
            local_8 = (int64_t)((x19 + x20));
            if (x20 == 0) goto loc_8d5fb4;
            x20 = (int64_t)((((uint64_t)(x20) >> 3) << 3));
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(x19)) + 0x24))) & (1ULL << 1)) != 0) {
                    auto call_7_1 = sub_c4d588();
                    if (((call_7_1) & 1) == 0) goto loc_8d5ff4;
                }
                x19 = (int64_t)((x19 + 8));
                x20 = (int64_t)((x20 - 8));
            } while (x20 != 0);
            x20 = 1;
            if (x19 != 0) goto loc_8d5fb8;
            goto loc_8d5fcc;
        }
        x20 = 0;
        loc_8d5fcc: // loop header
        return ((int32_t)x20);
        loc_8d5fb4:
        x20 = 1;
        loc_8d5fb8: // loop header
        operator_delete@plt(x19);
        goto loc_8d5fcc;
        loc_8d5fc8:
        x20 = 1;
        goto loc_8d5fcc;
        loc_8d5ff4:
        x20 = 0;
        if (x19 != 0) goto loc_8d5fb8;
        goto loc_8d5fcc;
        loc_8d6008:
        throw_length_error_0x5ac8b8(sp);
        // 0x8d5ed4..0x8d6034: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xaa1ba8 (56 bytes, 14 instructions, role=helper_d1, classCallers=721)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = WaveManagerModule_getRtClass_0x8cf3dc(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        return ((call_0_2 == 0) ? 0 : (call_0_2 + 24));
        // 0xaa1ba8..0xaa1be0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xae3d18 (196 bytes, 49 instructions, role=helper_d1, classCallers=16)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae3d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_9e21dc(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xae3d18..0xae3ddc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0xc4c80c (28 bytes, 7 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c80c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfffbffff))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x40000))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c80c..0xc4c828: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c828 (28 bytes, 7 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x80000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfff7ffff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c828..0xc4c844: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4cde8 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4cde8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x172)))) >> 1) & 0x1);
        // 0xc4cde8..0xc4cdf4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4d664 (16 bytes, 4 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4d664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) == 8);
        // 0xc4d664..0xc4d674: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc67788 (224 bytes, 56 instructions, role=helper_d2, classCallers=19)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 136), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_c677fc;
            }
        }
        x20 = 0;
        loc_c677fc:
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_4_3 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x20 + 224));
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0xc67788..0xc67868: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xc67868 (188 bytes, 47 instructions, role=helper_d1, classCallers=19)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 144), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_c678d8;
            }
        }
        x19 = 0;
        loc_c678d8:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xc67868..0xc67924: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xd42778 (476 bytes, 119 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d42778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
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
            loc_d42808: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_d42800;
                goto loc_d42878;
            }
            if ((nzcv & 2u) != 0u) goto loc_d4283c;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_d4283c;
            x25 = (int64_t)(x8);
            goto loc_d42808;
        }
        x25 = (int64_t)(x24);
        loc_d4283c:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_d42844: // loop header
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
        loc_d428a0:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_d428ac: // loop header
            auto call_21_1 = sub_d4345c(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_d428ac;
                goto loc_d42920;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_d42954(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_d42920:
        return x19;
        loc_d42800: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_d42808;
        loc_d42878:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_d42844;
        }
        goto loc_d428a0;
        // 0xd42778..0xd42954: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0xd42954 (372 bytes, 93 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d42954(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_CreatureState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_CreatureState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_d42a44;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_d42aa0;
        }
        return sub_d47a80(arg0, x2);
        loc_d42a44:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_d42a8c;
                goto loc_d42a9c;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_d42a8c:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_d42a9c:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_d42aa0:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0xd42954..0xd42ac8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xd42ac8 (448 bytes, 112 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d42ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_627c8c(arg0);
        *(int64_t*)(arg0) = &vtable_Creature;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_Creature + 632);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 144));
        *(int32_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int32_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int32_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int32_t*)((char*)(arg0) + 0xa0) = -1;
        *(int64_t*)((char*)(arg0) + 0xa8) = &vtable_Sexy_Delegate1_CreatureState;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = &vtable_Sexy_Delegate1_CreatureState;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = &vtable_CreatureConditionTracker;
        auto vcall_0_4 = ((RtObject*)((arg0 + 384)))->vfunc_4();
        sub_d47868((arg0 + 384), ((int32_t)(vcall_0_4)));
        *(int64_t*)((char*)(arg0) + 0x180) = &vtable_CreatureConditionTracker;
        *(int32_t*)((char*)(arg0) + 0x98) = -1;
        *(double*)((arg0 + 364)) = 0.0078125 /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */;
        *(int32_t*)((char*)(arg0) + 0x178) = 0;
        *(int32_t*)((char*)(arg0) + 0x174) = 0;
        *(uint8_t*)((char*)(arg0) + 0x7c) = 0;
        *(int32_t*)((char*)(arg0) + 0x80) = 0;
        auto call_0_6 = sub_10b013c(arg0, 2);
        return call_0_6;
        // 0xd42ac8..0xd42c88: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (4 unwind)
    }

    // helper @ 0xd4345c (144 bytes, 36 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4345c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_d434dc;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_d4345c(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_d434e0:
                return x0;
            }
            auto call_7_1 = sub_d42778(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_d434e0;
        }
        x0 = 0;
        goto loc_d434e0;
        loc_d434dc:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_d434e0;
        // 0xd4345c..0xd434ec: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xd435fc (632 bytes, 158 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d435fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x23) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x22 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = arg0->vfunc_0();
        auto call_2_2 = sub_d4345c(x22, vcall_2_1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))))));
        double fv2_3 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x1c);
        *(__int128*)(&local_24) = fv2_3;
        double fv2_4 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x10);
        *(__int128*)(&local_18) = fv2_4;
        auto v2_5 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x30);
        double fv2_6 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x4c);
        *(__int128*)(&local_54) = fv2_6;
        double fv2_7 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x40);
        *(__int128*)(&local_48) = fv2_7;
        auto v2_8 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x60);
        double fv2_9 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x7c);
        *(__int128*)(&local_84) = fv2_9;
        double fv2_10 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x70);
        *(__int128*)(&local_78) = fv2_10;
        auto v2_11 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x90);
        local_b0 = 0;
        local_a0 = 0;
        auto v2_12 = *(uint8_t*)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
        x0 = (int64_t)(((char*)(&local_8) + 152));
        x8 = (int64_t)(*(int64_t*)(call_2_2));
        x9 = (int64_t)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
        if (((v2_12) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x9);
        } else {
            int64_t prev_x8_4 = x8;
            x8 = (int64_t)((x8 + (((int32_t)(x21)) * 176)));
            x21 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (((int32_t)(x21)) * 176))) + 0xa0));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_d43854;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_d43788;
                goto loc_d43798;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_d43788:
            auto call_9_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_d43798:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        if ((((int32_t)x20) & 1) != 0) {
            x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xa0));
            if (((int32_t)(x1)) == ((int32_t)(local_8))) {
                if ((((int32_t)x1) & (1ULL << 31)) != 0) goto loc_d43814;
                if (*(int64_t*)((char*)(arg0) + 0x120) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x110) == 0) goto loc_d437dc;
                }
                auto vcall_16_1 = ((RtObject*)((arg0 + 264)))->vfunc_38();
                x0 = (int64_t)(vcall_16_1);
                loc_d437dc:
                if (*(int64_t*)((char*)(arg0) + 0xc0) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0xb0) == 0) goto loc_d43810;
                }
                auto vcall_19_1 = ((RtObject*)((arg0 + 168)))->vfunc_26(*(int32_t*)((char*)(arg0) + 0xa0));
                x0 = (int64_t)(vcall_19_1);
                goto loc_d43810;
            }
        }
        auto call_20_1 = sub_d46920((arg0 + 160), &local_8);
        x0 = (int64_t)(call_20_1);
        if (((x0) & 1) != 0) {
            loc_d43810:
            *(int64_t*)((char*)(arg0) + 0x150) = 0;
        }
        loc_d43814:
        if (((local_a0) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        loc_d43854:
        throw_length_error_0x5ac64c();
        // 0xd435fc..0xd43874: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0xd44654 (488 bytes, 122 instructions, role=helper_d2, classCallers=17)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d44654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s10 = 0.0f;
        double d8 = 0.0;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0xd44684
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        d8 = (double)(farg1);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0xd446a0
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x24 = (int64_t)(((int32_t)(x19)));
            s10 = (float)(3.4028235e+38f);
            if (farg0 != s10) {
                x22 = (int64_t)TimeMgr::GetInstance();
                s10 = (float)((((TimeMgr*)(x22))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x23 + (x24 << 4))) + 0x4), s10); // 0xd446fc
                if (*(float*)((char*)((x23 + (x24 << 4))) + 0x4) >= s10) {
                    loc_d4481c:
                    return x0;
                }
            }
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x26 = (int64_t)((x23 + (((int64_t)(int32_t)(((int32_t)x19))) << 4)));
            if (x22 == 0) {
                auto call_8_1 = operator_new@plt(104);
                memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_8_1);
            }
            nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0xd44748
            *(int32_t*)(x26) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
            *(float*)((char*)((x23 + (x24 << 4))) + 0x4) = s10;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24) = 1;
            if (s8 != 0.0f) {
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x21 == 0) {
                    auto call_11_1 = operator_new@plt(104);
                    memset@plt(call_11_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_11_1;
                    *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_11_1);
                }
                *(float*)((char*)((x23 + (x24 << 4))) + 0x8) = (*(float*)((char*)(x21) + 0x24) + s8);
            }
            if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x1d0)))) != 0) {
                ((RtObject*)((arg1 + 384)))->vfunc_3();
                *(uint8_t*)(*(int64_t*)((char*)(arg1) + 0x1d0)) = 0;
            }
            sub_c67868(arg1);
            sub_1345d74(*(float*)((char*)(arg1) + 0x1b8));
            *(float*)((char*)(arg1) + 0x158) = *(float*)((char*)(arg1) + 0x1b8);
            return arg1->vfunc_70(((int32_t)x19));
        }
        goto loc_d4481c;
        // 0xd44654..0xd4483c: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0xd44fc4 (20 bytes, 5 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d44fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x188)) + ((int64_t)(int32_t)(((int32_t)(arg1))))))) != 0);
        return v0_1;
        // 0xd44fc4..0xd44fd8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd45224 (88 bytes, 22 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d45224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x178));
            if (((int32_t)(x8)) >= 1) {
                x0 = (int64_t)((((int32_t)x8) <= ((int32_t)(*(int32_t*)((char*)(x0) + 0x28)))));
            } else {
                x0 = 0;
            }
        }
        return x0;
        // 0xd45224..0xd4527c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd45350 (216 bytes, 54 instructions, role=secondary_vtable, classCallers=7)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto DinosaurAnkylosaurus_0x10_vfunc_3_0xd45350(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)((this - 16));
        x19 = (int64_t)(((int32_t)floorf(((this->f32_c + -160.0f) / 76.0f))));
        s8 = (float)(this->f32_c);
        if (((int32_t)(x19)) == -1) {
            nzcv = arm64_fcmp_nzcv(s8, 450.0f); // 0xd45394
            if (s8 > 450.0f) {
                x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc));
            } else {
                x19 = -1;
            }
        }
        float fv4_1 = ((float)((int32_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x19) * 76))) + 222)))))) + -10.0f))))))));
        nzcv = arm64_fcmp_nzcv(s8, fv4_1); // 0xd453dc
        x20 = (int64_t)(*(int32_t*)((char*)(x0) + 0x174));
        s9 = (float)(fv4_1);
        if (s8 < s9) {
            x0 = 401000;
        } else {
            auto vcall_6_1 = x0->vfunc_55();
            x0 = (int64_t)(vcall_6_1);
        }
        return sub_abb938(x0, ((int32_t)x19));
        // 0xd45350..0xd45428: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xd45a48 (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d45a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa0))) == ((int32_t)(arg1)));
        // 0xd45a48..0xd45a58: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd4639c (360 bytes, 90 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4639c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        sub_d44654((arg0 + 384), arg0, 3, 3.4028235e+38f, 0.0f);
        sub_c67788(arg0, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_115c7c4(x20, 3, *(float*)((char*)(x21) + 0x30));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1d0)) = 1;
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1d0)))) != 0) {
            x20->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1d0)) = 0;
        }
        sub_c67868(arg0);
        auto call_6_2 = sub_1345d74(*(float*)((char*)(arg0) + 0x1b8));
        *(float*)((char*)(arg0) + 0x158) = *(float*)((char*)(arg0) + 0x1b8);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0xd4639c..0xd46504: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0xd46920 (256 bytes, 64 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d46920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_d46974;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_d46974:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_d46a0c;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_d46a0c:
            x0 = 1;
        }
        return x0;
        // 0xd46920..0xd46a20: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xd46a20 (8 bytes, 2 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d46a20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xa0);
        // 0xd46a20..0xd46a28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd47868 (468 bytes, 117 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d47868(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_4 = 0;
        *(int64_t*)(arg0) = &vtable_EntityConditionTracker_Creature_CreatureConditions;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x40) = 0x3f80000000000000;
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        sub_153bb8c((arg0 + 104));
        sub_153bb8c((arg0 + 120));
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 136));
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - *(int64_t*)((char*)(arg0) + 0x20))) >> 4));
        x20 = (int64_t)((arg0 + 0x8));
        x21 = (int64_t)((arg0 + 0x20));
        x22 = (int64_t)((arg0 + 0x50));
        x24 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - x8)) >> 4)) < (uint64_t)(x24)) {
            auto call_1_1 = sub_80823c(arg0, (x24 - x9));
            x0 = (int64_t)(call_1_1);
        } else {
            if ((nzcv & 6u) == 2u) {
                *(int64_t*)((char*)(arg0) + 0x28) = (x8 + (x24 << 4));
            }
        }
        local_4 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) < (uint64_t)(x24)) {
            auto call_5_1 = sub_808630(arg0, (x24 - x9), &local_4);
            x0 = (int64_t)(call_5_1);
        } else {
            if ((nzcv & 6u) == 2u) {
                *(int64_t*)((char*)(arg0) + 0x10) = (x8 + x24);
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x58) - *(int64_t*)((char*)(arg0) + 0x50)));
        if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x58) - x8)) <= (uint64_t)(5)) {
            auto call_9_1 = sub_808630(arg0, (6 - x9), sp);
            x0 = (int64_t)(call_9_1);
            x8 = (int64_t)(*(int64_t*)(arg0));
        } else {
            if (x9 != 6) {
                *(int64_t*)((char*)(arg0) + 0x58) = (x8 + 6);
            }
        }
        *(uint8_t*)(x8) = 1;
        return x0;
        // 0xd47868..0xd47a3c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xd47a80 (804 bytes, 201 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d47a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x26 == 0) goto loc_d47d74;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_d47b28: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_CreatureState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_CreatureState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_CreatureState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d47d84;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_d47c1c;
                    goto loc_d47c2c;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_d47c1c:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_d47c2c:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_CreatureState);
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
        loc_d47d74:
        x21 = 0;
        goto loc_d47b28;
        loc_d47d84:
        throw_length_error_0x5ac64c(x23);
        // 0xd47a80..0xd47da4: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x111c490 (100 bytes, 25 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111c490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_d42ac8(arg0);
        *(int64_t*)(arg0) = &vtable_Dinosaur;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_Dinosaur + 800);
        *(int32_t*)((char*)(arg0) + 0x218) = 0x7f7fffff;
        auto call_0_2 = sub_ce4d8c();
        *(uint8_t*)((char*)(call_0_2) + 0x53a) = 1;
        *(uint8_t*)((char*)(arg0) + 0x21c) = 0;
        return call_0_2;
        // 0x111c490..0x111c4f4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x111c5dc (336 bytes, 84 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto Get_DinosaurPropertySheet_0x111c5dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_c67788(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<DinosaurPropertySheet>((void*)(x19));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x111c5dc..0x111c72c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x111c72c (8 bytes, 2 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111c72c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d44fc4(arg0, 1);
        // 0x111c72c..0x111c734: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x111ca2c (192 bytes, 48 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111ca2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        float s8 = 0.0f;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x218), 3.4028235e+38f); // 0x111ca50
        s8 = (float)(*(float*)((char*)(arg0) + 0x218));
        if (s8 != 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(s8, ((TimeMgr*)(x20))->m_curTime); // 0x111ca94
            if (s8 < ((TimeMgr*)(x20))->m_curTime) {
                auto call_4_1 = sub_d44fc4(arg0, 1);
                x20 = 1;
                if (((call_4_1) & 1) == 0) {
                    loc_111cad4:
                    return ((int32_t)x20);
                }
                auto call_5_1 = sub_d44fc4(arg0, 1);
                if (((call_5_1) & 1) != 0) {
                    x20 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x21c))) != 0));
                    goto loc_111cad4;
                }
            }
        }
        x20 = 0;
        goto loc_111cad4;
        // 0x111ca2c..0x111caec: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x111caec (120 bytes, 30 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111caec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        DinosaurPropertySheet* props_0_1 = Get_DinosaurPropertySheet_0x111c5dc(arg0);
        x0 = (int64_t)(props_0_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(props_0_1->Timeout);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        *(float*)((char*)(arg0) + 0x218) = (s8 + *(float*)((char*)(x20) + 0x24));
        return (s8 + *(float*)((char*)(x20) + 0x24));
        // 0x111caec..0x111cb64: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x111cb64 (12 bytes, 3 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111cb64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x218) = 0x7f7fffff;
        return;
        // 0x111cb64..0x111cb70: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x115c7c4 (16 bytes, 4 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_115c7c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x20) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 4))) + 0xc) = farg0;
        return;
        // 0x115c7c4..0x115c7d4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1345d74 (316 bytes, 79 instructions, role=helper_d2, classCallers=18)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1345d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(float*)((char*)(arg0) + 0x270) = farg0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) == 2) {
            sub_9de1bc(arg0, /* sret_x8= */ sp);
            if (((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8) == 0) goto loc_1345e60;
            auto call_2_1 = sub_5ab7a0(arg0, (arg0 + 592), sp);
            nzcv = arm64_fcmp_nzcv(call_2_1, 0.0f); // 0x1345de0
            d8 = (double)(call_2_1);
            if (d8 <= 0.0f) goto loc_1345e78;
            sub_ce4d8c();
            auto vcall_3_2 = arg0->vfunc_14((((*(float*)((char*)(arg0) + 0x26c) * 64.0f) / s8) * *(float*)((char*)(arg0) + 0x270)), 64.0f, *(float*)((char*)(arg0) + 0x270));
            x0 = (int64_t)(vcall_3_2);
            loc_1345e18: // loop header
            if (((local_0) & 1) == 0) goto loc_1345e3c;
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
            goto loc_1345e3c;
        }
        auto vcall_6_1 = arg0->vfunc_14();
        x0 = (int64_t)(vcall_6_1);
        loc_1345e3c:
        return x0;
        loc_1345e60:
        auto vcall_9_1 = arg0->vfunc_14(*(float*)((char*)(arg0) + 0x270));
        x0 = (int64_t)(vcall_9_1);
        goto loc_1345e18;
        loc_1345e78:
        auto vcall_10_1 = arg0->vfunc_14(*(float*)((char*)(arg0) + 0x270));
        x0 = (int64_t)(vcall_10_1);
        goto loc_1345e18;
        // 0x1345d74..0x1345eb0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1353290 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto DinosaurStegosaurus_getRtClass_0x1353290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591760));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591760) = call_1_1;
            auto call_1_2 = Dinosaur_getRtClass_0x111bac4();
            call_1_1->vfunc_8("DinosaurStegosaurus", call_1_2, &DinosaurStegosaurus_construct_0x1353360);
            DinosaurStegosaurus_registerClass_0x13533e0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591760));
        }
        return x0;
        // 0x1353290..0x13532f8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1353360 (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto DinosaurStegosaurus_construct_0x1353360(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(608);
        sub_111c490();
        *(uint8_t*)((char*)(call_0_1) + 0x258) = 1;
        *(int32_t*)((char*)(call_0_1) + 0x254) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x248) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x240) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x238) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x230) = 0;
        *(__int128*)((char*)(call_0_1) + 0x220) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_DinosaurStegosaurus;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_DinosaurStegosaurus + 944);
        *(uint8_t*)((char*)(call_0_1) + 0x25a) = 0;
        return call_0_1;
        // 0x1353360..0x13533e0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13533e0 (1784 bytes, 446 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto DinosaurStegosaurus_registerClass_0x13533e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "DinosaurStegosaurus";
                x0->vfunc_5(&sso_28, &DinosaurStegosaurus_buildSymbols_0x1353ae0, 608, 0);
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
        if (*(int64_t*)(&g_data_0x2591760) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x760) = call_7_1;
            auto call_7_2 = Dinosaur_getRtClass_0x111bac4();
            call_7_1->vfunc_8("DinosaurStegosaurus", call_7_2, &DinosaurStegosaurus_construct_0x1353360);
            DinosaurStegosaurus_registerClass_0x13533e0();
        }
        auto call_8_1 = sub_13548d0(x19);
        local_10 = 28;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad550) /* rodata 0x1bad550: i32x4={768, 0, 1, 0} */;
        local_28 = 8;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad560) /* rodata 0x1bad560: i32x4={776, 0, 1, 0} */;
        std::string sso_10 = "CS_STEGO_Enter";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_StegoState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad570) /* rodata 0x1bad570: i32x4={784, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 14);
        sub_1354ab8(call_8_1, 8, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_StegoState);
        x26 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        sso_10 = "CS_STEGO_Head_Wait";
        local_10 = 36;
        local_28 = 9;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad580) /* rodata 0x1bad580: i32x4={792, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad590) /* rodata 0x1bad590: i32x4={800, 0, 1, 0} */;
        local_21 = 29801;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad5a0) /* rodata 0x1bad5a0: i32x4={808, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 18, /* sret_x8= */ &local_28);
        sub_1354ab8(x19, 9, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "CS_STEGO_Head_Annoyed";
        local_28 = 10;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad5b0) /* rodata 0x1bad5b0: i32x4={816, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad5c0) /* rodata 0x1bad5c0: i32x4={824, 0, 1, 0} */;
        local_10 = 42;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bad5d0) /* rodata 0x1bad5d0: i32x4={832, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 21);
        sub_1354ab8(x19, 10, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "CS_STEGO_Withdraw";
        local_10 = 34;
        local_28 = 11;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bad5e0) /* rodata 0x1bad5e0: i32x4={840, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bad5f0) /* rodata 0x1bad5f0: i32x4={848, 0, 1, 0} */;
        local_21 = 119;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7fb0) /* rodata 0x1ba7fb0: i32x4={856, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 17, /* sret_x8= */ &local_28);
        sub_1354ab8(x19, 11, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_24_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_24_1) + 0x1d) = 0;
        *(__int128*)((char*)(call_24_1) + 0xd) = *(__int128*)((char*)("CS_STEGO_Tail_Collect_Zombies") + 0xd);
        local_28 = 12;
        *(__int128*)(call_24_1) = *(__int128*)("CS_STEGO_Tail_Collect_Zombies");
        local_48 = 0;
        local_50 = 1;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7fc0) /* rodata 0x1ba7fc0: i32x4={864, 0, 1, 0} */;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7fd0) /* rodata 0x1ba7fd0: i32x4={872, 0, 1, 0} */;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7f80) /* rodata 0x1ba7f80: i32x4={880, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_24_1, 29, /* sret_x8= */ &local_28);
        sub_1354ab8(x19, 12, &local_28);
        x20 = (int64_t)(call_24_1);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_26_2 = operator_new@plt(32);
        *(__int128*)((char*)(call_26_2) + 0xb) = *(__int128*)((char*)("CS_STEGO_Tail_Fling_Zombies") + 0xb);
        local_28 = 13;
        *(__int128*)(call_26_2) = *(__int128*)("CS_STEGO_Tail_Fling_Zombies");
        *(uint8_t*)((char*)(call_26_2) + 0x1b) = 0;
        local_48 = 0;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1ba7f90) /* rodata 0x1ba7f90: i32x4={888, 0, 1, 0} */;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1ba7fa0) /* rodata 0x1ba7fa0: i32x4={896, 0, 1, 0} */;
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1ba7ec0) /* rodata 0x1ba7ec0: i32x4={904, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_26_2, 27, /* sret_x8= */ &local_28);
        sub_1354ab8(x19, 13, &local_28);
        x20 = (int64_t)(call_26_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        auto call_28_1 = operator_delete@plt(x20);
        x0 = (int64_t)(call_28_1);
        return x0;
        // 0x13533e0..0x1353ad8: 446 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 33 stack-frame save/restore/adjust; 51 basic blocks (11 unwind)
    }

    // helper @ 0x1353ae0 (3568 bytes, 892 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto DinosaurStegosaurus_buildSymbols_0x1353ae0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_39 = 0, local_48 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_60 = 0, local_61 = 0, local_63 = 0, local_70 = 0, local_71 = 0, local_78 = 0, local_79 = 0, local_80 = 0;
        local_70 = 0;
        local_78 = 0;
        local_70 = 16;
        local_80 = 0;
        local_71 = 0x727561736f6e6944;
        local_79 = 0;
        auto vcall_0_1 = arg0->vfunc_11(&local_70);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(vcall_0_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25917a8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1353b94: // loop header
            std::string sso_70 = "onAttackAnimComplete";
            auto vcall_3_1 = arg0->vfunc_7(2, 0);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_50 = 36;
            local_61 = 9831;
            *(__int128*)(&local_20) = *(__int128*)("const std::string&");
            std::string sso_50 = "const std::string&";
            auto call_3_2 = sub_709e68(arg0, &sso_50);
            auto call_3_3 = sub_161be6c(arg0, 6, arg1, vcall_3_1, 1, call_3_2);
            arg0->vfunc_15(arg1, &sso_70, g_data_0x2591778, call_3_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25917e0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1354604;
            loc_1353c8c: // loop header
            sso_70 = "onEnterComplete";
            auto vcall_8_1 = arg0->vfunc_7(2, 0);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_50 = 36;
            local_61 = 9831;
            *(__int128*)(&local_51) = *(__int128*)(&local_20);
            local_63 = 0;
            auto call_8_2 = sub_709e68(arg0, &local_50);
            auto call_8_3 = sub_161be6c(arg0, 6, arg1, vcall_8_1, 1, call_8_2);
            arg0->vfunc_15(arg1, &sso_70, g_data_0x25917b0, call_8_3, 0);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2591818), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1354668;
            loc_1353d70: // loop header
            sso_70 = "onIdleContinued";
            auto vcall_13_1 = arg0->vfunc_7(2, 0);
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_50 = 36;
            local_61 = 9831;
            *(__int128*)(&local_51) = *(__int128*)(&local_20);
            local_63 = 0;
            auto call_13_2 = sub_709e68(arg0, &local_50);
            local_38 = 0;
            local_48 = 0;
            local_38 = 36;
            *(__int128*)(&local_39) = *(__int128*)(&local_20);
            auto call_13_3 = sub_709e68(arg0, &local_38);
            arg0->vfunc_7(6, 4);
            auto call_13_5 = sub_161be6c(arg0, 6, arg1, vcall_13_1, 3, call_13_2, call_13_3);
            arg0->vfunc_15(arg1, &sso_70, g_data_0x25917e8, call_13_5, 0);
            if (((local_38) & 1) == 0) {
                if (((local_50) & 1) != 0) goto loc_135458c;
                loc_1353e84: // loop header
                loc_1353e94: // loop header
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2591850), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_13546cc;
                loc_1353ea4: // loop header
                sso_70 = "onStartCharmedComplete";
                auto vcall_18_1 = arg0->vfunc_7(2, 0);
                local_50 = 0;
                local_58 = 0;
                local_60 = 0;
                local_50 = 36;
                local_61 = 9831;
                *(__int128*)(&local_51) = *(__int128*)(&local_20);
                local_63 = 0;
                auto call_18_2 = sub_709e68(arg0, &local_50);
                auto call_18_3 = sub_161be6c(arg0, 6, arg1, vcall_18_1, 1, call_18_2);
                arg0->vfunc_15(arg1, &sso_70, g_data_0x2591820, call_18_3, 0);
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2591888), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1354730;
                loc_1353f84: // loop header
                sso_70 = "onAnnoyedComplete";
                auto vcall_23_1 = arg0->vfunc_7(2, 0);
                local_50 = 0;
                local_58 = 0;
                local_60 = 0;
                local_50 = 36;
                local_61 = 9831;
                *(__int128*)(&local_51) = *(__int128*)(&local_20);
                local_63 = 0;
                auto call_23_2 = sub_709e68(arg0, &local_50);
                auto call_23_3 = sub_161be6c(arg0, 6, arg1, vcall_23_1, 1, call_23_2);
                arg0->vfunc_15(arg1, &sso_70, g_data_0x2591858, call_23_3, 0);
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25918c0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1354794;
                loc_1354068: // loop header
                sso_70 = "onExitComplete";
                auto vcall_28_1 = arg0->vfunc_7(2, 0);
                local_50 = 0;
                local_58 = 0;
                local_60 = 0;
                local_50 = 36;
                local_61 = 9831;
                *(__int128*)(&local_51) = *(__int128*)(&local_20);
                local_63 = 0;
                auto call_28_2 = sub_709e68(arg0, &local_50);
                auto call_28_3 = sub_161be6c(arg0, 6, arg1, vcall_28_1, 1, call_28_2);
                arg0->vfunc_15(arg1, &sso_70, g_data_0x2591890, call_28_3, 0);
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                local_70 = 0;
                local_78 = 0;
                local_70 = 30;
                local_50 = 0;
                local_58 = 0;
                local_60 = 0;
                sso_70 = "m_zombiesOnTail";
                auto call_32_1 = operator_new@plt(32);
                local_60 = (int64_t)(call_32_1);
                *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)(&local_20) = *(__int128*)((char*)("std::vector<RtWeakPtr<Zombie>>") + 0xe);
                *(__int128*)((char*)(call_32_1) + 0xe) = *(__int128*)((char*)("std::vector<RtWeakPtr<Zombie>>") + 0xe);
                *(__int128*)(&local_0) = *(__int128*)("std::vector<RtWeakPtr<Zombie>>");
                *(__int128*)(call_32_1) = *(__int128*)("std::vector<RtWeakPtr<Zombie>>");
                *(uint8_t*)((char*)(call_32_1) + 0x1e) = 0;
                auto call_32_2 = sub_c13864(arg0, &local_50);
                arg0->vfunc_13(arg1, &sso_70, 544, call_32_2);
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                sso_70 = "m_zombiesInAttackRange";
                local_50 = 0;
                local_58 = 0;
                local_60 = 0;
                auto call_36_1 = operator_new@plt(32);
                local_60 = (int64_t)(call_36_1);
                *(uint8_t*)((char*)(call_36_1) + 0x1e) = 0;
                *(__int128*)(&local_50) = *(__int128*)(&local_10);
                *(__int128*)((char*)(call_36_1) + 0xe) = *(__int128*)(&local_20);
                *(__int128*)(call_36_1) = *(__int128*)(&local_0);
                auto call_36_2 = sub_c13864(arg0, &local_50);
                arg0->vfunc_13(arg1, &sso_70, 568, call_36_2);
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                sso_70 = "m_timeToFling";
                auto vcall_40_1 = arg0->vfunc_7(8, 4);
                arg0->vfunc_13(arg1, &sso_70, 592, vcall_40_1);
                sso_70 = "m_numTosses";
                auto vcall_42_1 = arg0->vfunc_7(6, 4);
                arg0->vfunc_13(arg1, &sso_70, 596, vcall_42_1);
                local_70 = 0;
                local_78 = 0;
                local_80 = 0;
                local_70 = 16;
                local_71 = 0x6461654873695f6d;
                local_79 = 0;
                auto vcall_44_1 = arg0->vfunc_7(3, 1);
                arg0->vfunc_13(arg1, &local_70, 600, vcall_44_1);
                if (((local_70) & 1) != 0) {
                    operator_delete@plt(local_80);
                }
                sso_70 = "m_hasFlung";
                auto vcall_46_1 = arg0->vfunc_7(3, 1);
                arg0->vfunc_13(arg1, &sso_70, 601, vcall_46_1);
                sso_70 = "m_prevCharmState";
                auto vcall_48_1 = arg0->vfunc_7(3, 1);
                arg0->vfunc_13(arg1, &sso_70, 602, vcall_48_1);
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2591760));
                if (x0 == 0) {
                    auto call_51_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x21) + 0x760) = call_51_1;
                    auto call_51_2 = Dinosaur_getRtClass_0x111bac4();
                    call_51_1->vfunc_8("DinosaurStegosaurus", call_51_2, &DinosaurStegosaurus_construct_0x1353360);
                    DinosaurStegosaurus_registerClass_0x13533e0();
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x760));
                }
                auto call_52_1 = sub_163b0dc(x0, arg1);
                x0 = (int64_t)(call_52_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x760));
                if (x8 == 0) {
                    auto call_53_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x21) + 0x760) = call_53_1;
                    auto call_53_2 = Dinosaur_getRtClass_0x111bac4();
                    call_53_1->vfunc_8("DinosaurStegosaurus", call_53_2, &DinosaurStegosaurus_construct_0x1353360);
                    auto call_53_4 = DinosaurStegosaurus_registerClass_0x13533e0();
                    x0 = (int64_t)(call_53_4);
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x760));
                }
                *(int64_t*)((char*)(arg1) + 0x88) = x8;
                return x0;
            }
            operator_delete@plt(local_48);
            if (((local_50) & 1) == 0) goto loc_1353e84;
            loc_135458c:
            operator_delete@plt(local_60);
            if (((local_70) & 1) != 0) goto loc_1353e8c;
            goto loc_1353e94;
        }
        auto call_59_1 = __cxa_guard_acquire@plt(g_data_0x25917a8);
        if (((int32_t)(call_59_1)) == 0) goto loc_1353b94;
        *(int32_t*)((char*)(g_data_0x2591778) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2591778) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2591778) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1358554);
        *(int64_t*)(g_data_0x2591778) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2591778) + 0x28) = g_data_0x1359a00;
        __cxa_guard_release@plt(g_data_0x25917a8);
        goto loc_1353b94;
        loc_1354604:
        auto call_61_1 = __cxa_guard_acquire@plt(g_data_0x25917e0);
        if (((int32_t)(call_61_1)) == 0) goto loc_1353c8c;
        *(int32_t*)((char*)(g_data_0x25917b0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25917b0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25917b0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x13581d4);
        *(int64_t*)(g_data_0x25917b0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x25917b0) + 0x28) = g_data_0x1359a00;
        __cxa_guard_release@plt(g_data_0x25917e0);
        goto loc_1353c8c;
        loc_1354668:
        auto call_63_1 = __cxa_guard_acquire@plt(g_data_0x2591818);
        if (((int32_t)(call_63_1)) == 0) goto loc_1353d70;
        *(int32_t*)((char*)(g_data_0x25917e8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25917e8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25917e8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x13581f4);
        *(int64_t*)(g_data_0x25917e8) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(g_data_0x25917e8) + 0x28) = g_data_0x1359a1c;
        __cxa_guard_release@plt(g_data_0x2591818);
        goto loc_1353d70;
        loc_13546cc:
        auto call_65_1 = __cxa_guard_acquire@plt(g_data_0x2591850);
        if (((int32_t)(call_65_1)) == 0) goto loc_1353ea4;
        *(int32_t*)((char*)(g_data_0x2591820) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2591820) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2591820) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x1358374);
        *(int64_t*)(g_data_0x2591820) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2591820) + 0x28) = g_data_0x1359a00;
        __cxa_guard_release@plt(g_data_0x2591850);
        goto loc_1353ea4;
        loc_1354730:
        auto call_67_1 = __cxa_guard_acquire@plt(g_data_0x2591888);
        if (((int32_t)(call_67_1)) == 0) goto loc_1353f84;
        *(int32_t*)((char*)(g_data_0x2591858) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2591858) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2591858) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x13584d4);
        *(int64_t*)(g_data_0x2591858) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2591858) + 0x28) = g_data_0x1359a00;
        __cxa_guard_release@plt(g_data_0x2591888);
        goto loc_1353f84;
        loc_1354794:
        auto call_69_1 = __cxa_guard_acquire@plt(g_data_0x25918c0);
        if (((int32_t)(call_69_1)) == 0) goto loc_1354068;
        *(int32_t*)((char*)(g_data_0x2591890) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2591890) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2591890) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x13584e0);
        *(int64_t*)(g_data_0x2591890) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2591890) + 0x28) = g_data_0x1359a00;
        __cxa_guard_release@plt(g_data_0x25918c0);
        goto loc_1354068;
        // 0x1353ae0..0x13548d0: 892 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 103 basic blocks (20 unwind)
    }

    // helper @ 0x13548d0 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13548d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_1354960: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_1354958;
                goto loc_13549d0;
            }
            if ((nzcv & 2u) != 0u) goto loc_1354994;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_1354994;
            x25 = (int64_t)(x8);
            goto loc_1354960;
        }
        x25 = (int64_t)(x24);
        loc_1354994:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_135499c: // loop header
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
        loc_13549f8:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_1354a04: // loop header
            auto call_21_1 = sub_1359a38(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_1354a04;
                goto loc_1354a84;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x100000000;
                x25 = 0x2e8ba2e8ba2e8ba3;
                x26 = 0x100000000;
                do {
                    sub_1354ab8(x19, ((int32_t)x20), (x8 + x22));
                    bool cond_26 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - *(int64_t*)(x21))) >> 4) * x25)) > (uint64_t)(((int64_t)(x26) >> 32)));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((((int32_t)x20) + 1));
                    x22 = (int64_t)((x22 + 176));
                    x26 = (int64_t)((x26 + x24));
                } while (cond_26);
            }
        }
        loc_1354a84:
        return x19;
        loc_1354958: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_1354960;
        loc_13549d0:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_135499c;
        }
        goto loc_13549f8;
        // 0x13548d0..0x1354ab8: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x1354ab8 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1354ab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_StegoState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_StegoState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1354ba8;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_1354c04;
        }
        return sub_1359ac8(arg0, x2);
        loc_1354ba8:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_1354bf0;
                goto loc_1354c00;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_1354bf0:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_1354c00:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_1354c04:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x1354ab8..0x1354c2c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1354d44 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto DinosaurStegosaurus_0x10_vfunc_0_0x1354d44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return DinosaurStegosaurus_vfunc_2_0x1354c8c((this - 16));
        // 0x1354d44..0x1354d4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1354d70 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto DinosaurStegosaurus_0x10_vfunc_1_0x1354d70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        DinosaurStegosaurus_vfunc_2_0x1354c8c((this - 16));
        return operator_delete@plt((this - 16));
        // 0x1354d70..0x1354d98: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x135502c (336 bytes, 84 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto Get_DinosaurStegosaurusPropertySheet_0x135502c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_c67788(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<DinosaurStegosaurusPropertySheet>((void*)(x19));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x135502c..0x135517c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x135517c (532 bytes, 133 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_135517c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x275))) != 0) {
            sub_5afa28(&local_8, "head_enter", 10);
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) != 0) {
                sub_5afa28(&local_8, "tail_charmed_enter", 18);
            } else {
                sub_5afa28(&local_8, "tail_enter", 10);
            }
        }
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1355340;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_1355290;
                goto loc_13552a0;
            }
            auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_11_1);
            loc_1355290:
            memcpy@plt(x23, x22, x21);
            loc_13552a0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_16_1);
        if (((local_8) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        loc_1355340:
        throw_length_error_0x5ac64c();
        // 0x135517c..0x1355390: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0x1355508 (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_1355508(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_d46a20(this);
        if (((int32_t)(call_0_1)) == 9) {
            auto call_1_1 = sub_c67868(this);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onStartCharmedComplete";
            sub_6fdddc(&local_30, &local_28, &sso_8);
            sub_1357ef8(call_1_1, &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            this->m_prevCharmState = 1;
        }
        auto call_6_1 = sub_c67868(this);
        *(uint8_t*)((char*)(call_6_1) + 0x274) = 1;
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x1355508..0x135567c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x135567c (552 bytes, 138 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_135567c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x274));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x275))) != 0) {
            sub_5afa28(&local_8, ((((int32_t)x8) != 0) ? "head_idle_charmed" : "idle_head"), ((((int32_t)x8) != 0) ? 17 : 9));
        } else {
            sub_5afa28(&local_8, ((((int32_t)x8) != 0) ? "tail_idle_charmed" : "tail_idle"), ((((int32_t)x8) != 0) ? 17 : 9));
        }
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1355854;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_13557a4;
                goto loc_13557b4;
            }
            auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_9_1);
            loc_13557a4:
            memcpy@plt(x23, x22, x21);
            loc_13557b4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbfb0(arg0, &local_8, 3, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_14_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_14_1);
        if (((local_8) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_1355854:
        throw_length_error_0x5ac64c();
        // 0x135567c..0x13558a4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x1355b78 (500 bytes, 125 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1355b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) != 0) {
            sub_5afa28(&local_8, "annoyed_charmed", 15);
        } else {
            sub_5afa28(&local_8, "annoyed", 7);
        }
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1355d1c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_1355c6c;
                goto loc_1355c7c;
            }
            auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_9_1);
            loc_1355c6c:
            memcpy@plt(x23, x22, x21);
            loc_1355c7c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_14_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_14_1);
        if (((local_8) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_1355d1c:
        throw_length_error_0x5ac64c();
        // 0x1355b78..0x1355d6c: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x1355eec (560 bytes, 140 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1355eec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x274));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x275))) != 0) {
            if (((int32_t)x8) == 0) goto loc_1355f68;
            sub_5afa28(&local_8, "exit_charmed", 12);
            goto loc_1355f94;
        }
        if (((int32_t)x8) != 0) {
            sub_5afa28(&local_8, "tail_exit_charmed", 17);
        } else {
            sub_5afa28(&local_8, "tail_exit", 9);
        }
        loc_1355f94:
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13560cc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_135601c;
                goto loc_135602c;
            }
            auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_13_1);
            loc_135601c:
            memcpy@plt(x23, x22, x21);
            loc_135602c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &local_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_18_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_18_1);
        if (((local_8) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        loc_1355f68:
        sub_5afa28(&local_8, "head_exit", 9);
        goto loc_1355f94;
        loc_13560cc:
        throw_length_error_0x5ac64c();
        // 0x1355eec..0x135611c: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x1356504 (812 bytes, 203 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_1356504(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        x20 = (int64_t)(this);
        x21 = (int64_t)((arg1 + 8));
        x22 = (int64_t)(this->m_zombiesOnTail);
        x24 = (int64_t)(this->m_zombiesOnTail_end);
        loc_1356560:
        if (x24 != x22) {
            auto call_3_1 = sub_5ab660(x22, &local_8);
            if (((call_3_1) & 1) == 0) goto loc_135655c;
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_1);
        if (*(int64_t*)((char*)(x20) + 0x228) == x22) {
            auto call_5_1 = sub_ce4d8c();
            *(uint8_t*)((char*)(call_5_1) + 0x53b) = 1;
            sub_c3cdc4(arg1, 1);
            sub_c4c80c(arg1, 0);
            sub_c4c828(arg1, 1);
            sub_c4bbb4(arg1, 1);
            arg1->vfunc_61();
            sub_c40cc0(arg1, 2, 0, 3.4028235e+38f, 0.0f);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x228));
            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x230))) {
                sub_14d90ec(x0, &local_8);
                *(int64_t*)((char*)(x20) + 0x228) = (*(int64_t*)((char*)(x20) + 0x228) + 8);
            } else {
                sub_6a1bd8((x20 + 544), &local_8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(sp);
            DinosaurStegosaurusPropertySheet* props_8_3 = Get_DinosaurStegosaurusPropertySheet_0x135502c(x20);
            x0 = (int64_t)(props_8_3);
            x21 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(x20) + 0x228) - *(int64_t*)((char*)(x20) + 0x220))) >> 3));
            if (((int32_t)(x21)) >= 2) {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x11c))) > ((int32_t)x21)) {
                    auto call_10_1 = sub_1356efc(x20, arg1);
                    x0 = (int64_t)(call_10_1);
                    if (((x0) & 1) != 0) {
                        DinosaurStegosaurusPropertySheet* props_11_1 = Get_DinosaurStegosaurusPropertySheet_0x135502c(x20);
                        DinosaurStegosaurusPropertySheet* props_11_2 = Get_DinosaurStegosaurusPropertySheet_0x135502c(x20, props_11_1->ActivationGridRangeStartX, -0.5f);
                        DinosaurStegosaurusPropertySheet* props_11_3 = Get_DinosaurStegosaurusPropertySheet_0x135502c(x20);
                        auto call_11_4 = modff@plt(&local_8, (props_11_1->ActivationGridRangeStartX + -0.5f));
                        float fv11_5 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)((props_11_1->ActivationGridRangeStartX + -0.5f))))) << 6))) + 232))))));
                        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x18), (((props_11_2->ActivationGridRangeWidth * 0.5f) * 64.0f) + ((call_11_4 * 64.0f) + fv11_5))); // 0x135670c
                        s8 = (float)(((*(float*)((char*)(arg1) + 0x18) < (((props_11_2->ActivationGridRangeWidth * 0.5f) * 64.0f) + ((call_11_4 * 64.0f) + fv11_5))) ? props_11_3->ZombieTailStaggerX : (-props_11_3->ZombieTailStaggerX))); // 0x1356710
                        auto call_11_6 = sub_ce4d8c((((props_11_2->ActivationGridRangeWidth * 0.5f) * 64.0f) + ((call_11_4 * 64.0f) + fv11_5)), (-props_11_3->ZombieTailStaggerX), fv11_5, *(float*)((char*)(arg1) + 0x18));
                        auto call_11_7 = ZombieTosserSubSystem_getRtClass_0x69e624();
                        auto call_11_8 = sub_aab864(call_11_6, call_11_7);
                        sub_14d90e4(&local_10, 0);
                        local_18 = 0;
                        local_28 = 0;
                        sub_69f468(call_11_8, arg1, &local_10, 1, 0, s8, 10.0f, 0.2f);
                        if (((local_18) & 1) != 0) {
                            operator_delete@plt(local_28);
                        }
                        auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                        x0 = (int64_t)(call_13_1);
                    }
                }
            }
        }
        return x0;
        loc_135655c: // loop header
        x22 = (int64_t)((x22 + 8));
        goto loc_1356560;
        // 0x1356504..0x1356830: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x1356a20 (832 bytes, 208 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1356a20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_5c = 0, local_80 = 0, local_88 = 0, local_98 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x274))) != 0) {
            std::string sso_10 = "tail_smash_charmed";
            sub_14d90fc(&local_80, arg1);
            local_98 = 0;
            local_88 = 0;
            x0 = (int64_t)(((char*)(&local_80) + 8));
            x8 = (int64_t)((arg1 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_1356b24;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
            goto loc_1356bb0;
        }
        sso_10 = "tail_flip";
        sub_14d90fc(&local_28, arg1);
        local_40 = 0;
        local_30 = 0;
        x0 = (int64_t)(((char*)(&local_28) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1356ce4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_1356c30;
                goto loc_1356c40;
            }
            auto call_19_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_19_1);
            loc_1356c30:
            memcpy@plt(x23, x22, x21);
            loc_1356c40:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_5c) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_50) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_10, 0, &local_28);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        loc_1356c9c:
        auto call_25_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_25_1);
        return x0;
        loc_1356b24:
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_88 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_1356b9c;
                goto loc_1356bac;
            }
            auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_88 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_13_1);
            loc_1356b9c:
            memcpy@plt(x23, x22, x21);
            loc_1356bac:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            loc_1356bb0:
            *(__int128*)((char*)(&local_80) + 0x34) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)((char*)(&local_80) + 0x28) = *(__int128*)((char*)(arg1) + 0x28);
            sub_9dbdb8(arg0, &local_10, 0, &local_80);
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
            }
            goto loc_1356c9c;
        }
        throw_length_error_0x5ac64c();
        loc_1356ce4:
        throw_length_error_0x5ac64c();
        // 0x1356a20..0x1356d60: 208 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 45 basic blocks (4 unwind)
    }

    // helper @ 0x1356efc (376 bytes, 94 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1356efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        x24 = 0;
        if (x20 != x8) {
            x25 = (int64_t)((x8 - 8));
            loc_1356f48: // loop header
            x22 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x22 != 0) {
                if (x22 != arg1) {
                    DinosaurStegosaurusPropertySheet* props_8_1 = Get_DinosaurStegosaurusPropertySheet_0x135502c(arg0);
                    nzcv = arm64_fcmp_nzcv(fabsf((*(float*)((char*)(x22) + 0x18) - *(float*)((char*)(arg1) + 0x18))), props_8_1->ZombieTailStaggerX); // 0x1356fdc
                    if (fabsf((*(float*)((char*)(x22) + 0x18) - *(float*)((char*)(arg1) + 0x18))) < props_8_1->ZombieTailStaggerX) {
                        x22 = 1;
                        x24 = 1;
                        goto loc_1356ff4;
                    }
                }
            }
            x22 = 0;
            loc_1356ff4:
            if ((((int32_t)x22) & 1) == 0) {
                bool cond_12 = (x25 != x20);
                x20 = (int64_t)((x20 + 8));
                if (cond_12) goto loc_1356f48;
            }
        }
        return (((int32_t)x24) & 1);
        // 0x1356efc..0x1357074: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x1357088 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_1357088(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x23 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->m_zombiesOnTail);
        x23 = (int64_t)(this->m_zombiesOnTail_end);
        loc_13570d8:
        if (x23 != x20) {
            auto call_3_1 = sub_5ab660(x20, sp);
            if (((call_3_1) & 1) == 0) goto loc_13570d4;
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)((*(int64_t*)((char*)(x19) + 0x228) != x20));
        return ((int32_t)x19);
        loc_13570d4: // loop header
        x20 = (int64_t)((x20 + 8));
        goto loc_13570d8;
        // 0x1357088..0x135714c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1357440 (1456 bytes, 364 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_1357440(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        DinosaurStegosaurusPropertySheet* props_0_1 = Get_DinosaurStegosaurusPropertySheet_0x135502c(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->m_zombiesInAttackRange_end);
        x21 = (int64_t)(this->m_zombiesInAttackRange);
        x26 = (int64_t)(props_0_1->TailSmashDamage);
        if (x19->m_zombiesInAttackRange_end != x19->m_zombiesInAttackRange) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->m_zombiesInAttackRange_end = x21;
        DinosaurStegosaurusPropertySheet* props_2_1 = Get_DinosaurStegosaurusPropertySheet_0x135502c(this);
        local_10 = 0;
        local_18 = 0;
        float vl2_2_x = (64.0f * ((props_2_1->TailDamageRadius + props_2_1->TailDamageRadius) + 1.0f));
        float vl2_3_y = (76.0f * ((props_2_1->TailDamageRadius + props_2_1->TailDamageRadius) + 1.0f));
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl2_2_x, vl2_3_y))); // 0x1357508
        auto v2_4 = ((int32_t)((((double)(this->m_position)) + ((((double)(props_2_1->TailDamageRadius)) + 0.5) * -64.0 /* rodata 0x1c37d20: f32x2={0.0f, -3.25f} */))));
        auto v2_5 = ((int32_t)((((double)(this->m_position_mY)) + ((((double)(props_2_1->TailDamageRadius)) + 0.5) * -76.0 /* rodata 0x1c37d28: f32x2={0.0f, -3.296875f} */))));
        local_28 = (int64_t)(((int32_t)(v2_4)));
        *(double*)(&local_30) = d0;
        sub_86efa4(&local_10, 2, &local_28, d0, (((double)(this->m_position_mY)) + ((((double)(props_2_1->TailDamageRadius)) + 0.5) * -76.0 /* rodata 0x1c37d28: f32x2={0.0f, -3.296875f} */)), (((double)(this->m_position)) + ((((double)(props_2_1->TailDamageRadius)) + 0.5) * -64.0 /* rodata 0x1c37d20: f32x2={0.0f, -3.25f} */)), ((double)(this->m_position)));
        if (x25 != x27) {
            x20 = (int64_t)(&this->m_zombiesInAttackRange);
            x24 = (int64_t)(&this->m_zombiesOnTail_end);
            do {
                x21 = (int64_t)(*(int64_t*)(x25));
                if (x21 != 0) {
                    auto call_5_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_5_2 = x21->vfunc_4(call_5_1);
                    if (((vcall_5_2) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_38);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 8));
                        x21 = (int64_t)((x21 + 8));
                        x22 = (int64_t)(*(int64_t*)((char*)(x19) + 0x220));
                        x28 = (int64_t)(*(int64_t*)((char*)(x19) + 0x228));
                        loc_135758c:
                        if (x28 != x22) {
                            auto call_9_1 = sub_5ab660(x22, &local_38);
                            if (((call_9_1) & 1) == 0) goto loc_1357588;
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_38);
                        if (*(int64_t*)(x24) == x22) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
                            RtWeakPtr_InitNull_0x14d90dc(&local_38);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x240));
                            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(x19) + 0x248))) {
                                sub_14d90ec(x0, &local_38);
                                *(int64_t*)((char*)(x19) + 0x240) = (*(int64_t*)((char*)(x19) + 0x240) + 8);
                            } else {
                                sub_6a1bd8(x20, &local_38);
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_38);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                        }
                    }
                }
                x25 = (int64_t)((x25 + 8));
            } while (x25 != x27);
            goto loc_1357638;
        }
        x24 = (int64_t)(&this->m_zombiesOnTail_end);
        loc_1357638:
        x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x220));
        x25 = (int64_t)(*(int64_t*)((char*)(x19) + 0x228));
        if (x20 != x25) {
            x21 = (int64_t)(((char*)(&local_38) + 16));
            s8 = (float)(((float)((int32_t)x26)));
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
                auto call_20_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
                if (((call_20_3) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (x22 != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        sub_c3cdc4(x22, 0);
                        sub_c4c80c(x22, 1);
                        sub_c4c828(x22, 0);
                        sub_c4bbb4(x22, 0);
                        x22->vfunc_62();
                        sub_c420d0(x22, 2);
                        auto call_30_8 = sub_c4cde8(x22);
                        if (((call_30_8) & 1) == 0) {
                            if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x24))) & 1) == 0) {
                                auto call_32_1 = sub_c4d664(x22);
                                if (((call_32_1) & 1) == 0) {
                                    auto call_33_1 = sub_c3e204(x22);
                                    if (((call_33_1) & 1) == 0) {
                                        auto call_34_1 = sub_c4d588(x22);
                                        if (((call_34_1) & 1) == 0) {
                                            local_38 = 0;
                                            *(float*)(&local_40) = s8;
                                            memset@plt(x21, 0, 108);
                                            x22->vfunc_35(&local_38);
                                            if (x22 != 0) {
                                                x8 = (int64_t)(local_a0);
                                                if (x8 != x22) {
                                                    x26 = (int64_t)(x8);
                                                    do {
                                                        x26 = (int64_t)((x26 - 0x18));
                                                        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) goto loc_1357800;
                                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                                        loc_1357800:
                                                        x8 = (int64_t)(x26);
                                                    } while (x22 != x8);
                                                    x0 = (int64_t)(local_98);
                                                    goto loc_1357818;
                                                }
                                                x0 = (int64_t)(x22);
                                                loc_1357818:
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
                                                operator_delete@plt(x0);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x25);
            bool cond_51 = (*(int64_t*)((char*)(x19) + 0x228) == *(int64_t*)((char*)(x19) + 0x220));
            int64_t prev_x19_51 = x19;
            x19 = (int64_t)(*(int64_t*)((char*)(x19) + 0x228));
            x20 = (int64_t)(*(int64_t*)((char*)(prev_x19_51) + 0x220));
            if (!cond_51) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
            }
        }
        *(int64_t*)(x24) = x20;
        x0 = (int64_t)(local_10);
        if (x0 != 0) {
            local_18 = (int64_t)(x0);
            auto call_54_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_54_1);
        }
        return x0;
        loc_1357588: // loop header
        x22 = (int64_t)((x22 + 8));
        goto loc_135758c;
        // 0x1357440..0x13579f0: 364 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 96 basic blocks (15 unwind)
    }

    // helper @ 0x13579f0 (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto sub_13579f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->m_zombiesOnTail);
        x23 = (int64_t)(this->m_zombiesOnTail_end);
        if (x0->m_zombiesOnTail != x0->m_zombiesOnTail_end) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
                auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
                if (((call_1_3) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    if (x21 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                        sub_1357ba4(this, x21);
                    }
                }
                auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_12_1);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x20 = (int64_t)(this->m_zombiesOnTail);
            x21 = (int64_t)(this->m_zombiesOnTail_end);
            if (x20_end != x20) {
                do {
                    auto call_14_1 = RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x0 = (int64_t)(call_14_1);
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
            }
        }
        this->m_zombiesOnTail_end = x20;
        return x0;
        // 0x13579f0..0x1357ba4: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x1357ba4 (392 bytes, 98 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1357ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_4 = 0, local_8 = 0;
        sub_c3cdc4(arg1, 0);
        sub_c4c80c(arg1, 1);
        sub_c4c828(arg1, 0);
        sub_c4bbb4(arg1, 0);
        arg1->vfunc_62();
        sub_c420d0(arg1, 2);
        auto call_0_7 = sub_111c72c(arg0);
        x0 = (int64_t)(call_0_7);
        x20 = (int64_t)(arg0);
        if (((x0) & 1) == 0) {
            DinosaurStegosaurusPropertySheet* props_1_1 = Get_DinosaurStegosaurusPropertySheet_0x135502c(arg0);
            DinosaurStegosaurusPropertySheet* props_1_2 = Get_DinosaurStegosaurusPropertySheet_0x135502c(arg0);
            auto call_1_3 = sub_1357d2c(arg0, arg1);
            *(float*)(&local_0) = call_1_3;
            *(float*)(&local_4) = s1;
            *(float*)(&local_8) = s2;
            auto call_1_4 = sub_ce4d8c();
            auto call_1_5 = ZombieTosserSubSystem_getRtClass_0x69e624();
            auto call_1_6 = sub_aab864(call_1_4, call_1_5);
            sub_14d90e4(&local_10, 0);
            local_18 = 0;
            local_28 = 0;
            sub_69f640(call_1_6, arg1, sp, &local_10, 1, 0, props_1_2->TossHeight, props_1_1->TossTime);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            auto call_3_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1357ba4..0x1357d2c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1357d2c (460 bytes, 115 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1357d2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        DinosaurStegosaurusPropertySheet* props_0_1 = Get_DinosaurStegosaurusPropertySheet_0x135502c(arg0);
        DinosaurStegosaurusPropertySheet* props_0_2 = Get_DinosaurStegosaurusPropertySheet_0x135502c(arg0);
        auto call_0_3 = sub_14ceebc();
        auto v0_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_3) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_3) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_6 = *(int64_t*)((char*)(call_0_3) + (((*(int64_t*)((char*)(call_0_3) + 0x1380) + 1) - (((uint64_t)(v0_4) >> 1) * 624)) << 3));
        auto v0_7 = *(int64_t*)((char*)(call_0_3) + (((*(int64_t*)((char*)(call_0_3) + 0x1380) + 397) - (((uint64_t)(v0_5) >> 1) * 624)) << 3));
        auto v0_8 = ((v0_6 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_6)) & 1)))) & 0x9908b0df) ^ v0_7) ^ ((uint64_t)(v0_8) >> 1));
        *(int64_t*)((char*)(call_0_3) + 0x1380) = ((*(int64_t*)((char*)(call_0_3) + 0x1380) + 1) - (((uint64_t)(v0_4) >> 1) * 624));
        sub_10b035c(arg1, /* sret_x8= */ &local_8);
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1bcf670) /* rodata 0x1bcf670: i32x4={0, 0, 4, 0} */;
        auto call_0_10 = sub_14ceebc();
        auto call_0_11 = sub_5ccfd0(&local_10, call_0_10, &local_10);
        x0 = (int64_t)(call_0_11);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3)));
        s0 = (float)(*(float*)(&local_c));
        s8 = (float)(props_0_1->TossDistanceMin);
        s9 = (float)(props_0_2->TossDistanceMax);
        s10 = (float)(*(float*)((char*)(arg1) + 0x18));
        s11 = (float)(*(float*)((char*)(arg1) + 0x1c));
        s0 = (float)(simd_scvtf(s0)); // 0x1357e5c
        auto v1_1 = ((0x9d2c5680 & (((((uint64_t)(x20) >> 11) & 0xffffffff) ^ x20) << 7)) ^ ((((uint64_t)(x20) >> 11) & 0xffffffff) ^ x20));
        float fv1_2 = ((fmaxf(fminf((s0 + ((float)((int32_t)(((int32_t)((((int32_t)x0) - 2))))))), 4.0f), 0.0f) - s0) * 76.0f);
        float fv1_3 = ((float)((uint64_t)((((0xefc60000 & (v1_1 << 15)) ^ v1_1) ^ ((uint64_t)(((0xefc60000 & (v1_1 << 15)) ^ v1_1)) >> 18)))));
        float fv1_4 = ((fmaxf((fabsf(s9) - fabsf(s8)), 0.0f) - fminf((fabsf(s9) - fabsf(s8)), 0.0f)) * (fv1_3 * 2.3283064e-10f));
        return (s10 - (s8 + (fminf((fabsf(s9) - fabsf(s8)), 0.0f) + fv1_4)));
        // 0x1357d2c..0x1357ef8: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1357ef8 (488 bytes, 122 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1357ef8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        *(uint8_t*)((char*)(arg0) + 0x274) = 1;
        std::string sso_8 = "head_charmed_activate";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1358090;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_1357fe0;
                goto loc_1357ff0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_1357fe0:
            memcpy@plt(x23, x22, x21);
            loc_1357ff0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_1358090:
        throw_length_error_0x5ac64c();
        // 0x1357ef8..0x13580e0: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x13581d4 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13581d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x258))) != 0) {
            return sub_d435fc(x0, 9, 0);
        }
        return sub_d435fc(x0, 12, 0);
        // 0x13581d4..0x13581f4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13581f4 (384 bytes, 96 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13581f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x25a))) == 0) {
            auto call_1_1 = sub_111c72c(arg0);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) != 0) {
                auto call_2_1 = sub_d46a20(arg0);
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) == 12) {
                    *(uint8_t*)((char*)(arg0) + 0x25a) = 1;
                    auto call_3_1 = sub_c67868(arg0);
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 8));
                    sub_14d90fc(&local_28, &local_20);
                    std::string sso_8 = "onIdleContinued";
                    sub_ae3d18(&local_30, &local_28, &sso_8);
                    sub_135567c(call_3_1, &local_30);
                    if (((local_38) & 1) != 0) {
                        operator_delete@plt(local_48);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    auto call_7_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
                    x0 = (int64_t)(call_7_2);
                }
            }
        }
        return x0;
        // 0x13581f4..0x1358374: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x1358374 (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1358374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_d46a20(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) == 9) {
            auto call_1_1 = sub_c67868(arg0);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 8));
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onIdleContinued";
            sub_ae3d18(&local_30, &local_28, &sso_8);
            sub_135567c(call_1_1, &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0x1358374..0x13584d4: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x13584d4 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13584d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d435fc(arg0, 11, 0);
        // 0x13584d4..0x13584e0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13584e0 (116 bytes, 29 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13584e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x258))) != 0) {
            auto call_1_1 = sub_d45224(arg0);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_111ca2c(arg0);
                if (((call_2_1) & 1) == 0) goto loc_1358520;
            }
        }
        return sub_8aeb28(arg0);
        loc_1358520:
        *(uint8_t*)((char*)(arg0) + 0x258) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x258))) ^ 1)));
        auto call_4_1 = sub_c67868(arg0);
        *(uint8_t*)((char*)(call_4_1) + 0x275) = ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x258)));
        return sub_d435fc(arg0, 8, 0);
        // 0x13584e0..0x1358554: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1358554 (1012 bytes, 253 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1358554(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        DinosaurStegosaurusPropertySheet* props_0_1 = Get_DinosaurStegosaurusPropertySheet_0x135502c(arg0);
        auto call_0_2 = sub_111c72c(arg0);
        x20 = (int64_t)(props_0_1);
        if (((call_0_2) & 1) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
            if (x21 != x25) {
                s8 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x148))); // 0x13585bc
                x22 = (int64_t)(((char*)(&local_8) + 16));
                x26 = 1;
                do {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
                    auto call_3_3 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
                    if (((call_3_3) & 1) != 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve(sp);
                        if (x23 != 0) {
                            x23 = (int64_t)RtWeakPtr_Resolve(sp);
                            if (x23 != 0) {
                                auto call_14_1 = sub_c4cde8(x23);
                                if (((call_14_1) & 1) == 0) {
                                    if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x24))) & 1) == 0) {
                                        auto call_16_1 = sub_c4d664(x23);
                                        if (((call_16_1) & 1) == 0) {
                                            auto call_17_1 = sub_c3e204(x23);
                                            if (((call_17_1) & 1) == 0) {
                                                auto call_18_1 = sub_c4d588(x23);
                                                if (((call_18_1) & 1) == 0) {
                                                    auto call_19_1 = sub_ce4d8c();
                                                    *(uint8_t*)((char*)(call_19_1) + 0x53b) = ((int32_t)x26);
                                                    x23 = (int64_t)RtWeakPtr_Resolve(sp);
                                                    local_8 = 0;
                                                    *(float*)(&local_10) = s8;
                                                    memset@plt(x22, 0, 108);
                                                    x23->vfunc_35(&local_8);
                                                    if (x23 == 0) goto loc_13587a4;
                                                    x8 = (int64_t)(local_70);
                                                    if (x8 == x23) goto loc_1358798;
                                                    x27 = (int64_t)(x8);
                                                    do {
                                                        x27 = (int64_t)((x27 - 0x18));
                                                        if ((((int32_t)(*(uint8_t*)(x27))) & 1) == 0) goto loc_1358784;
                                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                                        loc_1358784:
                                                        x8 = (int64_t)(x27);
                                                    } while (x23 != x8);
                                                    x0 = (int64_t)(local_68);
                                                    loc_135879c:
                                                    operator_delete@plt(x0);
                                                    loc_13587a4:
                                                    x0 = (int64_t)(local_50);
                                                    if (x0 == 0) goto loc_13587b4;
                                                    operator_delete@plt(x0);
                                                    loc_13587b4:
                                                    x0 = (int64_t)(local_38);
                                                    if (x0 == 0) goto loc_13587c4;
                                                    operator_delete@plt(x0);
                                                    loc_13587c4:
                                                    x0 = (int64_t)(local_20);
                                                    if (x0 == 0) goto loc_13587d4;
                                                    operator_delete@plt(x0);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    loc_13587d4:
                    RtWeakPtr_Reset_0x14d9154(sp);
                    x21 = (int64_t)((x21 + 8));
                } while (x21 != x25);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x240));
                if (x22 != x21) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x22 - 8));
                        x22 = (int64_t)((x22 - 8));
                    } while (x21 != x22);
                }
            }
            *(int64_t*)((char*)(arg0) + 0x240) = x21;
        }
        *(int32_t*)((char*)(arg0) + 0x254) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x254))) + 1)));
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x254))) + 1))) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x118)))) {
            x1 = 12;
        } else {
            x1 = 11;
        }
        auto call_45_1 = sub_d435fc(arg0, x1, 0);
        x0 = (int64_t)(call_45_1);
        return x0;
        loc_1358724:
        x23 = 0;
        goto loc_1358728;
        loc_1358798:
        x0 = (int64_t)(x23);
        goto loc_135879c;
        // 0x1358554..0x1358948: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 72 basic blocks (7 unwind)
    }

    // helper @ 0x1359a00 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1359a00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1359a00..0x1359a1c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1359a1c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1359a1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0);
        // 0x1359a1c..0x1359a38: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1359a38 (144 bytes, 36 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1359a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_1359ab8;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_1359a38(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_1359abc:
                return x0;
            }
            auto call_7_1 = sub_13548d0(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_1359abc;
        }
        x0 = 0;
        goto loc_1359abc;
        loc_1359ab8:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_1359abc;
        // 0x1359a38..0x1359ac8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1359ac8 (804 bytes, 201 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1359ac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x26 == 0) goto loc_1359dbc;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_1359b70: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_StegoState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_StegoState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_StegoState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1359dcc;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_1359c64;
                    goto loc_1359c74;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_1359c64:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_1359c74:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_StegoState);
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
        loc_1359dbc:
        x21 = 0;
        goto loc_1359b70;
        loc_1359dcc:
        throw_length_error_0x5ac64c(x23);
        // 0x1359ac8..0x1359dec: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x1359e2c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1359e2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1359e2c..0x1359e48: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1359e48 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1359e48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1359e48..0x1359e64: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (114 slots of 0x24c6bb0) ---
    //   [0] 0x13532f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1353ad8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1354c8c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1354d4c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xd431b4  inherited, implemented by Creature; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc670bc  inherited, implemented by Creature; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xd430b8  inherited, implemented by Creature; introduced by GameObject
    //   [12] 0xd449a8  inherited, implemented by Creature; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x1356e44  own implementation (rendered above); introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0xd45434  inherited, implemented by Creature; introduced by RealObject
    //   [21] 0x5b063c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0xd44d54  inherited, implemented by Creature; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xd45a58  inherited, implemented by Creature; introduced by RealObject
    //   [28] 0xd46514  inherited, implemented by Creature; introduced by RealObject
    //   [29] 0x1356df0  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x5b0674  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [36] 0x5b0678  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xd4527c  inherited, implemented by Creature; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xc670c0  inherited, implemented by Dinosaur; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x628268  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x1356df4  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0xd434ec  inherited, implemented by Creature; introduced by Creature
    //   [51] 0xd43874  inherited, implemented by Creature; introduced by Creature
    //   [52] 0xd44c74  inherited, implemented by Creature; introduced by Creature
    //   [53] 0xd45598  inherited, implemented by Creature; introduced by Creature
    //   [54] 0xd45864  inherited, implemented by Creature; introduced by Creature
    //   [55] 0x1356e28  own implementation (rendered above); introduced by Creature
    //   [56] 0xd44ab8  inherited, implemented by Creature; introduced by Creature
    //   [57] 0xc670c8  inherited, implemented by Creature; introduced by Creature
    //   [58] 0x1354d98  own implementation (rendered above); introduced by Creature
    //   [59] 0x1354e04  own implementation (rendered above); introduced by Creature
    //   [60] 0x1354e08  own implementation (rendered above); introduced by Creature
    //   [61] 0x1354e0c  own implementation (rendered above); introduced by Creature
    //   [62] 0x1354e74  own implementation (rendered above); introduced by Creature
    //   [63] 0x1354e80  own implementation (rendered above); introduced by Creature
    //   [64] 0xd4714c  inherited, implemented by Creature; introduced by Creature
    //   [65] 0xd4727c  inherited, implemented by Creature; introduced by Creature
    //   [66] 0xd47280  inherited, implemented by Creature; introduced by Creature
    //   [67] 0x1356d68  own implementation (rendered above); introduced by Creature
    //   [68] 0x1358130  own implementation (rendered above); introduced by Creature
    //   [69] 0xc670d0  inherited, implemented by Creature; introduced by Creature
    //   [70] 0xc670d4  inherited, implemented by Creature; introduced by Creature
    //   [71] 0xc670d8  inherited, implemented by Creature; introduced by Creature
    //   [72] 0xd47138  inherited, implemented by Creature; introduced by Creature
    //   [73] 0xd46d9c  inherited, implemented by Creature; introduced by Creature
    //   [74] 0xd444dc  inherited, implemented by Creature; introduced by Creature
    //   [75] 0x111cc50  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [76] 0x111cd20  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [77] 0x111cd24  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [78] 0x111cd28  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [79] 0x111cdf8  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [80] 0x111cdfc  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [81] 0x111ce00  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [82] 0x111cefc  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [83] 0x111cf30  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [84] 0x111cf38  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [85] 0x111d020  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [86] 0x111d024  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [87] 0x111d028  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [88] 0x111d110  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [89] 0x111d114  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [90] 0x1358948  own implementation (rendered above); introduced by Dinosaur
    //   [91] 0x13589a8  own implementation (rendered above); introduced by Dinosaur
    //   [92] 0x13572e0  own implementation (rendered above); introduced by Dinosaur
    //   [93] 0x1357434  own implementation (rendered above); introduced by Dinosaur
    //   [94] 0x111c76c  inherited, implemented by Dinosaur; introduced by Dinosaur
    //   [95] 0x135718c  own implementation (rendered above); introduced by Dinosaur
    //   [96] 0x1354e84  own implementation (rendered above); introduced by DinosaurStegosaurus
    //   [97] 0x1355390  own implementation (rendered above); introduced by DinosaurStegosaurus
    //   [98] 0x1355394  own implementation (rendered above); introduced by DinosaurStegosaurus
    //   [99] 0x1355398  own implementation (rendered above); introduced by DinosaurStegosaurus
    //   [100] 0x13558a4  own implementation (rendered above); introduced by DinosaurStegosaurus
    //   [101] 0x1355a1c  own implementation (rendered above); introduced by DinosaurStegosaurus
    //   [102] 0x1355a20  own implementation (rendered above); introduced by DinosaurStegosaurus
    //   [103] 0x1355d6c  own implementation (rendered above); introduced by DinosaurStegosaurus
    //   [104] 0x1355d70  own implementation (rendered above); introduced by DinosaurStegosaurus
    //   [105] 0x1355d74  own implementation (rendered above); introduced by DinosaurStegosaurus
    //   [106] 0x135611c  own implementation (rendered above); introduced by DinosaurStegosaurus
    //   [107] 0x1356120  own implementation (rendered above); introduced by DinosaurStegosaurus
    //   [108] 0x1356124  own implementation (rendered above); introduced by DinosaurStegosaurus
    //   [109] 0x1356288  own implementation (rendered above); introduced by DinosaurStegosaurus
    //   [110] 0x13568bc  own implementation (rendered above); introduced by DinosaurStegosaurus
    //   [111] 0x13568c0  own implementation (rendered above); introduced by DinosaurStegosaurus
    //   [112] 0x1356d60  own implementation (rendered above); introduced by DinosaurStegosaurus
    //   [113] 0x1356d64  own implementation (rendered above); introduced by DinosaurStegosaurus
};
