// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieWeasel | VTable: 0x23dcc28 (205 virtual slots) | type_info 0x23dd2c0 | sizeof: 0x448 (1096 bytes)
// C++ name: ZombieWeasel
// Inheritance (RTTI primary bases): ZombieWeasel -> ZombieChicken -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23dd2a0 (offset_to_top -16, 4 slots): 0xbffca8, 0xbffcb0, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieWeasel : public ZombieChicken {
public:
    // Member Fields (56 RtClass / accessed offsets):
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

    // vtable[0] @ 0xae8134 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieWeasel_getRtClass_0xae8084(this);
        // 0xae8134..0xae8138: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xae825c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xae825c..0xae8264: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbffc84 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xbffc84..0xbffca8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[172] @ 0xae89d8 (892 bytes, 223 instructions)
    // strings: ["weasel_shock"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_172(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_8 = 0;
        d8 = (double)(this->m_position);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        auto call_4_3 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_4_4 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_4_3);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_type);
        auto call_4_7 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_7, &local_20, /* sret_x8= */ &local_8);
        auto call_4_9 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        int64_t prev_x20_4 = x20;
        x20 = (int64_t)(call_4_4);
        x21 = (int64_t)(call_4_7);
        d9 = (double)(*(double*)((char*)(prev_x20_4) + 0xe4));
        if (((call_4_9) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_6_1);
                goto loc_ae8b08;
            }
        }
        x21 = 0;
        loc_ae8b08:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_105cef0((x21 + 128), /* sret_x8= */ &local_28);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_ac46dc(x20, &local_8, -1);
        auto vcall_12_6 = this->vfunc_44() /* Zombie::vfunc_44 */;
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_12_6)) + 1)));
        std::string sso_8 = "weasel_shock";
        sub_1232824(x20, &sso_8, 0);
        auto vcall_14_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xc35764);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_14_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_14_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_14_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_15_1 = x21->vfunc_5(this);
                x0 = (int64_t)(vcall_15_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_18_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0xae89d8..0xae8d54: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 37 basic blocks (5 unwind)
    }

    // vtable[173] @ 0xae8660 (888 bytes, 222 instructions)
    // strings: ["weasel_burn"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_173(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_8 = 0;
        d8 = (double)(this->m_position);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        auto call_4_3 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_4_4 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_4_3);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_type);
        auto call_4_7 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_7, &local_20, /* sret_x8= */ &local_8);
        auto call_4_9 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        int64_t prev_x20_4 = x20;
        x20 = (int64_t)(call_4_4);
        x21 = (int64_t)(call_4_7);
        d9 = (double)(*(double*)((char*)(prev_x20_4) + 0xe4));
        if (((call_4_9) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_6_1);
                goto loc_ae8790;
            }
        }
        x21 = 0;
        loc_ae8790:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_105cef0((x21 + 128), /* sret_x8= */ &local_28);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_ac46dc(x20, &local_8, -1);
        auto vcall_12_6 = this->vfunc_44() /* Zombie::vfunc_44 */;
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_12_6)) + 1)));
        std::string sso_8 = "weasel_burn";
        sub_1232824(x20, &sso_8, 0);
        auto vcall_14_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xc35768);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_14_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_14_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_14_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_15_1 = x21->vfunc_5(this);
                x0 = (int64_t)(vcall_15_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_18_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0xae8660..0xae89d8: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 37 basic blocks (5 unwind)
    }

    // vtable[204] @ 0xae8360 (768 bytes, 192 instructions)
    // strings: ["weasel_die"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_8 = 0;
        d8 = (double)(this->m_position);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        auto call_4_3 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_4_4 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_4_3);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_type);
        auto call_4_7 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_7, &local_20, /* sret_x8= */ &local_8);
        auto call_4_9 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        int64_t prev_x20_4 = x20;
        x20 = (int64_t)(call_4_4);
        x21 = (int64_t)(call_4_7);
        d9 = (double)(*(double*)((char*)(prev_x20_4) + 0xe4));
        if (((call_4_9) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_6_1);
                goto loc_ae848c;
            }
        }
        x21 = 0;
        loc_ae848c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_105cef0((x21 + 128), /* sret_x8= */ &local_28);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_28);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_ac46dc(x20, &local_8, -1);
        auto vcall_12_6 = this->vfunc_44() /* Zombie::vfunc_44 */;
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_12_6)) + 1)));
        std::string sso_8 = "weasel_die";
        auto call_12_7 = sub_1232824(x20, &sso_8, 0);
        x0 = (int64_t)(call_12_7);
        return x0;
        // 0xae8360..0xae8660: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xae8084 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieWeasel_getRtClass_0xae8084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578e10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578e10) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2578e08));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xe08) = call_2_1;
                auto call_2_2 = Zombie_getRtClass_0xc36fe4();
                call_2_1->vfunc_8("ZombieChicken", call_2_2, &ZombieChicken_construct_0xae6bd8);
                ZombieChicken_registerClass_0xae6c30();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe08));
            }
            ((auto(*)(...))(x22))(x19, "ZombieWeasel", x2, &ZombieWeasel_construct_0xae8138);
            ZombieWeasel_registerClass_0xae8190();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578e10));
        }
        return x0;
        // 0xae8084..0xae8134: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xae8138 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto ZombieWeasel_construct_0xae8138(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1096);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombieWeasel;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieWeasel + 1672);
        return call_0_1;
        // 0xae8138..0xae8190: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xae8190 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieWeasel_registerClass_0xae8190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieWeasel";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombieWeasel_buildSymbols_0xae8264, 1096, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xae8190..0xae825c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xae8264 (252 bytes, 63 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto ZombieWeasel_buildSymbols_0xae8264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = ZombieWeasel_getRtClass_0xae8084(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieWeasel_getRtClass_0xae8084();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "ZombieChicken";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xae8264..0xae8360: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xbffca8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieWeasel_0x10_vfunc_0_0xbffca8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Zombie_vfunc_2_0xc3b2b0((this - 16));
        // 0xbffca8..0xbffcb0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xbffcb0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieWeasel_0x10_vfunc_1_0xbffcb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0((this - 16));
        return operator_delete@plt((this - 16));
        // 0xbffcb0..0xbffcd8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc35764 (4 bytes, 1 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35764(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35764..0xc35768: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc35768 (4 bytes, 1 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35768(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35768..0xc3576c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (205 slots of 0x23dcc28) ---
    //   [0] 0xae8134  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xae825c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc3b2b0  inherited, implemented by Zombie; introduced by Sexy::RtObject
    //   [3] 0xbffc84  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xae7220  inherited, implemented by ZombieChicken; introduced by GameObject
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
    //   [69] 0xbfe500  inherited, implemented by Zombie; introduced by Zombie
    //   [70] 0xb41448  inherited, implemented by Zombie; introduced by Zombie
    //   [71] 0xae79d8  inherited, implemented by ZombieChicken; introduced by Zombie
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
    //   [84] 0xae806c  inherited, implemented by ZombieChicken; introduced by Zombie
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
    //   [123] 0xae7574  inherited, implemented by ZombieChicken; introduced by Zombie
    //   [124] 0xae7654  inherited, implemented by ZombieChicken; introduced by Zombie
    //   [125] 0xae7824  inherited, implemented by ZombieChicken; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xae7828  inherited, implemented by ZombieChicken; introduced by Zombie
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
    //   [172] 0xae89d8  own implementation (rendered above); introduced by Zombie
    //   [173] 0xae8660  own implementation (rendered above); introduced by Zombie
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
    //   [185] 0xae7994  inherited, implemented by ZombieChicken; introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xae7fb8  inherited, implemented by ZombieChicken; introduced by Zombie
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
    //   [200] 0xbffc4c  inherited, implemented by ZombieChicken; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0xae8360  own implementation (rendered above); introduced by ZombieChicken
};
