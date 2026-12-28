// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieMechDisco | VTable: 0x23f1298 (213 virtual slots) | type_info 0x23f1970 | sizeof: 0x480 (1152 bytes)
// C++ name: ZombieMechDisco
// Inheritance (RTTI primary bases): ZombieMechDisco -> ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23f1950 (offset_to_top -16, 4 slots): 0xc05e24, 0xc05ec0, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieMechDisco : public ZombieMech {
public:
    // Member Fields (65 RtClass / accessed offsets):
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
    float m_stunDuration; // +0x448 (ZombieMech :: float)
    uint64_t m_stunDamageEffect; // +0x450 (ZombieMech :: RtWeakPtr<RtObject>)
    int32_t m_damageState; // +0x458 (ZombieMech :: long)
    float m_countdown; // +0x460 (ZombieMechDisco :: float)
    int64_t m_dancers; // +0x468 (ZombieMechDisco :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_dancers_end; // +0x470 (ZombieMechDisco::m_dancers.__end_ :: int64_t)
    int64_t m_dancers_cap; // +0x478 (ZombieMechDisco::m_dancers.__end_cap_ :: int64_t)

    // vtable[0] @ 0xb4ddac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieMechDisco_getRtClass_0xb4dcfc(this);
        // 0xb4ddac..0xb4ddb0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb4e194 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb4e194..0xb4e19c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc05ce4 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieMechDisco;
        this->ptr_10 = (&vtable_ZombieMechDisco + 1736);
        x21 = (int64_t)(this->m_dancers);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_dancers_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_dancers);
                goto loc_c05d44;
            }
            x0 = (int64_t)(x21);
            loc_c05d44:
            this->m_dancers_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieMech;
        this->ptr_10 = (&vtable_ZombieMech + 1688);
        RtWeakPtr_Reset_0x14d9154(&this->m_stunDamageEffect);
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc05ce4..0xc05d80: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc05d80 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieMechDisco;
        this->ptr_10 = (&vtable_ZombieMechDisco + 1736);
        x21 = (int64_t)(this->m_dancers);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_dancers_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_dancers);
                goto loc_c05de0;
            }
            x0 = (int64_t)(x21);
            loc_c05de0:
            this->m_dancers_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieMech;
        this->ptr_10 = (&vtable_ZombieMech + 1688);
        RtWeakPtr_Reset_0x14d9154(&this->m_stunDamageEffect);
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc05d80..0xc05e24: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xb4e3ec (320 bytes, 80 instructions)
    // strings: ["ZombieMechDiscoSubsystem"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_b4e52c(this);
        this->m_countdown = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x26c)))));
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (*(int64_t*)(&g_data_0x257bd60) == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257bd60) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("ZombieMechDiscoSubsystem", call_1_2, &ZombieMechDiscoSubsystem_construct_0xb4f9ac);
            ZombieMechDiscoSubsystem_registerClass_0xb4fa04();
        }
        auto call_2_1 = sub_aab864(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        sub_b4e640(call_2_1, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_2_9 = Zombie_vfunc_49_0xc3d1f0(this);
        this->m_damageState = 0;
        x0 = (int64_t)(call_2_9);
        return x0;
        // 0xb4e3ec..0xb4e52c: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // vtable[123] @ 0xb4e854 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) == 18) {
            auto call_1_1 = sub_b4e52c(this);
            this->m_countdown = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x26c)))));
        }
        return Zombie_vfunc_123_0xc50324(this, ((int32_t)x19));
        // 0xb4e854..0xb4e894: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[124] @ 0xb4e894 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        auto call_0_1 = sub_62867c(this);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_c3e204(this);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_c419d4(this);
                if (((call_2_1) & 1) == 0) {
                    x20 = (int64_t)TimeMgr::GetInstance();
                    nzcv = arm64_fcmp_nzcv((this->m_countdown - ((TimeMgr*)(x20))->m_deltaTime), 0.0f); // 0xb4e90c
                    this->m_countdown = (this->m_countdown - ((TimeMgr*)(x20))->m_deltaTime);
                    if ((this->m_countdown - ((TimeMgr*)(x20))->m_deltaTime) <= 0.0f) {
                        sub_c3d428(this, 17, 0);
                    }
                }
            }
        }
        return Zombie_vfunc_124_0xc506b4(this);
        // 0xb4e894..0xb4e93c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[176] @ 0xb4f6fc (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_176(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_b4f720(this);
        return Zombie_vfunc_176_0xc52b68(this);
        // 0xb4f6fc..0xb4f720: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[185] @ 0xb4f8d8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_185(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_b4f720(this);
        // 0xb4f8d8..0xb4f8dc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xb4e93c (1872 bytes, 468 instructions)
    // strings: ["\\W^","future_jetpack_disco"]
    // floats: [3.4028235e+38,0,0,0,0]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_b4e52c(this);
        this->m_countdown = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x270)))));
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
        std::string sso_28 = "future_jetpack_disco";
        auto call_2_1 = sub_5e5924((x20 + 8), &sso_28);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
        }
        x20 = (int64_t)(this->m_dancers_end);
        x21 = (int64_t)(this->m_dancers);
        if (x20 != x21) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->m_dancers_end = x21;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        x0 = (int64_t)(this->m_dancers_end);
        x20 = (int64_t)(&this->m_dancers);
        if ((uint64_t)(x0) < (uint64_t)(this->m_dancers_cap)) {
            sub_14d90ec(x0, &local_28);
            this->m_dancers_end = (this->m_dancers_end + 8);
        } else {
            sub_6a1bd8(x20, &local_28);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        x0 = (int64_t)(this->m_dancers_end);
        if ((uint64_t)(x0) < (uint64_t)(this->m_dancers_cap)) {
            sub_14d90ec(x0, &local_28);
            this->m_dancers_end = (this->m_dancers_end + 8);
        } else {
            sub_6a1bd8(x20, &local_28);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        x0 = (int64_t)(this->m_dancers_end);
        if ((uint64_t)(x0) < (uint64_t)(this->m_dancers_cap)) {
            sub_14d90ec(x0, &local_28);
            this->m_dancers_end = (this->m_dancers_end + 8);
        } else {
            sub_6a1bd8(x20, &local_28);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        x0 = (int64_t)(this->m_dancers_end);
        if ((uint64_t)(x0) < (uint64_t)(this->m_dancers_cap)) {
            sub_14d90ec(x0, &local_28);
            this->m_dancers_end = (this->m_dancers_end + 8);
        } else {
            sub_6a1bd8(x20, &local_28);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_21_2 = sub_9b17f8(this->m_position_mY);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_40);
        auto call_21_5 = sub_ab01f4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_18, 0, 6, -1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_21_5 + 8));
        sub_14d90fc(&local_28, &local_20);
        sub_14d91c8(*(int64_t*)(x20), &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_21_13 = sub_ab0740(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), (((int32_t)(((int32_t)(call_21_2)))) - 1));
        x21 = (int64_t)(((int32_t)(call_21_2)));
        x24 = 0x2593760;
        if (((call_21_13) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_40);
            auto call_22_3 = sub_ab01f4(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), &local_10, 0, 6, -1);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_22_3 + 8));
            sub_14d90fc(&local_28, &local_20);
            sub_14d91c8((*(int64_t*)(x20) + 8), &local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_40);
        auto call_23_3 = sub_ab01f4(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), &local_8, 0, 6, -1);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_23_3 + 8));
        sub_14d90fc(&local_28, &local_20);
        sub_14d91c8((*(int64_t*)(x20) + 16), &local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_23_11 = sub_ab0740(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), (((int32_t)x21) + 1));
        if (((call_23_11) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_40);
            auto call_24_3 = sub_ab01f4(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), sp, 0, 6, -1);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_24_3 + 8));
            sub_14d90fc(&local_28, &local_20);
            sub_14d91c8((*(int64_t*)(x20) + 24), &local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        x22 = 0;
        x24 = 0xffffffffffffffff;
        s8 = (float)(3.4028235e+38f);
        do {
            auto call_26_1 = sub_5d8abc((*(int64_t*)(x20) + x22));
            if (((call_26_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x20) + x22));
                auto call_31_2 = sub_c3e44c(this, 23);
                if (((call_31_2) & 1) != 0) {
                    sub_c40cc0(x21, 23, 0, d8, 0.0f);
                }
                sub_c3d428(x21, 16, 0);
                sub_10b013c(x21, this->m_teamFlags);
                auto call_33_3 = sub_c3e6dc(this);
                Zombie_GetAnimRig_0xc41290(x21, ((int32_t)(call_33_3)));
                auto call_33_5 = sub_c3e44c(this, 44);
                if (((call_33_5) & 1) != 0) {
                    sub_c40cc0(x21, 44, 0, d8, 0.0f);
                }
            }
            x22 = (int64_t)((x22 + 8));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(x24) < (uint64_t)(3));
        sub_b4f08c(this, 0.0f);
        Zombie_GetAnimRig_0x6de754(this);
        sub_b4f324();
        auto call_36_4 = sub_b4e52c(this);
        sub_10b0608(this, (call_36_4 + 632), 0.0f);
        auto call_36_6 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_36_6);
        return x0;
        // 0xb4e93c..0xb4f08c: 468 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 83 basic blocks (22 unwind)
    }

    // vtable[208] @ 0xb4f4dc (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_c3e204(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)(this->m_dancers_end);
            x21 = (int64_t)(this->m_dancers);
            if (x20 != x21) {
                do {
                    auto call_2_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x0 = (int64_t)(call_2_1);
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
            }
            this->m_dancers_end = x21;
            goto loc_b4f574;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv((this->m_countdown - ((TimeMgr*)(x20))->m_deltaTime), 0.0f); // 0xb4f568
        this->m_countdown = (this->m_countdown - ((TimeMgr*)(x20))->m_deltaTime);
        if ((this->m_countdown - ((TimeMgr*)(x20))->m_deltaTime) > 0.0f) {
            loc_b4f574:
            return x0;
        }
        return sub_c3d428(this, 18, 0);
        // 0xb4f4dc..0xb4f5a0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[209] @ 0xb4f5ec (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 16) {
            x20 = (int64_t)(this->m_dancers_end);
            x21 = (int64_t)(this->m_dancers);
            if (x20 != x21) {
                do {
                    auto call_2_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x0 = (int64_t)(call_2_1);
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
            }
            this->m_dancers_end = x21;
        }
        return x0;
        // 0xb4f5ec..0xb4f640: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[210] @ 0xb4f640 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(this->m_dancers_end);
        x21 = (int64_t)(this->m_dancers);
        if (x20 != x21) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->m_dancers_end = x21;
        ZombieAnimRig* props_2_1 = Zombie_GetAnimRig_0x6de754(this);
        *(uint8_t*)((char*)(props_2_1) + 0x298) = 1;
        return props_2_1;
        // 0xb4f640..0xb4f69c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[211] @ 0xb4f6a8 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_211(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        x0 = (int64_t)(props_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x298))) != 0) {
            return x0;
        }
        return this->vfunc_62() /* Zombie::vfunc_62 */;
        // 0xb4f6a8..0xb4f6e8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[212] @ 0xb4f6f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_212(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb4f6f8..0xb4f6fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xaaf0a8 (804 bytes, 201 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf0a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d1 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_18 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        auto call_0_3 = sub_ab0428(arg0, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            x8 = (int64_t)((x22 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            } else {
            }
            sub_14d5a1c("No valid row to add zombie of type %s, THIS WILL CAUSE AN ASSERT");
        }
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x410));
        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x1b4))) != 0) {
            s8 = (float)(*(float*)((char*)(x23) + 0xa8));
            s9 = (float)(*(float*)((char*)(x23) + 0xac));
        } else {
            sub_8bf6fc();
            sub_12442c4();
            auto call_15_3 = sub_10b09ac();
            float fv15_4 = *(float*)((char*)(*(int64_t*)((char*)(x23) + 0x78)) + (((int64_t)((uint64_t)((((int32_t)(call_15_3)) - 1)) << 32)) >> 30));
            float fv15_5 = *(float*)((char*)(*(int64_t*)((char*)(x23) + 0x90)) + (((int64_t)((uint64_t)((((int32_t)(call_15_3)) - 1)) << 32)) >> 30));
            s8 = (float)(fmaxf(fv15_4, 0.0f));
            s9 = (float)(fmaxf(fv15_5, 0.0f));
        }
        x22 = 0;
        x25 = 436;
        x27 = (int64_t)(&vtable_TimeMgr);
        s10 = (float)(0.01f);
        s11 = (float)(1.0f);
        do {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            auto call_17_3 = sub_ab05ac(arg0, ((int32_t)x22), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            s1 = (float)(0.0f);
            if ((((int32_t)(((int32_t)(call_17_3)))) & 1) != 0) {
                x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                if (x23 == 0) {
                    auto call_19_1 = operator_new@plt(104);
                    memset@plt(call_19_1, 0, 104);
                    *(int64_t*)((char*)(x26) + 0x10) = call_19_1;
                    *(int64_t*)(call_19_1) = x27;
                    x23 = (int64_t)(call_19_1);
                }
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(x23) + 0x24) - *(float*)((char*)((arg0 + (x22 << 2))) + 0x19c)), 0.0f); // 0xaaf2dc
                s0 = (float)((*(float*)((char*)(x23) + 0x24) - *(float*)((char*)((arg0 + (x22 << 2))) + 0x19c)));
                d1 = (double)(d11);
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, s8); // 0xaaf2e8
                    d1 = (double)(d10);
                    if (s0 >= s8) {
                        nzcv = arm64_fcmp_nzcv(s0, s9); // 0xaaf2f4
                        d1 = (double)(d11);
                        if (s0 < s9) {
                            nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0xaaf300
                            s1 = (float)(((s9 != 0.0f) ? s9 : s0)); // 0xaaf304
                            s1 = (float)((s0 / s1));
                        }
                    }
                }
            }
            *(float*)((char*)(arg0) + x25) = s1;
            bool cond_24 = ((uint64_t)(x22) < (uint64_t)(4));
            x22 = (int64_t)((x22 + 1));
            x25 = (int64_t)((x25 + 16));
        } while (cond_24);
        auto call_25_1 = sub_14a3ed8((arg0 + 432), 5, arg2);
        x0 = (int64_t)(call_25_1);
        return x0;
        // 0xaaf0a8..0xaaf3cc: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 38 basic blocks (5 unwind)
    }

    // helper @ 0xab01f4 (260 bytes, 65 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab01f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        auto call_0_3 = sub_aaf0a8(arg0, &local_10, 0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        auto call_0_7 = sub_ab02f8(arg0, &local_8, ((int32_t)(((int32_t)(call_0_3)))), ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(call_0_7);
        return x19;
        // 0xab01f4..0xab02f8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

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

    // helper @ 0xab0428 (388 bytes, 97 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab0428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_3 = sub_ab05ac(arg0, 0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) == 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
            auto call_1_3 = sub_ab05ac(arg0, 1, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((((int32_t)(((int32_t)(call_1_3)))) & 1) == 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                auto call_2_3 = sub_ab05ac(arg0, 2, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_2_3)))) & 1) == 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                    auto call_3_3 = sub_ab05ac(arg0, 3, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if ((((int32_t)(((int32_t)(call_3_3)))) & 1) == 0) goto loc_ab0548;
                }
            }
        }
            loc_ab0590:
        x0 = 1;
        loc_ab0534: // loop header
        return x0;
        loc_ab0548:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_7_3 = sub_ab05ac(arg0, 4, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(((int32_t)(call_7_3)));
            x0 = (int64_t)((((int32_t)x19) & 1));
            goto loc_ab0534;
        }
        goto loc_ab0590;
        // 0xab0428..0xab05ac: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xab0740 (52 bytes, 13 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab0740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0xdc))) <= ((int32_t)x1)) {
                return 0;
            }
            return (((int32_t)(*(int32_t*)((char*)((x0 + (((int64_t)(int32_t)(((int32_t)x1))) << 2))) + 0x188))) != 0);
        }
        return 0;
        // 0xab0740..0xab0774: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb4dcfc (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieMechDisco_getRtClass_0xb4dcfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257bd58));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257bd58) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257bd50));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xd50) = call_2_1;
                auto call_2_2 = Zombie_getRtClass_0xc36fe4();
                call_2_1->vfunc_8("ZombieMech", call_2_2, &ZombieMech_construct_0xb4d030);
                ZombieMech_registerClass_0xb4d0a4();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd50));
            }
            ((auto(*)(...))(x22))(x19, "ZombieMechDisco", x2, &ZombieMechDisco_construct_0xb4ddb0);
            ZombieMechDisco_registerClass_0xb4de48();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257bd58));
        }
        return x0;
        // 0xb4dcfc..0xb4ddac: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb4ddb0 (152 bytes, 38 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto ZombieMechDisco_construct_0xb4ddb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1152);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombieMech;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieMech + 1688);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1104));
        *(int32_t*)((char*)(call_0_1) + 0x45c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x478) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x470) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieMechDisco;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieMechDisco + 1736);
        *(int64_t*)((char*)(call_0_1) + 0x468) = 0;
        return call_0_1;
        // 0xb4ddb0..0xb4de48: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xb4de48 (844 bytes, 211 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieMechDisco_registerClass_0xb4de48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieMechDisco";
                x0->vfunc_5(&sso_28, &ZombieMechDisco_buildSymbols_0xb4e19c, 1152, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        x22 = (int64_t)(&local_28);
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
        auto call_6_1 = ZombieMechDisco_getRtClass_0xb4dcfc();
        auto call_6_2 = sub_ac745c(x19, call_6_1);
        std::string sso_10 = "ZS_DiscoMech_Dancing";
        local_10 = 40;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        local_28 = 17;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 20);
        sub_ac7638(call_6_2, 17, &local_28);
        x19 = (int64_t)(call_6_2);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x26 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_10_1 = operator_new@plt(32);
        *(__int128*)((char*)(call_10_1) + 0xa) = *(__int128*)((char*)("ZS_DiscoMech_DanceCooldown") + 0xa);
        local_28 = 18;
        *(__int128*)(call_10_1) = *(__int128*)("ZS_DiscoMech_DanceCooldown");
        *(uint8_t*)((char*)(call_10_1) + 0x1a) = 0;
        local_48 = 0;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf540) /* rodata 0x1bcf540: i32x4={1680, 0, 1, 0} */;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf550) /* rodata 0x1bcf550: i32x4={1688, 0, 1, 0} */;
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_10_1, 26, /* sret_x8= */ &local_28);
        sub_ac7638(x19, 18, &local_28);
        x20 = (int64_t)(call_10_1);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        auto call_12_1 = operator_delete@plt(x20);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0xb4de48..0xb4e194: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0xb4e19c (592 bytes, 148 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieMechDisco_buildSymbols_0xb4e19c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = ZombieMechDisco_getRtClass_0xb4dcfc(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieMechDisco_getRtClass_0xb4dcfc();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_20 = "ZombieMech";
        auto vcall_0_4 = arg0->vfunc_11(&sso_20);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_countdown";
        auto vcall_2_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 1120, vcall_2_2);
        sso_20 = "m_dancers";
        local_0 = 0;
        local_10 = 0;
        auto call_4_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_1);
        *(uint8_t*)((char*)(call_4_1) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x21) = 0;
        auto call_4_2 = sub_63fcbc(arg0, sp);
        auto vcall_4_3 = arg0->vfunc_13(arg1, &sso_20, 1128, call_4_2);
        x0 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xb4e19c..0xb4e3ec: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xb4e52c (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b4e52c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieMechDiscoProps_getRtClass_0xda9db4();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb4e52c..0xb4e640: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb4e640 (532 bytes, 133 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b4e640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_b4e6b8;
            }
        }
        x21 = 0;
        loc_b4e6b8:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x21 != 0) {
            auto call_5_1 = ZombieMechDisco_getRtClass_0xb4dcfc();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x20 != *(int64_t*)((char*)(arg0) + 0x20)) {
                    RtWeakPtr_InitNull_0x14d90dc(x20);
                    RtWeakPtr_CopyAssign_0x14d920c(x20, sp);
                    *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 8);
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x29))) != 0) goto loc_b4e7d4;
                    goto loc_b4e740;
                }
                sub_c190bc((arg0 + 16), sp);
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x29))) == 0) {
                    loc_b4e740:
                    *(uint8_t*)((char*)(arg0) + 0x29) = 1;
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                    if (x8 == 0) {
                        auto call_11_1 = operator_new@plt(72);
                        memset@plt(call_11_1, 0, 72);
                        *(int64_t*)(call_11_1) = &vtable_AudioMgr;
                        *(int64_t*)((call_11_1 + 0x18)) = 0;
                        *(int64_t*)((char*)(x21) + 0x180) = call_11_1;
                        *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
                        *(int64_t*)((char*)(call_11_1) + 0x10) = (call_11_1 + 0x18);
                        auto call_11_3 = operator_new@plt(16);
                        *(int32_t*)(call_11_3) = 0;
                        *(int64_t*)((char*)(call_11_3) + 0x8) = 0;
                        __atomic_store_n((uint64_t*)((call_11_1 + 56)), call_11_3, __ATOMIC_RELEASE);
                        __atomic_store_n((uint64_t*)((call_11_1 + 48)), call_11_3, __ATOMIC_RELEASE);
                        *(int64_t*)((char*)(call_11_1) + 0x28) = call_11_3;
                        *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                    }
                    sub_a38d18(x8, "Play_Zomb_Future_Disco_Intro", 0);
                }
                loc_b4e7d4:
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        auto call_14_1 = sub_b50158(arg0);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xb4e640..0xb4e854: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xb4f08c (664 bytes, 166 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b4f08c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d11 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_2c = 0, local_30 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_dancers);
        if (x0->m_dancers_end != x0->m_dancers) {
            x22 = 0;
            x23 = 0;
            s10 = (float)(1.5707964f);
            d11 = (double)(simd_pack_f32x2(64.0f, 76.0f)); /* rodata 0x1bc5ca8 */
            s12 = (float)(0.0f);
            do {
                auto call_2_1 = sub_5d8abc((x8 + x22));
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve((this->m_dancers + x22));
                    auto call_7_2 = sub_c3e204(x20);
                    if (((call_7_2) & 1) == 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve((this->m_dancers + x22));
                        auto call_12_2 = sub_c49744(x20);
                        if (((call_12_2) & 1) == 0) goto loc_b4f1e8;
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    sub_14d91c8((this->m_dancers + x22), &local_28);
                    auto call_13_3 = RtWeakPtr_Reset_0x14d9154(&local_28);
                    x0 = (int64_t)(call_13_3);
                }
                loc_b4f2a0:
                x8 = (int64_t)(this->m_dancers);
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((x8_end - x8)) >> 3)) > (uint64_t)(x23));
        }
        return x0;
        loc_b4f1e8:
        auto call_14_1 = sinf@plt(((((float)((int32_t)(((int32_t)((((int32_t)x23) + 1)))))) * s10) + farg0));
        *(double*)(&local_10) = call_14_1;
        auto call_14_2 = cosf@plt(((((float)((int32_t)(((int32_t)((((int32_t)x23) + 1)))))) * s10) + farg0));
        *(double*)(&local_0) = call_14_2;
        x20 = (int64_t)RtWeakPtr_Resolve((this->m_dancers + x22));
        double fv18_2 = simd_pack_f32x2(((*(float*)(&local_10) * s11) + this->m_position), ((*(float*)(&local_0) * simd_lane_f32(d11, 1)) + this->m_position_mY));
        *(float*)(&local_28) = ((*(float*)(&local_10) * s11) + this->m_position);
        *(float*)(&local_2c) = ((*(float*)(&local_0) * simd_lane_f32(d11, 1)) + this->m_position_mY);
        *(float*)(&local_30) = (this->m_position_mZ + s12);
        auto vcall_18_3 = x20->vfunc_13(&local_28, fv18_2, (this->m_position_mZ + s12), simd_pack_f32x2((*(float*)(&local_10) * s11), (*(float*)(&local_0) * simd_lane_f32(d11, 1))));
        x0 = (int64_t)(vcall_18_3);
        goto loc_b4f2a0;
        // 0xb4f08c..0xb4f324: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0xb4f324 (440 bytes, 110 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b4f324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        *(uint8_t*)((char*)(arg0) + 0x298) = 0;
        std::string sso_28 = "dance_start";
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onDanceStartEnd";
        sub_6fdddc(&local_40, &local_20, sp);
        arg0->vfunc_39(&sso_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xb4f324..0xb4f4dc: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xb4f720 (440 bytes, 110 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b4f720(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->m_dancers_end);
        x24 = (int64_t)(this->m_dancers);
        if (x0->m_dancers_end != x0->m_dancers) {
            x22 = 0;
            x23 = 0;
            s8 = (float)(3.4028235e+38f);
            do {
                auto call_2_1 = sub_5d8abc((x24 + x22));
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve((this->m_dancers + x22));
                    sub_c40cc0(x20, 51, 0, d8, 0.0f);
                    x20 = (int64_t)RtWeakPtr_Resolve((this->m_dancers + x22));
                    auto call_11_2 = sub_c3e730(x20, 0);
                    x0 = (int64_t)(call_11_2);
                }
                x20 = (int64_t)(this->m_dancers_end);
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)(this->m_dancers);
            } while ((uint64_t)(((int64_t)((x20 - x24)) >> 3)) > (uint64_t)(x23));
        }
        loc_b4f87c:
        if (x24 != x20) goto loc_b4f870;
        this->m_dancers_end = x24;
        return x0;
        loc_b4f870: // loop header
        auto call_14_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
        x0 = (int64_t)(call_14_1);
        x20 = (int64_t)((x20 - 8));
        goto loc_b4f87c;
        // 0xb4f720..0xb4f8d8: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // helper @ 0xb50158 (244 bytes, 61 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b50158(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) != 0) {
            if ((nzcv & 4u) == 0u) {
                loc_b50224:
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_3_1 = operator_new@plt(72);
                memset@plt(call_3_1, 0, 72);
                *(int64_t*)(call_3_1) = &vtable_AudioMgr;
                *(int64_t*)((call_3_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
                auto call_3_3 = operator_new@plt(16);
                *(int32_t*)(call_3_3) = 0;
                *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
                *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            auto call_4_1 = sub_a38d18(x8, "Play_Zomb_Future_Disco_Music_Stop", 0);
            *(uint8_t*)((char*)(arg0) + 0x28) = 0;
            x0 = (int64_t)(call_4_1);
            goto loc_b50224;
        }
        if ((nzcv & 4u) == 0u) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2a))) != 0) {
                *(uint8_t*)((char*)(arg0) + 0x28) = 1;
            }
        }
        goto loc_b50224;
        // 0xb50158..0xb5024c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xc05e24 (156 bytes, 39 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieMechDisco_0x10_vfunc_0_0xc05e24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieMechDisco;
        this->vtable = (&vtable_ZombieMechDisco + 1736);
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
                goto loc_c05e84;
            }
            x0 = (int64_t)(x21);
            loc_c05e84:
            this->ptr_470 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieMech;
        this->ptr_10 = (&vtable_ZombieMech + 1688);
        RtWeakPtr_Reset_0x14d9154((this + 1104));
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc05e24..0xc05ec0: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc05ec0 (164 bytes, 41 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieMechDisco_0x10_vfunc_1_0xc05ec0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieMechDisco;
        this->vtable = (&vtable_ZombieMechDisco + 1736);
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
                goto loc_c05f20;
            }
            x0 = (int64_t)(x21);
            loc_c05f20:
            this->ptr_470 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieMech;
        this->ptr_10 = (&vtable_ZombieMech + 1688);
        RtWeakPtr_Reset_0x14d9154((this + 1104));
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc05ec0..0xc05f64: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc19030 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19030(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc19030..0xc1904c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc1904c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1904c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc1904c..0xc19068: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc190bc (520 bytes, 130 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c190bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_c19230;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_c19168;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_c19168:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_c19174: // loop header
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
                goto loc_c191d0;
            }
            x24 = (int64_t)(x23);
            loc_c191d0:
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
        loc_c19230:
        x19 = 0;
        goto loc_c19174;
        // 0xc190bc..0xc192c4: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xc3e6dc (8 bytes, 2 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3e6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x174);
        // 0xc3e6dc..0xc3e6e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc49744 (80 bytes, 20 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c49744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)))) != 0) {
            ((RtObject*)((arg0 + 560)))->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 0;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x268), 1.0f); // 0xc49784
        return (*(float*)((char*)(arg0) + 0x268) < 1.0f);
        // 0xc49744..0xc49794: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10b09ac (8 bytes, 2 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b09ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int16_t*)((char*)(arg0) + 0x8);
        // 0x10b09ac..0x10b09b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12442c4 (8 bytes, 2 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12442c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 816);
        // 0x12442c4..0x12442cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a3ed8 (752 bytes, 188 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a3ed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f, s7 = 0.0f, s8 = 0.0f, s16 = 0.0f, s17 = 0.0f;
        double d0 = 0.0, d2 = 0.0, d3 = 0.0, d6 = 0.0, d7 = 0.0;
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) >= 1) {
            x8 = (int64_t)(((int32_t)x20));
            x9 = (int64_t)((arg0 + 4));
            x10 = (int64_t)(((int32_t)x20));
            s0 = (float)(0.0f);
            do {
                int64_t prev_x9_2 = x9;
                x9 = (int64_t)((x9 + 0x10));
                x10 = (int64_t)((x10 - 1));
                s0 = (float)((s0 + *(float*)(prev_x9_2)));
            } while (x10 != 0);
            s1 = (float)(1.0f);
            s8 = (float)((1.0f / s0));
            if (((int32_t)x20) < 1) goto loc_14a407c;
            x9 = (int64_t)((arg0 + 8));
            s0 = (float)(0.0f);
            s2 = (float)(0.000001f);
            d3 = (double)(1.1920931763942377e-7); /* rodata 0x1c480b0: f32x2={0.75f, 0.25f} */
            s4 = (float)(100.0f);
            s5 = (float)(0.01f);
            d6 = (double)(simd_pack_f32x2(1.0f, 1.0f));
            do {
                nzcv = arm64_fcmp_nzcv((s8 * *(float*)((char*)(x9) - 0x4)), s2); // 0x14a3f64
                s7 = (float)((s8 * *(float*)((char*)(x9) - 0x4)));
                s16 = (float)(0.0f);
                if (s7 >= s2) {
                    float vl6_1_y = ((*(float*)((char*)(x9) + 0x4) + simd_lane_f32(d6, 1)) - ((s1 / s7) + (s1 / s7)));
                    double fv6_2 = simd_pack_f32x2((((*(float*)(x9) + s6) - (s1 / s7)) / (s1 / s7)), (vl6_1_y / ((s1 / s7) + (s1 / s7))));
                    float vl6_3_x = ((((*(float*)(x9) + s6) - (s1 / s7)) / (s1 / s7)) + (((*(float*)(x9) + s6) - (s1 / s7)) / (s1 / s7)));
                    float vl6_4_y = ((vl6_1_y / ((s1 / s7) + (s1 / s7))) + (vl6_1_y / ((s1 / s7) + (s1 / s7))));
                    nzcv = arm64_fcmp_nzcv((((vl6_3_x + s6) * s3) + ((vl6_4_y + simd_lane_f32(d6, 1)) * simd_lane_f32(d3, 1))), s5); // 0x14a3f9c
                    s16 = (float)((((((vl6_3_x + s6) * s3) + ((vl6_4_y + simd_lane_f32(d6, 1)) * simd_lane_f32(d3, 1))) > s5) ? fminf((((vl6_3_x + s6) * s3) + ((vl6_4_y + simd_lane_f32(d6, 1)) * simd_lane_f32(d3, 1))), s4) : s5)); // 0x14a3fa0
                    s16 = (float)((s7 * s16));
                }
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)((x9 + 16));
                s0 = (float)((s0 + s16));
            } while (x8 != 0);
            if (x2 == 0) goto loc_14a4084;
            loc_14a3fbc: // loop header
            auto call_9_1 = sub_155806c(x2);
            x9 = (int64_t)((((int32_t)x20) - 1));
            s0 = (float)(call_9_1);
            if (x9 <= 0) goto loc_14a4168;
            loc_14a3fcc: // loop header
            x8 = 0;
            x9 = (int64_t)(((int32_t)(x9)));
            x10 = (int64_t)((arg0 + 8));
            s1 = (float)(0.000001f);
            d2 = (double)(1.1920931763942377e-7); /* rodata 0x1c480b0: f32x2={0.75f, 0.25f} */
            s3 = (float)(100.0f);
            s4 = (float)(0.01f);
            s5 = (float)(0.0f);
            s6 = (float)(1.0f);
            d7 = (double)(simd_pack_f32x2(1.0f, 1.0f));
            do {
                nzcv = arm64_fcmp_nzcv((s8 * *(float*)((char*)(x10) - 0x4)), s1); // 0x14a4010
                s16 = (float)((s8 * *(float*)((char*)(x10) - 0x4)));
                s17 = (float)(0.0f);
                if (s16 >= s1) {
                    float vl12_1_y = ((*(float*)((char*)(x10) + 0x4) + simd_lane_f32(d7, 1)) - ((s6 / s16) + (s6 / s16)));
                    double fv12_2 = simd_pack_f32x2((((*(float*)(x10) + s7) - (s6 / s16)) / (s6 / s16)), (vl12_1_y / ((s6 / s16) + (s6 / s16))));
                    float vl12_3_x = ((((*(float*)(x10) + s7) - (s6 / s16)) / (s6 / s16)) + (((*(float*)(x10) + s7) - (s6 / s16)) / (s6 / s16)));
                    float vl12_4_y = ((vl12_1_y / ((s6 / s16) + (s6 / s16))) + (vl12_1_y / ((s6 / s16) + (s6 / s16))));
                    nzcv = arm64_fcmp_nzcv((((vl12_3_x + s7) * s2) + ((vl12_4_y + simd_lane_f32(d7, 1)) * simd_lane_f32(d2, 1))), s4); // 0x14a4048
                    s17 = (float)((((((vl12_3_x + s7) * s2) + ((vl12_4_y + simd_lane_f32(d7, 1)) * simd_lane_f32(d2, 1))) > s4) ? fminf((((vl12_3_x + s7) * s2) + ((vl12_4_y + simd_lane_f32(d7, 1)) * simd_lane_f32(d2, 1))), s3) : s4)); // 0x14a404c
                    s17 = (float)((s16 * s17));
                }
                nzcv = arm64_fcmp_nzcv(s0, (s5 + s17)); // 0x14a4058
                s5 = (float)((s5 + s17));
                if (s0 <= s5) goto loc_14a416c;
                x8 = (int64_t)((x8 + 1));
                x10 = (int64_t)((x10 + 16));
            } while (x8 < x9);
            goto loc_14a416c;
        }
        s8 = (float)(INFINITY);
        loc_14a407c:
        s0 = (float)(0.0f);
        if (x2 != 0) goto loc_14a3fbc;
        loc_14a4084:
        auto call_18_1 = sub_14ceebc(s0, 0.0f);
        auto v18_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v18_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v18_4 = *(int64_t*)((char*)(call_18_1) + (((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1) - (((uint64_t)(v18_2) >> 1) * 624)) << 3));
        auto v18_5 = *(int64_t*)((char*)(call_18_1) + (((*(int64_t*)((char*)(call_18_1) + 0x1380) + 397) - (((uint64_t)(v18_3) >> 1) * 624)) << 3));
        auto v18_6 = ((v18_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v18_4)) & 1)))) & 0x9908b0df) ^ v18_5) ^ ((uint64_t)(v18_6) >> 1));
        *(int64_t*)((char*)(call_18_1) + 0x1380) = ((*(int64_t*)((char*)(call_18_1) + 0x1380) + 1) - (((uint64_t)(v18_2) >> 1) * 624));
        auto v18_7 = (((uint64_t)(*(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v18_8 = (0x9d2c5680 & ((v18_7 ^ *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3))) << 7));
        auto v18_9 = (0xefc60000 & ((v18_8 ^ (v18_7 ^ *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)))) << 15));
        auto v18_10 = (v18_9 ^ (v18_8 ^ (v18_7 ^ *(int64_t*)((char*)(call_18_1) + (*(int64_t*)((char*)(call_18_1) + 0x1380) << 3)))));
        float fv18_11 = ((fmaxf(s0, 0.0f) - fminf(s0, 0.0f)) * (((float)((uint64_t)((v18_10 ^ ((uint64_t)(v18_10) >> 18))))) * 2.3283064e-10f));
        x9 = (int64_t)((((int32_t)x20) - 1));
        s0 = (float)((fminf(s0, 0.0f) + fv18_11));
        if (x9 > 0) goto loc_14a3fcc;
        loc_14a4168:
        x8 = 0;
        loc_14a416c:
        if (((int32_t)x20) >= 1) {
            x9 = (int64_t)(((int32_t)x20));
            x10 = (int64_t)((arg0 + 8));
            d0 = (double)(simd_pack_f32x2(1.0f, 1.0f));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x10) - 0x4), 0.0f); // 0x14a4184
                if (*(float*)((char*)(x10) - 0x4) > 0.0f) {
                    *(float*)(x10) = (*(float*)(x10) + s0);
                    *(float*)((char*)(x10) + 0x4) = (*(float*)((char*)(x10) + 0x4) + simd_lane_f32(d0, 1));
                }
                x9 = (int64_t)((x9 - 1));
                x10 = (int64_t)((x10 + 16));
            } while (x9 != 0);
        }
        *(int32_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4))) + 0x8) = 0;
        *(int32_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4))) + 0xc) = ((int32_t)(*(int32_t*)((char*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4))) + 0x8)));
        return *(int32_t*)((arg0 + (((int64_t)(int32_t)(((int32_t)x8))) << 4)));
        // 0x14a3ed8..0x14a41c8: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x155806c (60 bytes, 15 instructions, role=helper_d4, classCallers=17)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155806c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        return call_0_1;
        // 0x155806c..0x15580a8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (213 slots of 0x23f1298) ---
    //   [0] 0xb4ddac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb4e194  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc05ce4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc05d80  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc3c6d8  inherited, implemented by Zombie; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xb47bcc  inherited, implemented by ZombieMech; introduced by GameObject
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
    //   [29] 0xb47498  inherited, implemented by ZombieMech; introduced by RealObject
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
    //   [49] 0xb4e3ec  own implementation (rendered above); introduced by BoardEntity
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
    //   [69] 0xb47784  inherited, implemented by ZombieMech; introduced by Zombie
    //   [70] 0xb4d6f8  inherited, implemented by ZombieMech; introduced by Zombie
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
    //   [123] 0xb4e854  own implementation (rendered above); introduced by Zombie
    //   [124] 0xb4e894  own implementation (rendered above); introduced by Zombie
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
    //   [170] 0xc4fbb0  inherited, implemented by Zombie; introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xb4f6fc  own implementation (rendered above); introduced by Zombie
    //   [177] 0xbfe698  inherited, implemented by Zombie; introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xc484b4  inherited, implemented by Zombie; introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb691c0  inherited, implemented by Zombie; introduced by Zombie
    //   [185] 0xb4f8d8  own implementation (rendered above); introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xbbcb88  inherited, implemented by Zombie; introduced by Zombie
    //   [190] 0xbbcc78  inherited, implemented by Zombie; introduced by Zombie
    //   [191] 0xc05aec  inherited, implemented by ZombieMech; introduced by Zombie
    //   [192] 0xc05af4  inherited, implemented by ZombieMech; introduced by Zombie
    //   [193] 0xb4dcf4  inherited, implemented by ZombieMech; introduced by Zombie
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
    //   [204] 0xb4d85c  inherited, implemented by ZombieMech; introduced by ZombieMech
    //   [205] 0xb4db80  inherited, implemented by ZombieMech; introduced by ZombieMech
    //   [206] 0xb4dbe8  inherited, implemented by ZombieMech; introduced by ZombieMech
    //   [207] 0xb4e93c  own implementation (rendered above); introduced by ZombieMechDisco
    //   [208] 0xb4f4dc  own implementation (rendered above); introduced by ZombieMechDisco
    //   [209] 0xb4f5ec  own implementation (rendered above); introduced by ZombieMechDisco
    //   [210] 0xb4f640  own implementation (rendered above); introduced by ZombieMechDisco
    //   [211] 0xb4f6a8  own implementation (rendered above); introduced by ZombieMechDisco
    //   [212] 0xb4f6f8  own implementation (rendered above); introduced by ZombieMechDisco
};
