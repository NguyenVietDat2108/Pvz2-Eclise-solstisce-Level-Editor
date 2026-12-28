// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieGum | VTable: 0x23d4bd0 (210 virtual slots) | type_info 0x23ff2f0 | sizeof: 0x458 (1112 bytes)
// C++ name: ZombieGum
// Inheritance (RTTI primary bases): ZombieGum -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23d5270 (offset_to_top -16, 4 slots): 0xb7f328, 0xb7f410, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieGum : public Zombie {
public:
    // Member Fields (59 RtClass / accessed offsets):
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
    uint64_t m_owner; // +0x448 (ZombieGum :: RtWeakPtr<Zombie>)
    int32_t i32_450; // +0x450
    uint8_t u8_454; // +0x454

    // vtable[0] @ 0xb7ea10 (104 bytes, 26 instructions)
    // strings: ["ZombieGum"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257cbf0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257cbf0) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieGum", call_1_2, &ZombieGum_construct_0xb7ea78);
            ZombieGum_registerClass_0xb7eab8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257cbf0));
        }
        return x0;
        // 0xb7ea10..0xb7ea78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb7ee2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb7ee2c..0xb7ee34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xb7f2b8 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieGum;
        this->ptr_10 = (&vtable_ZombieGum + 1712);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xb7f2b8..0xb7f328: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xb7f398 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieGum;
        this->ptr_10 = (&vtable_ZombieGum + 1712);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xb7f398..0xb7f410: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[12] @ 0xb7fa40 (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        Zombie_vfunc_12_0xc40854(this);
        sub_ce4d8c();
        auto call_0_3 = sub_aab660();
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(this);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_5d8abc(&this->m_owner);
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(&this->m_owner);
            if (((x0) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_6_2 = sub_c420d0(x19, 58);
                x0 = (int64_t)(call_6_2);
            }
        }
        return x0;
        // 0xb7fa40..0xb7fb24: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[16] @ 0xc09ac8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc09ac8..0xc09ad0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xb7f7a4 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        Zombie_vfunc_29_0xc3d7a0(this);
        auto call_0_2 = sub_5d8abc(&this->m_owner);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_c4bc40(this);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_b7f7dc;
        }
        return x0;
        loc_b7f7dc:
        return sub_c3d428(this, 17, 0);
        // 0xb7f7a4..0xb7f7f4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xb7f46c (476 bytes, 119 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        sub_7ca164(&local_8);
        local_18 = (int64_t)((local_18 | 0x20000000000));
        Zombie_vfunc_35_0xc43b90(this, &local_8);
        if (((int32_t)(this->u8_454)) == 0) {
            ZombieGumProps* props_1_1 = Get_ZombieGumProps_0xb7f648(this);
            ZombieAnimRig* props_1_2 = Zombie_GetAnimRig_0x6de754(this);
            auto call_1_3 = sub_13004bc((props_1_1 + 568), props_1_2, this->i32_450, this->m_hitpoints, this->m_maxHitpoints);
            x0 = (int64_t)(call_1_3);
            if (((int32_t)(x0)) != ((int32_t)(this->i32_450))) {
                this->i32_450 = ((int32_t)x0);
            }
        }
        if (this != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_68);
                goto loc_b7f540;
            }
            x0 = (int64_t)(this);
            loc_b7f540:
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
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xb7f46c..0xb7f648: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // vtable[49] @ 0xb7f7f4 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_49_0xc3d1f0(this);
        sub_c3d428(this, 16, 0);
        sub_c4bbb4(this, 1);
        sub_c56a0c(this, 0);
        Zombie_GetAnimRig_0x6de754(this);
        return sub_8dd980();
        // 0xb7f7f4..0xb7f844: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0xc09ad0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc09ad0..0xc09ad8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[82] @ 0xc09ad8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_82(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc09ad8..0xc09ae0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[204] @ 0xb7f844 (236 bytes, 59 instructions)
    // strings: ["animation"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        local_0 = 0;
        local_0 = 18;
        std::string sso_0 = "animation";
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xb7f930);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto vcall_0_2 = props_0_1->vfunc_38(sp, 0, &local_18);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0xb7f844..0xb7f930: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[205] @ 0xb7f93c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb7f93c..0xb7f940: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xb7f940 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb7f940..0xb7f944: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xb7f944 (240 bytes, 60 instructions)
    // strings: ["animation2"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        local_0 = 0;
        local_0 = 20;
        std::string sso_0 = "animation2";
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xb7fa34);
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto vcall_0_2 = props_0_1->vfunc_38(sp, 0, &local_18);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0xb7f944..0xb7fa34: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[208] @ 0xb7fa38 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb7fa38..0xb7fa3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[209] @ 0xb7fa3c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb7fa3c..0xb7fa40: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb7e9a8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieGum_getRtClass_0xb7e9a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257cbf0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257cbf0) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieGum", call_1_2, &ZombieGum_construct_0xb7ea78);
            ZombieGum_registerClass_0xb7eab8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257cbf0));
        }
        return x0;
        // 0xb7e9a8..0xb7ea10: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb7ea78 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieGum_construct_0xb7ea78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1112);
        sub_b7f0e0();
        return call_0_1;
        // 0xb7ea78..0xb7eab8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb7eab8 (884 bytes, 221 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieGum_registerClass_0xb7eab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieGum";
                x0->vfunc_5(&sso_28, &ZombieGum_buildSymbols_0xb7ee34, 1112, 0);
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
        if (*(int64_t*)(&g_data_0x257cbf0) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xbf0) = call_7_1;
            auto call_7_2 = Zombie_getRtClass_0xc36fe4();
            call_7_1->vfunc_8("ZombieGum", call_7_2, &ZombieGum_construct_0xb7ea78);
            ZombieGum_registerClass_0xb7eab8();
        }
        auto call_8_1 = sub_ac745c(x19);
        local_10 = 0;
        local_10 = 30;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        local_28 = 16;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        std::string sso_10 = "ZS_GUM_GumIntro";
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
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 15);
        sub_ac7638(call_8_1, 16, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_10 = 0;
        local_10 = 30;
        local_28 = 17;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        sso_10 = "ZS_GUM_GumDeath";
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
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 15);
        auto call_12_2 = sub_ac7638(x19, 17, &local_28);
        x0 = (int64_t)(call_12_2);
        if (((local_c0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xb7eab8..0xb7ee2c: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0xb7ee34 (684 bytes, 171 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieGum_buildSymbols_0xb7ee34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257cbf0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xbf0) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieGum", call_1_2, &ZombieGum_construct_0xb7ea78);
            ZombieGum_registerClass_0xb7eab8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbf0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbf0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xbf0) = call_3_1;
            auto call_3_2 = Zombie_getRtClass_0xc36fe4();
            call_3_1->vfunc_8("ZombieGum", call_3_2, &ZombieGum_construct_0xb7ea78);
            ZombieGum_registerClass_0xb7eab8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbf0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_30 = 12;
        local_40 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 0;
        local_18 = 14;
        local_0 = 0;
        local_0 = 34;
        local_28 = 0;
        std::string sso_0 = "RtWeakPtr<Zombie>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_3 = sub_161b22c(arg0, &local_30);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_8_1 = ((auto(*)(...))(x23))(arg0, arg1, &local_18, 1096, x21);
        x0 = (int64_t)(vcall_8_1);
        if (((local_18) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xb7ee34..0xb7f0e0: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // helper @ 0xb7f0e0 (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b7f0e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_c3ab1c(arg0);
        *(int64_t*)(arg0) = &vtable_ZombieGum;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_ZombieGum + 1712);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 1096));
        *(uint8_t*)((char*)(arg0) + 0x454) = 0;
        *(int32_t*)((char*)(arg0) + 0x450) = -1;
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_int);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xb7f1dc);
        auto call_0_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0xc35760, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xb7f0e0..0xb7f1dc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xb7f1dc (220 bytes, 55 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b7f1dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(arg2)) == 58) {
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 1096));
            x0 = (int64_t)(call_5_1);
            if (x21 == arg1) {
                auto call_6_1 = sub_c3d428(arg0, 17, 0);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0xb7f1dc..0xb7f2b8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xb7f328 (112 bytes, 28 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieGum_0x10_vfunc_0_0xb7f328(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombieGum;
        this->vtable = (&vtable_ZombieGum + 1712);
        sub_96cad4(*(int64_t*)(0x2513070), (this - 0x10));
        RtWeakPtr_Reset_0x14d9154(((this - 0x10) + 1096));
        return Zombie_vfunc_2_0xc3b2b0((this - 0x10));
        // 0xb7f328..0xb7f398: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb7f410 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieGum_0x10_vfunc_1_0xb7f410(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieGum_vfunc_3_0xb7f398((this - 16));
        // 0xb7f410..0xb7f418: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb7f648 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto Get_ZombieGumProps_0xb7f648(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieGumProps>((void*)(x19));
        }
        return x19;
        // 0xb7f648..0xb7f7a4: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xb7f930 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b7f930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c3d428(arg0, 0, 0);
        // 0xb7f930..0xb7f93c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb7fa34 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b7fa34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_8aeb28(arg0);
        // 0xb7fa34..0xb7fa38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc19c78 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc19c78..0xc19c94: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc19c94 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc19c94..0xc19cb0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc19cb0 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0xc19cb0..0xc19ccc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc19ccc (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + x25));
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_c19de0;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_c19d80;
                goto loc_c19d90;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_c19d80:
            memcpy@plt(x22, x21, x20);
            loc_c19d90:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto vcall_11_1 = ((auto(*)(...))(x25))(x19, sp);
        x0 = (int64_t)(vcall_11_1);
        if (((local_0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_c19de0:
        throw_length_error_0x5ac64c(sp);
        // 0xc19ccc..0xc19e04: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xc56a0c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c56a0c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(this->m_zombieFlags)) & 0xffffffdf))) : ((int32_t)((((int32_t)(this->m_zombieFlags)) | 32))));
        this->m_zombieFlags = ((int32_t)(v0_1));
        return;
        // 0xc56a0c..0xc56a28: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13004bc (140 bytes, 35 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13004bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(arg1);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if ((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8)) != 0) {
            if ((nzcv & 4u) == 0u) {
                x9 = (int64_t)((((int64_t)(x9) >> 6) - 1));
                if (x9 == 0) goto loc_1300528;
                x10 = (int64_t)((x10 + 8));
                x19 = 0;
                s0 = (float)((s0 / s1));
                do {
                    nzcv = arm64_fcmp_nzcv(*(float*)(x10), s0); // 0x13004f8
                    if (*(float*)(x10) <= s0) goto loc_130052c;
                    x10 = (int64_t)((x10 + 64));
                    x19 = (int64_t)((x19 + 1));
                } while ((uint64_t)(x9) > (uint64_t)(x19));
                goto loc_130052c;
            }
        }
        x19 = -1;
        loc_1300518: // loop header
        return ((int32_t)x19);
        loc_1300528:
        x19 = 0;
        loc_130052c:
        if ((((int32_t)x19) & (1ULL << 31)) != 0) goto loc_1300518;
        if (((int32_t)x19) == ((int32_t)x2)) goto loc_1300518;
        sub_130059c(x0, ((int32_t)x19), x8);
        goto loc_1300518;
        // 0x13004bc..0x1300548: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x130059c (772 bytes, 193 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130059c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (arg2 != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != 0) {
                local_0 = (int64_t)(((int64_t)(x8) >> 6));
                x26 = 0;
                x27 = (int64_t)(((int32_t)x1));
                x28 = (int64_t)((&local_10 | 1));
                if (0 == x27) {
                    loc_1300614:
                    x1 = (int64_t)(((x21 + (x27 << 6)) + 0x10));
                    x8 = (int64_t)((x21 + (x27 << 6)));
                    x9 = (int64_t)(*(uint8_t*)(((x21 + (x27 << 6)) + 0x10)));
                    if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_1300708;
                    if (((uint64_t)(x9) >> 1) != 0) goto loc_1300710;
                    goto loc_1300744;
                }
                loc_1300630:
                x8 = (int64_t)(*(int64_t*)((char*)(((x21 + (x26 << 6)) + 0x30)) - 0x8));
                x25 = (int64_t)(((x21 + (x26 << 6)) + 0x30));
                if (x8 != *(int64_t*)(x25)) {
                    local_28 = (int64_t)(x8);
                    do {
                        local_18 = 0;
                        local_20 = 0;
                        local_10 = 0;
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            *(__int128*)(&local_10) = *(__int128*)(x8);
                        } else {
                            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_130085c;
                            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            if ((uint64_t)(x21) < (uint64_t)(23)) {
                                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                                x23 = (int64_t)(x28);
                                if (x21 != 0) goto loc_13006b8;
                                goto loc_13006c8;
                            }
                            auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                            x23 = (int64_t)(call_16_1);
                            loc_13006b8:
                            memcpy@plt(x23, x22, x21);
                            loc_13006c8:
                            *(uint8_t*)((char*)(x23) + x21) = 0;
                        }
                        auto call_19_1 = sub_9db8d0(arg2, &local_10, 0);
                        x0 = (int64_t)(call_19_1);
                        if (((local_10) & 1) != 0) {
                            auto call_20_1 = operator_delete@plt(local_20);
                            x0 = (int64_t)(call_20_1);
                        }
                        local_28 = (int64_t)((local_28 + 24));
                        x8 = (int64_t)((local_28 + 24));
                    } while (x8 != *(int64_t*)(x25));
                }
                loc_1300818:
                x26 = (int64_t)((x26 + 1));
                if ((uint64_t)(local_0) > (uint64_t)(x26)) goto loc_1300608;
            }
        }
        return x0;
        loc_1300608: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x26 != x27) goto loc_1300630;
        goto loc_1300614;
        loc_1300708:
        if (*(int64_t*)((char*)(x8) + 0x18) != 0) {
            loc_1300710:
            local_30 = 0;
            local_38 = 0;
            arg2->vfunc_13(x1, 0, 0, &local_30);
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                local_38 = (int64_t)(x0);
                auto call_25_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_25_1);
            }
        }
        loc_1300744:
        x8 = (int64_t)(*(int64_t*)((char*)(((x21 + (x27 << 6)) + 0x30)) - 0x8));
        x25 = (int64_t)(((x21 + (x27 << 6)) + 0x30));
        if (x8 != *(int64_t*)(x25)) {
            local_28 = (int64_t)(x8);
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_130085c;
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_13007cc;
                        goto loc_13007dc;
                    }
                    auto call_34_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_34_1);
                    loc_13007cc:
                    memcpy@plt(x23, x22, x21);
                    loc_13007dc:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_37_1 = sub_9db8d0(arg2, &local_10, 1);
                x0 = (int64_t)(call_37_1);
                if (((local_10) & 1) != 0) {
                    auto call_38_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_38_1);
                }
                local_28 = (int64_t)((local_28 + 24));
                x8 = (int64_t)((local_28 + 24));
            } while (x8 != *(int64_t*)(x25));
        }
        goto loc_1300818;
        loc_130085c:
        throw_length_error_0x5ac64c(&local_10);
        // 0x130059c..0x13008a0: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 51 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (210 slots of 0x23d4bd0) ---
    //   [0] 0xb7ea10  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb7ee2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xb7f2b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xb7f398  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc3c6d8  inherited, implemented by Zombie; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xb7fa40  own implementation (rendered above); introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xc09ac8  own implementation (rendered above); introduced by RealObject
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
    //   [29] 0xb7f7a4  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0xc56e18  inherited, implemented by Zombie; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0xc49830  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [34] 0xc4c714  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [35] 0xb7f46c  own implementation (rendered above); introduced by BoardEntity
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
    //   [49] 0xb7f7f4  own implementation (rendered above); introduced by BoardEntity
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
    //   [81] 0xc09ad0  own implementation (rendered above); introduced by Zombie
    //   [82] 0xc09ad8  own implementation (rendered above); introduced by Zombie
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
    //   [204] 0xb7f844  own implementation (rendered above); introduced by ZombieGum
    //   [205] 0xb7f93c  own implementation (rendered above); introduced by ZombieGum
    //   [206] 0xb7f940  own implementation (rendered above); introduced by ZombieGum
    //   [207] 0xb7f944  own implementation (rendered above); introduced by ZombieGum
    //   [208] 0xb7fa38  own implementation (rendered above); introduced by ZombieGum
    //   [209] 0xb7fa3c  own implementation (rendered above); introduced by ZombieGum
};
