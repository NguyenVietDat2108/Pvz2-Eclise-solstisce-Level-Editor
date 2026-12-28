// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieTombRaiser | VTable: 0x23e9a78 (210 virtual slots) | type_info 0x23ea140 | sizeof: 0x478 (1144 bytes)
// C++ name: ZombieTombRaiser
// Inheritance (RTTI primary bases): ZombieTombRaiser -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23ea118 (offset_to_top -16, 4 slots): 0xc03308, 0xc03354, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieTombRaiser : public Zombie {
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
    int32_t m_remainingAmmo; // +0x448 (ZombieTombRaiser :: long)
    int32_t m_remainingGravespawnAttempts; // +0x44c (ZombieTombRaiser :: long)
    float m_startThrowTime; // +0x450 (ZombieTombRaiser :: float)
    int64_t m_throwingTarget; // +0x454 (ZombieTombRaiser :: Point, default={"mX":0,"mY":0})
    int64_t m_pendingGraves; // +0x460 (ZombieTombRaiser :: std::vector<SpellBolt>, default=[])
    int64_t m_pendingGraves_end; // +0x468 (ZombieTombRaiser::m_pendingGraves.__end_ :: int64_t)

    // vtable[0] @ 0xb21c6c (104 bytes, 26 instructions)
    // strings: ["ZombieTombRaiser"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257a970));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a970) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieTombRaiser", call_1_2, &ZombieTombRaiser_construct_0xb21cd4);
            ZombieTombRaiser_registerClass_0xb21d44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257a970));
        }
        return x0;
        // 0xb21c6c..0xb21cd4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb2211c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb2211c..0xb22124: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc03270 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ZombieTombRaiser;
        this->ptr_10 = (&vtable_ZombieTombRaiser + 1712);
        x0 = (int64_t)(this->m_pendingGraves);
        if (x0 != 0) {
            this->m_pendingGraves_end = x0;
            operator_delete@plt(x0);
        }
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc03270..0xc032b8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc032b8 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ZombieTombRaiser;
        this->ptr_10 = (&vtable_ZombieTombRaiser + 1712);
        x0 = (int64_t)(this->m_pendingGraves);
        if (x0 != 0) {
            this->m_pendingGraves_end = x0;
            operator_delete@plt(x0);
        }
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc032b8..0xc03308: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xb23354 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_49_0xc3d1f0(this);
        this->m_startThrowTime = std::bit_cast<float>((int32_t)(0));
        return sub_c3d428(this, 1, 0);
        // 0xb23354..0xb23384: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[124] @ 0xb23384 (236 bytes, 59 instructions)
    // floats: [744]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        nzcv = arm64_fcmp_nzcv(this->m_position, 744.0f); // 0xb233b4
        if (this->m_position <= 744.0f) {
            if ((((int32_t)(this->m_teamFlags)) & (1ULL << 1)) != 0) {
                auto call_2_1 = sub_c3e204(this);
                if (((call_2_1) & 1) == 0) {
                    x20 = (int64_t)TimeMgr::GetInstance();
                    nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_startThrowTime); // 0xb23414
                    if (((TimeMgr*)(x20))->m_curTime > this->m_startThrowTime) {
                        auto call_6_1 = sub_b23470(this, sp);
                        if (((call_6_1) & 1) != 0) {
                            auto call_7_1 = sub_c3d428(this, 16, 0);
                            x0 = (int64_t)(call_7_1);
                            goto loc_b23448;
                        }
                    }
                }
            }
        }
        auto call_8_1 = Zombie_vfunc_124_0xc506b4(this);
        x0 = (int64_t)(call_8_1);
        loc_b23448:
        return x0;
        // 0xb23384..0xb23470: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xb23260 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        this->m_remainingAmmo = ((int32_t)(*(int32_t*)((char*)(x20) + 0x6c)));
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xb23260..0xb23354: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[185] @ 0xb24440 (496 bytes, 124 instructions)
    // strings: ["dog_whisperer"]
    // floats: [100]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_185(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)(call_0_3);
        x21 = (int64_t)(this->m_remainingAmmo);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (((int32_t)x21) == ((int32_t)(*(int32_t*)((char*)(x20) + 0x6c)))) {
            auto call_5_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_5_1);
            if ((((int32_t)(*(int64_t*)((char*)(arg1) + 0x10))) & (1ULL << 13)) != 0) goto loc_b245b4;
            auto call_6_1 = sub_8a52f4();
            local_18 = 0;
            local_8 = 0;
            auto call_6_2 = strlen@plt(*(int64_t*)(0x25131c0));
            x19 = (int64_t)(call_6_1);
            x20 = (int64_t)(*(int64_t*)(0x25131c0));
            x21 = (int64_t)(call_6_2);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b245e0;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_b24554;
            local_8 = (int64_t)(((int32_t)((x21 << 1))));
            x22 = (int64_t)((&local_8 | 1));
            if (x21 != 0) goto loc_b24574;
            goto loc_b24584;
        }
        auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_10_1);
        loc_b245b4:
        return x0;
        loc_b24554:
        auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_11_1);
        loc_b24574:
        memcpy@plt(x22, x20, x21);
        loc_b24584:
        *(uint8_t*)((char*)(x22) + x21) = 0;
        sub_8a8538(x19, &local_8, 100.0f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_8a52f4();
        auto call_15_2 = sub_8a8674();
        x0 = (int64_t)(call_15_2);
        goto loc_b245b4;
        loc_b245e0:
        throw_length_error_0x5ac64c(&local_8);
        // 0xb24440..0xb24630: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // vtable[204] @ 0xb23824 (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xb23824..0xb238f4: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[205] @ 0xb238f4 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0;
        auto call_0_1 = sub_c4ff3c(this);
        ZombieTombRaiserProps* props_0_2 = Get_ZombieTombRaiserProps_0xb23988(this);
        nzcv = arm64_fcmp_nzcv(call_0_1, props_0_2->TimeBetweenCasts); // 0xb23930
        x0 = (int64_t)(props_0_2);
        if (call_0_1 > x0->TimeBetweenCasts) {
            auto call_1_1 = sub_b23470(this, sp);
            if (((call_1_1) & 1) != 0) {
                x1 = 17;
            } else {
                x1 = 1;
            }
            auto call_4_1 = sub_c3d428(this, x1, 0);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xb238f4..0xb23988: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xb23ae4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb23ae4..0xb23ae8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xb23ae8 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieTombRaiserProps* props_0_1 = Get_ZombieTombRaiserProps_0xb23988(this);
        this->m_remainingGravespawnAttempts = ((int32_t)(props_0_1->NumberOfTombsToSpawn));
        return sub_b23b14(this);
        // 0xb23ae8..0xb23b14: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[208] @ 0xb24370 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb24370..0xb24374: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[209] @ 0xb24374 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb24374..0xb24378: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6dc (4 bytes, 1 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6dc..0x5fe6e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6e0 (4 bytes, 1 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6e0..0x5fe6e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b17d0 (40 bytes, 10 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b17d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) : (~0));
        return v0_1;
        // 0x9b17d0..0x9b17f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa2d10 (868 bytes, 217 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_c = 0;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg4)));
        x23 = (int64_t)(arg0);
        x24 = 0;
        if ((uint64_t)(((int32_t)(x20))) <= (uint64_t)(8)) {
            if ((uint64_t)(((int32_t)x19)) <= (uint64_t)(4)) {
                auto v2_1 = ((arg0 + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(20))) + (((int64_t)(int32_t)(((int32_t)x19))) << 2));
                if (((int32_t)(*(int32_t*)((char*)(v2_1) + 0x200))) == 1) {
                    auto v3_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
                    local_20 = (int64_t)((v3_1 + 16));
                    local_28 = 2;
                    *(float*)(&local_10) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x20) << 6))) + 232))))));
                    *(float*)(&local_14) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x19) * 76))) + 222))))));
                    auto call_3_2 = sub_aad2c0(arg0, &local_10, &local_20);
                    x0 = (int64_t)(local_40);
                    x24 = (int64_t)(call_3_2);
                    if (&local_20 != x0) {
                        if (x0 == 0) goto loc_aa2dfc;
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                        goto loc_aa2df8;
                    }
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
                    loc_aa2df8:
                    ((auto(*)(...))(x8))(x0);
                    loc_aa2dfc:
                    if (x24 == 0) {
                        auto call_9_1 = sub_a84960(*(int64_t*)((char*)(arg0) + 0x3e0));
                        auto vcall_9_2 = call_9_1->vfunc_23(((int32_t)x20), ((int32_t)x19));
                        if (((vcall_9_2) & 1) != 0) {
                            local_c = 0;
                            auto vcall_10_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6dc);
                            local_20 = (int64_t)(((int32_t)x20));
                            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                            x23 = (int64_t)(*(int64_t*)(0x2513070));
                            x24 = (int64_t)(*(int64_t*)(vcall_10_1));
                            x26 = 0x2513070;
                            x27 = (int64_t)(*(int64_t*)((char*)(vcall_10_1) + 0x8));
                            if (x24 != x27) {
                                do {
                                    x24->vfunc_5(&local_20, ((int32_t)x22), &local_c);
                                    x24 = (int64_t)((x24 + 48));
                                } while (x27 != x24);
                                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
                            }
                            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                            if ((((int32_t)x8) - 1) == 0) {
                                sub_96c98c(x23);
                            }
                            if (((int32_t)(local_c)) == 0) goto loc_aa2ee0;
                        }
                    }
                }
                x24 = 0;
            }
        }
        loc_aa2eac: // loop header
        return ((int32_t)x24);
        loc_aa2ee0:
        local_20 = 0;
        local_28 = 0;
        sub_86f2ec(&local_20, 5, ((int32_t)x20), ((int32_t)x19));
        x8 = (int64_t)(local_20);
        if (local_28 == x8) {
            loc_aa2f08: // loop header
            local_c = 0;
            auto vcall_20_1 = ((RtObject*)(*(int64_t*)(x26)))->vfunc_3(0x5fe6e0);
            local_10 = (int64_t)(((int32_t)x20));
            local_14 = (int64_t)(((int32_t)x19));
            *(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x26)) + 0x50))) + 1));
            x19 = (int64_t)(*(int64_t*)(vcall_20_1));
            x20 = (int64_t)(*(int64_t*)((char*)(vcall_20_1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(x26));
            if (x19 != x20) {
                do {
                    x19->vfunc_5(&local_10, &local_c);
                    x19 = (int64_t)((x19 + 48));
                } while (x20 != x19);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x21);
            }
            x0 = (int64_t)(local_20);
            x24 = (int64_t)((((int32_t)(local_c)) == 0));
            if (x0 != 0) goto loc_aa3000;
            goto loc_aa2eac;
        }
        x23 = 0;
        loc_aa2f98: // loop header
        x22 = (int64_t)(*(int64_t*)((char*)(x8) + (x23 << 3)));
        if (x22 != 0) {
            auto call_29_1 = Plant_getRtClass_0x126b964();
            auto vcall_29_2 = x22->vfunc_4(call_29_1);
            if (((vcall_29_2) & 1) != 0) {
                if ((((int32_t)x21) & 1) == 0) goto loc_aa2ff4;
            }
            x8 = (int64_t)(local_20);
        }
        auto vcall_32_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + (x23 << 3))))->vfunc_42();
        if (((vcall_32_1) & 1) == 0) {
            x8 = (int64_t)(local_20);
            x23 = (int64_t)((x23 + 1));
            if ((uint64_t)(((int64_t)((local_28 - x8)) >> 3)) > (uint64_t)(x23)) goto loc_aa2f98;
            goto loc_aa2f08;
        }
        loc_aa2ff4:
        x0 = (int64_t)(local_20);
        x24 = 0;
        if (x0 == 0) goto loc_aa2eac;
        loc_aa3000:
        local_28 = (int64_t)(x0);
        operator_delete@plt(x0);
        goto loc_aa2eac;
        // 0xaa2d10..0xaa3074: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 46 basic blocks (1 unwind)
    }

    // helper @ 0xb043cc (220 bytes, 55 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b043cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int64_t*)(x19) = *(int64_t*)((char*)(x19) + (x0 << 3));
                        *(int64_t*)((char*)(x19) + (x0 << 3)) = *(int64_t*)(x19);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xb043cc..0xb044a8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xb21c04 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieTombRaiser_getRtClass_0xb21c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257a970));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a970) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieTombRaiser", call_1_2, &ZombieTombRaiser_construct_0xb21cd4);
            ZombieTombRaiser_registerClass_0xb21d44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257a970));
        }
        return x0;
        // 0xb21c04..0xb21c6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb21cd4 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombieTombRaiser_construct_0xb21cd4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1144);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombieTombRaiser;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieTombRaiser + 1712);
        *(double*)((call_0_1 + 1108)) = 0.0f;
        *(int64_t*)((char*)(call_0_1) + 0x470) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x468) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x460) = 0;
        return call_0_1;
        // 0xb21cd4..0xb21d44: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb21d44 (984 bytes, 246 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieTombRaiser_registerClass_0xb21d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "SpellBolt";
                x0->vfunc_5(&sso_28, &SpellBolt_buildSymbols_0xb22124, 28, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_28 = "ZombieTombRaiser";
                x0->vfunc_5(&sso_28, &ZombieTombRaiser_buildSymbols_0xb22480, 1144, 0);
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
        if (*(int64_t*)(&g_data_0x257a970) == 0) {
            auto call_11_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x970) = call_11_1;
            auto call_11_2 = Zombie_getRtClass_0xc36fe4();
            call_11_1->vfunc_8("ZombieTombRaiser", call_11_2, &ZombieTombRaiser_construct_0xb21cd4);
            ZombieTombRaiser_registerClass_0xb21d44();
        }
        auto call_12_1 = sub_ac745c(x19);
        local_10 = 0;
        local_10 = 26;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        local_28 = 16;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        std::string sso_10 = "ZS_TR_Waiting";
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
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 13);
        sub_ac7638(call_12_1, 16, &local_28);
        x19 = (int64_t)(call_12_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        local_28 = 17;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        sso_10 = "ZS_TR_Spawning";
        local_10 = 28;
        local_20 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 14);
        auto call_16_2 = sub_ac7638(x19, 17, &local_28);
        x0 = (int64_t)(call_16_2);
        if (((local_c0) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_17_1);
        }
        if (((local_10) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xb21d44..0xb2211c: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 34 basic blocks (4 unwind)
    }

    // helper @ 0xb22124 (860 bytes, 215 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto SpellBolt_buildSymbols_0xb22124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_0 = 8;
        local_10 = 0;
        local_1 = 0x58736f70;
        local_5 = 0;
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x59736f70;
        local_5 = 0;
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x586c6576;
        local_5 = 0;
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x596c6576;
        local_5 = 0;
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 12, vcall_6_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 16;
        local_1 = 0x656d69746566696c;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 16, vcall_8_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "targetCellX";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 20, vcall_10_1);
        sso_0 = "targetCellY";
        auto vcall_12_1 = arg0->vfunc_7(6, 4);
        auto vcall_12_2 = arg0->vfunc_13(arg1, sp, 24, vcall_12_1);
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0xb22124..0xb22480: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (5 unwind)
    }

    // helper @ 0xb22480 (1584 bytes, 396 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieTombRaiser_buildSymbols_0xb22480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257a970));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x970) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieTombRaiser", call_1_2, &ZombieTombRaiser_construct_0xb21cd4);
            ZombieTombRaiser_registerClass_0xb21d44();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x970));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x970));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x970) = call_3_1;
            auto call_3_2 = Zombie_getRtClass_0xc36fe4();
            call_3_1->vfunc_8("ZombieTombRaiser", call_3_2, &ZombieTombRaiser_construct_0xb21cd4);
            ZombieTombRaiser_registerClass_0xb21d44();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x970));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 12;
        local_28 = 0;
        local_30 = 0;
        local_21 = 0x626d6f5a;
        auto vcall_4_1 = arg0->vfunc_11(&local_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25807b0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b225cc: // loop header
            std::string sso_20 = "onSpawnAnimDone";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            auto call_7_2 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 0);
            arg0->vfunc_15(arg1, &sso_20, g_data_0x2580780, call_7_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25807e8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b229f4;
            loc_b22668: // loop header
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            local_20 = 14;
            local_21 = 0x776f7268546e6f;
            auto vcall_10_1 = arg0->vfunc_7(2, 0);
            auto call_10_2 = sub_161be6c(arg0, 6, arg1, vcall_10_1, 0);
            arg0->vfunc_15(arg1, &local_20, g_data_0x25807b8, call_10_2, 0);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_20 = "m_remainingAmmo";
            auto vcall_12_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, &sso_20, 1096, vcall_12_1);
            auto call_14_1 = operator_new@plt(32);
            local_30 = (int64_t)(call_14_1);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_14_1) + 0xd) = *(__int128*)((char*)("m_remainingGravespawnAttempts") + 0xd);
            *(__int128*)(call_14_1) = *(__int128*)("m_remainingGravespawnAttempts");
            *(uint8_t*)((char*)(call_14_1) + 0x1d) = 0;
            auto vcall_14_2 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, &local_20, 1100, vcall_14_2);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_20 = "m_startThrowTime";
            auto vcall_16_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_20, 1104, vcall_16_1);
            local_8 = 0;
            local_8 = 10;
            local_20 = 0;
            local_28 = 0;
            local_20 = 32;
            local_30 = 0;
            local_18 = 0;
            sso_20 = "m_throwingTarget";
            auto call_18_1 = sub_161b22c(arg0, &local_8);
            arg0->vfunc_13(arg1, &sso_20, 1108, call_18_1);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            local_8 = 44;
            sso_20 = "m_pendingGraves";
            std::string sso_8 = "std::vector<SpellBolt>";
            auto call_22_1 = sub_c145b8(arg0, &sso_8);
            auto vcall_22_2 = arg0->vfunc_13(arg1, &sso_20, 1120, call_22_1);
            x0 = (int64_t)(vcall_22_2);
            return x0;
        }
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x25807b0);
        if (((int32_t)(call_28_1)) == 0) goto loc_b225cc;
        *(int32_t*)((char*)(g_data_0x2580780) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580780) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580780) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb24288);
        *(int64_t*)(g_data_0x2580780) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2580780) + 0x28) = g_data_0xc18d74;
        __cxa_guard_release@plt(g_data_0x25807b0);
        goto loc_b225cc;
        loc_b229f4:
        auto call_30_1 = __cxa_guard_acquire@plt(g_data_0x25807e8);
        if (((int32_t)(call_30_1)) == 0) goto loc_b22668;
        *(int32_t*)((char*)(g_data_0x25807b8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25807b8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25807b8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb23de8);
        *(int64_t*)(g_data_0x25807b8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x25807b8) + 0x28) = g_data_0xc18d74;
        __cxa_guard_release@plt(g_data_0x25807e8);
        goto loc_b22668;
        // 0xb22480..0xb22ab0: 396 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 45 basic blocks (6 unwind)
    }

    // helper @ 0xb23470 (948 bytes, 237 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b23470(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_9b17d0(this, this->m_position);
        auto v0_2 = (((int32_t)(((((int32_t)((((int32_t)(call_0_1)) - 2))) > 2) ? ((int32_t)((((int32_t)(call_0_1)) - 2))) : 2))) + 2);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        x8 = (int64_t)(((((int32_t)((((int32_t)(call_0_1)) - 2))) > 2) ? ((int32_t)((((int32_t)(call_0_1)) - 2))) : 2));
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x25 = (int64_t)((((uint64_t)(((int32_t)(v0_2))) < (uint64_t)(9)) ? ((int32_t)(v0_2)) : 9));
        x26 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc));
        if (((int32_t)(x8)) > ((int32_t)(x25))) {
            x22 = 0;
            loc_b234f4: // loop header
            return ((int32_t)x22);
        }
        x22 = (int64_t)((((int32_t)x8) - 1));
        x27 = 0x6db6db6db6db6db7;
        x28 = 28;
        do {
            if (((int32_t)x26) >= 1) {
                x23 = 0;
                do {
                    auto call_7_1 = sub_aa2d10(x21, ((int32_t)x22), ((int32_t)x23), 0, 1);
                    if (((call_7_1) & 1) != 0) {
                        x8 = (int64_t)(this->m_pendingGraves);
                        x9 = (int64_t)((this->m_pendingGraves_end - this->m_pendingGraves));
                        if ((x8_end - x8) != 0) {
                            x9 = (int64_t)((((int64_t)(x9) >> 2) * x27));
                            x10 = 1;
                            x11 = 0;
                            do {
                                if (((int32_t)(*(int32_t*)((char*)((x8 + (x11 * x28))) + 0x14))) == ((int32_t)x22)) {
                                    if (((int32_t)(*(int32_t*)((char*)((x8 + (x11 * x28))) + 0x18))) == ((int32_t)x23)) goto loc_b23600;
                                }
                                bool cond_12 = ((uint64_t)(x9) > (uint64_t)(((int32_t)x10)));
                                int64_t prev_x10_12 = x10;
                                x10 = (int64_t)((((int32_t)x10) + 1));
                                x11 = (int64_t)(((int32_t)prev_x10_12));
                            } while (cond_12);
                        }
                        auto call_13_1 = sub_9b17d0(this->m_position);
                        if (((int32_t)(call_13_1)) == ((int32_t)x22)) {
                            auto call_14_1 = sub_9b17f8(this->m_position_mY);
                            if (((int32_t)(call_14_1)) == ((int32_t)x23)) goto loc_b23600;
                        }
                        local_8 = (int64_t)(((int32_t)x22));
                        x8 = (int64_t)(local_18);
                        if (x8 != local_20) {
                            *(int32_t*)(x8) = ((int32_t)x22);
                            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x23);
                            local_18 = (int64_t)((x8 + 0x8));
                        } else {
                            sub_70a7b4(&local_10, &local_8);
                        }
                    }
                    loc_b23600:
                    x23 = (int64_t)((((int32_t)x23) + 1));
                } while (((int32_t)(x23)) < ((int32_t)x26));
            }
            x22 = (int64_t)((((int32_t)x22) + 1));
        } while (((int32_t)(x22)) < ((int32_t)x25));
        x0 = (int64_t)(local_10);
        if (local_18 == x0) {
            x22 = 0;
            if (x0 != 0) goto loc_b2371c;
            goto loc_b234f4;
        }
        sub_b043cc();
        ZombieTombRaiserProps* props_23_2 = Get_ZombieTombRaiserProps_0xb23988(this);
        if (((int32_t)(this->m_remainingAmmo)) == ((int32_t)(props_23_2->Ammo))) {
            auto call_24_1 = sub_aa2d10(x21, 7, ((int32_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))))), 0, 1, ((this->m_position_mY + -160.0f) / 76.0f), -160.0f, 76.0f);
            x22 = (int64_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))));
            if (((call_24_1) & 1) != 0) {
                x8 = (int64_t)(this->m_pendingGraves);
                x9 = (int64_t)((this->m_pendingGraves_end - this->m_pendingGraves));
                if ((x8_end - x8) != 0) {
                    int64_t prev_x9_26 = x9;
                    x9 = 1;
                    x10 = (int64_t)((((int64_t)(prev_x9_26) >> 2) * 0x6db6db6db6db6db7));
                    x11 = 0;
                    x12 = 28;
                    do {
                        if (((int32_t)(*(int32_t*)((char*)((x8 + (x11 * x12))) + 0x14))) == 7) {
                            if (((int32_t)(*(int32_t*)((char*)((x8 + (x11 * x12))) + 0x18))) == ((int32_t)x22)) goto loc_b23708;
                        }
                        bool cond_29 = ((uint64_t)(x10) > (uint64_t)(((int32_t)x9)));
                        int64_t prev_x9_29 = x9;
                        x9 = (int64_t)((((int32_t)x9) + 1));
                        x11 = (int64_t)(((int32_t)prev_x9_29));
                    } while (cond_29);
                }
                *(int64_t*)(arg1) = (((uint64_t)(uint32_t)(7)) | (((uint64_t)(uint32_t)(((int32_t)x22))) << 32));
                x0 = (int64_t)(local_10);
                x22 = 1;
                if (x0 != 0) goto loc_b2371c;
                goto loc_b234f4;
            }
        }
        loc_b23708:
        x0 = (int64_t)(local_10);
        if (local_18 == x0) {
            x22 = 0;
            loc_b23718: // loop header
            if (x0 == 0) goto loc_b234f4;
            loc_b2371c:
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
            goto loc_b234f4;
        }
        x25 = 0;
        x26 = 0x6db6db6db6db6db7;
        x27 = 28;
        do {
            auto call_37_1 = sub_aa2d10(x21, ((int32_t)(*(int32_t*)((x0 + (x25 << 3))))), ((int32_t)(*(int32_t*)((char*)((x0 + (x25 << 3))) + 0x4))), 0, 1);
            x22 = (int64_t)(*(int32_t*)((x0 + (x25 << 3))));
            x23 = (int64_t)(*(int32_t*)((char*)((x0 + (x25 << 3))) + 0x4));
            if (((call_37_1) & 1) != 0) {
                x8 = (int64_t)(this->m_pendingGraves);
                x9 = (int64_t)((this->m_pendingGraves_end - this->m_pendingGraves));
                if ((x8_end - x8) != 0) {
                    x9 = (int64_t)((((int64_t)(x9) >> 2) * x26));
                    x10 = 1;
                    x11 = 0;
                    do {
                        if (((int32_t)(*(int32_t*)((char*)((x8 + (x11 * x27))) + 0x14))) == ((int32_t)x22)) {
                            if (((int32_t)(*(int32_t*)((char*)((x8 + (x11 * x27))) + 0x18))) == ((int32_t)x23)) goto loc_b237cc;
                        }
                        bool cond_42 = ((uint64_t)(x9) > (uint64_t)(((int32_t)x10)));
                        int64_t prev_x10_42 = x10;
                        x10 = (int64_t)((((int32_t)x10) + 1));
                        x11 = (int64_t)(((int32_t)prev_x10_42));
                    } while (cond_42);
                }
                *(int64_t*)(arg1) = (((uint64_t)(uint32_t)(((int32_t)x22))) | (((uint64_t)(uint32_t)(((int32_t)x23))) << 32));
                x0 = (int64_t)(local_10);
                x22 = 1;
                if ((1 & 1) == 0) goto loc_b237d8;
                goto loc_b23718;
            }
            loc_b237cc:
            x0 = (int64_t)(local_10);
            x22 = 0;
            if ((0 & 1) != 0) goto loc_b23718;
            loc_b237d8:
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(((int64_t)((local_18 - x0)) >> 3)) > (uint64_t)(x25));
        goto loc_b23718;
        // 0xb23470..0xb23824: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 55 basic blocks (3 unwind)
    }

    // helper @ 0xb23988 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto Get_ZombieTombRaiserProps_0xb23988(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieTombRaiserProps>((void*)(x19));
        }
        return x19;
        // 0xb23988..0xb23ae4: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xb23b14 (724 bytes, 181 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b23b14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0;
        std::string sso_40 = "Play_TombRaiser_Puke";
        sub_10b0608(this, &sso_40, 0.0f);
        x20 = (int64_t)(this);
        sub_b23470(x20, (x20 + 1108));
        ZombieAnimRig* props_2_2 = Zombie_GetAnimRig_0x6de754(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x20 + 8));
        sub_14d90fc(&local_38, &local_30);
        sso_40 = "onSpawnAnimDone";
        sub_68c408(&local_b0, &local_38, &sso_40);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 8));
        sub_14d90fc(&local_28, &local_20);
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        sub_68c408(&local_58, &local_28, &local_8);
        props_2_2->vfunc_67(&local_b0, &local_58);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        RtWeakPtr_Reset_0x14d9154(&local_58);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto call_10_2 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_10_2);
        return x0;
        // 0xb23b14..0xb23de8: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (7 unwind)
    }

    // helper @ 0xb23de8 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b23de8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        if (((call_0_1) & 1) == 0) {
            sub_b23eb4(arg0, (arg0 + 1108));
        }
        *(int32_t*)((char*)(arg0) + 0x448) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x448))) - 1)));
        std::string sso_0 = "Play_TombRaiser_Throw";
        auto call_2_1 = sub_10b0608(arg0, sp, 0.0f);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xb23de8..0xb23eb4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb23eb4 (980 bytes, 245 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b23eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_8 = 0;
        local_38 = 0;
        local_40 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(arg0);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(arg0);
        auto v0_3 = ((int32_t)(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(props_0_2) + 0x20)) + 0x60)) + 0xc)));
        ZombieAnimRig* props_0_4 = Zombie_GetAnimRig_0x6de754(arg0, *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(props_0_2) + 0x20)) + 0x60)) + 0xc));
        *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(props_0_4) + 0x20)) + 0x60)) + 0xc) = ((float)((int32_t)(((int32_t)((((int32_t)(v0_3)) - 1))))));
        ZombieAnimRig* props_0_5 = Zombie_GetAnimRig_0x6de754(arg0);
        std::string sso_20 = "zombie_egypt_tr_bone";
        sub_9e02a8(props_0_5, &sso_20, &local_38);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(props_0_1) + 0x20)) + 0x60)) + 0xc));
        ZombieAnimRig* props_2_1 = Zombie_GetAnimRig_0x6de754(arg0);
        *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(props_2_1) + 0x20)) + 0x60)) + 0xc) = ((int32_t)x21);
        sub_c40cb8(arg0);
        auto call_2_3 = sub_67a3dc();
        auto v2_4 = (((int32_t)(local_38)) + ((int32_t)(((int32_t)(((((int32_t)(local_40)) >= 0) ? ((int32_t)(local_40)) : (((int32_t)(local_40)) + 1))))) >> 1));
        auto call_2_5 = sub_6d0e18(*(int64_t*)(0x25a4618), v2_4);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 1088));
        auto call_2_8 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_8, &local_18, /* sret_x8= */ &local_20);
        auto call_2_10 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x21 = (int64_t)(((int32_t)(call_2_5)));
        x22 = (int64_t)(call_2_8);
        x23 = (int64_t)((arg0 + 1088));
        x24 = 0x25a4618;
        d8 = (double)(call_2_3);
        s9 = (float)(*(float*)((char*)(arg0) + 0x18));
        s10 = (float)(*(float*)((char*)(arg0) + 0x1c));
        s11 = (float)(*(float*)((char*)(arg0) + 0x20));
        if (((call_2_10) & 1) == 0) {
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 != 0) {
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_4_1);
                goto loc_b24048;
            }
        }
        x22 = 0;
        loc_b24048:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto v6_3 = (((int32_t)(local_3c)) + ((int32_t)(((int32_t)(((((int32_t)(local_44)) >= 0) ? ((int32_t)(local_44)) : (((int32_t)(local_44)) + 1))))) >> 1));
        auto call_6_4 = sub_6d0e18(*(int64_t*)(x24), v6_3);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, x23);
        auto call_6_7 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_7, &local_10, /* sret_x8= */ &local_20);
        auto call_6_9 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        int64_t prev_x22_6 = x22;
        x22 = (int64_t)(((int32_t)(call_6_4)));
        x23 = (int64_t)(call_6_7);
        s12 = (float)(*(float*)((char*)(prev_x22_6) + 0xe4));
        if (((call_6_9) & 1) == 0) {
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 != 0) {
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x23 = (int64_t)(call_8_1);
                goto loc_b240e0;
            }
        }
        x23 = 0;
        loc_b240e0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        ZombieTombRaiserProps* props_10_3 = Get_ZombieTombRaiserProps_0xb23988(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (props_10_3 + 576));
        auto v10_6 = (-((int32_t)(((int32_t)((s8 * (((float)((int32_t)x22)) - *(float*)((char*)(x23) + 0xe8))))))));
        float fv10_7 = ((float)((int32_t)(((int32_t)(((int32_t)((s9 + (s8 * (((float)((int32_t)x21)) - s12))))))))));
        auto call_10_8 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8, arg0, fv10_7, ((float)((int32_t)(((int32_t)(((int32_t)((s10 - s11)))))))), ((float)((int32_t)(((int32_t)(v10_6))))));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int64_t*)((call_10_8 + 372)) = *(int64_t*)(arg1);
        *(float*)((char*)(call_10_8) + 0xd4) = s8;
        float fv10_10 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)(&local_20) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6))) + 232))))));
        *(float*)(&local_24) = fv10_10;
        auto call_10_11 = sub_ca2d50(call_10_8, &local_20, 250.0f, 1.5f);
        x0 = (int64_t)(call_10_11);
        return x0;
        // 0xb23eb4..0xb24288: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 27 basic blocks (6 unwind)
    }

    // helper @ 0xb24288 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b24288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        *(int32_t*)((char*)(arg0) + 0x44c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x44c))) - 1)));
        if ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x44c))) - 1) > 0) {
            return sub_b23b14(arg0);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x448))) >= 1) {
            x20 = (int64_t)TimeMgr::GetInstance();
            ZombieTombRaiserProps* props_5_1 = Get_ZombieTombRaiserProps_0xb23988(arg0);
            s0 = (float)((((TimeMgr*)(x20))->m_curTime + props_5_1->TimeBetweenRaisings));
            goto loc_b2432c;
        }
        s0 = (float)(3.4028235e+38f);
        loc_b2432c:
        *(float*)((char*)(arg0) + 0x450) = s0;
        auto call_7_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_7_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_c3d428(arg0, 1, 0);
        // 0xb24288..0xb24370: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xc03308 (76 bytes, 19 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieTombRaiser_0x10_vfunc_0_0xc03308(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieTombRaiser;
        this->vtable = (&vtable_ZombieTombRaiser + 1712);
        x0 = (int64_t)(this->ptr_450);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            this->ptr_468 = x0;
            operator_delete@plt(x0);
        }
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc03308..0xc03354: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc03354 (84 bytes, 21 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieTombRaiser_0x10_vfunc_1_0xc03354(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieTombRaiser;
        this->vtable = (&vtable_ZombieTombRaiser + 1712);
        x0 = (int64_t)(this->ptr_450);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            this->ptr_468 = x0;
            operator_delete@plt(x0);
        }
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc03354..0xc033a8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc145b8 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c145b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZombieTombRaiser_SpellBolt;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xc145b8..0xc1468c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc18d74 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc18d74..0xc18d90: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18d90 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc18d90..0xc18dac: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc4ff3c (12 bytes, 3 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ff3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc4ff3c..0xc4ff48: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (210 slots of 0x23e9a78) ---
    //   [0] 0xb21c6c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb2211c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc03270  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc032b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [49] 0xb23354  own implementation (rendered above); introduced by BoardEntity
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
    //   [115] 0xbf3e04  inherited, implemented by Zombie; introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xbfe680  inherited, implemented by Zombie; introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xc502cc  inherited, implemented by Zombie; introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xc50324  inherited, implemented by Zombie; introduced by Zombie
    //   [124] 0xb23384  own implementation (rendered above); introduced by Zombie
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
    //   [169] 0xb23260  own implementation (rendered above); introduced by Zombie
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
    //   [185] 0xb24440  own implementation (rendered above); introduced by Zombie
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
    //   [204] 0xb23824  own implementation (rendered above); introduced by ZombieTombRaiser
    //   [205] 0xb238f4  own implementation (rendered above); introduced by ZombieTombRaiser
    //   [206] 0xb23ae4  own implementation (rendered above); introduced by ZombieTombRaiser
    //   [207] 0xb23ae8  own implementation (rendered above); introduced by ZombieTombRaiser
    //   [208] 0xb24370  own implementation (rendered above); introduced by ZombieTombRaiser
    //   [209] 0xb24374  own implementation (rendered above); introduced by ZombieTombRaiser
};
