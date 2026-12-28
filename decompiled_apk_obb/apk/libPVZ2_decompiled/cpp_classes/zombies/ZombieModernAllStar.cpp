// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieModernAllStar | VTable: 0x23f2bb8 (213 virtual slots) | type_info 0x23f2b70 | sizeof: 0x448 (1096 bytes)
// C++ name: ZombieModernAllStar
// Inheritance (RTTI primary bases): ZombieModernAllStar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23f3270 (offset_to_top -16, 4 slots): 0xc0657c, 0xc06584, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieModernAllStar : public Zombie {
public:
    // Member Fields (57 RtClass / accessed offsets):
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

    // vtable[0] @ 0xbb7b54 (104 bytes, 26 instructions)
    // strings: ["ZombieModernAllStar"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e050));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e050) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieModernAllStar", call_1_2, &ZombieModernAllStar_construct_0xbb7bbc);
            ZombieModernAllStar_registerClass_0xbb7c14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e050));
        }
        return x0;
        // 0xbb7b54..0xbb7bbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbb8064 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbb8064..0xbb806c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc064b0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc064b0..0xc064d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xbb8a5c (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c3d428(this, 16, 0);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x53c) = 1;
        return call_0_1;
        // 0xbb8a5c..0xbb8a90: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[89] @ 0xbb896c (240 bytes, 60 instructions)
    // floats: [-64]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_89(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_c3e43c(this, 1);
        d8 = (double)(farg0);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e43c(this, 16);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_c3e43c(this, 3);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) == 0) goto loc_bb8a50;
            }
        }
        auto vcall_3_1 = this->vfunc_118() /* Zombie::vfunc_118 */;
        auto call_3_2 = sub_c40cb8(this);
        x20 = (int64_t)(call_3_2);
        d9 = (double)(vcall_3_1);
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x20) + 0x50)))) != 0) {
            x20->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x50)) = 0;
        }
        *(__int128*)(&local_0) = this->m_position_mY;
        auto call_5_1 = sub_c3e418(this, ((s9 * *(float*)((char*)(x20) + 0x38)) * s8), -64.0f);
        x0 = (int64_t)(call_5_1);
        d1 = (double)(*(__int128*)(&local_0));
        loc_bb8a34: // loop header
        return x0;
        loc_bb8a50:
        d1 = (double)(this->m_position_mY);
        goto loc_bb8a34;
        // 0xbb896c..0xbb8a5c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[124] @ 0xbb9430 (136 bytes, 34 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_88(/* sret_x8= */ &local_10) /* Zombie::vfunc_88 */;
        *(__int128*)(&local_0) = *(__int128*)(&local_10);
        auto call_0_2 = sub_bb8ef4(this, sp);
        if (call_0_2 != 0) {
            auto call_1_1 = sub_c3d428(this, 18, 0);
            x0 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = Zombie_vfunc_124_0xc506b4(this);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0xbb9430..0xbb94b8: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[170] @ 0xbb8a90 (416 bytes, 104 instructions)
    // strings: ["use_action","use_action"]
    // floats: [-100,128,1.5]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_c4bc40(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(x0)) != 17) {
            if (((int32_t)x0) != 18) goto loc_bb8be8;
            auto v2_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg2));
            if (v2_1 != 10) goto loc_bb8c00;
            auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "use_action", 10);
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(x0)) != 0) goto loc_bb8c00;
            this->vfunc_88(/* sret_x8= */ &local_18) /* Zombie::vfunc_88 */;
            local_20 = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(local_20))))) + ((float)((int32_t)(((int32_t)(local_20)))))))))));
            local_8 = (int64_t)(((int32_t)((((int32_t)(local_18)) - ((int32_t)(local_20))))));
            local_18 = (int64_t)(((int32_t)((((int32_t)(local_18)) - ((int32_t)(local_20))))));
            auto call_4_2 = sub_bb8ef4(this, &local_8, (((float)((int32_t)(((int32_t)(local_20))))) + ((float)((int32_t)(((int32_t)(local_20)))))));
            x0 = (int64_t)(call_4_2);
            if (x0 == 0) goto loc_bb8c00;
            auto vcall_5_1 = x0->vfunc_206(0, (this->m_position + -100.0f), this->m_position_mY, this->m_position_mZ, 1.5f);
            x0 = (int64_t)(vcall_5_1);
            goto loc_bb8c00;
        }
        auto v6_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v6_1 == 10) {
            auto call_7_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "use_action", 10);
            x0 = (int64_t)(call_7_1);
            if (((int32_t)(x0)) == 0) {
                auto call_8_1 = sub_bb8cf0(this);
                x0 = (int64_t)(call_8_1);
            }
        }
        loc_bb8c00:
        return x0;
        loc_bb8be8:
        auto call_9_1 = Zombie_vfunc_170_0xc4fbb0(this, arg1, arg2, arg3, farg0);
        x0 = (int64_t)(call_9_1);
        goto loc_bb8c00;
        // 0xbb8a90..0xbb8c30: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[189] @ 0xc064d4 (80 bytes, 20 instructions)
    // strings: ["POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_189(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        return call_0_1;
        // 0xc064d4..0xc06524: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[190] @ 0xc06524 (88 bytes, 22 instructions)
    // strings: ["POPANIM_EFFECTS_ZOMBIE_BIG_ASH"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_190(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xe) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_BIG_ASH") + 0xe);
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_BIG_ASH");
        *(uint8_t*)((char*)(call_0_1) + 0x1e) = 0;
        return call_0_1;
        // 0xc06524..0xc0657c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[204] @ 0xbb94b8 (228 bytes, 57 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        ZombieModernAllStarProps* props_0_1 = Get_ZombieModernAllStarProps_0xbb959c(this);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        local_0 = 0;
        local_0 = 6;
        local_10 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(props_0_2, sp, 0, &local_18);
        x20 = (int64_t)(props_0_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_c51f94(this, 1);
        auto call_2_2 = sub_c484c0(this, *(float*)((char*)(x20) + 0x238));
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xbb94b8..0xbb959c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[205] @ 0xbb97b4 (312 bytes, 78 instructions)
    // floats: [-100,128,1.5]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_38 = 0, local_40 = 0;
        this->vfunc_88(/* sret_x8= */ &local_10) /* Zombie::vfunc_88 */;
        *(__int128*)(&local_0) = *(__int128*)(&local_10);
        auto call_0_2 = sub_bb8ef4(this, sp);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            ZombieModernAllStarProps* props_1_1 = Get_ZombieModernAllStarProps_0xbb959c(this);
            s0 = (float)(simd_scvtf(*(float*)((char*)(props_1_1) + 0x23c))); // 0xbb9810
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x0) + 0x18), s0); // 0xbb9814
            if (*(float*)((char*)(x0) + 0x18) >= s0) goto loc_bb9844;
        }
        auto vcall_2_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
        x0 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            auto call_3_1 = sub_c3d428(this, 17, 0);
            x0 = (int64_t)(call_3_1);
        }
        loc_bb98c4:
        return x0;
        loc_bb9844:
        this->vfunc_88(/* sret_x8= */ &local_38) /* Zombie::vfunc_88 */;
        local_40 = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(local_40))))) + ((float)((int32_t)(((int32_t)(local_40)))))))))));
        local_28 = (int64_t)(((int32_t)((((int32_t)(local_38)) - ((int32_t)(local_40))))));
        local_38 = (int64_t)(((int32_t)((((int32_t)(local_38)) - ((int32_t)(local_40))))));
        auto call_4_2 = sub_bb8ef4(this, &local_28, (((float)((int32_t)(((int32_t)(local_40))))) + ((float)((int32_t)(((int32_t)(local_40)))))));
        x0 = (int64_t)(call_4_2);
        if (x0 != 0) {
            auto vcall_5_1 = x0->vfunc_206(0, (this->m_position + -100.0f), this->m_position_mY, this->m_position_mZ, 1.5f);
            x0 = (int64_t)(vcall_5_1);
        }
        goto loc_bb98c4;
        // 0xbb97b4..0xbb98ec: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xbb98ec (44 bytes, 11 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c51f94(this, 0);
        return sub_c484c0(this, 1.0f);
        // 0xbb98ec..0xbb9918: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xbb9918 (364 bytes, 91 instructions)
    // strings: ["onTackleAnimationStopped"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_5) + 0x10) = *(int64_t*)((char*)("onTackleAnimationStopped") + 0x10);
        *(__int128*)(call_0_5) = *(__int128*)("onTackleAnimationStopped");
        *(uint8_t*)((char*)(call_0_5) + 0x18) = 0;
        sub_6fdddc(&local_30, &local_28, sp);
        sub_bb9a84(props_0_1, &local_30);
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
        // 0xbb9918..0xbb9a84: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // vtable[208] @ 0xbb9c64 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbb9c64..0xbb9c68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[209] @ 0xbb9c68 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbb9c68..0xbb9c6c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[210] @ 0xbb9ca8 (364 bytes, 91 instructions)
    // strings: ["onPuntingAnimationStopped"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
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
        *(__int128*)((char*)(call_0_5) + 0x9) = *(__int128*)((char*)("onPuntingAnimationStopped") + 0x9);
        *(__int128*)(call_0_5) = *(__int128*)("onPuntingAnimationStopped");
        *(uint8_t*)((char*)(call_0_5) + 0x19) = 0;
        sub_6fdddc(&local_30, &local_28, sp);
        sub_bb9e14(props_0_1, &local_30);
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
        // 0xbb9ca8..0xbb9e14: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (4 unwind)
    }

    // vtable[211] @ 0xbb9ff0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_211(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbb9ff0..0xbb9ff4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[212] @ 0xbb9ff4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_212(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbb9ff4..0xbb9ff8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8703b0 (36 bytes, 9 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_8703b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            return x1->vfunc_4(*(int64_t*)(x0));
        }
        return 0;
        // 0x8703b0..0x8703d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x87286c (28 bytes, 7 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87286c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x87286c..0x872888: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb60920 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto ZombieModernAllStar_getRtClass_0xb60920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e050));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e050) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieModernAllStar", call_1_2, &ZombieModernAllStar_construct_0xbb7bbc);
            ZombieModernAllStar_registerClass_0xbb7c14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e050));
        }
        return x0;
        // 0xb60920..0xb60988: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbb7bbc (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombieModernAllStar_construct_0xbb7bbc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1096);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombieModernAllStar;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieModernAllStar + 1736);
        return call_0_1;
        // 0xbb7bbc..0xbb7c14: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbb7c14 (1104 bytes, 276 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieModernAllStar_registerClass_0xbb7c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieModernAllStar";
                x0->vfunc_5(&sso_28, &ZombieModernAllStar_buildSymbols_0xbb806c, 1096, 0);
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
        if (*(int64_t*)(&g_data_0x257e050) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x50) = call_7_1;
            auto call_7_2 = Zombie_getRtClass_0xc36fe4();
            call_7_1->vfunc_8("ZombieModernAllStar", call_7_2, &ZombieModernAllStar_construct_0xbb7bbc);
            ZombieModernAllStar_registerClass_0xbb7c14();
        }
        auto call_8_1 = sub_ac745c(x19);
        local_10 = 28;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        local_28 = 16;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        std::string sso_10 = "ZMASZS_Running";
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
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 14);
        sub_ac7638(call_8_1, 16, &local_28);
        x19 = (int64_t)(call_8_1);
        x23 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_28 = 17;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        sso_10 = "ZMASZS_Tackling";
        local_10 = 30;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x23 + 16));
        local_78 = 0;
        local_80 = 1;
        local_20 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 15);
        sub_ac7638(x19, 17, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "ZMASZS_PuntTheImp";
        local_28 = 18;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf540) /* rodata 0x1bcf540: i32x4={1680, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf550) /* rodata 0x1bcf550: i32x4={1688, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x23 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 17);
        auto call_16_2 = sub_ac7638(x19, 18, &local_28);
        x0 = (int64_t)(call_16_2);
        if (((local_c0) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xbb7c14..0xbb8064: 276 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0xbb806c (1136 bytes, 284 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieModernAllStar_buildSymbols_0xbb806c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257e050));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x50) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieModernAllStar", call_1_2, &ZombieModernAllStar_construct_0xbb7bbc);
            ZombieModernAllStar_registerClass_0xbb7c14();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x50));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x50));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x50) = call_3_1;
            auto call_3_2 = Zombie_getRtClass_0xc36fe4();
            call_3_1->vfunc_8("ZombieModernAllStar", call_3_2, &ZombieModernAllStar_construct_0xbb7bbc);
            ZombieModernAllStar_registerClass_0xbb7c14();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x50));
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
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581380), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bb81b8: // loop header
            auto call_7_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_7_1);
            *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
            *(int64_t*)((char*)(call_7_1) + 0x10) = *(int64_t*)((char*)("onTackleAnimationStopped") + 0x10);
            *(__int128*)(call_7_1) = *(__int128*)("onTackleAnimationStopped");
            *(uint8_t*)((char*)(call_7_1) + 0x18) = 0;
            auto vcall_7_2 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            std::string sso_18 = "const std::string&";
            auto call_7_3 = sub_709e68(arg0, &sso_18);
            auto call_7_4 = sub_161be6c(arg0, 6, arg1, vcall_7_2, 1, call_7_3);
            arg0->vfunc_15(arg1, &local_30, g_data_0x2581350, call_7_4, 0);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25813b8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bb8420;
            loc_bb82b4: // loop header
            auto call_12_1 = operator_new@plt(32);
            local_40 = (int64_t)(call_12_1);
            *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
            *(__int128*)((char*)(call_12_1) + 0x9) = *(__int128*)((char*)("onPuntingAnimationStopped") + 0x9);
            *(__int128*)(call_12_1) = *(__int128*)("onPuntingAnimationStopped");
            *(uint8_t*)((char*)(call_12_1) + 0x19) = 0;
            auto vcall_12_2 = arg0->vfunc_7(2, 0);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 36;
            local_29 = 9831;
            *(__int128*)(&local_19) = *(__int128*)(&local_0);
            auto call_12_3 = sub_709e68(arg0, &local_18);
            auto call_12_4 = sub_161be6c(arg0, 6, arg1, vcall_12_2, 1, call_12_3);
            auto vcall_12_5 = arg0->vfunc_15(arg1, &local_30, g_data_0x2581388, call_12_4, 0);
            x0 = (int64_t)(vcall_12_5);
            if (((local_18) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_13_1);
            }
            if (((local_30) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_15_1);
            }
            return x0;
        }
        auto call_18_1 = __cxa_guard_acquire@plt(g_data_0x2581380);
        if (((int32_t)(call_18_1)) == 0) goto loc_bb81b8;
        *(int32_t*)((char*)(g_data_0x2581350) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2581350) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2581350) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xbb9c6c);
        *(int64_t*)(g_data_0x2581350) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2581350) + 0x28) = g_data_0xc168f0;
        __cxa_guard_release@plt(g_data_0x2581380);
        goto loc_bb81b8;
        loc_bb8420:
        auto call_20_1 = __cxa_guard_acquire@plt(g_data_0x25813b8);
        if (((int32_t)(call_20_1)) == 0) goto loc_bb82b4;
        *(int32_t*)((char*)(g_data_0x2581388) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2581388) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2581388) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xbb9ff8);
        *(int64_t*)(g_data_0x2581388) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2581388) + 0x28) = g_data_0xc168f0;
        __cxa_guard_release@plt(g_data_0x25813b8);
        goto loc_bb82b4;
        // 0xbb806c..0xbb84dc: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0xbb8cf0 (516 bytes, 129 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_bb8cf0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(this);
        if (x0 != 0) {
            auto call_1_1 = PlantGroup_getRtClass_0x133566c();
            auto vcall_1_2 = x19->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                auto call_2_1 = sub_1337020(x19, this);
                *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x53d) = 1;
                x0 = (int64_t)(call_2_1);
            } else {
                local_10 = 0;
                memset@plt(((char*)(&local_8) + 16), 0, 108, /* sret_x8= */ &local_8);
                ZombieModernAllStarProps* props_3_2 = Get_ZombieModernAllStarProps_0xbb959c(this);
                s0 = (float)(simd_scvtf(props_3_2->SmashDamage)); // 0xbb8d9c
                *(float*)(&local_10) = s0;
                x19->vfunc_35(&local_8);
                if (x19 != 0) {
                    x8 = (int64_t)(local_70);
                    if (x8 != x19) {
                        x20 = (int64_t)(x8);
                        do {
                            x20 = (int64_t)((x20 - 0x18));
                            if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                            }
                            x8 = (int64_t)(x20);
                        } while (x19 != x8);
                        x0 = (int64_t)(local_68);
                        goto loc_bb8df8;
                    }
                    x0 = (int64_t)(x19);
                    loc_bb8df8:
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
            }
        }
        return x0;
        // 0xbb8cf0..0xbb8ef4: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // helper @ 0xbb8ef4 (1340 bytes, 335 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_bb8ef4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_d0 = 0, local_f0 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((x0->m_teamFlags) & 1) == 0) {
            local_50 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            x10 = (int64_t)(*(int64_t*)(&g_data_0x257e3b0));
            x21 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
            s8 = (float)(*(float*)((char*)(x0) + 0x1c));
            if (x10 == 0) goto loc_bb8f64;
            x8 = 0;
            x9 = 0;
            goto loc_bb8fa4;
        }
        x19 = 0;
        loc_bb9350:
        return x19;
        loc_bb8f64:
        auto call_4_1 = RtClass_construct_0x163a068();
        *(int64_t*)((char*)(x23) + 0x3b0) = call_4_1;
        auto call_4_2 = ZombieImp_getRtClass_0xb40dc8();
        call_4_1->vfunc_8("ZombieModernSuperfanImp", call_4_2, &ZombieModernSuperfanImp_construct_0xbbfa40);
        ZombieModernSuperfanImp_registerClass_0xbbfaa0();
        x8 = (int64_t)(local_60);
        x9 = (int64_t)(local_68);
        x10 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3b0));
        loc_bb8fa4:
        local_f0 = (int64_t)(&local_d0);
        local_38 = -100;
        local_48 = (int64_t)(x10);
        auto v5_1 = &vtable_std_function_func_ZombieModernAllStar_findImpToPunt_Sexy_TRect_int_1_std_allocator_ZombieModernAllStar_findImpToPunt_Sexy_TRect_int_1_bool_BoardEntity;
        local_a0 = (int64_t)((v5_1 + 16));
        local_d0 = (int64_t)((v5_1 + 16));
        *(double*)(&local_40) = 2.12199589e-314;
        local_8 = 0;
        local_10 = 0;
        local_88 = (int64_t)(&local_48);
        local_90 = 1;
        *(__int128*)(&local_78) = simd_insert_u64(0.0, 0, g_data_0x8703b0);
        local_70 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_20) = *(__int128*)(arg1);
        local_98 = (int64_t)(g_data_0x87286c);
        bool cond_5 = (x8 == x9);
        x9 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x19 = (int64_t)(((char*)(&local_50) + 8));
        x23 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        if (!cond_5) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_70) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_70) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_98;
            local_60 = (int64_t)((local_60 + 48));
            x8 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x19, &local_70);
            x8 = (int64_t)(local_60);
        }
        local_88 = (int64_t)(&local_d0);
        local_90 = 1;
        *(__int128*)(&local_78) = simd_insert_u64(0.0, 0, g_data_0xbba034);
        local_70 = (int64_t)((x23 + 16));
        local_98 = (int64_t)(g_data_0xc1a0dc);
        x9 = (int64_t)((x23 + 16));
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_70) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_70) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_98;
            local_60 = (int64_t)((local_60 + 48));
            x8 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x19, &local_70);
            x8 = (int64_t)(local_60);
        }
        local_88 = (int64_t)(&local_38);
        local_90 = 1;
        *(__int128*)(&local_78) = simd_insert_u64(0.0, 0, g_data_0x86f5e0);
        local_70 = (int64_t)((x23 + 16));
        local_98 = (int64_t)(g_data_0x8727e0);
        x9 = (int64_t)((x23 + 16));
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_70) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_70) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_98;
            local_60 = (int64_t)((local_60 + 48));
            x8 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x19, &local_70);
            x8 = (int64_t)(local_60);
        }
        local_88 = (int64_t)(&local_20);
        local_90 = 1;
        *(__int128*)(&local_78) = simd_insert_u64(0.0, 0, g_data_0x86f68c);
        local_70 = (int64_t)((x23 + 16));
        local_98 = (int64_t)(g_data_0x8727fc);
        x9 = (int64_t)((x23 + 16));
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_70) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_70) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_98;
            local_60 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x19, &local_70);
        }
        sub_86dc1c(&local_8, 2, &local_50);
        x0 = (int64_t)(local_8);
        if (x0 != local_10) {
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x19 != 0) {
                auto call_19_1 = ZombieImp_getRtClass_0xb40dc8();
                auto vcall_19_2 = x19->vfunc_4(call_19_1);
                x0 = (int64_t)(local_8);
                int64_t prev_x19_19 = x19;
                x19 = (int64_t)((((((int32_t)(((int32_t)(vcall_19_2)))) & 1) != 0) ? x19 : 0));
                x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(prev_x19_19)) + 0x20));
                if (x0 == 0) goto loc_bb92d0;
            }
            loc_bb92c8: // loop header
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
            loc_bb92d0: // loop header
            x0 = (int64_t)(local_f0);
            if (&local_d0 == x0) goto loc_bb92fc;
            if (x0 == 0) goto loc_bb9308;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_bb9304;
        }
        x19 = 0;
        if (x0 != 0) goto loc_bb92c8;
        goto loc_bb92d0;
        loc_bb92fc:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_bb9304:
        ((auto(*)(...))(x8))(x0);
        loc_bb9308:
        local_50 = (int64_t)((x21 + 16));
        if (x21 != 0) {
            if (x20 != x21) {
                do {
                    ((RtObject*)((x20 - 0x30)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x30));
                } while (x21 != x20);
                x0 = (int64_t)(local_58);
                goto loc_bb9348;
            }
            x0 = (int64_t)(x21);
            loc_bb9348:
            operator_delete@plt(x0);
        }
        goto loc_bb9350;
        // 0xbb8ef4..0xbb9430: 335 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 55 basic blocks (4 unwind)
    }

    // helper @ 0xbb959c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto Get_ZombieModernAllStarProps_0xbb959c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieModernAllStarProps>((void*)(x19));
        }
        return x19;
        // 0xbb959c..0xbb96f8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xbb9a84 (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bb9a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 12;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bb9c14;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_bb9b64;
                goto loc_bb9b74;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_bb9b64:
            memcpy@plt(x23, x22, x21);
            loc_bb9b74:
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
        loc_bb9c14:
        throw_length_error_0x5ac64c();
        // 0xbb9a84..0xbb9c64: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xbb9c6c (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bb9c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return arg0->vfunc_62();
        // 0xbb9c6c..0xbb9ca8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbb9e14 (476 bytes, 119 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bb9e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_8 = 0;
        local_18 = 0;
        local_8 = 8;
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bb9fa0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_bb9ef0;
                goto loc_bb9f00;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_bb9ef0:
            memcpy@plt(x23, x22, x21);
            loc_bb9f00:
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
        loc_bb9fa0:
        throw_length_error_0x5ac64c();
        // 0xbb9e14..0xbb9ff0: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xbb9ff8 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bb9ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return arg0->vfunc_62();
        // 0xbb9ff8..0xbba034: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbba034 (152 bytes, 38 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bba034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if (x0 == 0) goto loc_bba0a0;
            auto vcall_2_1 = x0->vfunc_6(sp);
            x0 = (int64_t)(vcall_2_1);
            goto loc_bba078;
        }
        x0 = 0;
        loc_bba078:
        return (((int32_t)x0) & 1);
        loc_bba0a0:
        auto call_7_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_7_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_7_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xbba034..0xbba0cc: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xc0657c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieModernAllStar_0x10_vfunc_0_0xc0657c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Zombie_vfunc_2_0xc3b2b0((this - 16));
        // 0xc0657c..0xc06584: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc06584 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieModernAllStar_0x10_vfunc_1_0xc06584(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0((this - 16));
        return operator_delete@plt((this - 16));
        // 0xc06584..0xc065ac: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc168f0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c168f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc168f0..0xc1690c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc19fc4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc19fc4..0xc19fe0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc19fe0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19fe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc19fe0..0xc19ffc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc1a0dc (28 bytes, 7 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1a0dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc1a0dc..0xc1a0f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc484c0 (108 bytes, 27 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c484c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f;
        *(float*)((char*)(arg0) + 0x188) = farg0;
        s0 = (float)(farg0);
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)))) != 0) {
            ((RtObject*)((arg0 + 560)))->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 0;
            s0 = (float)(*(float*)((char*)(arg0) + 0x188));
        }
        Zombie_GetAnimRig_0x6de754(arg0, s0, *(float*)((char*)(arg0) + 0x268));
        auto call_2_2 = sub_8ddbbc((*(float*)((char*)(arg0) + 0x268) * s0));
        *(float*)((char*)(arg0) + 0x168) = (*(float*)((char*)(arg0) + 0x268) * s0);
        return call_2_2;
        // 0xc484c0..0xc4852c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc51f94 (28 bytes, 7 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c51f94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 1))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfffffffe))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc51f94..0xc51fb0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (213 slots of 0x23f2bb8) ---
    //   [0] 0xbb7b54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbb8064  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc3b2b0  inherited, implemented by Zombie; introduced by Sexy::RtObject
    //   [3] 0xc064b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [49] 0xbb8a5c  own implementation (rendered above); introduced by BoardEntity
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
    //   [89] 0xbb896c  own implementation (rendered above); introduced by Zombie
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
    //   [124] 0xbb9430  own implementation (rendered above); introduced by Zombie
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
    //   [170] 0xbb8a90  own implementation (rendered above); introduced by Zombie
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
    //   [189] 0xc064d4  own implementation (rendered above); introduced by Zombie
    //   [190] 0xc06524  own implementation (rendered above); introduced by Zombie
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
    //   [204] 0xbb94b8  own implementation (rendered above); introduced by ZombieModernAllStar
    //   [205] 0xbb97b4  own implementation (rendered above); introduced by ZombieModernAllStar
    //   [206] 0xbb98ec  own implementation (rendered above); introduced by ZombieModernAllStar
    //   [207] 0xbb9918  own implementation (rendered above); introduced by ZombieModernAllStar
    //   [208] 0xbb9c64  own implementation (rendered above); introduced by ZombieModernAllStar
    //   [209] 0xbb9c68  own implementation (rendered above); introduced by ZombieModernAllStar
    //   [210] 0xbb9ca8  own implementation (rendered above); introduced by ZombieModernAllStar
    //   [211] 0xbb9ff0  own implementation (rendered above); introduced by ZombieModernAllStar
    //   [212] 0xbb9ff4  own implementation (rendered above); introduced by ZombieModernAllStar
};
