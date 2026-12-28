// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieLostCityBug | VTable: 0x24045c8 (213 virtual slots) | type_info 0x2404ca0 | sizeof: 0x450 (1104 bytes)
// C++ name: ZombieLostCityBug
// Inheritance (RTTI primary bases): ZombieLostCityBug -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x2404c80 (offset_to_top -16, 4 slots): 0xc0be18, 0xc0be20, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieLostCityBug : public Zombie {
public:
    // Member Fields (60 RtClass / accessed offsets):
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
    int32_t m_basicHelm; // +0x448 (ZombieLostCityBug :: BasicHelmType)
    bool m_hasTakenCatastrophicDamage; // +0x44c (ZombieLostCityBug :: bool)
    bool m_shrunkenWhenDying; // +0x44d (ZombieLostCityBug :: bool)

    // vtable[0] @ 0xb98528 (104 bytes, 26 instructions)
    // strings: ["ZombieLostCityBug"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d4a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d4a0) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieLostCityBug", call_1_2, &ZombieLostCityBug_construct_0xb98590);
            ZombieLostCityBug_registerClass_0xb985e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d4a0));
        }
        return x0;
        // 0xb98528..0xb98590: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb98a34 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb98a34..0xb98a3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0bd38 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc0bd38..0xc0bd5c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xb99d80 (436 bytes, 109 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        ZombieBugProps* props_0_1 = Get_ZombieBugProps_0xb99abc(this);
        x21 = (int64_t)(props_0_1);
        x22 = (int64_t)(*(int64_t*)(arg1));
        if (x22 != 0) {
            auto call_1_1 = Plant_getRtClass_0x126b964();
            auto vcall_1_2 = x22->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 272));
                auto call_2_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_3, &local_8, /* sret_x8= */ &local_10);
                auto call_2_5 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x22 = (int64_t)(call_2_3);
                if (((call_2_5) & 1) != 0) goto loc_b99e6c;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_b99e6c;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_4_1);
                goto loc_b99e70;
            }
        }
        x8 = 0;
        loc_b99e3c: // loop header
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x268), *(float*)((char*)(arg1) + 0x8)); // 0xb99e44
        if (*(float*)((char*)(x21) + 0x268) > *(float*)((char*)(arg1) + 0x8)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((((int32_t)x8) & 1) != 0) {
                RtWeakPtr_Reset_0x14d9154(&local_8);
            }
            if ((((int32_t)x21) & (1ULL << 13)) != 0) goto loc_b99e90;
            goto loc_b99ec8;
        }
        if (((int32_t)x8) == 0) {
        } else {
            loc_b99e88:
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        loc_b99e90:
        this->m_hasTakenCatastrophicDamage = 1;
        ZombieAnimRig* props_16_1 = Zombie_GetAnimRig_0x6de754(this);
        *(uint8_t*)((char*)(props_16_1) + 0x29c) = 1;
        auto call_16_2 = sub_c3e204(this);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        if (((call_16_2) & 1) == 0) {
            if ((x21 & 2112) == 0) {
                sub_b99f34(this);
            }
        }
        loc_b99ec8:
        auto call_19_1 = Zombie_vfunc_35_0xc43b90(this, arg1);
        x0 = (int64_t)(call_19_1);
        return x0;
        loc_b99e6c:
        x22 = 0;
        loc_b99e70:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_14_2 = sub_1363ee8((x21 + 576), (x22 + 8));
        if (((call_14_2) & 1) == 0) goto loc_b99efc;
        goto loc_b99e88;
        loc_b99efc:
        x8 = 1;
        goto loc_b99e3c;
        // 0xb99d80..0xb99f34: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // vtable[56] @ 0xc0bd5c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_56(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_hasTakenCatastrophicDamage = 1;
        return;
        // 0xc0bd5c..0xc0bd68: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xb9abe0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 3) {
            return sub_c3e730(x0, 0);
        }
        return x0;
        // 0xb9abe0..0xb9abf4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[103] @ 0xb99d74 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(arg1)) > 1);
        // 0xb99d74..0xb99d80: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[124] @ 0xb9aca4 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        auto call_0_1 = sub_c3e204(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            auto vcall_1_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
            x0 = (int64_t)(vcall_1_1);
            if (x0 != 0) {
                auto vcall_2_1 = x0->vfunc_45();
                if (((int32_t)(vcall_2_1)) != 3) goto loc_b9acf8;
                x1 = 2;
                goto loc_b9acfc;
            }
        }
        return x0;
        loc_b9acf8:
        x1 = 16;
        loc_b9acfc:
        return sub_c3d428(this, x1, 0);
        // 0xb9aca4..0xb9ad10: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[127] @ 0xb9ad10 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_127(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(this);
        if (((call_0_1) & 1) == 0) {
            auto vcall_1_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
            x0 = (int64_t)(vcall_1_1);
            if (x0 != 0) {
                auto vcall_2_1 = x0->vfunc_45();
                if (((int32_t)(vcall_2_1)) == 2) {
                    return sub_c3d428(this, 16, 0);
                }
            }
        }
        return Zombie_vfunc_127_0xc5082c(this);
        // 0xb9ad10..0xb9ad78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[132] @ 0xb9b1c8 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_132(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_c3e44c(this, 44);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e44c(this, 43);
            if (((call_1_1) & 1) == 0) goto loc_b9b200;
        }
        this->m_shrunkenWhenDying = 1;
        loc_b9b200:
        return Zombie_vfunc_132_0xc51980(this, ((int32_t)x19));
        // 0xb9b1c8..0xb9b214: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[135] @ 0xb9ad78 (212 bytes, 53 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_135(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        local_0 = 0;
        local_0 = 16;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        props_0_1->vfunc_38(sp, 0, &local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = Zombie_vfunc_172_0xc51fb0(this);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xb9ad78..0xb9ae4c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[138] @ 0xb9af10 (260 bytes, 65 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_138(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        if (((int32_t)(arg1)) != 5) {
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(this);
            x0 = (int64_t)(props_1_1);
            if (((int32_t)(this->m_hasTakenCatastrophicDamage)) != 0) {
                sub_9e08ec(x0, 1);
                sub_b9b014(this);
            } else {
                local_0 = 0;
                local_0 = 16;
                local_10 = 0;
                local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                x0->vfunc_38(sp, 0, &local_18);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_5_1 = Zombie_vfunc_173_0xc5274c(this);
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0xb9af10..0xb9b014: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[169] @ 0xb99a70 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c4c770(this, 1);
        ZombieBugProps* props_0_2 = Get_ZombieBugProps_0xb99abc(this);
        ZombieAnimRig* props_0_3 = Zombie_GetAnimRig_0x6de754(this);
        *(int32_t*)((char*)(props_0_3) + 0x298) = ((int32_t)(props_0_2->BasicHelm));
        auto call_0_4 = sub_b99c4c(props_0_3, 0);
        this->m_basicHelm = ((int32_t)(props_0_2->BasicHelm));
        this->m_hasTakenCatastrophicDamage = 0;
        return call_0_4;
        // 0xb99a70..0xb99abc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[170] @ 0xb9abf4 (176 bytes, 44 instructions)
    // strings: ["spawn_basic"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = Zombie_vfunc_170_0xc4fbb0(this);
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_2 == 11) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "spawn_basic", 11);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_b9ac54;
        }
        return x0;
        loc_b9ac54:
        sub_b9a998(this);
        auto call_3_2 = sub_c3e43c(this, 6);
        if (((call_3_2) & 1) == 0) {
            auto call_4_1 = sub_c3e43c(this, 5);
            if (((call_4_1) & 1) == 0) goto loc_b9ac94;
        }
        ZombieAnimRig* props_5_1 = Zombie_GetAnimRig_0x6de754(this);
        return sub_9e08ec(props_5_1, 1);
        loc_b9ac94:
        return sub_8aeb28(this);
        // 0xb9abf4..0xb9aca4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[184] @ 0xb9a920 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_184(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f;
        ZombieBugProps* props_0_1 = Get_ZombieBugProps_0xb99abc(this);
        nzcv = arm64_fcmp_nzcv((props_0_1->DamageFraction * this->m_maxHitpoints), 0.0f); // 0xb9a944
        x0 = (int64_t)(props_0_1);
        s0 = (float)((props_0_1->DamageFraction * this->m_maxHitpoints));
        if ((x0->DamageFraction * this->m_maxHitpoints) >= 0.0f) {
            nzcv = arm64_fcmp_nzcv(this->m_hitpoints, s0); // 0xb9a950
            if (this->m_hitpoints < s0) {
                auto call_2_1 = sub_c3e204(this);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) == 0) goto loc_b9a980;
                if ((((int32_t)(*(uint16_t*)((char*)(arg1) + 0x10))) & 2114) == 0) goto loc_b9a980;
            }
        }
        return x0;
        loc_b9a980:
        ZombieAnimRig* props_5_1 = Zombie_GetAnimRig_0x6de754(this);
        return sub_b99c4c(props_5_1, 1);
        // 0xb9a920..0xb9a998: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[189] @ 0xc0bd68 (88 bytes, 22 instructions)
    // strings: ["POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_SHOCK"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_189(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x19) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_SHOCK") + 0x19);
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_SHOCK");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_SHOCK") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x29) = 0;
        return call_0_1;
        // 0xc0bd68..0xc0bdc0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[190] @ 0xc0bdc0 (88 bytes, 22 instructions)
    // strings: ["POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_ASH"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_190(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x1f) = *(int64_t*)((char*)("POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_ASH") + 0x1f);
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_ASH");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_ASH") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x27) = 0;
        return call_0_1;
        // 0xc0bdc0..0xc0be18: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[204] @ 0xb9b214 (332 bytes, 83 instructions)
    // strings: ["onFlyUpCompleted"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onFlyUpCompleted";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_b9b360(props_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xb9b214..0xb9b360: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[205] @ 0xb9b544 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb9b544..0xb9b548: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xb9b548 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb9b548..0xb9b54c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xb9b588 (352 bytes, 88 instructions)
    // strings: ["onFlyOverCompleted"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_c51f94(this, 1);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onFlyOverCompleted";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_b9b6e8(props_0_2, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xb9b588..0xb9b6e8: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[208] @ 0xb9b8c0 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            auto vcall_1_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
            x0 = (int64_t)(vcall_1_1);
            if (x0 != 0) {
                auto vcall_2_1 = x0->vfunc_45();
                x0 = (int64_t)(vcall_2_1);
                if (((int32_t)(x0)) != 3) {
                    loc_b9b918:
                    return x0;
                }
            }
            return sub_c3d428(this, 18, 1);
        }
        goto loc_b9b918;
        // 0xb9b8c0..0xb9b924: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[209] @ 0xb9b924 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb9b924..0xb9b928: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[210] @ 0xb9b99c (340 bytes, 85 instructions)
    // strings: ["onFlyDownCompleted"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onFlyDownCompleted";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_b9baf0(props_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xb9b99c..0xb9baf0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[211] @ 0xb9bcd0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_211(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb9bcd0..0xb9bcd4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[212] @ 0xb9bcd4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_212(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb9bcd4..0xb9bcd8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ac024 (292 bytes, 73 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ac024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        sub_5ac6ac(sp);
        auto call_0_2 = sub_5ac148(arg0, sp, arg2, farg0);
        x19 = (int64_t)(call_0_2);
        if (arg0 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != arg0) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (arg0 != x8);
                x0 = (int64_t)(local_0);
                goto loc_5ac0bc;
            }
            x0 = (int64_t)(arg0);
            loc_5ac0bc:
            operator_delete@plt(x0);
        }
        return x19;
        // 0x5ac024..0x5ac148: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x5ac148 (256 bytes, 64 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ac148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = ZombieParticle_getRtClass_0x897bd0(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 66, 1);
        sub_898d98(call_0_2, arg0, arg1, arg2, farg0);
        sub_89907c(call_0_2, arg0);
        sub_c40cb8(arg0);
        sub_67a3dc();
        sub_89986c(call_0_2);
        auto vcall_0_8 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x897bcc);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(call_0_2);
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_0_8));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_8) + 0x8));
        if (x22 != x23) {
            do {
                x22->vfunc_5(x19, arg0);
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        return x19;
        // 0x5ac148..0x5ac248: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x897bcc (4 bytes, 1 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_897bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x897bcc..0x897bd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x898b3c (604 bytes, 151 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_898b3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        *(float*)((char*)(arg0) + 0x94) = farg0;
        x4 = (int64_t)(arg4);
        x20 = (int64_t)((arg0 + 224));
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(arg2);
        if (x20 != x4) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x4)) >> 1) : *(int64_t*)((char*)(x4) + 0x8));
            sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(x4))) & 1) != 0) ? *(int64_t*)((char*)(x4) + 0x10) : (x4 + 1)), v1_1);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg2 + 8));
        sub_14d90fc(sp, &local_10);
        sub_14d91c8((arg0 + 128), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(int64_t*)((char*)(arg0) + 0xd4) = 0;
        *(int64_t*)((char*)(arg0) + 0xcc) = 0;
        x8 = (int64_t)(*(int64_t*)(arg3));
        x23 = (int64_t)((arg0 + 128));
        if (*(int64_t*)((char*)(arg3) + 0x8) != x8) {
            x25 = 0;
            x26 = 0;
            x27 = 0xaaaaaaaaaaaaaaab;
            do {
                local_0 = 0;
                local_8 = 0;
                auto call_4_1 = sub_9e02a8(arg1, (x8 + x25), sp);
                if (call_4_1 != 0) {
                    x8 = (int64_t)(local_0);
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xd4));
                    if (((int32_t)(x9)) != 0) {
                        auto v6_1 = ((((int32_t)x8) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc)))) ? ((int32_t)x8) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc))));
                        auto v6_2 = ((((int32_t)((((int32_t)x9) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc)))))) < ((int32_t)((((int32_t)(local_8)) + ((int32_t)x8))))) ? ((int32_t)((((int32_t)(local_8)) + ((int32_t)x8)))) : ((int32_t)((((int32_t)x9) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xcc)))))));
                        auto v6_3 = ((((int32_t)(local_4)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0)))) ? ((int32_t)(local_4)) : ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0))));
                        auto v6_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd8))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0)))))) < ((int32_t)((((int32_t)(local_c)) + ((int32_t)(local_4)))))) ? ((int32_t)((((int32_t)(local_c)) + ((int32_t)(local_4))))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xd8))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xd0)))))));
                        *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)(v6_1));
                        *(int32_t*)((char*)(arg0) + 0xd0) = ((int32_t)(v6_3));
                        *(int32_t*)((char*)(arg0) + 0xd4) = ((int32_t)((((int32_t)(v6_2)) - ((int32_t)(v6_1)))));
                        x8 = (int64_t)((((int32_t)(v6_4)) - ((int32_t)(v6_3))));
                    } else {
                        *(int32_t*)((char*)(arg0) + 0xcc) = ((int32_t)x8);
                        *(int64_t*)((char*)(arg0) + 0xd0) = local_4;
                        x8 = (int64_t)(local_c);
                    }
                    *(int32_t*)((char*)(arg0) + 0xd8) = ((int32_t)x8);
                }
                x8 = (int64_t)(*(int64_t*)(arg3));
                x25 = (int64_t)((x25 + 24));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg3) + 0x8) - x8)) >> 3) * x27)) > (uint64_t)(x26));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x23);
        auto call_14_2 = sub_9e02a8(x21, x20, (arg0 + 164));
        *(int64_t*)((char*)(arg0) + 0x100) = call_14_2;
        x0 = (int64_t)(call_14_2);
        if (x0 != 0) {
            *(uint8_t*)((char*)(x0) + 0xa) = 1;
        }
        return x0;
        // 0x898b3c..0x898d98: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0x898d98 (688 bytes, 172 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_898d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_40 = 0, local_8 = 0;
        arg1->vfunc_92(/* sret_x8= */ &local_40);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_40);
        x24 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        x8 = (int64_t)((x24 + 0x98));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_11_1 = sub_163a83c();
        auto call_11_2 = sub_9da144(x23, call_11_1);
        std::string sso_20 = "particles";
        local_10 = 0;
        local_8 = 0;
        call_11_2->vfunc_13(&sso_20, 0, 0, &local_8);
        x0 = (int64_t)(local_8);
        x23 = (int64_t)(call_11_2);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        ZombieAnimRig* props_15_1 = Zombie_GetAnimRig_0x6de754(arg1);
        sub_898b3c(arg0, props_15_1, x23, arg2, arg3, farg0);
        auto call_15_3 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_15_3);
        return x0;
        // 0x898d98..0x899048: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0x89907c (1312 bytes, 328 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89907c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s13 = 0.0f;
        int64_t local_0 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((arg1 + 1088));
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xcc))); // 0x899154
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xd4))); // 0x899158
        auto call_4_3 = sub_6d0e2c(*(int64_t*)(0x25a4618), ((s1 * 0.5f) + s0), (s1 * 0.5f));
        auto call_4_4 = sub_c3e418(arg1);
        *(float*)(&local_20) = (*(float*)(&local_20) + ((call_4_3 * call_4_4) - *(float*)((char*)(x21) + 0xe4)));
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xd8))); // 0x899198
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xd0))); // 0x89919c
        auto call_4_5 = sub_6d0e2c(*(int64_t*)(0x25a4618), ((s1 * 0.5f) + s0), (s1 * 0.5f));
        *(float*)(&local_28) = (*(float*)(&local_28) - (call_4_5 - *(float*)((char*)(x21) + 0xe8)));
        arg0->vfunc_13(&local_20, (*(float*)(&local_28) - (call_4_5 - *(float*)((char*)(x21) + 0xe8))), *(float*)(&local_28));
        *(__int128*)(&local_0) = *(__int128*)(&g_data_0x1b9ed10) /* rodata 0x1b9ed10: i32x4={0, 0, 1, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1b9ed10) /* rodata 0x1b9ed10: i32x4={0, 0, 1, 0} */;
        auto call_4_7 = sub_14ceebc();
        auto call_4_8 = sub_5ccfd0(&local_30, call_4_7, &local_30);
        s13 = (float)(((call_4_8 == 0) ? 1.0f : -1.0f)); // 0x899204
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        auto call_4_9 = sub_14ceebc();
        auto call_4_10 = sub_5ccfd0(&local_30, call_4_9, &local_30);
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        s10 = (float)(((call_4_10 == 0) ? 1.0f : -1.0f)); // 0x89922c
        *(int32_t*)((char*)(arg0) + 0xc8) = 0xc47a0000;
        auto call_4_11 = sub_14ceebc();
        auto v4_12 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_11) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_13 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_11) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_14 = *(int64_t*)((char*)(call_4_11) + (((*(int64_t*)((char*)(call_4_11) + 0x1380) + 1) - (((uint64_t)(v4_12) >> 1) * 624)) << 3));
        auto v4_15 = *(int64_t*)((char*)(call_4_11) + (((*(int64_t*)((char*)(call_4_11) + 0x1380) + 397) - (((uint64_t)(v4_13) >> 1) * 624)) << 3));
        auto v4_16 = ((v4_14 & 0x7ffffffe) | (*(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v4_14)) & 1)))) & 0x9908b0df) ^ v4_15) ^ ((uint64_t)(v4_16) >> 1));
        *(int64_t*)((char*)(call_4_11) + 0x1380) = ((*(int64_t*)((char*)(call_4_11) + 0x1380) + 1) - (((uint64_t)(v4_12) >> 1) * 624));
        auto v4_17 = (((uint64_t)(*(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v4_18 = (0x9d2c5680 & ((v4_17 ^ *(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3))) << 7));
        auto v4_19 = (0xefc60000 & ((v4_18 ^ (v4_17 ^ *(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3)))) << 15));
        auto v4_20 = (v4_19 ^ (v4_18 ^ (v4_17 ^ *(int64_t*)((char*)(call_4_11) + (*(int64_t*)((char*)(call_4_11) + 0x1380) << 3)))));
        float fv4_21 = ((((((float)((uint64_t)((v4_20 ^ ((uint64_t)(v4_20) >> 18))))) * 2.3283064e-10f) * 60.0f) + 0.0f) + 60.0f);
        auto call_4_22 = sub_14ceebc(fv4_21, (((((float)((uint64_t)((v4_20 ^ ((uint64_t)(v4_20) >> 18))))) * 2.3283064e-10f) * 60.0f) + 0.0f));
        auto v4_23 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_22) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_24 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_22) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_25 = *(int64_t*)((char*)(call_4_22) + (((*(int64_t*)((char*)(call_4_22) + 0x1380) + 1) - (((uint64_t)(v4_23) >> 1) * 624)) << 3));
        auto v4_26 = *(int64_t*)((char*)(call_4_22) + (((*(int64_t*)((char*)(call_4_22) + 0x1380) + 397) - (((uint64_t)(v4_24) >> 1) * 624)) << 3));
        auto v4_27 = ((v4_25 & 0x7ffffffe) | (*(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v4_25)) & 1)))) & 0x9908b0df) ^ v4_26) ^ ((uint64_t)(v4_27) >> 1));
        *(int64_t*)((char*)(call_4_22) + 0x1380) = ((*(int64_t*)((char*)(call_4_22) + 0x1380) + 1) - (((uint64_t)(v4_23) >> 1) * 624));
        *(float*)((char*)(arg0) + 0xb4) = (s13 * fv4_21);
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        auto v4_28 = (((uint64_t)(*(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v4_29 = (0x9d2c5680 & ((v4_28 ^ *(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3))) << 7));
        auto v4_30 = (0xefc60000 & ((v4_29 ^ (v4_28 ^ *(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3)))) << 15));
        auto v4_31 = (v4_30 ^ (v4_29 ^ (v4_28 ^ *(int64_t*)((char*)(call_4_22) + (*(int64_t*)((char*)(call_4_22) + 0x1380) << 3)))));
        float fv4_32 = ((((((float)((uint64_t)((v4_31 ^ ((uint64_t)(v4_31) >> 18))))) * 2.3283064e-10f) * 20.0f) + 0.0f) + 175.0f);
        *(float*)((char*)(arg0) + 0xbc) = fv4_32;
        auto call_4_33 = sub_14ceebc(fv4_32, 175.0f, (((float)((uint64_t)((v4_31 ^ ((uint64_t)(v4_31) >> 18))))) * 2.3283064e-10f));
        auto v4_34 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_33) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_35 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_4_33) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v4_36 = *(int64_t*)((char*)(call_4_33) + (((*(int64_t*)((char*)(call_4_33) + 0x1380) + 1) - (((uint64_t)(v4_34) >> 1) * 624)) << 3));
        auto v4_37 = *(int64_t*)((char*)(call_4_33) + (((*(int64_t*)((char*)(call_4_33) + 0x1380) + 397) - (((uint64_t)(v4_35) >> 1) * 624)) << 3));
        auto v4_38 = ((v4_36 & 0x7ffffffe) | (*(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v4_36)) & 1)))) & 0x9908b0df) ^ v4_37) ^ ((uint64_t)(v4_38) >> 1));
        *(int64_t*)((char*)(call_4_33) + 0x1380) = ((*(int64_t*)((char*)(call_4_33) + 0x1380) + 1) - (((uint64_t)(v4_34) >> 1) * 624));
        auto v4_39 = (((uint64_t)(*(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v4_40 = (0x9d2c5680 & ((v4_39 ^ *(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3))) << 7));
        auto v4_41 = (0xefc60000 & ((v4_40 ^ (v4_39 ^ *(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3)))) << 15));
        auto v4_42 = (v4_41 ^ (v4_40 ^ (v4_39 ^ *(int64_t*)((char*)(call_4_33) + (*(int64_t*)((char*)(call_4_33) + 0x1380) << 3)))));
        float fv4_43 = (((((float)((uint64_t)((v4_42 ^ ((uint64_t)(v4_42) >> 18))))) * 2.3283064e-10f) * 3.1415927f) + 0.0f);
        *(float*)((char*)(arg0) + 0x88) = (s10 * (fv4_43 + 1.5707964f));
        x0 = (int64_t)(call_4_33);
        x21 = 0x25a4618;
        s8 = (float)(1.0f);
        s9 = (float)(0.5f);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xf8))) != 1) {
            *(int32_t*)((char*)(arg0) + 0xf8) = 1;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(uint8_t*)((char*)(arg0) + 0xa0) = 0;
            *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            float fv7_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xac)))))))));
            auto call_7_2 = sub_6d0e2c(*(int64_t*)(x21), ((fv7_1 * s9) * s9));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x20), call_7_2); // 0x899508
            x0 = (int64_t)(call_7_2);
            s0 = (float)(call_7_2);
            if (*(float*)((char*)(arg0) + 0x20) < x0) {
                *(float*)(&local_38) = (s0 + s8);
                local_30 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                auto vcall_8_1 = arg0->vfunc_13(&local_30);
                x0 = (int64_t)(vcall_8_1);
            }
        }
        return x0;
        // 0x89907c..0x89959c: 328 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 19 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xb984c0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieLostCityBug_getRtClass_0xb984c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d4a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d4a0) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieLostCityBug", call_1_2, &ZombieLostCityBug_construct_0xb98590);
            ZombieLostCityBug_registerClass_0xb985e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d4a0));
        }
        return x0;
        // 0xb984c0..0xb98528: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb98590 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieLostCityBug_construct_0xb98590(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1104);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombieLostCityBug;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieLostCityBug + 1736);
        return call_0_1;
        // 0xb98590..0xb985e8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb985e8 (1100 bytes, 275 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieLostCityBug_registerClass_0xb985e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieLostCityBug";
                x0->vfunc_5(&sso_28, &ZombieLostCityBug_buildSymbols_0xb98a3c, 1104, 0);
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
        if (*(int64_t*)(&g_data_0x257d4a0) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4a0) = call_7_1;
            auto call_7_2 = Zombie_getRtClass_0xc36fe4();
            call_7_1->vfunc_8("ZombieLostCityBug", call_7_2, &ZombieLostCityBug_construct_0xb98590);
            ZombieLostCityBug_registerClass_0xb985e8();
        }
        auto call_8_1 = sub_ac745c(x19);
        std::string sso_10 = "ZS_BUG_Flying_Up";
        local_10 = 32;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        local_28 = 16;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_78 = 0;
        local_80 = 1;
        local_21 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 16, /* sret_x8= */ &local_28);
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
        sso_10 = "ZS_BUG_Flying_Over";
        local_10 = 36;
        local_28 = 17;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        local_21 = 29285;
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
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 18, /* sret_x8= */ &local_28);
        sub_ac7638(x19, 17, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "ZS_BUG_Flying_Down";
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
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 18, /* sret_x8= */ &local_28);
        auto call_16_2 = sub_ac7638(x19, 18, &local_28);
        x0 = (int64_t)(call_16_2);
        if (((local_c0) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xb985e8..0xb98a34: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0xb98a3c (1608 bytes, 402 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieLostCityBug_buildSymbols_0xb98a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257d4a0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4a0) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieLostCityBug", call_1_2, &ZombieLostCityBug_construct_0xb98590);
            ZombieLostCityBug_registerClass_0xb985e8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4a0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4a0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4a0) = call_3_1;
            auto call_3_2 = Zombie_getRtClass_0xc36fe4();
            call_3_1->vfunc_8("ZombieLostCityBug", call_3_2, &ZombieLostCityBug_construct_0xb98590);
            ZombieLostCityBug_registerClass_0xb985e8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4a0));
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
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25810a8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b98b88: // loop header
            std::string sso_20 = "onFlyUpCompleted";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            auto call_7_2 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 0);
            arg0->vfunc_15(arg1, &sso_20, g_data_0x2581078, call_7_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25810e0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b98f68;
            loc_b98c20: // loop header
            sso_20 = "onFlyOverCompleted";
            auto vcall_10_1 = arg0->vfunc_7(2, 0);
            auto call_10_2 = sub_161be6c(arg0, 6, arg1, vcall_10_1, 0);
            arg0->vfunc_15(arg1, &sso_20, g_data_0x25810b0, call_10_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581118), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b98fcc;
            loc_b98cc0: // loop header
            sso_20 = "onFlyDownCompleted";
            auto vcall_13_1 = arg0->vfunc_7(2, 0);
            auto call_13_2 = sub_161be6c(arg0, 6, arg1, vcall_13_1, 0);
            arg0->vfunc_15(arg1, &sso_20, g_data_0x25810e8, call_13_2, 0);
            auto call_15_1 = operator_new@plt(32);
            local_30 = (int64_t)(call_15_1);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
            *(__int128*)((char*)(call_15_1) + 0xc) = *(__int128*)((char*)("m_hasTakenCatastrophicDamage") + 0xc);
            *(__int128*)(call_15_1) = *(__int128*)("m_hasTakenCatastrophicDamage");
            *(uint8_t*)((char*)(call_15_1) + 0x1c) = 0;
            auto vcall_15_2 = arg0->vfunc_7(3, 1);
            arg0->vfunc_13(arg1, &local_20, 1100, vcall_15_2);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_20 = 0;
            local_28 = 0;
            local_20 = 22;
            local_8 = 0;
            local_8 = 26;
            sso_20 = "m_basicHelm";
            std::string sso_8 = "BasicHelmType";
            auto call_17_1 = sub_161b22c(arg0, &sso_8);
            arg0->vfunc_13(arg1, &sso_20, 1096, call_17_1);
            sso_20 = "m_shrunkenWhenDying";
            auto vcall_21_1 = arg0->vfunc_7(3, 1);
            auto vcall_21_2 = arg0->vfunc_13(arg1, &sso_20, 1101, vcall_21_1);
            x0 = (int64_t)(vcall_21_2);
            return x0;
        }
        auto call_25_1 = __cxa_guard_acquire@plt(g_data_0x25810a8);
        if (((int32_t)(call_25_1)) == 0) goto loc_b98b88;
        *(int32_t*)((char*)(g_data_0x2581078) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2581078) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2581078) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb9b54c);
        *(int64_t*)(g_data_0x2581078) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2581078) + 0x28) = g_data_0xc19eac;
        __cxa_guard_release@plt(g_data_0x25810a8);
        goto loc_b98b88;
        loc_b98f68:
        auto call_27_1 = __cxa_guard_acquire@plt(g_data_0x25810e0);
        if (((int32_t)(call_27_1)) == 0) goto loc_b98c20;
        *(int32_t*)((char*)(g_data_0x25810b0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25810b0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25810b0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb9b928);
        *(int64_t*)(g_data_0x25810b0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x25810b0) + 0x28) = g_data_0xc19eac;
        __cxa_guard_release@plt(g_data_0x25810e0);
        goto loc_b98c20;
        loc_b98fcc:
        auto call_29_1 = __cxa_guard_acquire@plt(g_data_0x2581118);
        if (((int32_t)(call_29_1)) == 0) goto loc_b98cc0;
        *(int32_t*)((char*)(g_data_0x25810e8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25810e8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25810e8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb9bcd8);
        *(int64_t*)(g_data_0x25810e8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x25810e8) + 0x28) = g_data_0xc19eac;
        __cxa_guard_release@plt(g_data_0x2581118);
        goto loc_b98cc0;
        // 0xb98a3c..0xb99084: 402 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (5 unwind)
    }

    // helper @ 0xb99abc (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto Get_ZombieBugProps_0xb99abc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieBugProps>((void*)(x19));
        }
        return x19;
        // 0xb99abc..0xb99c18: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xb99c4c (296 bytes, 74 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b99c4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x298));
        if (((int32_t)(x22)) != 0) {
            auto call_1_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_1_1);
            *(uint8_t*)((char*)(call_1_1) + 0x18) = 0;
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_1_1) + 0x10) = *(int64_t*)((char*)("zombie_armor_bucket_norm") + 0x10);
            *(__int128*)(call_1_1) = *(__int128*)("zombie_armor_bucket_norm");
            sub_9db8d0(arg0, sp, (((int32_t)x22) == 2));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            std::string sso_0 = "zombie_armor_cone_norm";
            sub_9db8d0(arg0, sp, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x298))) == 1));
        }
        auto call_5_1 = sub_b9c3d4(arg0, (((int32_t)x20) & 1));
        x0 = (int64_t)(call_5_1);
        return x0;
        // 0xb99c4c..0xb99d74: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xb99f34 (2540 bytes, 635 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto sub_b99f34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a7 = 0;
        local_a0 = 0;
        local_90 = 28;
        *(int64_t*)((char*)(&local_90) + 0x1) = *(int64_t*)("Play_limbs_pop");
        *(int64_t*)((char*)(&local_90) + 0x7) = *(int64_t*)((char*)("Play_limbs_pop") + 0x6);
        sub_10b0608(this, &local_90, 0.0f);
        x19 = (int64_t)(this);
        x23 = (int64_t)(&local_90);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_90 = 24;
        local_a0 = 0;
        *(int32_t*)((char*)(x23) + 0x9) = 0x6f73726f;
        local_70 = 0;
        local_78 = 0;
        local_70 = 26;
        *(int64_t*)((char*)(x23) + 0x1) = *(int64_t*)("zombie_torso");
        local_80 = 0;
        std::string sso_70 = "particle_head";
        auto call_2_1 = sub_5ac024(this, &local_90, &sso_70, 0.75f);
        x20 = (int64_t)(call_2_1);
        if (((local_70) & 1) == 0) {
            if (((local_90) & 1) != 0) goto loc_b9a040;
            loc_b9a028: // loop header
            if (x20 != 0) goto loc_b9a04c;
            goto loc_b9a0dc;
        }
        operator_delete@plt(local_80);
        if (((local_90) & 1) == 0) goto loc_b9a028;
        loc_b9a040:
        operator_delete@plt(local_a0);
        if (x20 != 0) {
            loc_b9a04c:
            auto call_8_1 = sub_c3e44c(this, 44);
            if (((call_8_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve((this + 1088));
                sub_89986c(x20, *(float*)((char*)(x21) + 0x22c));
            }
        }
        loc_b9a0dc:
        local_90 = 44;
        local_70 = 0;
        local_78 = 0;
        local_70 = 24;
        local_80 = 0;
        *(__int128*)((char*)(x23) + 0x1) = *(__int128*)("zombie_leg_upper_outer");
        *(int64_t*)((char*)(x23) + 0xf) = *(int64_t*)((char*)("zombie_leg_upper_outer") + 0xe);
        local_a7 = 0;
        sso_70 = "particle_arm";
        auto call_14_1 = sub_5ac024(this, &local_90, &sso_70, 0.75f);
        x20 = (int64_t)(call_14_1);
        if (((local_70) & 1) == 0) {
            if (((local_90) & 1) != 0) goto loc_b9a170;
            loc_b9a158: // loop header
            if (x20 != 0) goto loc_b9a17c;
            goto loc_b9a20c;
        }
        operator_delete@plt(local_80);
        if (((local_90) & 1) == 0) goto loc_b9a158;
        loc_b9a170:
        operator_delete@plt(local_a0);
        if (x20 != 0) {
            loc_b9a17c:
            auto call_20_1 = sub_c3e44c(this, 44);
            if (((call_20_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve((this + 1088));
                sub_89986c(x20, *(float*)((char*)(x21) + 0x22c));
            }
        }
        loc_b9a20c:
        local_48 = 0;
        local_58 = 0;
        local_48 = 8;
        auto call_26_1 = sub_c3f2e4(this, &local_48);
        x20 = (int64_t)(((int32_t)(call_26_1)));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        if ((((int32_t)x20) & 1) != 0) {
            local_70 = 0;
            local_78 = 0;
            local_90 = 44;
            *(__int128*)((char*)(x23) + 0x1) = *(__int128*)("zombie_torso_backpack2");
            *(int64_t*)((char*)(x23) + 0xf) = *(int64_t*)((char*)("zombie_torso_backpack2") + 0xe);
            local_a7 = 0;
            local_80 = 0;
            auto call_29_1 = operator_new@plt(32);
            local_80 = (int64_t)(call_29_1);
            *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_29_1) + 0x10) = *(int64_t*)((char*)("zombie_armor_bucket_norm") + 0x10);
            *(__int128*)(call_29_1) = *(__int128*)("zombie_armor_bucket_norm");
            *(uint8_t*)((char*)(call_29_1) + 0x18) = 0;
            auto call_29_2 = sub_5ac024(this, &local_90, &local_70, 0.75f);
            x20 = (int64_t)(call_29_2);
            if (((local_70) & 1) == 0) {
                if (((local_90) & 1) != 0) goto loc_b9a2f0;
                loc_b9a2d8: // loop header
                if (x20 != 0) goto loc_b9a2fc;
                goto loc_b9a38c;
            }
            operator_delete@plt(local_80);
            if (((local_90) & 1) == 0) goto loc_b9a2d8;
            loc_b9a2f0:
            operator_delete@plt(local_a0);
            if (x20 != 0) {
                loc_b9a2fc:
                auto call_35_1 = sub_c3e44c(this, 44);
                if (((call_35_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve((this + 1088));
                    sub_89986c(x20, *(float*)((char*)(x21) + 0x22c));
                }
            }
        }
        loc_b9a38c:
        local_38 = 0;
        local_28 = 12;
        auto call_41_1 = sub_c3f2e4(this, &local_28);
        x0 = (int64_t)(call_41_1);
        x20 = (int64_t)(((int32_t)(call_41_1)));
        if (((local_28) & 1) != 0) {
            auto call_42_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_42_1);
        }
        if ((((int32_t)x20) & 1) != 0) {
            local_90 = 44;
            local_70 = 44;
            *(__int128*)((char*)(x23) + 0x1) = *(__int128*)("zombie_torso_backpack2");
            *(int64_t*)((char*)(x23) + 0xf) = *(int64_t*)((char*)("zombie_torso_backpack2") + 0xe);
            local_a7 = 0;
            sso_70 = "zombie_armor_cone_norm";
            auto call_44_1 = sub_5ac024(this, &local_90, &sso_70, 0.75f);
            x0 = (int64_t)(call_44_1);
            x20 = (int64_t)(call_44_1);
            if (((local_70) & 1) == 0) {
                if (((local_90) & 1) != 0) goto loc_b9a458;
                loc_b9a440: // loop header
                if (x20 != 0) goto loc_b9a464;
                goto loc_b9a4f4;
            }
            auto call_48_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_48_1);
            if (((local_90) & 1) == 0) goto loc_b9a440;
            loc_b9a458:
            auto call_49_1 = operator_delete@plt(local_a0);
            x0 = (int64_t)(call_49_1);
            if (x20 != 0) {
                loc_b9a464:
                auto call_50_1 = sub_c3e44c(this, 44);
                x0 = (int64_t)(call_50_1);
                if (((x0) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve((this + 1088));
                    sub_89986c(x20, *(float*)((char*)(x21) + 0x22c));
                    auto call_55_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
                    x0 = (int64_t)(call_55_3);
                }
            }
        }
        loc_b9a4f4:
        x8 = (int64_t)(this->m_basicHelm);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) goto loc_b9a764;
            local_70 = 0;
            local_78 = 0;
            local_90 = 44;
            *(__int128*)((char*)(x23) + 0x1) = *(__int128*)("zombie_torso_backpack2");
            *(int64_t*)((char*)(x23) + 0xf) = *(int64_t*)((char*)("zombie_torso_backpack2") + 0xe);
            local_a7 = 0;
            local_80 = 0;
            auto call_58_1 = operator_new@plt(32);
            local_80 = (int64_t)(call_58_1);
            *(__int128*)(&local_70) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_58_1) + 0x10) = *(int64_t*)((char*)("zombie_armor_bucket_norm") + 0x10);
            *(__int128*)(call_58_1) = *(__int128*)("zombie_armor_bucket_norm");
            *(uint8_t*)((char*)(call_58_1) + 0x18) = 0;
            auto call_58_2 = sub_5ac024(this, &local_90, &local_70, 0.75f);
            x0 = (int64_t)(call_58_2);
            x20 = (int64_t)(call_58_2);
            if (((local_70) & 1) != 0) goto loc_b9a698;
            if (((local_90) & 1) != 0) goto loc_b9a6a8;
            loc_b9a590: // loop header
            if (x20 != 0) goto loc_b9a6b4;
            goto loc_b9a764;
        }
        local_90 = 44;
        local_70 = 44;
        *(__int128*)((char*)(x23) + 0x1) = *(__int128*)("zombie_torso_backpack2");
        *(int64_t*)((char*)(x23) + 0xf) = *(int64_t*)((char*)("zombie_torso_backpack2") + 0xe);
        local_a7 = 0;
        sso_70 = "zombie_armor_cone_norm";
        auto call_62_1 = sub_5ac024(this, &local_90, &sso_70, 0.75f);
        x0 = (int64_t)(call_62_1);
        x20 = (int64_t)(call_62_1);
        if (((local_70) & 1) == 0) {
            if (((local_90) & 1) != 0) goto loc_b9a61c;
            loc_b9a604: // loop header
            if (x20 != 0) goto loc_b9a628;
            goto loc_b9a764;
        }
        auto call_66_1 = operator_delete@plt(local_80);
        x0 = (int64_t)(call_66_1);
        if (((local_90) & 1) == 0) goto loc_b9a604;
        loc_b9a61c:
        auto call_67_1 = operator_delete@plt(local_a0);
        x0 = (int64_t)(call_67_1);
        if (x20 != 0) {
            loc_b9a628:
            auto call_68_1 = sub_c3e44c(this, 44);
            x0 = (int64_t)(call_68_1);
            if (((x0) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
                sub_89986c(x20, *(float*)((char*)(x19) + 0x22c));
                loc_b9a760:
                auto call_82_1 = RtWeakPtr_Reset_0x14d9154();
                x0 = (int64_t)(call_82_1);
            }
        }
        loc_b9a764:
        return x0;
        loc_b9a698:
        auto call_72_1 = operator_delete@plt(local_80);
        x0 = (int64_t)(call_72_1);
        if (((local_90) & 1) == 0) goto loc_b9a590;
        loc_b9a6a8:
        auto call_73_1 = operator_delete@plt(local_a0);
        x0 = (int64_t)(call_73_1);
        if (x20 != 0) {
            loc_b9a6b4:
            auto call_74_1 = sub_c3e44c(this, 44);
            x0 = (int64_t)(call_74_1);
            if (((x0) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
                sub_89986c(x20, *(float*)((char*)(x19) + 0x22c));
                goto loc_b9a760;
            }
        }
        goto loc_b9a764;
        // 0xb99f34..0xb9a920: 635 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 124 basic blocks (18 unwind)
    }

    // helper @ 0xb9a998 (584 bytes, 146 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto sub_b9a998(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0, local_c = 0;
        ZombieBugProps* props_0_1 = Get_ZombieBugProps_0xb99abc(this);
        local_30 = 0;
        local_20 = 0;
        x0 = (int64_t)(props_0_1);
        if (((x0->SpawnedZombieName) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)((x0 + 624)) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)((x0 + 624));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x278));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_b9ab98;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x280));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_b9aa3c;
                goto loc_b9aa4c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_b9aa3c:
            memcpy@plt(x22, x21, x20);
            loc_b9aa4c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_ce4d8c();
        x20 = (int64_t)(call_9_1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x21 == 0) {
            auto call_10_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
            *(int64_t*)((call_10_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x620) = call_10_1;
            *(int64_t*)((char*)(call_10_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_10_1) + 0x38) = 0;
            *(int64_t*)(call_10_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
            *(int32_t*)((char*)(call_10_1) + 0x3c) = -1;
            x21 = (int64_t)(call_10_1);
        }
        auto call_11_1 = sub_5e5924((x21 + 8), &local_20);
        x22 = (int64_t)(call_11_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
        }
        auto call_14_1 = sub_aae9f0(x20, &local_18, -1, 2, -1);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        *(float*)(&local_8) = (this->m_position + -11.0f);
        *(float*)(&local_c) = (this->m_position_mY + -4.0f);
        sub_628058(call_14_1, &local_8, simd_pack_f32x2((this->m_position + -11.0f), (this->m_position_mY + -4.0f)), -512.000368475914 /* rodata 0x1bcfb20: f32x2={-11.0f, -4.0f} */);
        auto call_14_4 = sub_c3e44c(this, 44);
        x0 = (int64_t)(call_14_4);
        x20 = (int64_t)(call_14_1);
        if (((x0) & 1) == 0) {
            if (((int32_t)(this->m_shrunkenWhenDying)) == 0) goto loc_b9ab5c;
        }
        auto call_16_1 = sub_c40cc0(x20, 44, 0, 3.4028235e+38f, 0.0f);
        x0 = (int64_t)(call_16_1);
        loc_b9ab5c:
        if (((local_20) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        loc_b9ab98:
        throw_length_error_0x5ac64c(&local_20);
        // 0xb9a998..0xb9abe0: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 30 basic blocks (3 unwind)
    }

    // helper @ 0xb9b014 (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto sub_b9b014(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0;
        auto call_0_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_0_1) + 0x1a) = 0;
        *(__int128*)((char*)(call_0_1) + 0xa) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_ASH") + 0xa);
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_ASH");
        *(double*)(&local_18) = -402653377.1875 /* rodata 0x1bcfb28: f32x2={-11.0f, -23.0f} */;
        auto call_0_2 = sub_7bf03c(this, "basic_ash", call_0_1, "animation", &local_18, 1, 0);
        operator_delete@plt(call_0_1);
        auto call_0_4 = sub_c3e44c(this, 44);
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_2);
        if (((x0) & 1) == 0) {
            if (((int32_t)(this->m_shrunkenWhenDying)) == 0) goto loc_b9b15c;
        }
        auto call_2_1 = sub_661b1c(x21);
        x20 = (int64_t)(call_2_4);
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_2_1)) + 0x70));
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        ((auto(*)(...))(x21))(x19, *(float*)((char*)(x20) + 0x22c));
        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_6_3);
        loc_b9b15c:
        return x0;
        // 0xb9b014..0xb9b1c8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xb9b360 (484 bytes, 121 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b9b360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "fly_start";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b9b4f4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_b9b444;
                goto loc_b9b454;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b9b444:
            memcpy@plt(x23, x22, x21);
            loc_b9b454:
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
        return x0;
        loc_b9b4f4:
        throw_length_error_0x5ac64c();
        // 0xb9b360..0xb9b544: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xb9b54c (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b9b54c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_c3d428(arg0, 17, 0);
        // 0xb9b54c..0xb9b588: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb9b6e8 (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b9b6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_8 = 6;
        local_18 = 0;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b9b870;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_b9b7c0;
                goto loc_b9b7d0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b9b7c0:
            memcpy@plt(x23, x22, x21);
            loc_b9b7d0:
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
        return x0;
        loc_b9b870:
        throw_length_error_0x5ac64c();
        // 0xb9b6e8..0xb9b8c0: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xb9b928 (116 bytes, 29 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b9b928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        auto vcall_2_1 = arg0->vfunc_108();
        x0 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            auto vcall_3_1 = x0->vfunc_45();
            if (((int32_t)(vcall_3_1)) == 2) {
                goto loc_b9b990;
            }
        }
        loc_b9b990:
        return sub_c3d428();
        // 0xb9b928..0xb9b99c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xb9baf0 (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b9baf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_8 = 14;
        local_18 = 0;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b9bc80;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_b9bbd0;
                goto loc_b9bbe0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b9bbd0:
            memcpy@plt(x23, x22, x21);
            loc_b9bbe0:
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
        return x0;
        loc_b9bc80:
        throw_length_error_0x5ac64c();
        // 0xb9baf0..0xb9bcd0: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xb9bcd8 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b9bcd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_c3d428(arg0, 1, 0);
        // 0xb9bcd8..0xb9bd14: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb9c3d4 (588 bytes, 147 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b9c3d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "bug_antennear";
        sub_9db8d0(arg0, sp, (((int32_t)((~((int32_t)(((int32_t)(arg1))))))) & 1));
        x20 = (int64_t)(((int32_t)(arg1)));
        sso_0 = "bug_antenneardmg";
        sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        sso_0 = "bug_eyel_dmg";
        sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        sso_0 = "bug_head_dmg";
        sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        sso_0 = "bug_head2_dmg";
        sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        sso_0 = "bug_body_dmg";
        auto call_10_1 = sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0xb9c3d4..0xb9c620: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0xc0be18 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieLostCityBug_0x10_vfunc_0_0xc0be18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Zombie_vfunc_2_0xc3b2b0((this - 16));
        // 0xc0be18..0xc0be20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc0be20 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieLostCityBug_0x10_vfunc_1_0xc0be20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0((this - 16));
        return operator_delete@plt((this - 16));
        // 0xc0be20..0xc0be48: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc19eac (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc19eac..0xc19ec8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc19ec8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19ec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc19ec8..0xc19ee4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc3f2e4 (604 bytes, 151 instructions, role=helper_d2, classCallers=9)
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

    // helper @ 0xc3f540 (348 bytes, 87 instructions, role=helper_d3, classCallers=11)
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

    // helper @ 0xc51f94 (28 bytes, 7 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c51f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 1))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfffffffe))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc51f94..0xc51fb0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1363ee8 (232 bytes, 58 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1363ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x23 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) {
                            loc_1363fa4:
                            auto v12_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x23 == x22))) : ((int32_t)((x23 != x22))));
                            return v12_1;
                        }
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1363f98;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1363fa4;
                    }
                    if (x20 == 0) goto loc_1363fa4;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_1363fa4;
                }
                loc_1363f98:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        goto loc_1363fa4;
        // 0x1363ee8..0x1363fd0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (213 slots of 0x24045c8) ---
    //   [0] 0xb98528  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb98a34  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc3b2b0  inherited, implemented by Zombie; introduced by Sexy::RtObject
    //   [3] 0xc0bd38  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [35] 0xb99d80  own implementation (rendered above); introduced by BoardEntity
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
    //   [56] 0xc0bd5c  own implementation (rendered above); introduced by Zombie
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
    //   [71] 0xb9abe0  own implementation (rendered above); introduced by Zombie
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
    //   [103] 0xb99d74  own implementation (rendered above); introduced by Zombie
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
    //   [124] 0xb9aca4  own implementation (rendered above); introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xb9ad10  own implementation (rendered above); introduced by Zombie
    //   [128] 0xc51700  inherited, implemented by Zombie; introduced by Zombie
    //   [129] 0xc51704  inherited, implemented by Zombie; introduced by Zombie
    //   [130] 0xc51930  inherited, implemented by Zombie; introduced by Zombie
    //   [131] 0xc51970  inherited, implemented by Zombie; introduced by Zombie
    //   [132] 0xb9b1c8  own implementation (rendered above); introduced by Zombie
    //   [133] 0xc51be4  inherited, implemented by Zombie; introduced by Zombie
    //   [134] 0xc51d10  inherited, implemented by Zombie; introduced by Zombie
    //   [135] 0xb9ad78  own implementation (rendered above); introduced by Zombie
    //   [136] 0xc52440  inherited, implemented by Zombie; introduced by Zombie
    //   [137] 0xc52548  inherited, implemented by Zombie; introduced by Zombie
    //   [138] 0xb9af10  own implementation (rendered above); introduced by Zombie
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
    //   [169] 0xb99a70  own implementation (rendered above); introduced by Zombie
    //   [170] 0xb9abf4  own implementation (rendered above); introduced by Zombie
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
    //   [184] 0xb9a920  own implementation (rendered above); introduced by Zombie
    //   [185] 0xaead0c  inherited, implemented by Zombie; introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xc0bd68  own implementation (rendered above); introduced by Zombie
    //   [190] 0xc0bdc0  own implementation (rendered above); introduced by Zombie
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
    //   [204] 0xb9b214  own implementation (rendered above); introduced by ZombieLostCityBug
    //   [205] 0xb9b544  own implementation (rendered above); introduced by ZombieLostCityBug
    //   [206] 0xb9b548  own implementation (rendered above); introduced by ZombieLostCityBug
    //   [207] 0xb9b588  own implementation (rendered above); introduced by ZombieLostCityBug
    //   [208] 0xb9b8c0  own implementation (rendered above); introduced by ZombieLostCityBug
    //   [209] 0xb9b924  own implementation (rendered above); introduced by ZombieLostCityBug
    //   [210] 0xb9b99c  own implementation (rendered above); introduced by ZombieLostCityBug
    //   [211] 0xb9bcd0  own implementation (rendered above); introduced by ZombieLostCityBug
    //   [212] 0xb9bcd4  own implementation (rendered above); introduced by ZombieLostCityBug
};
