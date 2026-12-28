// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieGargantuarMech | VTable: 0x23e5b78 (218 virtual slots) | type_info 0x23e6280 | sizeof: 0x4e0 (1248 bytes)
// C++ name: ZombieGargantuarMech
// Inheritance (RTTI primary bases): ZombieGargantuarMech -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23e6258 (offset_to_top -16, 4 slots): 0xc024b0, 0xc0250c, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieGargantuarMech : public ZombieGargantuar {
public:
    // Member Fields (72 RtClass / accessed offsets):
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
    uint32_t m_thrownImpIndex; // +0x448 (ZombieGargantuar :: unsigned long)
    int32_t m_watchAnimHandle; // +0x44c (ZombieGargantuar :: long)
    float m_stunDuration; // +0x450 (ZombieGargantuarMech :: float, default=0)
    uint64_t m_beamStartRig; // +0x458 (ZombieGargantuarMech :: RtWeakPtr<RtObject>)
    uint64_t m_beamRig; // +0x460 (ZombieGargantuarMech :: RtWeakPtr<RtObject>)
    uint64_t m_scorchRig; // +0x468 (ZombieGargantuarMech :: RtWeakPtr<RtObject>)
    float m_nextFireStartLoc; // +0x470 (ZombieGargantuarMech :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_nextFireEndLoc; // +0x47c (ZombieGargantuarMech :: SexyVector3, default={"x":0,"y":0,"z":0})
    int64_t m_laserState; // +0x488 (ZombieGargantuarMech :: EyeLaserTracker)
    int32_t i32_48c; // +0x48c
    uint8_t u8_490; // +0x490
    float m_endTimeOfLastLaserAttack; // +0x4d0 (ZombieGargantuarMech :: float, default=0)
    bool m_laserStartComplete; // +0x4d4 (ZombieGargantuarMech :: bool, default=false)
    int32_t i32_4d8; // +0x4d8

    // vtable[0] @ 0xb4915c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieGargantuarMech_getRtClass_0xb490ac(this);
        // 0xb4915c..0xb49160: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb49630 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb49630..0xb49638: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc023e0 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieGargantuarMech;
        this->ptr_10 = (&vtable_ZombieGargantuarMech + 1776);
        RtWeakPtr_Reset_0x14d9154((this + 1224));
        RtWeakPtr_Reset_0x14d9154(&this->m_scorchRig);
        RtWeakPtr_Reset_0x14d9154(&this->m_beamRig);
        RtWeakPtr_Reset_0x14d9154(&this->m_beamStartRig);
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc023e0..0xc02438: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc02438 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieGargantuarMech;
        this->ptr_10 = (&vtable_ZombieGargantuarMech + 1776);
        RtWeakPtr_Reset_0x14d9154((this + 1224));
        RtWeakPtr_Reset_0x14d9154(&this->m_scorchRig);
        RtWeakPtr_Reset_0x14d9154(&this->m_beamRig);
        RtWeakPtr_Reset_0x14d9154(&this->m_beamStartRig);
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc02438..0xc02498: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xb4b938 (444 bytes, 111 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        Zombie_vfunc_12_0xc40854(this);
        auto call_0_2 = sub_5d8abc(&this->m_beamRig);
        x19 = (int64_t)(this);
        x21 = (int64_t)(&this->m_beamRig);
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_8aeb28(x20);
        }
        auto call_6_1 = sub_5d8abc(&this->m_beamStartRig);
        x21 = (int64_t)(&this->m_beamStartRig);
        if (((call_6_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_8aeb28(x20);
        }
        auto call_12_1 = sub_5d8abc(&this->m_scorchRig);
        x0 = (int64_t)(call_12_1);
        x20 = (int64_t)(&this->m_scorchRig);
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_17_2 = sub_8aeb28(x19);
            x0 = (int64_t)(call_17_2);
        }
        return x0;
        // 0xb4b938..0xb4baf4: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // vtable[14] @ 0xb4ae00 (164 bytes, 41 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RealObject_vfunc_14_0x10b0008(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xb4aea4);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
        auto call_0_2 = sub_135a5cc(arg1, 500000, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xb4ae00..0xb4aea4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[26] @ 0xb4ad28 (216 bytes, 54 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_beamStartRig);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(&this->m_beamStartRig);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_5_2 = sub_ac4638(x20, (((int32_t)((~((int32_t)x19)))) & 1));
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xb4ad28..0xb4ae00: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[29] @ 0xb4b444 (992 bytes, 248 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_scorchRig, /* sret_x8= */ &local_38);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(this);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x19 = (int64_t)(call_2_1);
                goto loc_b4b4c0;
            }
        }
        x19 = 0;
        loc_b4b4c0:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        Zombie_vfunc_29_0xc3d7a0(this);
        auto call_4_3 = sub_c3e204(this);
        x0 = (int64_t)(call_4_3);
        if (((x0) & 1) == 0) {
            auto call_5_1 = sub_c419d4(this);
            if (((call_5_1) & 1) != 0) {
                x8 = (int64_t)(this->i32_48c);
                if (((int32_t)(x8)) != 0) {
                    this->u8_490 = 1;
                    if (((int32_t)x8) != 3) {
                        this->m_laserState = 0x300000000;
                    }
                }
            }
            x21 = (int64_t)(&this->m_laserState);
            x22 = (int64_t)TimeMgr::GetInstance();
            sub_b11294(x21, ((TimeMgr*)(x22))->m_deltaTime);
            if (((int32_t)(this->i32_48c)) == 2) {
                auto call_12_1 = sub_b11514(x21);
                *(float*)(&local_28) = call_12_1;
                *(float*)(&local_2c) = s1;
                *(float*)(&local_30) = s2;
                *(float*)(&local_20) = call_12_1;
                *(float*)(&local_24) = (s1 - s2);
                local_8 = 0;
                local_10 = 0;
                sub_86f770(&local_8, 38, &local_20, -1, -1);
                auto call_12_3 = sub_b4b824(this);
                auto call_12_4 = sub_b4b824(this);
                x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                s8 = (float)(*(float*)((char*)(call_12_3) + 0x2cc));
                s9 = (float)(*(float*)((char*)(call_12_4) + 0x2c8));
                if (x21 == 0) {
                    auto call_13_1 = operator_new@plt(104);
                    memset@plt(call_13_1, 0, 104);
                    *(int64_t*)((char*)(x24) + 0x10) = call_13_1;
                    *(int64_t*)(call_13_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_13_1);
                }
                *(float*)(&local_40) = ((s8 / s9) * *(float*)((char*)(x21) + 0x28));
                memset@plt(((char*)(&local_38) + 24), 0, 100, ((s8 / s9) * *(float*)((char*)(x21) + 0x28)), (s8 / s9));
                x8 = (int64_t)(local_8);
                if (local_10 != x8) {
                    x20 = 0;
                    do {
                        ((RtObject*)(*(int64_t*)((char*)(x8) + (x20 << 3))))->vfunc_35(&local_38);
                        x8 = (int64_t)(local_8);
                        x20 = (int64_t)((x20 + 1));
                    } while ((uint64_t)(((int64_t)((local_10 - x8)) >> 3)) > (uint64_t)(x20));
                }
                sub_ac46dc(x19, &local_28, -1);
                sub_ac4638(x19, 1);
                if (x19 == 0) goto loc_b4b6c8;
                x8 = (int64_t)(local_a0);
                if (x8 == x19) goto loc_b4b6bc;
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_98);
                goto loc_b4b6c0;
            }
            auto call_24_1 = sub_ac4638(x19, 0);
            x0 = (int64_t)(call_24_1);
        }
        loc_b4b708:
        return x0;
        loc_b4b6bc:
        x0 = (int64_t)(x19);
        loc_b4b6c0:
        operator_delete@plt(x0);
        loc_b4b6c8:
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
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_34_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_34_1);
        }
        goto loc_b4b708;
        // 0xb4b444..0xb4b824: 248 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 62 basic blocks (3 unwind)
    }

    // vtable[69] @ 0xb4baf4 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_stunDuration = farg0;
        this->i32_4d8 = ((int32_t)(((int32_t)(arg1))));
        return sub_c3d428(this, 18, 0);
        // 0xb4baf4..0xb4bb0c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[70] @ 0xb4bb0c (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c4bc40(this);
        if (((int32_t)(call_0_1)) != 18) {
            auto call_1_1 = sub_c3e44c(this, 2);
            if (((call_1_1) & 1) == 0) goto loc_b4bb48;
        }
        return 1;
        loc_b4bb48:
        return sub_c3e44c(this, 56);
        // 0xb4bb0c..0xb4bb5c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[117] @ 0xc02498 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_117(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc02498..0xc024a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[123] @ 0xb4c498 (156 bytes, 39 instructions)
    // floats: [-0.5]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0, x21 = 0;
        nzcv = arm64_fcmp_nzcv(this->m_endTimeOfLastLaserAttack, 0.0f); // 0xb4c4b8
        x20 = (int64_t)(((int32_t)(arg1)));
        if (this->m_endTimeOfLastLaserAttack == 0.0f) {
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = sub_b4b824(this);
            this->m_endTimeOfLastLaserAttack = (((TimeMgr*)(x21))->m_curTime + (*(float*)((char*)(call_3_1) + 0x2c0) * -0.5f));
        }
        return Zombie_vfunc_123_0xc50324(this, ((int32_t)x20));
        // 0xb4c498..0xb4c534: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[124] @ 0xb4c534 (372 bytes, 93 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        auto call_0_1 = sub_62867c(this);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        if (x21 != 0) {
            s0 = (float)(*(float*)((char*)(x21) + 0x24));
            if ((((int32_t)x20) & 1) == 0) goto loc_b4c5e8;
            loc_b4c568: // loop header
            auto call_2_1 = sub_b4b824(this, s0, this->m_endTimeOfLastLaserAttack);
            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(call_2_1) + 0x2c0) - (s0 - this->m_endTimeOfLastLaserAttack)), 0.0f); // 0xb4c580
            if ((*(float*)((char*)(call_2_1) + 0x2c0) - (s0 - this->m_endTimeOfLastLaserAttack)) >= 0.0f) goto loc_b4c5ec;
            if (((int32_t)(this->i32_48c)) != 0) goto loc_b4c5ec;
            if ((((int32_t)(this->m_teamFlags)) & (1ULL << 1)) == 0) goto loc_b4c5ec;
            auto call_5_1 = sub_b4c6a8(this, &this->m_nextFireStartLoc, &this->m_nextFireEndLoc);
            if (((call_5_1) & 1) == 0) goto loc_b4c668;
            x1 = 19;
            goto loc_b4c604;
        }
        auto call_7_1 = operator_new@plt(104);
        memset@plt(call_7_1, 0, 104);
        *(int64_t*)(&g_data_0x256a010) = call_7_1;
        *(int64_t*)(call_7_1) = &vtable_TimeMgr;
        s0 = (float)(*(float*)((char*)(call_7_1) + 0x24));
        if ((((int32_t)x20) & 1) != 0) goto loc_b4c568;
        loc_b4c5e8:
        this->m_endTimeOfLastLaserAttack = s0;
        loc_b4c5ec: // loop header
        auto vcall_9_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
        if (vcall_9_1 != 0) {
            x1 = 16;
            loc_b4c604: // loop header
            return sub_c3d428(this, x1, 0);
        }
        auto vcall_12_1 = this->vfunc_211() /* ZombieGargantuar::vfunc_211 */;
        x0 = (int64_t)(vcall_12_1);
        if (((x0) & 1) != 0) {
            auto call_13_1 = sub_b541ec(this);
            nzcv = arm64_fcmp_nzcv(this->m_position, *(float*)((char*)(call_13_1) + 0x250)); // 0xb4c644
            x0 = (int64_t)(call_13_1);
            if (this->m_position > *(float*)((char*)(x0) + 0x250)) {
                x1 = 17;
                goto loc_b4c604;
            }
        }
        return x0;
        loc_b4c668:
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_endTimeOfLastLaserAttack = ((TimeMgr*)(x20))->m_curTime;
        goto loc_b4c5ec;
        // 0xb4c534..0xb4c6a8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xb4a6fc (1580 bytes, 395 instructions)
    // strings: ["POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BEAM","laser_beam","POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BASE","POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_SCORCH","laser_hit"]
    // floats: [1,1,0.5,3.4028235e+38,0.55,0.5]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &this->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_10);
        sub_b10984(&this->m_laserState, &local_38, 1.0f, 1.0f);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_8 = sub_ce4d8c();
        auto call_0_9 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_0_8, call_0_9);
        auto call_0_11 = operator_new@plt(48);
        local_20 = (int64_t)(call_0_11);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
        *(__int128*)((char*)(call_0_11) + 0x1d) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BEAM") + 0x1d);
        *(__int128*)(call_0_11) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BEAM");
        *(__int128*)((char*)(call_0_11) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BEAM") + 0x10);
        *(uint8_t*)((char*)(call_0_11) + 0x2d) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_30);
        x21 = (int64_t)(call_0_13);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        sub_ac46dc(x20, &local_10, -1);
        sub_1232604(x20, 1.0f, 0.5f);
        std::string sso_10 = "laser_beam";
        sub_12328b8(x20, &sso_10, 0, 3.4028235e+38f);
        s8 = (float)(3.4028235e+38f);
        sub_ac4638(x20, 0);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x20 + 8));
        sub_14d90fc(&local_10, &local_40);
        sub_14d91c8(&this->m_beamRig, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_8_8 = sub_ce4d8c();
        auto call_8_9 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_8_8, call_8_9);
        auto call_8_11 = operator_new@plt(48);
        local_20 = (int64_t)(call_8_11);
        *(__int128*)((char*)(call_8_11) + 0x1d) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BASE") + 0x1d);
        *(__int128*)(call_8_11) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BASE");
        *(__int128*)((char*)(call_8_11) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BASE") + 0x10);
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_8_11) + 0x2d) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_30);
        x21 = (int64_t)(call_8_13);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        sub_ac46dc(x20, &local_10, -1);
        sub_ac4638(x20, 0);
        sub_ac5370(x20, 1);
        sub_12325f8(x20, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x20 + 8));
        sub_14d90fc(&local_10, &local_40);
        sub_14d91c8(&this->m_beamStartRig, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        auto call_14_11 = sub_ce4d8c();
        auto call_14_12 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_14_11, call_14_12);
        auto call_14_14 = operator_new@plt(48);
        local_20 = (int64_t)(call_14_14);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b92180: i32x4={49, 0, 47, 0} */;
        *(__int128*)((char*)(call_14_14) + 0x1f) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_SCORCH") + 0x1f);
        *(__int128*)(call_14_14) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_SCORCH");
        *(__int128*)((char*)(call_14_14) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_SCORCH") + 0x10);
        *(uint8_t*)((char*)(call_14_14) + 0x2f) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_30);
        x21 = (int64_t)(call_14_16);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        sub_ac46dc(x20, &local_10, -1);
        sso_10 = "laser_hit";
        sub_12328b8(x20, &sso_10, 0, d8);
        sub_ac4638(x20, 0);
        *(int32_t*)((char*)(x20) + 0x1c) = 500001;
        sub_1232604(x20, 0.5f, 0.55f);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x20 + 8));
        sub_14d90fc(&local_10, &local_40);
        sub_14d91c8(&this->m_scorchRig, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_22_8 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_22_8);
        return x0;
        // 0xb4a6fc..0xb4ad28: 395 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 56 basic blocks (17 unwind)
    }

    // vtable[191] @ 0xc024a0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_191(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc024a0..0xc024a8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[192] @ 0xc024a8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_192(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc024a8..0xc024b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[212] @ 0xb4bb5c (260 bytes, 65 instructions)
    // strings: ["stun","POPANIM_EFFECTS_EMPEACH_DAMAGE"]
    // floats: [0.0078125,1.7,0]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_212(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        Zombie_GetAnimRig_0x6de754(this);
        sub_11c9410();
        auto v0_3 = ((((int32_t)(this->i32_4d8)) > 0) ? ((int32_t)(((((int32_t)(this->i32_4d8)) < 1) ? ((int32_t)(this->i32_4d8)) : (0 + 1)))) : 0);
        *(double*)(&local_8) = 0.0078125 /* rodata 0x1b98c68: f32x2={0.0f, 1.0f} */;
        auto call_0_4 = sub_7bf03c(this, "stun", "POPANIM_EFFECTS_EMPEACH_DAMAGE", *(int64_t*)((char*)(0x1b8e7e4) + (v0_3 << 3)), &local_8, 1, 0);
        auto call_0_5 = sub_661b1c();
        sub_12325f8(call_0_5, 1);
        sub_6621c8(call_0_4, 1.7f);
        sub_661b1c(call_0_4);
        sub_5ec398();
        sub_9de0d4();
        auto call_0_11 = sub_b4b824(this);
        auto call_0_12 = sub_10b0608(this, (call_0_11 + 736), 0.0f);
        x0 = (int64_t)(call_0_12);
        return x0;
        // 0xb4bb5c..0xb4bc60: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[213] @ 0xb4bc60 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_213(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        auto call_0_1 = sub_c4ff3c(this);
        nzcv = arm64_fcmp_nzcv(call_0_1, this->m_stunDuration); // 0xb4bc78
        if (call_0_1 > this->m_stunDuration) {
            Zombie_GetAnimRig_0x6de754(this);
            sub_11c9c04();
            this->m_stunDuration = std::bit_cast<float>((int32_t)(0x7f7fffff));
        }
        Zombie_GetAnimRig_0x6de754(this);
        auto call_2_2 = sub_9dc500();
        x0 = (int64_t)(call_2_2);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return this->vfunc_62() /* Zombie::vfunc_62 */;
        // 0xb4bc60..0xb4bcc8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[214] @ 0xb4bcc8 (60 bytes, 15 instructions)
    // strings: ["stun"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_214(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_7bf5ec(this, "stun");
        auto call_0_2 = sub_b4b824(this);
        return sub_10b0608(this, (call_0_2 + 760), 0.0f);
        // 0xb4bcc8..0xb4bd04: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[215] @ 0xb4bd04 (960 bytes, 240 instructions)
    // strings: ["laser_start","laser_idle","onEyeLaserStartComplete","Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay"]
    // floats: [3.4028235e+38,0]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_215(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        this->m_laserStartComplete = 0;
        local_10 = 0;
        local_18 = 0;
        local_10 = 22;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        std::string sso_10 = "laser_start";
        sub_1230928(&local_28, &sso_10, 0);
        sso_10 = "laser_idle";
        sub_1230b0c(&local_28, &sso_10, 0, 3.4028235e+38f);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_beamStartRig);
        sub_1232950(x20, &local_28);
        ZombieAnimRig* props_8_3 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_thisPtr);
        sub_14d90fc(&local_8, sp);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_8_7 = operator_new@plt(32);
        local_20 = (int64_t)(call_8_7);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_8_7) + 0xf) = *(int64_t*)((char*)("onEyeLaserStartComplete") + 0xf);
        *(__int128*)(call_8_7) = *(__int128*)("onEyeLaserStartComplete");
        *(uint8_t*)((char*)(call_8_7) + 0x17) = 0;
        sub_6fdddc(&local_40, &local_8, &local_10);
        sub_11c975c(props_8_3, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_12_3 = operator_new@plt(64);
        local_20 = (int64_t)(call_12_3);
        *(__int128*)(&local_10) = *(__int128*)(&"A") /* rodata 0x1ba0860: i32x4={65, 0, 48, 0} */;
        *(__int128*)(call_12_3) = *(__int128*)("Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay");
        *(__int128*)((char*)(call_12_3) + 0x10) = *(__int128*)((char*)("Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay") + 0x10);
        *(__int128*)((char*)(call_12_3) + 0x20) = *(__int128*)((char*)("Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay") + 0x20);
        *(uint8_t*)((char*)(call_12_3) + 0x30) = 0;
        auto call_12_4 = sub_10b0608(this, &local_10, 0.0f);
        x0 = (int64_t)(call_12_4);
        if (((local_10) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_13_1);
        }
        if (this != 0) {
            x8 = (int64_t)(local_30);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_28);
                goto loc_b4bf8c;
            }
            x0 = (int64_t)(this);
            loc_b4bf8c:
            auto call_22_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        // 0xb4bd04..0xb4c0c4: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 58 basic blocks (8 unwind)
    }

    // vtable[216] @ 0xb4c0c4 (564 bytes, 141 instructions)
    // strings: ["laser_end","onEyeLaserEndComplete"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_216(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_laserStartComplete)) != 0) {
            if (((int32_t)(this->i32_48c)) == 0) {
                this->m_laserStartComplete = 0;
                x20 = (int64_t)RtWeakPtr_Resolve(&this->m_beamStartRig);
                std::string sso_18 = "laser_end";
                sub_1232824(x20, &sso_18, 0);
                ZombieAnimRig* props_8_1 = Zombie_GetAnimRig_0x6de754(this);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_thisPtr);
                sub_14d90fc(&local_10, &local_8);
                sso_18 = "onEyeLaserEndComplete";
                sub_6fdddc(&local_30, &local_10, &sso_18);
                sub_11c9a18(props_8_1, &local_30);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_12_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_12_2);
            }
        }
        return x0;
        // 0xb4c0c4..0xb4c2f8: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // vtable[217] @ 0xb4c2f8 (416 bytes, 104 instructions)
    // strings: ["Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay_End"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_217(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(this->i32_48c);
        if (((int32_t)(x8)) != 0) {
            this->u8_490 = 1;
            if (((int32_t)x8) != 3) {
                this->m_laserState = 0x300000000;
            }
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_beamStartRig);
        sub_ac4638(x20, 0);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_endTimeOfLastLaserAttack = ((TimeMgr*)(x20))->m_curTime;
        auto call_9_1 = operator_new@plt(64);
        local_10 = (int64_t)(call_9_1);
        *(int32_t*)((char*)(call_9_1) + 0x30) = 0x646e455f;
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1b91170: i32x4={65, 0, 52, 0} */;
        *(__int128*)((char*)(call_9_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay_End") + 0x10);
        *(__int128*)((char*)(call_9_1) + 0x20) = *(__int128*)((char*)("Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay_End") + 0x20);
        *(__int128*)(call_9_1) = *(__int128*)("Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay_End");
        *(uint8_t*)((char*)(call_9_1) + 0x34) = 0;
        auto call_9_2 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_9_2);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0xb4c2f8..0xb4c498: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62867c (184 bytes, 46 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62867c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & (1ULL << 2)) == 0) {
            arg0->vfunc_20(/* sret_x8= */ &local_8);
            *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)(local_8));
            *(int32_t*)((char*)(arg0) + 0x5c) = ((int32_t)(local_c));
            *(int32_t*)((char*)(arg0) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x68))) | 4)));
            *(int32_t*)((char*)(arg0) + 0x60) = ((int32_t)(local_10));
            *(int32_t*)((char*)(arg0) + 0x64) = ((int32_t)(local_14));
            x8 = (int64_t)(local_c);
            x9 = (int64_t)(local_8);
            x10 = (int64_t)(local_10);
            x11 = (int64_t)(local_14);
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x5c));
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x58));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
            x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x64));
        }
        auto v3_1 = (((int32_t)((((int32_t)((((int32_t)x10) + ((int32_t)x9)))) + 25))) | ((int32_t)((((int32_t)x8) + ((int32_t)x11)))));
        x8 = (int64_t)((((int32_t)x8) < 601));
        x9 = (int64_t)((((int32_t)x9) < 826));
        x10 = (int64_t)((((int32_t)(v3_1)) >= 0));
        return (((int32_t)x8) & ((int32_t)((((int32_t)x9) & ((int32_t)x10)))));
        // 0x62867c..0x628734: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6621c8 (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6621c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s1 = 0.0f;
        int64_t local_8 = 0, local_c = 0;
        sub_661b1c(arg0);
        auto call_0_2 = sub_ac49e4();
        *(float*)((char*)(arg0) + 0x54) = farg0;
        auto call_0_3 = sub_661b1c(arg0, (call_0_2 / *(float*)((char*)(arg0) + 0x54)), (s1 / *(float*)((char*)(arg0) + 0x54)), *(float*)((char*)(arg0) + 0x54));
        *(float*)(&local_8) = ((call_0_2 / *(float*)((char*)(arg0) + 0x54)) * farg0);
        *(float*)(&local_c) = ((s1 / *(float*)((char*)(arg0) + 0x54)) * farg0);
        sub_ac4a38(call_0_3, &local_8);
        auto call_0_5 = sub_661b1c(arg0);
        auto vcall_0_6 = call_0_5->vfunc_14((*(float*)((char*)(arg0) + 0x54) * *(float*)((char*)(arg0) + 0x58)), *(float*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(vcall_0_6);
        return x0;
        // 0x6621c8..0x66226c: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7bf5ec (268 bytes, 67 instructions, role=helper_d1, classCallers=4)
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

    // helper @ 0x86f770 (668 bytes, 167 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86f770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x4 = 0, x8 = 0, x19 = 0, x22 = 0, x24 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x3)) != -1) {
            if (((int32_t)x4) == -1) goto loc_86f8f4;
            loc_86f7b8: // loop header
            local_50 = (int64_t)(&local_28);
            local_28 = -100;
            local_8 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
            local_10 = 0;
            local_58 = 1;
            local_18 = 0;
            local_20 = 0;
            *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86f5e0);
            local_60 = (int64_t)(g_data_0x8727e0);
            sub_8721ec(((char*)(&local_8) + 8), &local_38, /* sret_x8= */ &local_8);
            local_50 = (int64_t)(sp);
            d0 = (double)(simd_fcvtzs_2s(*(double*)(arg2))); // 0x86f868
            local_58 = 1;
            *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86fa0c);
            *(double*)(&local_0) = d0;
            local_60 = (int64_t)(g_data_0x872818);
            x8 = (int64_t)(local_18);
            x22 = (int64_t)(((char*)(&local_8) + 8));
            x24 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
            x26 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
            x27 = (int64_t)(&local_38);
            if (x8 == local_20) goto loc_86f918;
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x27 + 8)) + 0xc);
            *(int64_t*)(x8) = (x26 + 16);
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x27 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            local_18 = (int64_t)((local_18 + 48));
            goto loc_86f924;
        }
        x3 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(arg2) + 0x4) + -160.0f) / 76.0f))));
        if (((int32_t)x4) != -1) goto loc_86f7b8;
        loc_86f8f4:
        x4 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(arg2) + 0x4) + -160.0f) / 76.0f))));
        goto loc_86f7b8;
        loc_86f918:
        sub_8721ec(x22, &local_38);
        loc_86f924:
        auto call_7_1 = sub_86dc1c(arg0, ((int32_t)x19), &local_8);
        local_8 = (int64_t)((x24 + 16));
        x0 = (int64_t)(call_7_1);
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_10);
                goto loc_86f974;
            }
            x0 = (int64_t)(arg0);
            loc_86f974:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x86f770..0x86fa0c: 167 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x86fa0c (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86fa0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        if (arg1 != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & (1ULL << 2)) == 0) {
                arg1->vfunc_20(/* sret_x8= */ &local_8);
                *(int32_t*)((char*)(arg1) + 0x58) = ((int32_t)(local_8));
                *(int32_t*)((char*)(arg1) + 0x5c) = ((int32_t)(local_c));
                *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) | 4)));
                *(int32_t*)((char*)(arg1) + 0x60) = ((int32_t)(local_10));
                *(int32_t*)((char*)(arg1) + 0x64) = ((int32_t)(local_14));
                x8 = (int64_t)(local_c);
                x9 = (int64_t)(local_8);
                x10 = (int64_t)(local_14);
                x11 = (int64_t)(local_10);
            } else {
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x5c));
                x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x58));
                x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x64));
                x11 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x60));
            }
            x0 = 0;
            x12 = (int64_t)(*(int32_t*)(arg0));
            if (((int32_t)(x12)) < ((int32_t)x9)) goto loc_86fab8;
            if (((int32_t)x12) >= ((int32_t)((((int32_t)x9) + ((int32_t)x11))))) goto loc_86fab8;
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
            if (((int32_t)(x9)) >= ((int32_t)x8)) goto loc_86faac;
        }
        x0 = 0;
        loc_86fab8:
        return x0;
        loc_86faac:
        x0 = (int64_t)((((int32_t)x9) < ((int32_t)((((int32_t)x8) + ((int32_t)x10))))));
        goto loc_86fab8;
        // 0x86fa0c..0x86fae0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x872818 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_872818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x872818..0x872834: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9dfbd4 (104 bytes, 26 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9dfbd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        local_0 = 0;
        auto call_0_1 = sub_9df948(arg0, arg1, &local_4, sp, 0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            *(int32_t*)(arg2) = ((int32_t)(local_4));
            *(int32_t*)((char*)(arg2) + 0x4) = ((int32_t)(local_0));
            x0 = 1;
        }
        return x0;
        // 0x9dfbd4..0x9dfc3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xac49e4 (84 bytes, 21 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac49e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6d0e2c(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x30));
        auto call_0_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x34), *(float*)((char*)(arg0) + 0x34));
        return call_0_2;
        // 0xac49e4..0xac4a38: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xac4a38 (96 bytes, 24 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(arg1));
        auto call_0_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(arg1) + 0x8)), *(float*)((char*)(arg1) + 0x8));
        *(float*)((char*)(arg0) + 0x30) = call_0_1;
        *(float*)((char*)(arg0) + 0x34) = call_0_2;
        return call_0_2;
        // 0xac4a38..0xac4a98: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb10984 (248 bytes, 62 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b10984(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 64));
        d8 = (double)(farg1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 64));
        auto call_4_2 = sub_b4b824(x20);
        x0 = (int64_t)(call_4_2);
        if (x0 != 0) {
            *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x2c4)));
            s8 = (float)(*(float*)((char*)(x0) + 0x2c8));
        } else {
            *(float*)((char*)(arg0) + 0x38) = farg0;
        }
        *(float*)((char*)(arg0) + 0x3c) = s8;
        return x0;
        // 0xb10984..0xb10a7c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xb11294 (624 bytes, 156 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b11294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0;
        *(float*)(arg0) = (*(float*)(arg0) + farg0);
        x0 = (int64_t)(arg0);
        s0 = (float)(farg0);
        s1 = (float)((*(float*)(arg0) + farg0));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x8))) != 0) {
            *(float*)(arg0) = (s1 + s0);
            s1 = (float)((s1 + s0));
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
        if (((int32_t)(x8)) != 3) {
            if (((int32_t)x8) == 2) goto loc_b1139c;
            if (((int32_t)x8) != 1) {
                loc_b114f0:
                return x0;
            }
            nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(arg0) + 0x38)), 0.001f); // 0xb112fc
            s2 = (float)(*(float*)((char*)(arg0) + 0x38));
            s3 = (float)(1000.0f);
            if (fabsf(s2) < 0.001f) goto loc_b11450;
            nzcv = arm64_fcmp_nzcv((s1 / s2), 0.0f); // 0xb11308
            s0 = (float)((s1 / s2));
            if (s0 <= 0.0f) goto loc_b1144c;
            nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xb11314
            if (s0 >= 1.0f) goto loc_b11450;
            auto call_8_1 = sub_7ca638(2);
            x0 = (int64_t)(call_8_1);
            s1 = (float)(*(float*)(arg0));
            s2 = (float)(*(float*)((char*)(arg0) + 0x38));
            s3 = (float)(((call_8_1 * *(float*)((char*)(x20) + 0x238)) + 0.0f));
            goto loc_b11450;
        }
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(arg0) + 0x38)), 0.001f); // 0xb11350
        s2 = (float)(*(float*)((char*)(arg0) + 0x38));
        s3 = (float)(0.0f);
        if (fabsf(s2) >= 0.001f) {
            nzcv = arm64_fcmp_nzcv((s1 / s2), 0.0f); // 0xb11360
            s0 = (float)((s1 / s2));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xb1136c
                if (s0 >= 1.0f) goto loc_b11424;
                auto call_12_1 = sub_7ca638(3);
                x0 = (int64_t)(call_12_1);
                s1 = (float)(*(float*)(arg0));
                s2 = (float)(*(float*)((char*)(arg0) + 0x38));
                s3 = (float)((*(float*)((char*)(arg0) + 0x30) + (call_12_1 * (0.0f - *(float*)((char*)(arg0) + 0x30)))));
                goto loc_b11424;
            }
            s3 = (float)(*(float*)((char*)(arg0) + 0x30));
        }
        loc_b11424:
        nzcv = arm64_fcmp_nzcv(s1, s2); // 0xb11424
        *(float*)((char*)(arg0) + 0x34) = s3;
        if (s1 > s2) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) != 0) {
                *(int64_t*)(arg0) = 0;
            }
        }
        goto loc_b114f0;
        loc_b1139c:
        nzcv = arm64_fcmp_nzcv(fabsf(*(float*)((char*)(arg0) + 0x3c)), 0.001f); // 0xb113b4
        *(double*)((char*)(arg0) + 0x30) = simd_splat_gpr(0x447a0000);
        s0 = (float)(*(float*)((char*)(arg0) + 0x3c));
        if (fabsf(s0) < 0.001f) {
            s0 = (float)(*(float*)((char*)(arg0) + 0x20));
            s9 = (float)(*(float*)((char*)(arg0) + 0x18));
            s10 = (float)(*(float*)((char*)(arg0) + 0x1c));
        } else {
            nzcv = arm64_fcmp_nzcv((s1 / s0), 0.0f); // 0xb113d0
            s8 = (float)((s1 / s0));
            if (s8 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s8, 1.0f); // 0xb113dc
                s11 = (float)(1.0f);
                if (s8 >= s11) goto loc_b11470;
                auto call_17_1 = sub_7ca638(1, d8);
                float fv17_2 = (*(float*)((char*)(arg0) + 0xc) + (call_17_1 * (*(float*)((char*)(arg0) + 0x18) - *(float*)((char*)(arg0) + 0xc))));
                nzcv = arm64_fcmp_nzcv(s8, s11); // 0xb11404
                x0 = (int64_t)(call_17_1);
                s9 = (float)(fv17_2);
                if (s8 < s11) goto loc_b1147c;
                loc_b1140c: // loop header
                nzcv = arm64_fcmp_nzcv(s8, s11); // 0xb11410
                s10 = (float)(*(float*)((char*)(arg0) + 0x1c));
                if (s8 < s11) goto loc_b114a4;
                loc_b11418: // loop header
                s0 = (float)(*(float*)((char*)(arg0) + 0x20));
                goto loc_b114c4;
            }
            s0 = (float)(*(float*)((char*)(arg0) + 0x14));
            s9 = (float)(*(float*)((char*)(arg0) + 0xc));
            s10 = (float)(*(float*)((char*)(arg0) + 0x10));
        }
        loc_b114c4:
        *(float*)((char*)(arg0) + 0x24) = s9;
        *(float*)((char*)(arg0) + 0x28) = s10;
        *(float*)((char*)(arg0) + 0x2c) = s0;
        nzcv = arm64_fcmp_nzcv(*(float*)(arg0), *(float*)((char*)(arg0) + 0x3c)); // 0xb114d4
        if (*(float*)(arg0) > *(float*)((char*)(arg0) + 0x3c)) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) != 3) {
                x8 = 0x300000000;
                loc_b114ec:
                *(int64_t*)(arg0) = x8;
            }
        }
        goto loc_b114f0;
        loc_b1144c:
        s3 = (float)(0.0f);
        loc_b11450:
        nzcv = arm64_fcmp_nzcv(s1, s2); // 0xb11450
        *(float*)((char*)(arg0) + 0x30) = s3;
        *(float*)((char*)(arg0) + 0x34) = s3;
        if (s1 > s2) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) != 2) {
                x8 = 0x200000000;
                goto loc_b114ec;
            }
        }
        goto loc_b114f0;
        loc_b11470:
        nzcv = arm64_fcmp_nzcv(s8, s11); // 0xb11474
        s9 = (float)(*(float*)((char*)(arg0) + 0x18));
        if (s8 >= s11) goto loc_b1140c;
        loc_b1147c:
        auto call_30_1 = sub_7ca638(1, d8);
        float fv30_2 = (*(float*)((char*)(arg0) + 0x10) + (call_30_1 * (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x10))));
        nzcv = arm64_fcmp_nzcv(s8, s11); // 0xb1149c
        x0 = (int64_t)(call_30_1);
        s10 = (float)(fv30_2);
        if (s8 >= s11) goto loc_b11418;
        loc_b114a4:
        auto call_31_1 = sub_7ca638(1, d8);
        float fv31_2 = (*(float*)((char*)(arg0) + 0x14) + (call_31_1 * (*(float*)((char*)(arg0) + 0x20) - *(float*)((char*)(arg0) + 0x14))));
        x0 = (int64_t)(call_31_1);
        s0 = (float)(fv31_2);
        goto loc_b114c4;
        // 0xb11294..0xb11504: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0xb11514 (212 bytes, 53 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b11514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 64), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_b11584;
            }
        }
        x20 = 0;
        loc_b11584:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        s0 = (float)(*(float*)((char*)(x20) + 0x18));
        s1 = (float)(*(float*)((char*)(x20) + 0x1c));
        s2 = (float)(*(float*)((char*)(x20) + 0x20));
        s3 = (float)(*(float*)((char*)(arg0) + 0x24));
        s4 = (float)(*(float*)((char*)(arg0) + 0x28));
        s5 = (float)(*(float*)((char*)(arg0) + 0x2c));
        return (s0 + s3);
        // 0xb11514..0xb115e8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xb11934 (400 bytes, 100 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b11934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 64), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)((arg0 + 64));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x23 = (int64_t)(call_2_1);
                goto loc_b119b4;
            }
        }
        x23 = 0;
        loc_b119b4:
        RtWeakPtr_Reset_0x14d9154(sp);
        double fv4_2 = simd_pack_f32x2((*(float*)(arg1) - *(float*)((char*)(x23) + 0x18)), (*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(x23) + 0x1c)));
        *(float*)((char*)(arg0) + 0xc) = (*(float*)(arg1) - *(float*)((char*)(x23) + 0x18));
        *(float*)((char*)(arg0) + 0x10) = (*(float*)((char*)(arg1) + 0x4) - *(float*)((char*)(x23) + 0x1c));
        *(float*)((char*)(arg0) + 0x14) = (*(float*)((char*)(arg1) + 0x8) - *(float*)((char*)(x23) + 0x20));
        auto call_4_3 = RtObjectIdMgr_GetInstance_0x14ead90(fv4_2, (*(float*)((char*)(arg1) + 0x8) - *(float*)((char*)(x23) + 0x20)), *(double*)(arg1), *(float*)((char*)(arg1) + 0x8));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_3, x21, /* sret_x8= */ sp);
        auto call_4_5 = RtWeakPtr_IsNull_0x14d926c(sp);
        x22 = (int64_t)(call_4_3);
        if (((call_4_5) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_6_1);
                goto loc_b11a28;
            }
        }
        x21 = 0;
        loc_b11a28:
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(sp);
        double fv8_2 = simd_pack_f32x2((*(float*)(arg2) - *(float*)((char*)(x21) + 0x18)), (*(float*)((char*)(arg2) + 0x4) - *(float*)((char*)(x21) + 0x1c)));
        *(float*)((char*)(arg0) + 0x18) = (*(float*)(arg2) - *(float*)((char*)(x21) + 0x18));
        *(float*)((char*)(arg0) + 0x1c) = (*(float*)((char*)(arg2) + 0x4) - *(float*)((char*)(x21) + 0x1c));
        *(float*)((char*)(arg0) + 0x20) = (*(float*)((char*)(arg2) + 0x8) - *(float*)((char*)(x21) + 0x20));
        x0 = (int64_t)(call_8_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))) != 1) {
            *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            *(int64_t*)(arg0) = 0x100000000;
            *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x14)));
            *(int32_t*)((char*)(arg0) + 0x30) = 0;
            *(int64_t*)((char*)(arg0) + 0x24) = *(int64_t*)((char*)(arg0) + 0xc);
        }
        return x0;
        // 0xb11934..0xb11ac4: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xb490ac (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieGargantuarMech_getRtClass_0xb490ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bd00));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257bd00) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257bdc0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xdc0) = call_2_1;
                auto call_2_2 = Zombie_getRtClass_0xc36fe4();
                call_2_1->vfunc_8("ZombieGargantuar", call_2_2, &ZombieGargantuar_construct_0xb538a8);
                ZombieGargantuar_registerClass_0xb53900();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdc0));
            }
            ((auto(*)(...))(x22))(x19, "ZombieGargantuarMech", x2, &ZombieGargantuarMech_construct_0xb49160);
            ZombieGargantuarMech_registerClass_0xb491a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bd00));
        }
        return x0;
        // 0xb490ac..0xb4915c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb49160 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto ZombieGargantuarMech_construct_0xb49160(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1248);
        sub_b49540();
        return call_0_1;
        // 0xb49160..0xb491a0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb491a0 (928 bytes, 232 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieGargantuarMech_registerClass_0xb491a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "EyeLaserTracker";
                x0->vfunc_5(&sso_28, &EyeLaserTracker_buildSymbols_0xb49638, 72, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_28 = "ZombieGargantuarMech";
                x0->vfunc_5(&sso_28, &ZombieGargantuarMech_buildSymbols_0xb49cec, 1248, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        x21 = (int64_t)(&local_28);
        if (x19 == 0) {
            auto call_9_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x22) + 0xe0) = call_9_1;
            *(int64_t*)((char*)(call_9_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x30) = 0;
            *(int64_t*)(call_9_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
            *(int64_t*)((call_9_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x20) = (call_9_1 + 0x28);
            x19 = (int64_t)(call_9_1);
        }
        auto call_10_1 = ZombieGargantuarMech_getRtClass_0xb490ac();
        auto call_10_2 = sub_ac745c(x19, call_10_1);
        std::string sso_10 = "ZS_GARG_EMPeachStun";
        local_10 = 38;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf570) /* rodata 0x1bcf570: i32x4={1704, 0, 1, 0} */;
        local_28 = 18;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x21) + 0x70) = *(__int128*)(&g_data_0x1bcf580) /* rodata 0x1bcf580: i32x4={1712, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 19);
        sub_ac7638(call_10_2, 18, &local_28);
        x19 = (int64_t)(call_10_2);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 44;
        local_28 = 19;
        sso_10 = "ZS_GARG_EyeLaserFiring";
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf590) /* rodata 0x1bcf590: i32x4={1720, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf5a0) /* rodata 0x1bcf5a0: i32x4={1728, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x21) + 0x70) = *(__int128*)(&g_data_0x1bcf5b0) /* rodata 0x1bcf5b0: i32x4={1736, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 22);
        auto call_14_2 = sub_ac7638(x19, 19, &local_28);
        x0 = (int64_t)(call_14_2);
        if (((local_c0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xb491a0..0xb49540: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // helper @ 0xb49540 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b49540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c3ab1c(arg0);
        *(int32_t*)((char*)(arg0) + 0x450) = 0;
        *(int64_t*)(arg0) = &vtable_ZombieGargantuarMech;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_ZombieGargantuarMech + 1776);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 1112));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 1120));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 1128));
        *(int32_t*)((char*)(arg0) + 0x4c4) = 0;
        *(__int128*)((arg0 + 1204)) = 0.0;
        *(__int128*)((arg0 + 1188)) = 0.0;
        *(__int128*)((arg0 + 1172)) = 0.0;
        *(__int128*)((char*)(arg0) + 0x480) = 0.0;
        *(__int128*)((char*)(arg0) + 0x470) = 0.0;
        *(uint8_t*)((char*)(arg0) + 0x490) = 0;
        auto call_0_5 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 1224));
        *(int32_t*)((char*)(arg0) + 0x4d0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x4d4) = 0;
        *(int32_t*)((char*)(arg0) + 0x4d8) = 0;
        return call_0_5;
        // 0xb49540..0xb49630: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (4 unwind)
    }

    // helper @ 0xb49638 (1716 bytes, 429 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto EyeLaserTracker_buildSymbols_0xb49638(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_41 = 0;
        std::string sso_30 = "m_timeInState";
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 0, vcall_0_1);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 14;
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 4, vcall_2_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_firingInterrupted";
        auto vcall_4_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 8, vcall_4_1);
        local_30 = 0;
        local_38 = 0;
        local_30 = 34;
        local_18 = 0;
        local_20 = 0;
        local_18 = 22;
        local_40 = 0;
        local_41 = 116;
        local_28 = 0;
        local_21 = 0x33726f;
        sso_30 = "m_beamStartOffset";
        auto call_6_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 12, call_6_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 22;
        local_30 = 0;
        local_38 = 0;
        local_30 = 30;
        local_38 = (int64_t)(*(int64_t*)((char*)("m_beamEndOffset") + 0x7));
        local_40 = 0;
        local_28 = 0;
        sso_30 = "m_beamEndOffset";
        local_21 = 0x33726f;
        auto call_10_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 24, call_10_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_40 = 0;
        local_41 = 0x746573;
        local_18 = 0;
        local_20 = 0;
        local_18 = 22;
        local_30 = 0;
        local_38 = 0;
        local_30 = 38;
        local_28 = 0;
        sso_30 = "m_beamCurrentOffset";
        local_21 = 0x33726f;
        auto call_14_1 = sub_161b22c(arg0, &local_18);
        arg0->vfunc_13(arg1, &sso_30, 36, call_14_1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_30 = "m_lastActiveBeamExtent";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 48, vcall_18_1);
        sso_30 = "m_beamExtent";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 52, vcall_20_1);
        sso_30 = "m_eyeLaserWarmUpTime";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 56, vcall_22_1);
        sso_30 = "m_eyeLaserSweepTime";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 60, vcall_24_1);
        local_0 = 0;
        local_0 = 38;
        local_18 = 28;
        local_28 = 0;
        std::string sso_18 = "m_owningZombie";
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_26_2 = sub_161b22c(arg0, &local_30);
        auto vcall_26_3 = arg0->vfunc_10(3, call_26_2, 0);
        x21 = (int64_t)(vcall_26_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_28_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 64, x21);
        x0 = (int64_t)(vcall_28_1);
        return x0;
        // 0xb49638..0xb49cec: 429 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 59 basic blocks (10 unwind)
    }

    // helper @ 0xb49cec (2576 bytes, 644 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieGargantuarMech_buildSymbols_0xb49cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_39 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        auto call_0_1 = ZombieGargantuarMech_getRtClass_0xb490ac(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieGargantuarMech_getRtClass_0xb490ac();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_40 = "ZombieGargantuar";
        auto vcall_0_4 = arg0->vfunc_11(&sso_40);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_40 = "m_stunDuration";
        auto vcall_2_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 1104, vcall_2_2);
        local_28 = 0;
        local_30 = 0;
        local_28 = 18;
        local_31 = 103;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_38 = 0;
        local_20 = 0;
        local_21 = 0x3e7463;
        std::string sso_28 = "m_beamRig";
        std::string sso_10 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_40);
        auto call_4_2 = sub_161b22c(arg0, &local_40);
        auto vcall_4_3 = arg0->vfunc_10(3, call_4_2, 0);
        x21 = (int64_t)(vcall_4_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 1120, x21);
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_28 = 28;
        local_38 = 0;
        local_20 = 0;
        local_21 = 0x3e7463;
        sso_28 = "m_beamStartRig";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_10_2 = sub_161b22c(arg0, &local_40);
        auto vcall_10_3 = arg0->vfunc_10(3, call_10_2, 0);
        x21 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 1112, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_28 = 0;
        local_30 = 0;
        local_28 = 22;
        local_31 = 0x676952;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_38 = 0;
        local_20 = 0;
        local_21 = 0x3e7463;
        sso_28 = "m_scorchRig";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_16_2 = sub_161b22c(arg0, &local_40);
        auto vcall_16_3 = arg0->vfunc_10(3, call_16_2, 0);
        x21 = (int64_t)(vcall_16_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_28, 1128, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 24;
        local_28 = 0;
        local_30 = 0;
        local_28 = 30;
        sso_40 = "m_laserState";
        sso_28 = "EyeLaserTracker";
        auto call_22_1 = sub_161b22c(arg0, &sso_28);
        arg0->vfunc_13(arg1, &sso_40, 1160, call_22_1);
        auto call_26_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_26_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_26_1) + 0xa) = *(__int128*)((char*)("m_endTimeOfLastLaserAttack") + 0xa);
        *(__int128*)(call_26_1) = *(__int128*)("m_endTimeOfLastLaserAttack");
        *(uint8_t*)((char*)(call_26_1) + 0x1a) = 0;
        auto vcall_26_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 1232, vcall_26_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_laserStartComplete";
        auto vcall_28_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 1236, vcall_28_1);
        local_28 = 0;
        local_30 = 0;
        local_28 = 22;
        local_40 = 0;
        local_48 = 0;
        local_40 = 36;
        local_50 = 0;
        local_38 = 0;
        local_31 = 0x33726f;
        sso_40 = "m_nextFireStartLoc";
        auto call_30_1 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &sso_40, 1136, call_30_1);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_28 = 0;
        local_30 = 0;
        local_28 = 22;
        local_40 = 0;
        local_48 = 0;
        local_40 = 32;
        local_50 = 0;
        local_38 = 0;
        sso_40 = "m_nextFireEndLoc";
        local_31 = 0x33726f;
        auto call_34_1 = sub_161b22c(arg0, &local_28);
        arg0->vfunc_13(arg1, &sso_40, 1148, call_34_1);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580af8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b4a360: // loop header
            auto call_39_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_39_1);
            *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_39_1) + 0xf) = *(int64_t*)((char*)("onEyeLaserStartComplete") + 0xf);
            *(__int128*)(call_39_1) = *(__int128*)("onEyeLaserStartComplete");
            *(uint8_t*)((char*)(call_39_1) + 0x17) = 0;
            auto vcall_39_2 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            sso_28 = "const std::string&";
            auto call_39_3 = sub_709e68(arg0, &sso_28);
            auto call_39_4 = sub_161be6c(arg0, 6, arg1, vcall_39_2, 1, call_39_3);
            arg0->vfunc_15(arg1, &local_40, g_data_0x2580ac8, call_39_4, 0);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580b30), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b4a5c0;
            loc_b4a45c: // loop header
            sso_40 = "onEyeLaserEndComplete";
            auto vcall_44_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            auto call_44_2 = sub_709e68(arg0, &local_28);
            auto call_44_3 = sub_161be6c(arg0, 6, arg1, vcall_44_1, 1, call_44_2);
            auto vcall_44_4 = arg0->vfunc_15(arg1, &sso_40, g_data_0x2580b00, call_44_3, 0);
            x0 = (int64_t)(vcall_44_4);
            if (((local_28) & 1) != 0) {
                auto call_45_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_45_1);
            }
            return x0;
        }
        auto call_50_1 = __cxa_guard_acquire@plt(g_data_0x2580af8);
        if (((int32_t)(call_50_1)) == 0) goto loc_b4a360;
        *(int32_t*)((char*)(g_data_0x2580ac8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580ac8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580ac8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb4ca18);
        *(int64_t*)(g_data_0x2580ac8) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580ac8) + 0x28) = g_data_0xc14c44;
        __cxa_guard_release@plt(g_data_0x2580af8);
        goto loc_b4a360;
        loc_b4a5c0:
        auto call_52_1 = __cxa_guard_acquire@plt(g_data_0x2580b30);
        if (((int32_t)(call_52_1)) == 0) goto loc_b4a45c;
        *(int32_t*)((char*)(g_data_0x2580b00) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580b00) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580b00) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb4cab0);
        *(int64_t*)(g_data_0x2580b00) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2580b00) + 0x28) = g_data_0xc14c44;
        __cxa_guard_release@plt(g_data_0x2580b30);
        goto loc_b4a45c;
        // 0xb49cec..0xb4a6fc: 644 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 85 basic blocks (12 unwind)
    }

    // helper @ 0xb4aea4 (1440 bytes, 360 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b4aea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d1 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_60 = 0;
        auto call_0_1 = sub_c3e43c(arg0, 19);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) == 0) {
                local_50 = 0;
                local_58 = 0;
                local_60 = 0;
                local_50 = 16;
                auto call_2_1 = sub_c4fbbc(arg0, &local_50);
                *(double*)(&local_20) = call_2_1;
                x0 = (int64_t)(call_2_1);
                d8 = (double)(d2);
                if (((local_50) & 1) != 0) {
                    *(__int128*)(&local_10) = d1;
                    auto call_3_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_3_1);
                    d1 = (double)(*(__int128*)(&local_10));
                }
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257bd28), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b4b304;
                loc_b4af60: // loop header
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257bd48), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b4b34c;
                loc_b4af70: // loop header
                x25 = (int64_t)(g_data_0x257bd30);
                if (*(int64_t*)((char*)(x25) + 0x8) != *(int64_t*)(x25)) goto loc_b4afc4;
            }
        }
        loc_b4af84: // loop header
        return x0;
        loc_b4afc4:
        *(__int128*)(&local_20) = simd_pack_f32x2(*(float*)(&local_20), s1);
        x21 = (int64_t)((arg0 + 1112));
        x22 = (int64_t)((arg0 + 1160));
        x26 = 0;
        x27 = 0;
        do {
            sub_c40cb8(arg0);
            auto call_10_2 = sub_67a3dc();
            float vl10_3_y = (*(float*)((char*)((*(int64_t*)((char*)(x28) + 0xd30) + x26)) + 0x4) * call_10_2);
            *(float*)(&local_58) = (s8 + (call_10_2 * *(float*)((char*)((*(int64_t*)((char*)(x28) + 0xd30) + x26)) + 0x8)));
            float vl10_4_x = (*(float*)(&local_20) + (*(float*)((*(int64_t*)((char*)(x28) + 0xd30) + x26)) * call_10_2));
            *(float*)(&local_50) = vl10_4_x;
            *(float*)(&local_54) = (*(float*)(&local_24) + vl10_3_y);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x48c))) != 0) {
                local_30 = 0;
                local_38 = 0;
                local_48 = (int64_t)(((int32_t)(local_58)));
                local_40 = (int64_t)(local_50);
                auto call_11_1 = sub_b11514(x22);
                float fv11_2 = (((call_11_1 - *(float*)(&local_40)) * (call_11_1 - *(float*)(&local_40))) + ((d1 - *(float*)(&local_44)) * (d1 - *(float*)(&local_44))));
                nzcv = arm64_fcmp_nzcv(sqrtf((fv11_2 + ((d2 - *(float*)(&local_48)) * (d2 - *(float*)(&local_48))))), sqrtf((fv11_2 + ((d2 - *(float*)(&local_48)) * (d2 - *(float*)(&local_48)))))); // 0xb4b080
                s0 = (float)(sqrtf((fv11_2 + ((d2 - *(float*)(&local_48)) * (d2 - *(float*)(&local_48))))));
                s1 = (float)((fv11_2 + ((d2 - *(float*)(&local_48)) * (d2 - *(float*)(&local_48)))));
                d9 = (double)(call_11_1);
                d10 = (double)(d1);
                d11 = (double)(d2);
                s12 = (float)((d2 - *(float*)(&local_48)));
                s13 = (float)(*(float*)((char*)(arg0) + 0x4bc));
                s14 = (float)((call_11_1 - *(float*)(&local_40)));
                s15 = (float)((d1 - *(float*)(&local_44)));
                if __overflow(s0, s0) {
                    auto call_12_1 = sqrtf@plt(d1);
                    s0 = (float)(call_12_1);
                }
                nzcv = arm64_fcmp_nzcv(s0, s13); // 0xb4b090
                if (s0 >= s13) {
                    s9 = (float)(((s13 * (s14 * (1.0f / s0))) + *(float*)(&local_40)));
                    s10 = (float)(((s13 * (s15 * (1.0f / s0))) + *(float*)(&local_44)));
                    s11 = (float)(((s13 * (s12 * (1.0f / s0))) + *(float*)(&local_48)));
                }
                *(float*)(&local_30) = s9;
                *(float*)(&local_34) = s10;
                *(float*)(&local_38) = s11;
                auto call_15_1 = sub_b4caf0(arg0, arg1, &local_40, &local_30);
                d9 = (double)(call_15_1);
                goto loc_b4b0f4;
            }
            s9 = (float)(0.0f);
            loc_b4b0f4:
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_ac4638(x23, 1);
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_ac46dc(x23, &local_50, -1);
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_1232644(x23, d9);
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_ac4d8c(x23, arg1);
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_37_2 = sub_ac4638(x23, 0);
            x0 = (int64_t)(call_37_2);
            x26 = (int64_t)((x26 + 12));
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x25) + 0x8) - *(int64_t*)(x25))) >> 2) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x27));
        goto loc_b4af84;
        loc_b4b304:
        *(__int128*)(&local_10) = d1;
        auto call_39_1 = __cxa_guard_acquire@plt(g_data_0x257bd28);
        x0 = (int64_t)(call_39_1);
        d1 = (double)(*(__int128*)(&local_10));
        if (((int32_t)(x0)) == 0) goto loc_b4af60;
        *(__int128*)(g_data_0x257bd10) = *(__int128*)(&g_data_0x1bcf730) /* rodata 0x1bcf730: f32x4={6.0f, 12.0f, 0.0f, 28.0f} */;
        *(int64_t*)((char*)(g_data_0x257bd10) + 0x10) = 0x41300000;
        auto call_40_1 = __cxa_guard_release@plt(g_data_0x257bd28);
        x0 = (int64_t)(call_40_1);
        d1 = (double)(*(__int128*)(&local_10));
        goto loc_b4af60;
        loc_b4b34c:
        *(__int128*)(&local_10) = d1;
        auto call_41_1 = __cxa_guard_acquire@plt(g_data_0x257bd48);
        x0 = (int64_t)(call_41_1);
        d1 = (double)(*(__int128*)(&local_10));
        if (((int32_t)(x0)) == 0) goto loc_b4af70;
        *(int64_t*)(g_data_0x257bd30) = 0;
        *(int64_t*)((char*)(g_data_0x257bd30) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x257bd30) + 0x10) = 0;
        auto call_42_1 = operator_new@plt(24);
        *(int64_t*)(g_data_0x257bd30) = call_42_1;
        *(int64_t*)((char*)(call_42_1) + 0x10) = *(int64_t*)((char*)(g_data_0x257bd10) + 0x10);
        *(__int128*)(call_42_1) = *(__int128*)(g_data_0x257bd10);
        *(int64_t*)((char*)(g_data_0x257bd30) + 0x8) = (call_42_1 + 24);
        *(int64_t*)((char*)(g_data_0x257bd30) + 0x10) = (call_42_1 + 24);
        __cxa_atexit@plt(g_data_0xb4cf80, g_data_0x257bd30, g_data_0x2513000);
        auto call_42_3 = __cxa_guard_release@plt(g_data_0x257bd48);
        x0 = (int64_t)(call_42_3);
        d1 = (double)(*(__int128*)(&local_10));
        goto loc_b4af70;
        // 0xb4aea4..0xb4b444: 360 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 55 basic blocks (9 unwind)
    }

    // helper @ 0xb4b824 (276 bytes, 69 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b4b824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieGargantuarMechProps_getRtClass_0xdaaeb8();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb4b824..0xb4b938: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb4c6a8 (652 bytes, 163 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b4c6a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_b4b824(this);
        auto call_0_2 = sub_14ceebc((*(float*)((char*)(call_0_1) + 0x2d4) - *(float*)((char*)(call_0_1) + 0x2d0)));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_5 = *(int64_t*)((char*)(call_0_2) + (((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = *(int64_t*)((char*)(call_0_2) + (((*(int64_t*)((char*)(call_0_2) + 0x1380) + 397) - (((uint64_t)(v0_4) >> 1) * 624)) << 3));
        auto v0_7 = ((v0_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_5)) & 1)))) & 0x9908b0df) ^ v0_6) ^ ((uint64_t)(v0_7) >> 1));
        *(int64_t*)((char*)(call_0_2) + 0x1380) = ((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1) - (((uint64_t)(v0_3) >> 1) * 624));
        auto v0_8 = (((uint64_t)(*(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_9 = (0x9d2c5680 & ((v0_8 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3))) << 7));
        auto v0_10 = (0xefc60000 & ((v0_9 ^ (v0_8 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)))) << 15));
        auto v0_11 = (v0_10 ^ (v0_9 ^ (v0_8 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)))));
        float fv0_12 = (fmaxf((*(float*)((char*)(call_0_1) + 0x2d4) - *(float*)((char*)(call_0_1) + 0x2d0)), 0.0f) - fminf((*(float*)((char*)(call_0_1) + 0x2d4) - *(float*)((char*)(call_0_1) + 0x2d0)), 0.0f));
        float fv0_13 = (fminf((*(float*)((char*)(call_0_1) + 0x2d4) - *(float*)((char*)(call_0_1) + 0x2d0)), 0.0f) + (fv0_12 * (((float)((uint64_t)((v0_11 ^ ((uint64_t)(v0_11) >> 18))))) * 2.3283064e-10f)));
        auto call_0_14 = sub_ce4d8c(fv0_13, (((float)((uint64_t)((v0_11 ^ ((uint64_t)(v0_11) >> 18))))) * 2.3283064e-10f), ((float)((uint64_t)((v0_11 ^ ((uint64_t)(v0_11) >> 18))))));
        float fv0_15 = ((this->m_position - (*(float*)((char*)(call_0_1) + 0x2d0) + fv0_13)) - ((float)((int32_t)(((int32_t)((*(int32_t*)((char*)(call_0_14) + 0x440) + 40)))))));
        x0 = (int64_t)(call_0_14);
        x8 = (int64_t)(((int32_t)(fv0_15)));
        x21 = (int64_t)(call_0_1);
        x24 = (int64_t)((*(int32_t*)((char*)(call_0_14) + 0x440) + 40));
        s8 = (float)(0.0f);
        if (((int32_t)(x8)) >= 1) {
            local_8 = 0;
            local_10 = (int64_t)((((int32_t)(x8)) - 1));
            auto call_1_1 = sub_14ceebc(x0);
            auto call_1_2 = sub_5ccfd0(&local_8, call_1_1, &local_8);
            local_8 = 0;
            local_10 = (int64_t)((*(int32_t*)((char*)(x0) + 0x44c) - 81));
            auto call_1_3 = sub_14ceebc();
            auto call_1_4 = sub_5ccfd0(&local_8, call_1_3, &local_8);
            float fv1_5 = (((float)((uint64_t)(((call_1_4 + *(int32_t*)((char*)(x0) + 0x444)) + 40)))) - (this->m_position_mY - this->m_position_mZ));
            float fv1_6 = ((((float)((uint64_t)((call_1_2 + x24)))) - this->m_position) * (((float)((uint64_t)((call_1_2 + x24)))) - this->m_position));
            nzcv = arm64_fcmp_nzcv(sqrtf(((fv1_6 + (fv1_5 * fv1_5)) + s8)), sqrtf(((fv1_6 + (fv1_5 * fv1_5)) + s8))); // 0xb4c884
            s0 = (float)(sqrtf(((fv1_6 + (fv1_5 * fv1_5)) + s8)));
            s1 = (float)(((fv1_6 + (fv1_5 * fv1_5)) + s8));
            s9 = (float)(((float)((uint64_t)((call_1_2 + x24)))));
            s10 = (float)(((float)((uint64_t)(((call_1_4 + *(int32_t*)((char*)(x0) + 0x444)) + 40)))));
            s11 = (float)((((float)((uint64_t)((call_1_2 + x24)))) - this->m_position));
            s12 = (float)(fv1_5);
            if __overflow(s0, s0) {
                auto call_2_1 = sqrtf@plt(d1);
                s0 = (float)(call_2_1);
            }
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xb4c894
            s1 = (float)(0.0f);
            if (s0 == s1) goto loc_b4c8c4;
            float prev_s0_4 = s0;
            s0 = (float)(((1.0f / s0) * 0.0f));
            s11 = (float)((s11 * (1.0f / prev_s0_4)));
            s12 = (float)(((1.0f / prev_s0_4) * s12));
            goto loc_b4c8c8;
        }
        x0 = 0;
        loc_b4c8f8:
        return x0;
        loc_b4c8c4:
        s0 = (float)(0.0f);
        loc_b4c8c8:
        *(float*)(arg1) = s9;
        *(float*)((char*)(arg1) + 0x4) = s10;
        *(int32_t*)((char*)(arg1) + 0x8) = 0;
        *(float*)(arg2) = ((s11 * *(float*)((char*)(x21) + 0x2d8)) + s9);
        *(float*)((char*)(arg2) + 0x4) = ((s12 * *(float*)((char*)(x21) + 0x2d8)) + s10);
        *(float*)((char*)(arg2) + 0x8) = ((s0 * *(float*)((char*)(x21) + 0x2d8)) + s1);
        x0 = 1;
        goto loc_b4c8f8;
        // 0xb4c6a8..0xb4c934: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xb4ca18 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b4ca18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_c4bc40(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) == 19) {
            Zombie_GetAnimRig_0x6de754(arg0);
            sub_11c994c();
            *(uint8_t*)((char*)(arg0) + 0x4d4) = 1;
            local_18 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x470));
            local_8 = (int64_t)(*(int64_t*)((arg0 + 1148)));
            auto call_1_3 = sub_b11934((arg0 + 1160), &local_18, &local_8);
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0xb4ca18..0xb4cab0: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb4cab0 (64 bytes, 16 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b4cab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c4bc40(arg0);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) == 19) {
            return arg0->vfunc_62();
        }
        return x0;
        // 0xb4cab0..0xb4caf0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb4caf0 (1168 bytes, 292 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b4caf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        float fv0_1 = ((*(float*)((char*)(arg3) + 0x4) - *(float*)((char*)(arg3) + 0x8)) - (*(float*)((char*)(arg2) + 0x4) - *(float*)((char*)(arg2) + 0x8)));
        float fv0_2 = sqrtf((((*(float*)(arg3) - *(float*)(arg2)) * (*(float*)(arg3) - *(float*)(arg2))) + (fv0_1 * fv0_1)));
        nzcv = arm64_fcmp_nzcv(fv0_2, fv0_2); // 0xb4cb5c
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        s8 = (float)(fv0_2);
        s9 = (float)((*(float*)(arg3) - *(float*)(arg2)));
        s11 = (float)((((*(float*)(arg3) - *(float*)(arg2)) * (*(float*)(arg3) - *(float*)(arg2))) + (fv0_1 * fv0_1)));
        s12 = (float)(fv0_1);
        if __overflow(s8, s8) {
            auto call_1_1 = sqrtf@plt(d11);
            d8 = (double)(call_1_1);
        }
        x22 = (int64_t)(call_2_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 1120));
        auto call_6_2 = sub_5ec398(x22);
        s10 = (float)(*(float*)((char*)(*(int64_t*)((char*)(call_6_2) + 0x20)) + 0x3c));
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_10_2 = sub_5ec398(x22);
        auto call_10_3 = sub_6d0e2c(*(int64_t*)(0x25a4618), (*(float*)((char*)(*(int64_t*)((char*)(call_10_2) + 0x20)) + 0x28) * s10));
        nzcv = arm64_fcmp_nzcv(sqrtf(s11), sqrtf(s11)); // 0xb4cc58
        s1 = (float)(sqrtf(s11));
        d10 = (double)(call_10_3);
        if __overflow(s1, s1) {
            auto call_11_1 = sqrtf@plt(d11);
            d1 = (double)(call_11_1);
        }
        nzcv = arm64_fcmp_nzcv(s1, 0.0f); // 0xb4cc70
        if (s1 != 0.0f) {
            s9 = (float)((s9 / s1));
            s12 = (float)((s12 / s1));
        }
        auto call_14_1 = acosf@plt(d9);
        nzcv = arm64_fcmp_nzcv(s12, 0.0f); // 0xb4cc8c
        s9 = (float)(((s12 < 0.0f) ? call_14_1 : (-call_14_1))); // 0xb4cc90
        auto call_14_2 = RtObjectIdMgr_GetInstance_0x14ead90(call_14_1, (-call_14_1));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_2, x20, /* sret_x8= */ sp);
        auto call_14_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        x22 = (int64_t)(call_14_2);
        if (((call_14_4) & 1) == 0) {
            auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_15_1)));
            x0 = (int64_t)(call_15_2);
            if (x0 != 0) {
                auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_16_1);
                goto loc_b4cce0;
            }
        }
        x22 = 0;
        loc_b4cce0:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_ac46dc(x22, arg2, -1);
        auto call_18_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_3, x20, /* sret_x8= */ sp);
        auto call_18_5 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(call_18_3);
        if (((call_18_5) & 1) == 0) {
            auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_19_1)));
            x0 = (int64_t)(call_19_2);
            if (x0 != 0) {
                auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_20_1);
                goto loc_b4cd44;
            }
        }
        x21 = 0;
        loc_b4cd44:
        RtWeakPtr_Reset_0x14d9154(sp, 3.1415927f);
        sub_1232644(x21, (s9 + 3.1415927f));
        s9 = (float)((s9 + 3.1415927f));
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x21->vfunc_22((s8 / s10), 1.0f);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac4638(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac4d8c(x21, arg1);
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_38_2 = sub_ac4638(x19, 0);
        x0 = (int64_t)(call_38_2);
        return d9;
        // 0xb4caf0..0xb4cf80: 292 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 56 basic blocks (14 unwind)
    }

    // helper @ 0xb4cf80 (24 bytes, 6 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b4cf80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xb4cf80..0xb4cf98: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb541ec (276 bytes, 69 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b541ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieGargantuarProps_getRtClass_0xdaa338();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb541ec..0xb54300: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xc024b0 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieGargantuarMech_0x10_vfunc_0_0xc024b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombieGargantuarMech;
        this->vtable = (&vtable_ZombieGargantuarMech + 1776);
        RtWeakPtr_Reset_0x14d9154((this + 1208));
        RtWeakPtr_Reset_0x14d9154((this + 1112));
        RtWeakPtr_Reset_0x14d9154((this + 1104));
        RtWeakPtr_Reset_0x14d9154((this + 1096));
        return Zombie_vfunc_2_0xc3b2b0((this - 0x10));
        // 0xc024b0..0xc0250c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc0250c (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieGargantuarMech_0x10_vfunc_1_0xc0250c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombieGargantuarMech;
        this->vtable = (&vtable_ZombieGargantuarMech + 1776);
        RtWeakPtr_Reset_0x14d9154((this + 1208));
        RtWeakPtr_Reset_0x14d9154((this + 1112));
        RtWeakPtr_Reset_0x14d9154((this + 1104));
        RtWeakPtr_Reset_0x14d9154((this + 1096));
        Zombie_vfunc_2_0xc3b2b0((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0xc0250c..0xc02570: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc14c44 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c14c44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc14c44..0xc14c60: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18fa4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18fa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc18fa4..0xc18fc0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18fc0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18fc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc18fc0..0xc18fdc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18fdc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc18fdc..0xc18ff8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc4fbbc (316 bytes, 79 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4fbbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f;
        int64_t local_8 = 0, local_c = 0;
        local_8 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(arg0);
        sub_9dfbd4(props_0_1, arg1, &local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 1088));
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        double fv4_2 = simd_pack_f32x2((*(float*)(&local_8) - *(float*)((char*)(x20) + 0xe4)), (*(float*)(&local_c) - *(float*)((char*)(x20) + 0xe8)));
        *(float*)(&local_8) = (*(float*)(&local_8) - *(float*)((char*)(x20) + 0xe4));
        *(float*)(&local_c) = (*(float*)(&local_c) - *(float*)((char*)(x20) + 0xe8));
        RtWeakPtr_Reset_0x14d9154(sp, fv4_2, *(double*)(&local_8));
        auto call_4_4 = sub_67a3dc((arg0 + 560));
        *(float*)(&local_8) = (call_4_4 * *(float*)(&local_8));
        x0 = (int64_t)(call_4_4);
        s0 = (float)(call_4_4);
        s2 = (float)((call_4_4 * *(float*)(&local_8)));
        s3 = (float)(*(float*)(&local_c));
        s4 = (float)(*(float*)((char*)(arg0) + 0x18));
        s5 = (float)(*(float*)((char*)(arg0) + 0x20));
        return (s2 + s4);
        // 0xc4fbbc..0xc4fcf8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xc4ff3c (12 bytes, 3 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ff3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc4ff3c..0xc4ff48: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11c9410 (444 bytes, 111 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c9410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        std::string sso_28 = "stun_start";
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onStunStartEnd";
        sub_6fdddc(&local_40, &local_20, sp);
        arg0->vfunc_39(&sso_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        *(int32_t*)((char*)(arg0) + 0x24c) = 6;
        return x0;
        // 0x11c9410..0x11c95cc: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x11c975c (496 bytes, 124 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c975c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "laser_start";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_11c98fc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_11c9844;
                goto loc_11c9854;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_11c9844:
            memcpy@plt(x23, x22, x21);
            loc_11c9854:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        *(int32_t*)((char*)(arg0) + 0x24c) = 6;
        return x0;
        loc_11c98fc:
        throw_length_error_0x5ac64c();
        // 0x11c975c..0x11c994c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x11c994c (204 bytes, 51 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c994c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0;
        std::string sso_0 = "laser_idle";
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_1 = sub_9dbedc(arg0, sp, 0, &local_18);
        x0 = (int64_t)(call_0_1);
        *(int32_t*)((char*)(arg0) + 0x24c) = 6;
        return x0;
        // 0x11c994c..0x11c9a18: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x11c9a18 (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c9a18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "laser_end";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_11c9bb4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_11c9afc;
                goto loc_11c9b0c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_11c9afc:
            memcpy@plt(x23, x22, x21);
            loc_11c9b0c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        *(int32_t*)((char*)(arg0) + 0x24c) = 6;
        return x0;
        loc_11c9bb4:
        throw_length_error_0x5ac64c();
        // 0x11c9a18..0x11c9c04: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x11c9c04 (208 bytes, 52 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11c9c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 16;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto vcall_0_1 = arg0->vfunc_38(sp, 0, &local_18);
        x0 = (int64_t)(vcall_0_1);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        *(int32_t*)((char*)(arg0) + 0x24c) = 6;
        return x0;
        // 0x11c9c04..0x11c9cd4: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1232604 (8 bytes, 2 instructions, role=helper_d1, classCallers=16)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1232604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xd8) = farg0;
        *(float*)((char*)(arg0) + 0xdc) = farg1;
        return sub_12321e8(arg0);
        // 0x1232604..0x123260c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1232644 (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1232644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xe8) = farg0;
        return sub_12321e8(arg0);
        // 0x1232644..0x123264c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (218 slots of 0x23e5b78) ---
    //   [0] 0xb4915c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb49630  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc023e0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xc02438  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc3c6d8  inherited, implemented by Zombie; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xb53ec8  inherited, implemented by ZombieGargantuar; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xb4b938  own implementation (rendered above); introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0xb4ae00  own implementation (rendered above); introduced by RealObject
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
    //   [26] 0xb4ad28  own implementation (rendered above); introduced by RealObject
    //   [27] 0xc4e098  inherited, implemented by Zombie; introduced by RealObject
    //   [28] 0xc4f814  inherited, implemented by Zombie; introduced by RealObject
    //   [29] 0xb4b444  own implementation (rendered above); introduced by RealObject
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
    //   [69] 0xb4baf4  own implementation (rendered above); introduced by Zombie
    //   [70] 0xb4bb0c  own implementation (rendered above); introduced by Zombie
    //   [71] 0xb5495c  inherited, implemented by ZombieGargantuar; introduced by Zombie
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
    //   [96] 0xb53ef0  inherited, implemented by ZombieGargantuar; introduced by Zombie
    //   [97] 0xc4d2ec  inherited, implemented by Zombie; introduced by Zombie
    //   [98] 0xc4d684  inherited, implemented by Zombie; introduced by Zombie
    //   [99] 0xbfe530  inherited, implemented by Zombie; introduced by Zombie
    //   [100] 0xbfe538  inherited, implemented by Zombie; introduced by Zombie
    //   [101] 0xbfe540  inherited, implemented by Zombie; introduced by Zombie
    //   [102] 0xbfe548  inherited, implemented by Zombie; introduced by Zombie
    //   [103] 0xb54b6c  inherited, implemented by ZombieGargantuar; introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xb54010  inherited, implemented by ZombieGargantuar; introduced by Zombie
    //   [106] 0xbfe64c  inherited, implemented by Zombie; introduced by Zombie
    //   [107] 0xc022f8  inherited, implemented by ZombieGargantuar; introduced by Zombie
    //   [108] 0xc41910  inherited, implemented by Zombie; introduced by Zombie
    //   [109] 0xbfe654  inherited, implemented by Zombie; introduced by Zombie
    //   [110] 0xbfe65c  inherited, implemented by Zombie; introduced by Zombie
    //   [111] 0xbfe664  inherited, implemented by Zombie; introduced by Zombie
    //   [112] 0xbfe668  inherited, implemented by Zombie; introduced by Zombie
    //   [113] 0xbfe66c  inherited, implemented by Zombie; introduced by Zombie
    //   [114] 0xbfe670  inherited, implemented by Zombie; introduced by Zombie
    //   [115] 0xbf3e04  inherited, implemented by Zombie; introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xc02498  own implementation (rendered above); introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xc502cc  inherited, implemented by Zombie; introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xb4c498  own implementation (rendered above); introduced by Zombie
    //   [124] 0xb4c534  own implementation (rendered above); introduced by Zombie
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
    //   [169] 0xb4a6fc  own implementation (rendered above); introduced by Zombie
    //   [170] 0xb30cc0  inherited, implemented by ZombieGargantuar; introduced by Zombie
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
    //   [185] 0xb54300  inherited, implemented by ZombieGargantuar; introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xc02300  inherited, implemented by ZombieGargantuar; introduced by Zombie
    //   [190] 0xc02358  inherited, implemented by ZombieGargantuar; introduced by Zombie
    //   [191] 0xc024a0  own implementation (rendered above); introduced by Zombie
    //   [192] 0xc024a8  own implementation (rendered above); introduced by Zombie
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
    //   [204] 0xb54b1c  inherited, implemented by ZombieGargantuar; introduced by ZombieGargantuar
    //   [205] 0xb543bc  inherited, implemented by ZombieGargantuar; introduced by ZombieGargantuar
    //   [206] 0xb54498  inherited, implemented by ZombieGargantuar; introduced by ZombieGargantuar
    //   [207] 0xb544dc  inherited, implemented by ZombieGargantuar; introduced by ZombieGargantuar
    //   [208] 0xb544e0  inherited, implemented by ZombieGargantuar; introduced by ZombieGargantuar
    //   [209] 0xb545c0  inherited, implemented by ZombieGargantuar; introduced by ZombieGargantuar
    //   [210] 0xb54b18  inherited, implemented by ZombieGargantuar; introduced by ZombieGargantuar
    //   [211] 0xb5414c  inherited, implemented by ZombieGargantuar; introduced by ZombieGargantuar
    //   [212] 0xb4bb5c  own implementation (rendered above); introduced by ZombieGargantuarMech
    //   [213] 0xb4bc60  own implementation (rendered above); introduced by ZombieGargantuarMech
    //   [214] 0xb4bcc8  own implementation (rendered above); introduced by ZombieGargantuarMech
    //   [215] 0xb4bd04  own implementation (rendered above); introduced by ZombieGargantuarMech
    //   [216] 0xb4c0c4  own implementation (rendered above); introduced by ZombieGargantuarMech
    //   [217] 0xb4c2f8  own implementation (rendered above); introduced by ZombieGargantuarMech
};
