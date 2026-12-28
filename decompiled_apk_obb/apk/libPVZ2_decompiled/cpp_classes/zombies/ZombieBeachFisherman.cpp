// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieBeachFisherman | VTable: 0x23d8e78 (222 virtual slots) | type_info 0x23d95a0 | sizeof: 0x460 (1120 bytes)
// C++ name: ZombieBeachFisherman
// Inheritance (RTTI primary bases): ZombieBeachFisherman -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23d9578 (offset_to_top -16, 4 slots): 0xbfe91c, 0xbfe95c, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieBeachFisherman : public Zombie {
public:
    // Member Fields (63 RtClass / accessed offsets):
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
    uint64_t m_hook; // +0x448 (ZombieBeachFisherman :: RtWeakPtr<FishHookProjectile>)
    float m_targetPos; // +0x450 (ZombieBeachFisherman :: SexyVector2, default={"x":0,"y":0})
    float m_targetPos_mY; // +0x454 (ZombieBeachFisherman::m_targetPos.mY :: float)
    bool m_shouldUseTideEffect; // +0x458 (ZombieBeachFisherman :: bool)
    bool m_needsToReel; // +0x459 (ZombieBeachFisherman :: bool)

    // vtable[0] @ 0xac6240 (104 bytes, 26 instructions)
    // strings: ["ZombieBeachFisherman"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578260));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578260) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieBeachFisherman", call_1_2, &ZombieBeachFisherman_construct_0xac62a8);
            ZombieBeachFisherman_registerClass_0xac6320();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578260));
        }
        return x0;
        // 0xac6240..0xac62a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xac69cc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xac69cc..0xac69d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xbfe894 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieBeachFisherman;
        this->ptr_10 = (&vtable_ZombieBeachFisherman + 1808);
        RtWeakPtr_Reset_0x14d9154(&this->m_hook);
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xbfe894..0xbfe8d4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xbfe8d4 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieBeachFisherman;
        this->ptr_10 = (&vtable_ZombieBeachFisherman + 1808);
        RtWeakPtr_Reset_0x14d9154(&this->m_hook);
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xbfe8d4..0xbfe91c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xac793c (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate4_Sexy_Point_const_PlantType_const_std_vector_PlantingReason_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xac7a34);
        local_30 = (int64_t)(g_data_0xc170ac);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6d4, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_Sexy_Point_const_bool);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xac7ba4);
        local_30 = (int64_t)(g_data_0xc170c8);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6e0, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xac793c..0xac7a34: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xac8cac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xac8cac..0xac8cb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0xac86a4 (1544 bytes, 386 instructions)
    // floats: [4,5,0]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        float s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_8 = 0;
        auto call_0_1 = sub_c3e43c(this, 18);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e43c(this, 19);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_c3e43c(this, 20);
                if (((call_2_1) & 1) == 0) goto loc_ac8b98;
            }
        }
        auto call_3_1 = sub_5d8abc(&this->m_hook);
        x21 = (int64_t)(&this->m_hook);
        if (((call_3_1) & 1) != 0) {
            local_10 = 0;
            local_18 = 0;
            ZombieAnimRig* props_4_1 = Zombie_GetAnimRig_0x6de754(this);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 16;
            sub_9e02a8(props_4_1, &local_30, &local_10);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_c40cb8(this);
            auto call_6_2 = sub_67a3dc();
            auto v6_3 = (((int32_t)(local_10)) + ((int32_t)(((int32_t)(((((int32_t)(local_18)) >= 0) ? ((int32_t)(local_18)) : (((int32_t)(local_18)) + 1))))) >> 1));
            auto call_6_4 = sub_6d0e18(*(int64_t*)(0x25a4618), v6_3);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 1088));
            auto call_6_7 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_7, &local_8, /* sret_x8= */ &local_30);
            auto call_6_9 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x22 = (int64_t)(((int32_t)(call_6_4)));
            x23 = (int64_t)(call_6_7);
            x24 = (int64_t)((this + 1088));
            x26 = 0x25a4618;
            d8 = (double)(call_6_2);
            s9 = (float)(this->m_position);
            s10 = (float)(this->m_position_mY);
            s11 = (float)(this->m_position_mZ);
            if (((call_6_9) & 1) == 0) {
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 != 0) {
                    auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x23 = (int64_t)(call_8_1);
                    goto loc_ac8814;
                }
            }
            x23 = 0;
            loc_ac8814:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto v10_3 = (((int32_t)(local_14)) + ((int32_t)(((int32_t)(((((int32_t)(local_1c)) >= 0) ? ((int32_t)(local_1c)) : (((int32_t)(local_1c)) + 1))))) >> 1));
            auto call_10_4 = sub_6d0e18(*(int64_t*)(x26), v10_3);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x24);
            auto call_10_7 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_7, sp, /* sret_x8= */ &local_30);
            auto call_10_9 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            int64_t prev_x23_10 = x23;
            x23 = (int64_t)(((int32_t)(call_10_4)));
            x24 = (int64_t)(call_10_7);
            s12 = (float)(*(float*)((char*)(prev_x23_10) + 0xe4));
            if (((call_10_9) & 1) == 0) {
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 != 0) {
                    auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x24 = (int64_t)(call_12_1);
                    goto loc_ac88ac;
                }
            }
            x24 = 0;
            loc_ac88ac:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_14_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_3, x21, /* sret_x8= */ &local_30);
            auto call_14_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            int64_t prev_x24_14 = x24;
            x24 = (int64_t)(call_14_3);
            s13 = (float)(*(float*)((char*)(prev_x24_14) + 0xe8));
            if (((call_14_5) & 1) == 0) {
                auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_15_1)));
                x0 = (int64_t)(call_15_2);
                if (x0 != 0) {
                    auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x21 = (int64_t)(call_16_1);
                    goto loc_ac890c;
                }
            }
            x21 = 0;
            loc_ac890c:
            float fv18_1 = ((float)((int32_t)(((int32_t)(((int32_t)((s9 + (s8 * (((float)((int32_t)x22)) - s12))))))))));
            float fv18_2 = ((float)((int32_t)(((int32_t)(((int32_t)(((s10 - s11) + (s8 * (((float)((int32_t)x23)) - s13))))))))));
            RtWeakPtr_Reset_0x14d9154(&local_30, ((s10 - s11) + (s8 * (((float)((int32_t)x23)) - s13))), (s8 * (((float)((int32_t)x23)) - s13)), (s9 + (s8 * (((float)((int32_t)x22)) - s12))));
            sub_154e9ac(arg1, *(float*)((char*)(x21) + 0x18), *(float*)((char*)(x21) + 0x1c), *(float*)((char*)(x21) + 0x20), 4.0f);
            auto call_18_5 = atan2f@plt((-(fv18_2 - (*(float*)((char*)(x21) + 0x1c) + 5.0f))), (fv18_1 - (*(float*)((char*)(x21) + 0x18) + 4.0f)));
            float fv18_6 = ((fv18_1 - (*(float*)((char*)(x21) + 0x18) + 4.0f)) * (fv18_1 - (*(float*)((char*)(x21) + 0x18) + 4.0f)));
            float fv18_7 = ((fv18_2 - (*(float*)((char*)(x21) + 0x1c) + 5.0f)) * (fv18_2 - (*(float*)((char*)(x21) + 0x1c) + 5.0f)));
            float fv18_8 = ((0.0f - (*(float*)((char*)(x21) + 0x20) + 0.0f)) * (0.0f - (*(float*)((char*)(x21) + 0x20) + 0.0f)));
            nzcv = arm64_fcmp_nzcv(sqrtf(((fv18_6 + fv18_7) + fv18_8)), sqrtf(((fv18_6 + fv18_7) + fv18_8))); // 0xac89a0
            s1 = (float)(((fv18_6 + fv18_7) + fv18_8));
            s8 = (float)(sqrtf(((fv18_6 + fv18_7) + fv18_8)));
            s9 = (float)((*(float*)((char*)(x21) + 0x1c) + 5.0f));
            s10 = (float)((*(float*)((char*)(x21) + 0x18) + 4.0f));
            d11 = (double)(call_18_5);
            if __overflow(sqrtf(s1), sqrtf(s1)) {
                auto call_19_1 = sqrtf@plt(d1);
                d8 = (double)(call_19_1);
            }
            sub_14cd32c(&local_30);
            sub_14cd340(&local_30);
            sub_6b03c8(&local_30, d11);
            auto call_20_4 = sub_6d0dd4(*(int64_t*)(x26), d10);
            auto call_20_5 = sub_6d0dd4(*(int64_t*)(x26), d9);
            *(float*)(&local_38) = ((*(float*)((char*)(arg1) + 0x10) + call_20_4) + *(float*)(&local_38));
            *(float*)(&local_44) = ((*(float*)((char*)(arg1) + 0x14) + call_20_5) + *(float*)(&local_44));
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            sub_1554064(*(int64_t*)((char*)(arg1) + 0x70), &local_30, 1, ((*(float*)((char*)(arg1) + 0x14) + call_20_5) + *(float*)(&local_44)), *(float*)(&local_44), (*(float*)((char*)(arg1) + 0x10) + call_20_4));
            auto call_20_7 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x681fec(g_data_0x2578230, /* sret_x8= */ &local_20);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_20_7, &local_20, /* sret_x8= */ &local_28);
            auto call_20_10 = RtWeakPtr_IsNull_0x14d926c(&local_28);
            x21 = (int64_t)(call_20_7);
            if (((call_20_10) & 1) == 0) {
                auto call_21_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
                auto call_21_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_21_1)));
                x0 = (int64_t)(call_21_2);
                if (x0 != 0) {
                    auto call_22_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                    x21 = (int64_t)(call_22_1);
                    goto loc_ac8a8c;
                }
            }
            x21 = 0;
            loc_ac8a8c:
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (x21 != 0) {
                auto call_25_1 = sub_152282c();
                auto vcall_25_2 = x21->vfunc_4(call_25_1);
                x21 = (int64_t)(((((vcall_25_2) & 1) != 0) ? x21 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_26_2 = sub_6d0dd4(*(int64_t*)(x26), d8);
            auto call_26_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_GetInstance_0x681fec(g_data_0x2578230, /* sret_x8= */ &local_20);
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_26_3, &local_20, /* sret_x8= */ &local_28);
            auto call_26_6 = RtWeakPtr_IsNull_0x14d926c(&local_28);
            x22 = (int64_t)(call_26_3);
            d8 = (double)(call_26_2);
            if (((call_26_6) & 1) == 0) {
                auto call_27_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
                auto call_27_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_27_1)));
                x0 = (int64_t)(call_27_2);
                if (x0 != 0) {
                    auto call_28_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                    x22 = (int64_t)(call_28_1);
                    goto loc_ac8b30;
                }
            }
            x22 = 0;
            loc_ac8b30:
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (x22 != 0) {
                auto call_31_1 = sub_152282c();
                auto vcall_31_2 = x22->vfunc_4(call_31_1);
                x22 = (int64_t)(((((vcall_31_2) & 1) != 0) ? x22 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_32_2 = sub_152362c(x22);
            sub_15506a8(arg1, x21, 0, 0, ((int32_t)(s8)), ((int32_t)(call_32_2)));
            sub_15540b8(*(int64_t*)((char*)(arg1) + 0x70));
            sub_154eb48(arg1);
        }
        loc_ac8b98:
        auto call_33_1 = Zombie_vfunc_27_0xc4e098(this, arg1);
        x0 = (int64_t)(call_33_1);
        return x0;
        // 0xac86a4..0xac8cac: 386 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 57 basic blocks (8 unwind)
    }

    // vtable[49] @ 0xac7e6c (512 bytes, 128 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_c = 0;
        Zombie_vfunc_49_0xc3d1f0(this);
        sub_c3d428(this, 16, 0);
        auto call_0_3 = sub_ac806c(this);
        x0 = (int64_t)(call_0_3);
        if ((((int32_t)(x0)) & (1ULL << 31)) == 0) {
            local_10 = (int64_t)(((int32_t)(this->m_position_mZ)));
            local_8 = 0x443a0000;
            *(float*)(&local_c) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x0) * 76))) + 222))))));
            this->vfunc_13(&local_8) /* BoardEntity::vfunc_13 */;
        } else {
            local_8 = 0;
            local_10 = 0;
            memset@plt(((char*)(&local_8) + 24), 0, 100, /* sret_x8= */ &local_8);
            this->vfunc_36(&local_8) /* Zombie::vfunc_36 */;
            x21 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x120));
            if (x21 != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != x21) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x21 != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_ac7f64;
                }
                x0 = (int64_t)(x21);
                loc_ac7f64:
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
                operator_delete@plt(x0);
            }
        }
        auto call_17_1 = sub_c4bbb4(this, 1);
        x0 = (int64_t)(call_17_1);
        return x0;
        // 0xac7e6c..0xac806c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // vtable[74] @ 0xacb020 (268 bytes, 67 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_74(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_hook);
        x21 = (int64_t)(&this->m_hook);
        if (((call_0_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_8aeb28(x22);
            sub_14d90e4(sp, 0);
            sub_14d91c8(x21, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        auto call_6_1 = Zombie_vfunc_74_0xc485ac(this, arg1);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xacb020..0xacb12c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[107] @ 0xac7c24 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->m_shouldUseTideEffect)) != 0) {
            return Zombie_vfunc_107_0xc56f2c();
        }
        return 4;
        // 0xac7c24..0xac7c38: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xac77ac (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Get_ZombieBeachFishermanProps_0xac77e0(this);
        this->m_shouldUseTideEffect = 1;
        auto call_0_2 = sub_ce4d8c();
        *(uint8_t*)((char*)(call_0_2) + 0x520) = 1;
        return call_0_2;
        // 0xac77ac..0xac77dc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[170] @ 0xacac98 (904 bytes, 226 instructions)
    // strings: ["hit_ground","use_action","die","POPANIM_EFFECTS_ZOMBIE_FISHERMAN_BUBBLES","animation"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "hit_ground", 10);
            x23 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            if (((int32_t)(call_1_1)) == 0) goto loc_acad80;
            auto call_2_1 = memcmp@plt(x23, "use_action", 10);
            if (((int32_t)(call_2_1)) == 0) goto loc_acad8c;
        }
        loc_acad34: // loop header
        auto call_3_1 = Zombie_vfunc_170_0xc4fbb0(this, arg1, arg2, arg3, farg0);
        x0 = (int64_t)(call_3_1);
        loc_acad4c: // loop header
        return x0;
        loc_acad80:
        auto call_6_1 = sub_ac830c(this);
        x0 = (int64_t)(call_6_1);
        goto loc_acad4c;
        loc_acad8c:
        auto v7_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(v7_1);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        if (x8 == 4) {
            x26 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if (((int32_t)(*(int32_t*)(x26))) == 0x74736163) goto loc_acae4c;
            if (((int32_t)(*(int32_t*)(x26))) != 0x73736f74) goto loc_acadfc;
            sub_acab70(this);
            goto loc_acad34;
        }
        x26 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (x8 < 3) goto loc_acad34;
        loc_acadfc:
        x0 = (int64_t)(x26);
        x23 = (int64_t)("die");
        x27 = (int64_t)((x26 + x8));
        loc_acae0c: // loop header
        if ((x8 - 2) == 0) goto loc_acad34;
        auto call_14_1 = memchr@plt(x0, 100);
        x24 = (int64_t)(call_14_1);
        if (x24 == 0) goto loc_acad34;
        auto call_15_1 = memcmp@plt(x24, x23, 3);
        if (((int32_t)(call_15_1)) != 0) {
            x0 = (int64_t)((x24 + 1));
            x8 = (int64_t)((x27 - (x24 + 1)));
            if ((x27 - x0) >= 3) goto loc_acae0c;
            goto loc_acad34;
        }
        if (x24 == x27) goto loc_acad34;
        if ((x24 - x26) == -1) goto loc_acad34;
        auto call_21_1 = sub_ce4d8c();
        auto call_21_2 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(call_21_1, call_21_2);
        auto call_21_4 = operator_new@plt(48);
        local_10 = (int64_t)(call_21_4);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_21_4) + 0x20) = *(int64_t*)((char*)("POPANIM_EFFECTS_ZOMBIE_FISHERMAN_BUBBLES") + 0x20);
        *(__int128*)(call_21_4) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_FISHERMAN_BUBBLES");
        *(__int128*)((char*)(call_21_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_FISHERMAN_BUBBLES") + 0x10);
        *(uint8_t*)((char*)(call_21_4) + 0x28) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x24 = (int64_t)(call_21_6);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x23, x24, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_12325f8(x23, 1);
        local_0 = (int64_t)(this->m_position);
        sub_ac46dc(x23, sp, -1);
        std::string sso_0 = "animation";
        sub_1232824(x23, sp, 0);
        this->m_shouldUseTideEffect = 0;
        goto loc_acad34;
        loc_acae4c:
        sub_ac94b8(this);
        goto loc_acad34;
        // 0xacac98..0xacb020: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // vtable[172] @ 0xacb12c (252 bytes, 63 instructions)
    // strings: ["electrocute"]
    // floats: [38]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_172(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s1 = 0.0f;
        int64_t local_0 = 0, local_4 = 0;
        Zombie_vfunc_172_0xc51fb0(this);
        std::string sso_0 = "electrocute";
        auto call_0_2 = sub_7beff0(this, sp);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        if (x20 != 0) {
            sub_661b1c(x20);
            auto call_3_2 = sub_ac49e4();
            *(float*)(&local_0) = call_3_2;
            *(float*)(&local_4) = (s1 + 38.0f);
            auto vcall_3_3 = x20->vfunc_3(this, sp, 1, (s1 + 38.0f), s1, 38.0f);
            x0 = (int64_t)(vcall_3_3);
        }
        return x0;
        // 0xacb12c..0xacb228: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[173] @ 0xacb228 (236 bytes, 59 instructions)
    // floats: [38]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_173(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s1 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0;
        Zombie_vfunc_173_0xc5274c(this);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 6;
        auto call_0_2 = sub_7beff0(this, sp);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (x20 != 0) {
            sub_661b1c(x20);
            auto call_3_2 = sub_ac49e4();
            *(float*)(&local_0) = call_3_2;
            local_8 = 0;
            *(float*)(&local_4) = (s1 + 38.0f);
            auto vcall_3_3 = x20->vfunc_3(this, sp, 1, (s1 + 38.0f), s1, 38.0f);
            x0 = (int64_t)(vcall_3_3);
        }
        return x0;
        // 0xacb228..0xacb314: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[204] @ 0xac7c38 (456 bytes, 114 instructions)
    // strings: ["onIntroCompleted"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        local_28 = 0;
        local_38 = 0;
        local_28 = 10;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onIntroCompleted";
        sub_6fdddc(&local_40, &local_20, sp);
        props_0_1->vfunc_39(&local_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        sub_c4c828(this, 1);
        auto call_6_2 = sub_c4c80c(this, 0);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0xac7c38..0xac7e00: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[205] @ 0xac7e00 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xac7e00..0xac7e04: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xac7e04 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_c4c828(this, 0);
        return sub_c4c80c(this, 1);
        // 0xac7e04..0xac7e30: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xac8cb4 (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xac8cb4..0xac8d84: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[208] @ 0xac8d84 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        auto call_0_1 = sub_c4ff3c(this);
        ZombieBeachFishermanProps* props_0_2 = Get_ZombieBeachFishermanProps_0xac77e0(this);
        nzcv = arm64_fcmp_nzcv(call_0_1, props_0_2->DelayBetweenCasting); // 0xac8dac
        x0 = (int64_t)(props_0_2);
        if (call_0_1 > x0->DelayBetweenCasting) {
            return sub_ac8dd8(this);
        }
        return x0;
        // 0xac8d84..0xac8dd8: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[209] @ 0xac8ed8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xac8ed8..0xac8edc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[210] @ 0xac9200 (432 bytes, 108 instructions)
    // strings: ["onCastCompleted"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        local_28 = 0;
        local_38 = 0;
        local_28 = 8;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onCastCompleted";
        sub_6fdddc(&local_40, &local_20, sp);
        props_0_1->vfunc_39(&local_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        if (((local_28) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xac9200..0xac93b0: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[211] @ 0xac93b0 (260 bytes, 65 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_211(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_hook, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_ac9420;
            }
        }
        x20 = 0;
        loc_ac9420:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)((((int32_t)(std::bit_cast<uint32_t>((this->m_targetPos - *(float*)((char*)(x20) + 0x18))))) < 0))) != ((int32_t)((((int32_t)(std::bit_cast<uint32_t>((this->m_targetPos - this->m_position)))) < 0)))) {
                auto vcall_6_1 = x20->vfunc_35(0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xac93b0..0xac94b4: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[212] @ 0xac94b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_212(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xac94b4..0xac94b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[213] @ 0xac9b54 (192 bytes, 48 instructions)
    // strings: ["cast_loop"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_213(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754();
        local_0 = 0;
        local_0 = 18;
        std::string sso_0 = "cast_loop";
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_2 = sub_9dbedc(props_0_1, sp, 0, &local_18);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xac9b54..0xac9c14: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[214] @ 0xac9c14 (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_214(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        auto call_0_1 = sub_c4ff3c(this);
        ZombieBeachFishermanProps* props_0_2 = Get_ZombieBeachFishermanProps_0xac77e0(this);
        nzcv = arm64_fcmp_nzcv(call_0_1, props_0_2->DelayBeforeReeling); // 0xac9c3c
        x0 = (int64_t)(props_0_2);
        if (call_0_1 > x0->DelayBeforeReeling) {
            return sub_c3d428(this, 20, 0);
        }
        return x0;
        // 0xac9c14..0xac9c70: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[215] @ 0xac9c70 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_215(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xac9c70..0xac9c74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[216] @ 0xac9c74 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_216(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_needsToReel = 1;
        return;
        // 0xac9c74..0xac9c80: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[217] @ 0xac9c80 (1232 bytes, 308 instructions)
    // strings: ["zombie_fishingpole_hook","onHookReeledIn"]
    // floats: [0.2]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_217(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_31 = 0, local_35 = 0, local_38 = 0, local_4 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        if (((int32_t)(this->m_needsToReel)) != 0) {
            this->m_needsToReel = 0;
            auto call_1_1 = sub_5d8abc(&this->m_hook);
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(&this->m_hook);
            if (((x0) & 1) == 0) goto loc_aca040;
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, x20, /* sret_x8= */ &local_30);
            auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(call_2_1);
            if (((call_2_3) & 1) != 0) goto loc_ac9d34;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_ac9d34;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x21 = (int64_t)(call_4_1);
            goto loc_ac9d38;
        }
        Zombie_GetAnimRig_0x6de754(this);
        auto call_5_2 = sub_9dc500();
        x0 = (int64_t)(call_5_2);
        if (((x0) & 1) == 0) {
            auto call_6_1 = sub_c3d428(this, 17, 0);
            x0 = (int64_t)(call_6_1);
        }
        loc_aca040:
        return x0;
        loc_ac9d34:
        x21 = 0;
        loc_ac9d38:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_d52854(x21, /* sret_x8= */ &local_58);
        auto call_8_3 = sub_5d8abc(&local_58);
        if (((call_8_3) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
            RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_58);
            local_30 = 1;
            auto call_9_3 = sub_aca150(this, &local_50, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_50);
            if ((((int32_t)(((int32_t)(call_9_3)))) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_58);
                sub_aca39c(this, &local_48);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                auto call_10_5 = sub_ce4d8c();
                *(uint8_t*)((char*)(call_10_5) + 0x521) = 1;
            }
        }
        ZombieBeachFishermanProps* props_11_1 = Get_ZombieBeachFishermanProps_0xac77e0(this);
        ZombieAnimRig* props_11_2 = Zombie_GetAnimRig_0x6de754(this);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 8;
        local_31 = 0x6c656572;
        local_35 = 0;
        auto call_11_3 = sub_9dde68(props_11_2, &local_30);
        x23 = 0x6c656572;
        s8 = (float)(props_11_1->ReelTimePerGridSquare);
        d9 = (double)(call_11_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_28 = 0;
        ZombieAnimRig* props_13_1 = Zombie_GetAnimRig_0x6de754(this);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_13_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_13_2);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_13_2) + 0xf) = *(int64_t*)((char*)("zombie_fishingpole_hook") + 0xf);
        *(__int128*)(call_13_2) = *(__int128*)("zombie_fishingpole_hook");
        *(uint8_t*)((char*)(call_13_2) + 0x17) = 0;
        sub_9dfbd4(props_13_1, &local_30, &local_28);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        *(float*)(&local_28) = (this->m_position + *(float*)(&local_28));
        *(float*)(&local_2c) = ((this->m_position_mY - this->m_position_mZ) - *(float*)(&local_2c));
        auto call_15_1 = sub_5d8abc(x20, ((this->m_position_mY - this->m_position_mZ) - *(float*)(&local_2c)), (this->m_position_mY - this->m_position_mZ), this->m_position_mZ, *(float*)(&local_28));
        if (((call_15_1) & 1) != 0) {
            auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, x20, /* sret_x8= */ &local_30);
            auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(call_16_1);
            if (((call_16_3) & 1) != 0) goto loc_ac9f10;
            auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_17_1)));
            x0 = (int64_t)(call_17_2);
            if (x0 == 0) goto loc_ac9f10;
            auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x20 = (int64_t)(call_18_1);
            goto loc_ac9f14;
        }
        sub_c3d428(this, 17, 0);
        loc_aca038:
        auto call_27_1 = RtWeakPtr_Reset_0x14d9154(&local_58);
        x0 = (int64_t)(call_27_1);
        goto loc_aca040;
        loc_ac9f10:
        x20 = 0;
        loc_ac9f14:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        *(__int128*)(&local_0) = *(double*)(&local_28);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_30 = "onHookReeledIn";
        sub_68c408(&local_90, &local_20, &sso_30);
        sub_d52a5c(x20, &local_90, d8, (s9 * 0.2f), *(__int128*)(&local_0), *(float*)(&local_4));
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        ZombieAnimRig* props_25_3 = Zombie_GetAnimRig_0x6de754(this);
        local_30 = 0;
        local_38 = 0;
        local_30 = 8;
        local_40 = 0;
        local_31 = (int64_t)(((int32_t)x23));
        local_35 = 0;
        local_60 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        props_25_3->vfunc_38(&local_30, 0, &local_60);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        goto loc_aca038;
        // 0xac9c80..0xaca150: 308 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 60 basic blocks (13 unwind)
    }

    // vtable[218] @ 0xaca6a4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_218(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xaca6a4..0xaca6a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[219] @ 0xaca808 (432 bytes, 108 instructions)
    // strings: ["onAttackCompleted"]
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_219(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        local_28 = 0;
        local_38 = 0;
        local_28 = 8;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onAttackCompleted";
        sub_6fdddc(&local_40, &local_20, sp);
        props_0_1->vfunc_39(&local_28, 0, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        if (((local_28) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xaca808..0xaca9b8: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // vtable[220] @ 0xaca9b8 (436 bytes, 109 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_220(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(vcall_0_1);
        if (x0 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                this->vfunc_196(/* sret_x8= */ &local_8) /* Zombie::vfunc_196 */;
                sub_c511cc(this, x20, &local_8);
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
                        goto loc_acaa70;
                    }
                    x0 = (int64_t)(this);
                    loc_acaa70:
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
                    auto call_16_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_16_1);
                }
            }
        }
        return x0;
        // 0xaca9b8..0xacab6c: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // vtable[221] @ 0xacab6c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    virtual auto vfunc_221(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xacab6c..0xacab70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6e0 (4 bytes, 1 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6e0..0x5fe6e4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fea4c (220 bytes, 55 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fea4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 5) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 4));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 2) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int32_t*)(x19) = ((int32_t)(*(int32_t*)((char*)(x19) + (x0 << 2))));
                        *(int32_t*)((char*)(x19) + (x0 << 2)) = ((int32_t)(*(int32_t*)(x19)));
                    }
                    x19 = (int64_t)((x19 + 4));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x5fea4c..0x5feb28: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x7beff0 (76 bytes, 19 instructions, role=helper_d1, classCallers=7)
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

    // helper @ 0x9b17d0 (40 bytes, 10 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b17d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((uint64_t)(((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f)))))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)floorf(((farg0 + -200.0f) * 0.015625f))))) : (~0));
        return v0_1;
        // 0x9b17d0..0x9b17f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b9d04 (36 bytes, 9 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b9d04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_9b9c18();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)((*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)));
        }
        return x0;
        // 0x9b9d04..0x9b9d28: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b9d28 (352 bytes, 88 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b9d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        sub_12a7210(*(int64_t*)((char*)(call_0_1) + 0x6d0), &local_10, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x9b9d28..0x9b9e88: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (6 unwind)
    }

    // helper @ 0x9b9f48 (76 bytes, 19 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b9f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(*(int32_t*)(x1)))) <= (uint64_t)(8)) {
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x1) + 0x4)))) > (uint64_t)(4)) {
                return 0;
            }
            auto call_2_1 = sub_9b9c18();
            x0 = (int64_t)(call_2_1);
            if (x0 != 0) {
                x0 = (int64_t)((*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)));
            }
            return x0;
        }
        return 0;
        // 0x9b9f48..0x9b9f94: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x9ba23c (264 bytes, 66 instructions, role=helper_d7, classCallers=14)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba23c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        if ((uint64_t)(((int32_t)(*(int32_t*)(arg2)))) <= (uint64_t)(8)) {
            if ((((int32_t)x3) & 1) == 0) {
                if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))) <= (uint64_t)(4)) {
                    sub_9ba0b4(x0, arg2, *(int32_t*)((char*)(arg1) + 0x140));
                }
            }
        }
        auto vcall_4_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x126b954);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_4_1));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_4_1) + 0x8));
        if (x22 != x24) {
            do {
                x22->vfunc_5(arg1, sp);
                x22 = (int64_t)((x22 + 48));
            } while (x24 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        auto call_9_1 = sub_12716ec(arg1, *(int32_t*)(arg2), *(int32_t*)((char*)(arg2) + 0x4));
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x9ba23c..0x9ba344: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x9dfbd4 (104 bytes, 26 instructions, role=helper_d1, classCallers=14)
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

    // helper @ 0x9e83f4 (232 bytes, 58 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e83f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x21 = 0, x22 = 0;
        *(int64_t*)(arg0) = arg1;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x2) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x2);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9e84b4;
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_9e848c;
                goto loc_9e849c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x21;
            *(int64_t*)((char*)(arg0) + 0x30) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_9e848c:
            auto call_7_1 = memcpy@plt(x19, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_9e849c:
            *(uint8_t*)((char*)(x19) + x21) = 0;
        }
        return x0;
        loc_9e84b4:
        throw_length_error_0x5ac64c(arg0);
        // 0x9e83f4..0x9e84dc: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x9e84dc (76 bytes, 19 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e84dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (arg0 != 0) {
            auto call_1_1 = sub_1271eac(arg0);
            if (((call_1_1) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) goto loc_9e8518;
            }
        }
        x8 = 0;
        loc_9e8508: // loop header
        return (((int32_t)x8) & 1);
        loc_9e8518:
        auto call_5_1 = sub_1279f70(arg0);
        x8 = (int64_t)((((int32_t)(call_5_1)) ^ 1));
        goto loc_9e8508;
        // 0x9e84dc..0x9e8528: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x9e8528 (364 bytes, 91 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_4 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x22 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(x1) + 0x1c) + -160.0f) / 76.0f))));
            if (((int32_t)x0) < 1) goto loc_9e8608;
            auto v2_1 = (((int32_t)((((int32_t)(((int32_t)floorf(((*(float*)((char*)(x1) + 0x18) + -200.0f) * 0.015625f))))) << 1))) + 11);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            x19 = (int64_t)(v2_1);
            if (x0 == 0) {
                loc_9e85bc:
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
            }
            loc_9e85d0:
            local_0 = (int64_t)(((int32_t)x19));
            local_4 = (int64_t)(((int32_t)x22));
            auto call_6_1 = sub_9b9d04(x0, sp);
            if (((call_6_1) & 1) != 0) goto loc_9e85b0;
            goto loc_9e864c;
        }
        x0 = (int64_t)(((((int32_t)x0) > 0) ? 10 : 0xfffffffc));
        } else {
            loc_9e8660:
            return x0;
        }
        loc_9e8678:
        loc_9e85b0: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        x19 = (int64_t)((((int32_t)x19) + 1));
        if (x0 != 0) goto loc_9e85d0;
        goto loc_9e85bc;
        loc_9e8608:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        x19 = -11;
        if (x0 == 0) {
            loc_9e8628:
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        loc_9e863c:
        local_0 = (int64_t)(((int32_t)x19));
        local_4 = (int64_t)(((int32_t)x22));
        auto call_14_1 = sub_9b9f48(x0, sp);
        if (((call_14_1) & 1) != 0) goto loc_9e861c;
        loc_9e864c:
            x0 = (int64_t)(((int32_t)x19));
            goto loc_9e8660;
        }
        goto loc_9e8678;
        loc_9e861c: // loop header
        x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        x19 = (int64_t)((((int32_t)x19) - 1));
        if (x0 != 0) goto loc_9e863c;
        goto loc_9e8628;
        // 0x9e8528..0x9e8694: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x9e8694 (180 bytes, 45 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)((arg0 + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
        x10 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
        x11 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((char*)((x0 + 0x8)) + 0x8) != *(int64_t*)((x0 + 0x8))) {
            x10 = (int64_t)(x11);
            do {
                if (((int32_t)(*(int32_t*)(x10))) == ((int32_t)x1)) {
                    if (((int32_t)(*(int32_t*)((char*)(x10) + 0x4))) == ((int32_t)x2)) goto loc_9e86f0;
                }
                x10 = (int64_t)((x10 + 8));
            } while (x9 != x10);
        }
        loc_9e86f0:
        if (x9 == x10) {
            if (x9 != *(int64_t*)((char*)(x0) + 0x18)) {
                *(int32_t*)(x9) = ((int32_t)x1);
                *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)x2);
                *(int64_t*)((char*)(x0) + 0x10) = (x9 + 8);
            } else {
                auto call_8_1 = sub_70a7b4(x8, sp);
                x0 = (int64_t)(call_8_1);
            }
        }
        return x0;
        // 0x9e8694..0x9e8748: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x9e8794 (1336 bytes, 334 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0;
        local_18 = (int64_t)(arg1);
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(x23) <= (uint64_t)(8)) {
            x11 = 0x2593760;
            x21 = (int64_t)(((int32_t)(local_18)));
            x23 = (int64_t)(((int32_t)(local_18)));
            x25 = (int64_t)(((int32_t)(x20)));
            x26 = (int64_t)(((int32_t)(x19)));
            x28 = 0;
            do {
                auto v2_1 = *(uint8_t*)((char*)(((*(int64_t*)((char*)(*(int64_t*)(x11)) + 0x9a8) + (x21 + (x21 << 2))) + x25)) + 0x2b4);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x28 = (int64_t)((((int32_t)x28) | ((int32_t)((((int32_t)(v2_1)) != 0)))));
                if (x8 != x9) {
                    do {
                        if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x21)) {
                            if (((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) == ((int32_t)x20)) goto loc_9e885c;
                        }
                        x9 = (int64_t)((x9 + 8));
                    } while (x8 != x9);
                    loc_9e885c:
                    if (x8 != x9) goto loc_9e8a50;
                    loc_9e8864: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
                    if (x0 == 0) {
                        operator_new@plt(8);
                        sub_9b9a50();
                        x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
                    }
                    local_40 = (int64_t)(((int32_t)x21));
                    local_44 = (int64_t)(((int32_t)x20));
                    auto call_9_1 = sub_9b9c18(x0, &local_40);
                    x0 = (int64_t)(call_9_1);
                    x26 = (int64_t)(call_9_1);
                    if (x0 == 0) goto loc_9e8a5c;
                    RtWeakPtr_InitNull_0x14d90dc(&local_40);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x26 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_40);
                    auto call_10_5 = sub_9e8cd8(arg0, &local_38, ((int32_t)x19), 1);
                    RtWeakPtr_Reset_0x14d9154(&local_38);
                    auto call_10_7 = RtWeakPtr_Reset_0x14d9154(&local_40);
                    x0 = (int64_t)(call_10_7);
                    x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x90));
                    x24 = (int64_t)(((int32_t)(call_10_5)));
                    x25 = (int64_t)(*(int64_t*)((char*)(x26) + 0x88));
                    if (x25 == x8) goto loc_9e8a44;
                    local_20 = (int64_t)((x8 - 8));
                    loc_9e88fc: // loop header
                    x26 = (int64_t)RtWeakPtr_Resolve(x25);
                    x0 = (int64_t)(call_16_1);
                    if (x26 == 0) goto loc_9e8a40;
                    auto call_17_1 = sub_1271eac(x26);
                    x0 = (int64_t)(call_17_1);
                    if (((x0) & 1) != 0) goto loc_9e8a40;
                    if (((int32_t)(*(uint8_t*)((char*)(x26) + 0x148))) != 0) goto loc_9e8a40;
                    auto call_19_1 = sub_1279f70(x26);
                    x0 = (int64_t)(call_19_1);
                    if (((x0) & 1) != 0) goto loc_9e8a40;
                    if ((((int32_t)x24) & 1) == 0) {
                        auto call_21_1 = sub_9e8e04(x0, x26, ((int32_t)x19));
                        if (((call_21_1) & 1) == 0) goto loc_9e89cc;
                    }
                    auto call_22_1 = sub_9e8528(((int32_t)x19), x26);
                    local_40 = (int64_t)(((int32_t)(call_22_1)));
                    local_44 = (int64_t)(((int32_t)x20));
                    x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0xd20));
                    if (x8 == 0) {
                        operator_new@plt(8);
                        sub_9b9a50();
                        x8 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
                    }
                    auto call_24_1 = sub_9b9d04(x8, &local_40);
                    x0 = (int64_t)(call_24_1);
                    if (((x0) & 1) != 0) goto loc_9e8a40;
                    x28 = (int64_t)((((int32_t)x28) | ((int32_t)x0)));
                    loc_9e89cc:
                    x23 = (int64_t)(*(int64_t*)(arg0));
                    if (x23 != 0) {
                        auto call_27_1 = Zombie_getRtClass_0xc36fe4();
                        auto vcall_27_2 = x23->vfunc_4(call_27_1);
                        if (((vcall_27_2) & 1) == 0) goto loc_9e8a00;
                        goto loc_9e8a04;
                    }
                    loc_9e8a08:
                    auto call_32_1 = sub_12797a8(x26);
                    x0 = (int64_t)(call_32_1);
                    if (((x0) & 1) == 0) {
                        bool cond_33 = (local_20 != x25);
                        x23 = (int64_t)(((int32_t)x21));
                        x25 = (int64_t)((x25 + 8));
                        if (cond_33) goto loc_9e88fc;
                    }
                    x23 = (int64_t)(((int32_t)x21));
                    goto loc_9e8a44;
                }
                if (x8 == x8) {
                    goto loc_9e8864;
                }
                loc_9e8a50:
                x21 = (int64_t)((x21 + x26));
            } while ((uint64_t)(((int32_t)(x21))) < (uint64_t)(9));
            loc_9e8a5c:
            if ((((int32_t)x28) & 1) != 0) goto loc_9e8bd0;
        }
        x25 = 0x2593760;
        loc_9e8a78:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x9) {
            do {
                if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x23)) {
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) == ((int32_t)x20)) goto loc_9e8aa8;
                }
                x9 = (int64_t)((x9 + 8));
            } while (x8 != x9);
            loc_9e8aa8:
            if (x8 != x9) goto loc_9e8a74;
            loc_9e8ab0: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            }
            local_40 = (int64_t)(((int32_t)x23));
            local_44 = (int64_t)(((int32_t)x20));
            auto call_50_1 = sub_9b9c18(x0, &local_40);
            x24 = (int64_t)(call_50_1);
            if (x24 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x24 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                local_50 = 0;
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_30);
                local_48 = (int64_t)(((int32_t)x19));
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                sub_9e8f44(arg0, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
            }
            local_48 = 0;
            local_50 = 0;
            local_40 = 0;
            sub_aa20dc(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), ((int32_t)x23), ((int32_t)x20), &local_40);
            x0 = (int64_t)(local_40);
            if (local_48 != x0) {
                x24 = 0;
                do {
                    sub_9e9114(arg0, *(int64_t*)((char*)(x0) + (x24 << 3)), ((int32_t)x19));
                    x0 = (int64_t)(local_40);
                    x24 = (int64_t)((x24 + 1));
                } while ((uint64_t)(((int64_t)((local_48 - x0)) >> 3)) > (uint64_t)(x24));
            }
            if (x0 != 0) {
                local_48 = (int64_t)(x0);
                auto call_56_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_56_1);
            }
            if (((int32_t)x23) != ((int32_t)(local_18))) goto loc_9e8a74;
            goto loc_9e8bd0;
        }
        if (x8 != x8) goto loc_9e8a74;
        goto loc_9e8ab0;
        loc_9e8a00:
        loc_9e8a04:
        goto loc_9e8a08;
        loc_9e8a40:
        x28 = 1;
        loc_9e8a44:
        x11 = 0x2593760;
        goto loc_9e8a50;
        loc_9e8a74: // loop header
        x23 = (int64_t)((((int32_t)x23) - ((int32_t)x19)));
        goto loc_9e8a78;
        loc_9e8bd0:
        return x0;
        // 0x9e8794..0x9e8ccc: 334 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 83 basic blocks (9 unwind)
    }

    // helper @ 0x9e8ccc (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9e8794(arg0, arg1, arg2, 1);
        // 0x9e8ccc..0x9e8cd8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9e8cd8 (300 bytes, 75 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8cd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x23 = (int64_t)(call_2_1);
                goto loc_9e8d58;
            }
        }
        x23 = 0;
        loc_9e8d58:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (*(int64_t*)((char*)(x23) + 0x88) != *(int64_t*)((char*)(x23) + 0x90)) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            auto call_5_3 = sub_9e9c28(arg0, &local_8, ((int32_t)x20), ((int32_t)x19));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(((uint64_t)(((int32_t)(((int32_t)(call_5_3))))) > (uint64_t)(8)));
        } else {
            x0 = 0;
        }
        return x0;
        // 0x9e8cd8..0x9e8e04: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x9e8e04 (320 bytes, 80 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8e04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        int64_t local_10 = 0;
        x21 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 312));
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x193))) != 0) {
            loc_9e8ea8: // loop header
            x21 = 0;
        } else {
            local_10 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0xbc))) + ((int32_t)x19)))));
            auto call_6_1 = sub_aa3074(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_10);
            x21 = (int64_t)(((int32_t)(call_6_1)));
            if (((x21) & 1) != 0) {
                auto call_7_1 = sub_80cf74((((int32_t)(*(int32_t*)((char*)(arg1) + 0xbc))) + ((int32_t)x19)), *(int32_t*)((char*)(arg1) + 0xb8));
                if (call_7_1 != 0) goto loc_9e8ea8;
            }
        }
        return (((int32_t)x21) & 1);
        // 0x9e8e04..0x9e8f44: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x9e8f44 (464 bytes, 116 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e8f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            x0 = (int64_t)(call_5_1);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x88));
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x90));
                if (x21 != x24) {
                    x25 = 0;
                    do {
                        x22 = (int64_t)RtWeakPtr_Resolve(x21);
                        x0 = (int64_t)(call_16_1);
                        x21 = (int64_t)((x21 + 8));
                        x25 = (int64_t)((((int32_t)x25) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x22) + 0x148))) != 0)))));
                    } while (x24 != x21);
                    if ((((int32_t)x25) & 1) != 0) goto loc_9e90bc;
                }
                auto call_18_1 = sub_9e92f0(arg0, arg1);
                x0 = (int64_t)(call_18_1);
            }
        }
        loc_9e90bc:
        return x0;
        // 0x9e8f44..0x9e9114: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x9e9114 (476 bytes, 119 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e9114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x20 != 0) {
            auto call_1_1 = GridItemPlantShield_getRtClass_0xce75f4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            x20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
            if ((((int32_t)x21) & (1ULL << 31)) != 0) {
                if (x20 != 0) {
                    memset@plt(((char*)(&local_8) + 24), 0, 100, /* sret_x8= */ &local_8);
                    local_8 = (int64_t)(*(int64_t*)(arg0));
                    x20->vfunc_35(&local_8);
                    if (arg0 != 0) {
                        x8 = (int64_t)(local_70);
                        if (x8 != arg0) {
                            x20 = (int64_t)(x8);
                            do {
                                x20 = (int64_t)((x20 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x20);
                            } while (arg0 != x8);
                            x0 = (int64_t)(local_68);
                            goto loc_9e91f0;
                        }
                        x0 = (int64_t)(arg0);
                        loc_9e91f0:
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
        }
        return x0;
        // 0x9e9114..0x9e92f0: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 36 basic blocks (1 unwind)
    }

    // helper @ 0x9e92f0 (2104 bytes, 526 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e92f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg0);
        x24 = (int64_t)(__tp_idr_el0());
        if (x20 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) == 0) goto loc_9e9360;
            x20 = (int64_t)(*(int64_t*)(arg0));
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) != 0) {
            loc_9e9358: // loop header
            x22 = 1;
        } else {
            loc_9e936c:
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, arg1);
            auto call_6_3 = sub_9e8cd8(arg0, &local_48, *(int32_t*)((char*)(arg1) + 0x8), *(int32_t*)((char*)(arg1) + 0xc));
            RtWeakPtr_Reset_0x14d9154(&local_48);
            x22 = (int64_t)(((int32_t)(call_6_3)));
        }
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_9e9b28(&local_30, (x23 + 136));
        if (x23 != x24) {
            local_8 = (int64_t)((arg0 + 32));
            do {
                x25 = (int64_t)RtWeakPtr_Resolve(x23);
                auto call_17_2 = sub_9e8e04(call_17_1, x26, *(int32_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_17_2);
                if ((((int32_t)((((int32_t)x22) | ((int32_t)(x0))))) & 1) != 0) {
                    float fv18_1 = *(float*)((((((int32_t)((((int32_t)x22) | (~((int32_t)x0))))) & 1) != 0) ? g_data_0x25130a8 : g_data_0x25130a0));
                    float fv18_2 = *(float*)((((((int32_t)((((int32_t)x22) | (~((int32_t)x0))))) & 1) != 0) ? g_data_0x25130ac : g_data_0x2576200));
                    x25 = (int64_t)((((((int32_t)((((int32_t)x22) | (~((int32_t)x0))))) & 1) != 0) ? 2 : (2 + 1)));
                    s8 = (float)(fv18_2);
                    s9 = (float)(fv18_1);
                    if ((((int32_t)x22) & 1) != 0) {
                        x27 = (int64_t)RtWeakPtr_Resolve(x23);
                        auto call_23_2 = sub_12797b8(x27, x20, *(int32_t*)((char*)(arg1) + 0x8));
                        if (((call_23_2) & 1) != 0) goto loc_9e96dc;
                    }
                    sub_9e8528(*(int32_t*)((char*)(arg1) + 0x8), x26);
                    x27 = (int64_t)(call_24_2);
                    x26 = (int64_t)RtWeakPtr_Resolve(x23);
                    auto call_28_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_2, x23, /* sret_x8= */ &local_50);
                    auto call_28_4 = RtWeakPtr_IsNull_0x14d926c(&local_50);
                    int64_t prev_x27_28 = x27;
                    x27 = (int64_t)(call_28_2);
                    x28 = (int64_t)(*(int32_t*)((char*)(prev_x27_28) + 0xb8));
                    if (((call_28_4) & 1) == 0) {
                        auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                        auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x27, ((int32_t)(call_29_1)));
                        x0 = (int64_t)(call_29_2);
                        if (x0 != 0) {
                            auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                            x27 = (int64_t)(call_30_1);
                            goto loc_9e95ec;
                        }
                    }
                    x27 = 0;
                    loc_9e95ec:
                    RtWeakPtr_Reset_0x14d9154(&local_50);
                    *(int32_t*)((char*)(x27) + 0xa0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x27) + 0xa0))) | 4)));
                    x27 = (int64_t)RtWeakPtr_Resolve(x23);
                    local_28 = (int64_t)(((int32_t)x26));
                    sub_1271b1c(x27, &local_28, ((int32_t)x25), d9, d8);
                    x25 = (int64_t)RtWeakPtr_Resolve(x23);
                    sub_10b0608(x25, local_8, 0.0f);
                }
                loc_9e96dc:
                x23 = (int64_t)((x23 + 8));
            } while (x24 != x23);
        }
        if (x20 != 0) {
            auto call_43_1 = sub_c3e204(x20);
            x22 = (int64_t)(((int32_t)(call_43_1)));
        } else {
            x22 = 0;
        }
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        x0 = (int64_t)(call_49_1);
        if ((((int32_t)((((int32_t)x22) | ((int32_t)((*(int64_t*)((char*)(x23) + 0x88) == *(int64_t*)((char*)(x23) + 0x90))))))) & 1) != 0) {
            loc_9e976c: // loop header
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg1);
            auto call_51_3 = sub_9e9c28(arg0, &local_20, *(int32_t*)((char*)(arg1) + 0x8), *(int32_t*)((char*)(arg1) + 0xc));
            auto call_51_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_51_4);
            x22 = (int64_t)(((int32_t)(call_51_3)));
            if (arg0 != x25) {
                goto loc_9e9834;
            }
        }
        if (x21 != 0) {
            if (x19 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x21 != x19);
                x0 = (int64_t)(local_30);
                goto loc_9e97f0;
            }
            x0 = (int64_t)(x21);
            loc_9e97f0:
            auto call_58_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_58_1);
        }
        return x0;
        loc_9e9360:
        x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x10))) != 0) goto loc_9e9358;
        goto loc_9e936c;
        loc_9e982c: // loop header
        x23 = 1;
        loc_9e992c:
        x24 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_79_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_79_2, x21, /* sret_x8= */ &local_50);
        auto call_79_4 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        int64_t prev_x24_79 = x24;
        x24 = (int64_t)(call_79_2);
        x28 = (int64_t)(*(int32_t*)((char*)(prev_x24_79) + 0xb8));
        if (((call_79_4) & 1) == 0) {
            auto call_80_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_80_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_80_1)));
            x0 = (int64_t)(call_80_2);
            if (x0 != 0) {
                auto call_81_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x24 = (int64_t)(call_81_1);
                goto loc_9e99d8;
            }
        }
        x24 = 0;
        loc_9e99d8:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        local_18 = (int64_t)(((int32_t)x22));
        auto call_83_2 = sub_1271b1c(x24, &local_18, ((int32_t)x23), *(float*)((char*)(x26) + 0xa0), d8);
        x0 = (int64_t)(call_83_2);
        loc_9e99fc:
        x21 = (int64_t)((x21 + 8));
        if (x25 != x21) goto loc_9e9834;
        goto loc_9e976c;
        loc_9e9834: // loop header
        x23 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_66_2 = sub_12797a8(x23, x20);
        x0 = (int64_t)(call_66_2);
        if (((x0) & 1) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x11))) == 0) {
                s8 = (float)(*(float*)(&g_data_0x2576200));
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                auto v72_2 = (((((int32_t)(*(int32_t*)((char*)(x23) + 0xbc))) - ((int32_t)x22)) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0xbc))) - ((int32_t)x22)))) : (-((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0xbc))) - ((int32_t)x22))))));
                if (((int32_t)(v72_2)) <= 1) {
                    if (((int32_t)(*(int32_t*)((char*)(x19) + 0xc))) < 2) goto loc_9e982c;
                }
            }
            x23 = 0;
            s8 = (float)(*(float*)((char*)(x27) + 0xa4));
            goto loc_9e992c;
        }
        goto loc_9e99fc;
        // 0x9e92f0..0x9e9b28: 526 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 130 basic blocks (31 unwind)
    }

    // helper @ 0x9e9c28 (1204 bytes, 301 instructions, role=helper_d5, classCallers=7)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e9c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_24 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_c = 0;
        local_28 = (int64_t)(arg0);
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_50);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(((int32_t)(arg3)));
        x26 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x22 = (int64_t)(call_2_1);
                goto loc_9e9cb0;
            }
        }
        x22 = 0;
        loc_9e9cb0:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x24 = (int64_t)(call_4_2);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        x24 = (int64_t)(call_8_2);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        local_c = (int64_t)(((int32_t)((((int32_t)x19) + (((int32_t)x23) * ((int32_t)x26))))));
        local_10 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x19) + (((int32_t)x23) * ((int32_t)x26))))) * ((int32_t)x26)))));
        local_34 = (int64_t)(((int32_t)x26));
        x8 = 0;
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x7c))) + ((int32_t)x26)));
        x23 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x7c))) + ((int32_t)x26)))));
        do {
            local_14 = (int64_t)(((int32_t)x23));
            local_24 = (int64_t)(((int32_t)x8));
            x23 = (int64_t)(((int32_t)x9));
            loc_9e9d9c: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            if (x0 == 0) {
                operator_new@plt(8);
                sub_9b9a50();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            }
            local_50 = (int64_t)(((int32_t)x23));
            local_54 = (int64_t)(((int32_t)x22));
            sub_9b9d04(x0, &local_50);
            x25 = (int64_t)(call_16_2);
            x24 = (int64_t)RtWeakPtr_Resolve(arg1);
            x19 = (int64_t)(*(int64_t*)((char*)(x25) + 0x90));
            int64_t prev_x24_20 = x24;
            x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0x88));
            x27 = (int64_t)(((int32_t)((((int32_t)prev_x24_20) ^ 1))));
            x28 = (int64_t)((((int32_t)prev_x24_20) ^ 1));
            if (x24 != x19) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_48, x24);
                    x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
                    if (x25 == 0) {
                        auto call_22_1 = operator_new@plt(8);
                        sub_9b9a50(call_22_1);
                        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
                    }
                    local_40 = (int64_t)(((int32_t)x23));
                    x26 = (int64_t)RtWeakPtr_Resolve(&local_48);
                    RtWeakPtr_InitNull_0x14d90dc(&local_38);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x26 + 272));
                    auto call_27_4 = sub_9ba7f4(x25, &local_40, &local_38, -1);
                    RtWeakPtr_Reset_0x14d9154(&local_38);
                    RtWeakPtr_Reset_0x14d9154(&local_48);
                    x24 = (int64_t)((x24 + 8));
                    x27 = (int64_t)((((int32_t)x27) & ((int32_t)(((int32_t)(call_27_4))))));
                } while (x19 != x24);
            }
            auto call_28_1 = sub_80cf74(((int32_t)x23), ((int32_t)x22));
            local_50 = (int64_t)(((int32_t)x23));
            local_54 = (int64_t)(((int32_t)x22));
            auto call_28_2 = sub_aa3074(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_50);
            x0 = (int64_t)(call_28_2);
            x8 = (int64_t)((call_28_1 == 0));
            if ((((int32_t)x27) & 1) == 0) {
                if ((((int32_t)((((int32_t)((((int32_t)x8) & ((int32_t)x0)))) & ((int32_t)x28)))) & 1) == 0) goto loc_9e9f94;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(local_28) + 0x10));
            x9 = (int64_t)(*(int64_t*)((char*)(local_28) + 0x8));
            if (x8 != x9) {
                do {
                    if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x23)) {
                        if (((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) == ((int32_t)x22)) goto loc_9e9f8c;
                    }
                    x9 = (int64_t)((x9 + 8));
                } while (x8 != x9);
                goto loc_9e9f8c;
            }
            x9 = (int64_t)(x8);
            loc_9e9f8c:
            if (x8 != x9) {
                loc_9e9f94:
                x23 = (int64_t)((((int32_t)x23) + ((int32_t)(local_34))));
                if ((uint64_t)(((int32_t)(x23))) < (uint64_t)(10)) goto loc_9e9d9c;
                goto loc_9e9fe4;
            }
            auto v39_1 = ((((int32_t)((((int32_t)x23) * ((int32_t)(local_34))))) < ((int32_t)(local_10))) ? ((int32_t)(local_34)) : 0);
            x8 = 1;
            x9 = (int64_t)((((int32_t)(v39_1)) + ((int32_t)x23)));
            x10 = (int64_t)((((int32_t)x23) * ((int32_t)(local_34))));
        } while (((int32_t)(x10)) < ((int32_t)(local_10)));
        if ((((int32_t)((((int32_t)(local_24)) | ((int32_t)((((int32_t)x10) < ((int32_t)(local_10)))))))) & 1) != 0) {
            loc_9e9fec:
            auto v43_1 = (((((int32_t)(local_14)) - ((int32_t)(local_c))) >= 0) ? ((int32_t)((((int32_t)(local_14)) - ((int32_t)(local_c))))) : (-((int32_t)((((int32_t)(local_14)) - ((int32_t)(local_c)))))));
            auto v43_2 = (((((int32_t)x23) - ((int32_t)(local_c))) >= 0) ? ((int32_t)((((int32_t)x23) - ((int32_t)(local_c))))) : (-((int32_t)((((int32_t)x23) - ((int32_t)(local_c)))))));
            x23 = (int64_t)(((((int32_t)(v43_2)) < ((int32_t)(v43_1))) ? ((int32_t)x23) : ((int32_t)(local_14))));
        }
        do {
            return ((int32_t)x23);
            loc_9e9fe4:
        } while (((local_24) & 1) == 0);
        goto loc_9e9fec;
        // 0x9e9c28..0x9ea0dc: 301 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 63 basic blocks (10 unwind)
    }

    // helper @ 0xaa20dc (560 bytes, 140 instructions, role=helper_d2, classCallers=20)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa20dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
            x22 = (int64_t)(call_1_1);
        }
        sub_11beef0(x22, 73, /* sret_x8= */ &local_28);
        loc_aa219c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_28);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x120))) == ((int32_t)x21)) {
                if (((int32_t)(*(int32_t*)((char*)(x22) + 0x124))) == ((int32_t)x20)) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if (x8 != *(int64_t*)((char*)(arg3) + 0x10)) {
                        *(int64_t*)(x8) = x22;
                        *(int64_t*)((char*)(arg3) + 0x8) = (*(int64_t*)((char*)(arg3) + 0x8) + 8);
                    } else {
                        sub_abe904(arg3, &local_18);
                    }
                }
            }
            sub_14ea3b0(&local_28);
            goto loc_aa219c;
        }
        auto call_14_1 = sub_14ea1fc(&local_28);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xaa20dc..0xaa230c: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0xabe904 (324 bytes, 81 instructions, role=helper_d3, classCallers=22)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abe904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_abea24;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_abe9b0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_abe9b0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_abe9bc: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_abea24:
        x23 = 0;
        goto loc_abe9bc;
        // 0xabe904..0xabea48: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xac3670 (280 bytes, 70 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac3670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xac3670..0xac3788: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xac49e4 (84 bytes, 21 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac49e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6d0e2c(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x30));
        auto call_0_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x34), *(float*)((char*)(arg0) + 0x34));
        return call_0_2;
        // 0xac49e4..0xac4a38: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xac61d8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto ZombieBeachFisherman_getRtClass_0xac61d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2578260));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2578260) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieBeachFisherman", call_1_2, &ZombieBeachFisherman_construct_0xac62a8);
            ZombieBeachFisherman_registerClass_0xac6320();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2578260));
        }
        return x0;
        // 0xac61d8..0xac6240: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xac62a8 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto ZombieBeachFisherman_construct_0xac62a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1120);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombieBeachFisherman;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieBeachFisherman + 1808);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1096));
        *(double*)((char*)(call_0_1) + 0x450) = 0.0f;
        return call_0_1;
        // 0xac62a8..0xac6320: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xac6320 (1708 bytes, 427 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto ZombieBeachFisherman_registerClass_0xac6320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_8 = "ZombieBeachFisherman";
                x0->vfunc_5(&sso_8, &ZombieBeachFisherman_buildSymbols_0xac69d4, 1120, 0);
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
        if (*(int64_t*)(&g_data_0x2578260) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x260) = call_7_1;
            auto call_7_2 = Zombie_getRtClass_0xc36fe4();
            call_7_1->vfunc_8("ZombieBeachFisherman", call_7_2, &ZombieBeachFisherman_construct_0xac62a8);
            ZombieBeachFisherman_registerClass_0xac6320();
        }
        auto call_8_1 = sub_ac745c(x19);
        auto call_8_2 = operator_new@plt(32);
        *(__int128*)((char*)(call_8_2) + 0xb) = *(__int128*)((char*)("ZS_FISHERMAN_FishermanIntro") + 0xb);
        local_8 = 16;
        *(__int128*)(call_8_2) = *(__int128*)("ZS_FISHERMAN_FishermanIntro");
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_8_2) + 0x1b) = 0;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_8_2, 27);
        sub_ac7638(call_8_1, 16, &local_8);
        x19 = (int64_t)(call_8_1);
        x20 = (int64_t)(call_8_2);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_10_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_10_2) + 0x1a) = 0;
        *(__int128*)((char*)(call_10_2) + 0xa) = *(__int128*)((char*)("ZS_FISHERMAN_FishermanIdle") + 0xa);
        local_8 = 17;
        *(__int128*)(call_10_2) = *(__int128*)("ZS_FISHERMAN_FishermanIdle");
        local_28 = 0;
        local_30 = 1;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_10_2, 26, /* sret_x8= */ &local_8);
        sub_ac7638(x19, 17, &local_8);
        x20 = (int64_t)(call_10_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_12_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_12_2) + 0x1a) = 0;
        *(__int128*)((char*)(call_12_2) + 0xa) = *(__int128*)((char*)("ZS_FISHERMAN_FishermanCast") + 0xa);
        local_8 = 18;
        *(__int128*)(call_12_2) = *(__int128*)("ZS_FISHERMAN_FishermanCast");
        local_28 = 0;
        local_30 = 1;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf540) /* rodata 0x1bcf540: i32x4={1680, 0, 1, 0} */;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf550) /* rodata 0x1bcf550: i32x4={1688, 0, 1, 0} */;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_12_2, 26, /* sret_x8= */ &local_8);
        sub_ac7638(x19, 18, &local_8);
        x20 = (int64_t)(call_12_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_14_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_14_2) + 0x1a) = 0;
        *(__int128*)((char*)(call_14_2) + 0xa) = *(__int128*)((char*)("ZS_FISHERMAN_FishermanWait") + 0xa);
        local_8 = 19;
        *(__int128*)(call_14_2) = *(__int128*)("ZS_FISHERMAN_FishermanWait");
        local_28 = 0;
        local_30 = 1;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf570) /* rodata 0x1bcf570: i32x4={1704, 0, 1, 0} */;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf580) /* rodata 0x1bcf580: i32x4={1712, 0, 1, 0} */;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf590) /* rodata 0x1bcf590: i32x4={1720, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_14_2, 26, /* sret_x8= */ &local_8);
        sub_ac7638(x19, 19, &local_8);
        x20 = (int64_t)(call_14_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_16_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_16_2) + 0x1a) = 0;
        *(__int128*)((char*)(call_16_2) + 0xa) = *(__int128*)((char*)("ZS_FISHERMAN_FishermanReel") + 0xa);
        local_8 = 20;
        *(__int128*)(call_16_2) = *(__int128*)("ZS_FISHERMAN_FishermanReel");
        local_28 = 0;
        local_30 = 1;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf5a0) /* rodata 0x1bcf5a0: i32x4={1728, 0, 1, 0} */;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf5b0) /* rodata 0x1bcf5b0: i32x4={1736, 0, 1, 0} */;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf5c0) /* rodata 0x1bcf5c0: i32x4={1744, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_16_2, 26, /* sret_x8= */ &local_8);
        sub_ac7638(x19, 20, &local_8);
        x20 = (int64_t)(call_16_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        operator_delete@plt(x20);
        auto call_18_2 = operator_new@plt(48);
        *(int32_t*)((char*)(call_18_2) + 0x20) = 0x746e6563;
        *(__int128*)(call_18_2) = *(__int128*)("ZS_FISHERMAN_FishermanAttackAdjacent");
        *(__int128*)((char*)(call_18_2) + 0x10) = *(__int128*)((char*)("ZS_FISHERMAN_FishermanAttackAdjacent") + 0x10);
        local_8 = 21;
        *(__int128*)(&local_18) = *(__int128*)(&g_data_0x1bcf5d0) /* rodata 0x1bcf5d0: i32x4={1752, 0, 1, 0} */;
        *(__int128*)(&local_48) = *(__int128*)(&g_data_0x1bcf5e0) /* rodata 0x1bcf5e0: i32x4={1760, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_18_2) + 0x24) = 0;
        local_28 = 0;
        local_30 = 1;
        local_10 = (int64_t)((x24 + 16));
        local_58 = 0;
        local_60 = 1;
        *(__int128*)(&local_78) = *(__int128*)(&g_data_0x1bcf5f0) /* rodata 0x1bcf5f0: i32x4={1768, 0, 1, 0} */;
        local_88 = 0;
        local_90 = 1;
        local_a8 = 0;
        local_b0 = 0;
        sub_5afa28(((char*)(&local_8) + 152), call_18_2, 36);
        sub_ac7638(x19, 21, &local_8);
        x20 = (int64_t)(call_18_2);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        auto call_20_1 = operator_delete@plt(x20);
        x0 = (int64_t)(call_20_1);
        return x0;
        // 0xac6320..0xac69cc: 427 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 40 basic blocks (12 unwind)
    }

    // helper @ 0xac69d4 (2696 bytes, 674 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto ZombieBeachFisherman_buildSymbols_0xac69d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_39 = 0, local_3b = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2578260));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x260) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieBeachFisherman", call_1_2, &ZombieBeachFisherman_construct_0xac62a8);
            ZombieBeachFisherman_registerClass_0xac6320();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x260));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x260));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x260) = call_3_1;
            auto call_3_2 = Zombie_getRtClass_0xc36fe4();
            call_3_1->vfunc_8("ZombieBeachFisherman", call_3_2, &ZombieBeachFisherman_construct_0xac62a8);
            ZombieBeachFisherman_registerClass_0xac6320();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x260));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_40 = 12;
        local_48 = 0;
        local_50 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        arg0->vfunc_12(arg1, x21, 0);
        local_30 = 0;
        local_38 = 0;
        local_28 = 12;
        local_29 = 0x6f685f6d;
        local_10 = 0;
        local_20 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_6_2);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xd) = *(__int128*)((char*)("RtWeakPtr<FishHookProjectile>") + 0xd);
        *(__int128*)(call_6_2) = *(__int128*)("RtWeakPtr<FishHookProjectile>");
        *(uint8_t*)((char*)(call_6_2) + 0x1d) = 0;
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_6_4 = sub_161b22c(arg0, &local_40);
        auto vcall_6_5 = arg0->vfunc_10(3, call_6_4, 0);
        x21 = (int64_t)(vcall_6_5);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_28, 1096, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_40 = 0;
        local_48 = 0;
        local_40 = 22;
        local_28 = 0;
        local_30 = 0;
        local_28 = 22;
        std::string sso_40 = "m_targetPos";
        std::string sso_28 = "SexyVector2";
        auto call_12_1 = sub_161b22c(arg0, &sso_28);
        arg0->vfunc_13(arg1, &sso_40, 1104, call_12_1);
        sso_40 = "m_shouldUseTideEffect";
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 1112, vcall_16_1);
        sso_40 = "m_needsToReel";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 1113, vcall_18_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257fe80), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ac6d84: // loop header
            sso_40 = "onIntroCompleted";
            auto vcall_21_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_0) = *(__int128*)("const std::string&");
            sso_28 = "const std::string&";
            auto call_21_2 = sub_709e68(arg0, &sso_28);
            auto call_21_3 = sub_161be6c(arg0, 6, arg1, vcall_21_1, 1, call_21_2);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x257fe50, call_21_3, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257feb8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ac71f0;
            loc_ac6e70: // loop header
            sso_40 = "onAttackCompleted";
            auto vcall_26_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            local_3b = 0;
            auto call_26_2 = sub_709e68(arg0, &local_28);
            auto call_26_3 = sub_161be6c(arg0, 6, arg1, vcall_26_1, 1, call_26_2);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x257fe88, call_26_3, 0);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257fef0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ac7254;
            loc_ac6f54: // loop header
            sso_40 = "onCastCompleted";
            auto vcall_31_1 = arg0->vfunc_7(2, 0);
            local_28 = 0;
            local_30 = 0;
            local_38 = 0;
            local_28 = 36;
            local_39 = 9831;
            *(__int128*)(&local_29) = *(__int128*)(&local_0);
            local_3b = 0;
            auto call_31_2 = sub_709e68(arg0, &local_28);
            auto call_31_3 = sub_161be6c(arg0, 6, arg1, vcall_31_1, 1, call_31_2);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x257fec0, call_31_3, 0);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ff28), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ac72b8;
            loc_ac7038: // loop header
            sso_40 = "onHookReachedTarget";
            auto vcall_36_1 = arg0->vfunc_7(2, 0);
            auto call_36_2 = sub_161be6c(arg0, 6, arg1, vcall_36_1, 0);
            arg0->vfunc_15(arg1, &sso_40, g_data_0x257fef8, call_36_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257ff60), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_ac731c;
            loc_ac70d8: // loop header
            sso_40 = "onHookReeledIn";
            auto vcall_39_1 = arg0->vfunc_7(2, 0);
            auto call_39_2 = sub_161be6c(arg0, 6, arg1, vcall_39_1, 0);
            auto vcall_39_3 = arg0->vfunc_15(arg1, &sso_40, g_data_0x257ff30, call_39_2, 0);
            x0 = (int64_t)(vcall_39_3);
            return x0;
        }
        auto call_43_1 = __cxa_guard_acquire@plt(g_data_0x257fe80);
        if (((int32_t)(call_43_1)) == 0) goto loc_ac6d84;
        *(int32_t*)((char*)(g_data_0x257fe50) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x257fe50) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x257fe50) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xac7e30);
        *(int64_t*)(g_data_0x257fe50) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x257fe50) + 0x28) = g_data_0xc137f4;
        __cxa_guard_release@plt(g_data_0x257fe80);
        goto loc_ac6d84;
        loc_ac71f0:
        auto call_45_1 = __cxa_guard_acquire@plt(g_data_0x257feb8);
        if (((int32_t)(call_45_1)) == 0) goto loc_ac6e70;
        *(int32_t*)((char*)(g_data_0x257fe88) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x257fe88) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x257fe88) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xacac5c);
        *(int64_t*)(g_data_0x257fe88) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x257fe88) + 0x28) = g_data_0xc137f4;
        __cxa_guard_release@plt(g_data_0x257feb8);
        goto loc_ac6e70;
        loc_ac7254:
        auto call_47_1 = __cxa_guard_acquire@plt(g_data_0x257fef0);
        if (((int32_t)(call_47_1)) == 0) goto loc_ac6f54;
        *(int32_t*)((char*)(g_data_0x257fec0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x257fec0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x257fec0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xac9124);
        *(int64_t*)(g_data_0x257fec0) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x257fec0) + 0x28) = g_data_0xc137f4;
        __cxa_guard_release@plt(g_data_0x257fef0);
        goto loc_ac6f54;
        loc_ac72b8:
        auto call_49_1 = __cxa_guard_acquire@plt(g_data_0x257ff28);
        if (((int32_t)(call_49_1)) == 0) goto loc_ac7038;
        *(int32_t*)((char*)(g_data_0x257fef8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x257fef8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x257fef8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xac9a6c);
        *(int64_t*)(g_data_0x257fef8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x257fef8) + 0x28) = g_data_0xc16c80;
        __cxa_guard_release@plt(g_data_0x257ff28);
        goto loc_ac7038;
        loc_ac731c:
        auto call_51_1 = __cxa_guard_acquire@plt(g_data_0x257ff60);
        if (((int32_t)(call_51_1)) == 0) goto loc_ac70d8;
        *(int32_t*)((char*)(g_data_0x257ff30) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x257ff30) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x257ff30) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xaca6a8);
        *(int64_t*)(g_data_0x257ff30) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x257ff30) + 0x28) = g_data_0xc16c80;
        __cxa_guard_release@plt(g_data_0x257ff60);
        goto loc_ac70d8;
        // 0xac69d4..0xac745c: 674 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 82 basic blocks (12 unwind)
    }

    // helper @ 0xac77e0 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto Get_ZombieBeachFishermanProps_0xac77e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieBeachFishermanProps>((void*)(x19));
        }
        return x19;
        // 0xac77e0..0xac793c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xac7a34 (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac7a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        auto call_0_1 = sub_10b035c(arg0, /* sret_x8= */ &local_10);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)(x22))) == ((int32_t)(local_10))) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) == ((int32_t)(local_14))) {
                ZombieBeachFishermanProps* props_2_1 = Get_ZombieBeachFishermanProps_0xac77e0(arg0);
                x0 = (int64_t)(props_2_1);
                x22 = (int64_t)(props_2_1->PlantablePlants);
                x24 = (int64_t)(props_2_1->PlantablePlants_end);
                if (x0->PlantablePlants_end != x0->PlantablePlants) {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x8)) >> 1) : *(int64_t*)((char*)(arg2) + 0x10));
                    auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x18) : ((arg2 + 8) + 1));
                    x20 = (int64_t)(v3_1);
                    x21 = (int64_t)(v3_2);
                    do {
                        auto v4_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x22));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                        if (v4_1 == x20) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x20 == 0) goto loc_ac7b44;
                                x8 = (int64_t)((x22 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x21);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_ac7b38;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_ac7b44;
                            }
                            if (x20 == 0) goto loc_ac7b44;
                            auto call_12_1 = memcmp@plt(x0, x21, x20);
                            x0 = (int64_t)(call_12_1);
                            if (((int32_t)(x0)) == 0) goto loc_ac7b44;
                        }
                        loc_ac7b38:
                        x22 = (int64_t)((x22 + 24));
                    } while (x22 != x24);
                }
                loc_ac7b44:
                if (x24 == x22) {
                    local_c = 31;
                    x8 = 31;
                    x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                    if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg3) + 0x10))) {
                        *(int32_t*)(x9) = ((int32_t)x8);
                        *(int64_t*)((char*)(arg3) + 0x8) = (x9 + 0x4);
                    } else {
                        auto call_17_1 = sub_80e174(arg3, &local_c);
                        x0 = (int64_t)(call_17_1);
                    }
                }
            }
        }
        return x0;
        // 0xac7a34..0xac7ba4: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0xac7ba4 (128 bytes, 32 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac7ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        auto call_0_1 = sub_10b035c(/* sret_x8= */ sp);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(local_0)) == ((int32_t)(*(int32_t*)(arg1)))) {
            if (((int32_t)(local_4)) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))) {
                *(uint8_t*)(arg2) = 1;
            }
        }
        return x0;
        // 0xac7ba4..0xac7c24: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xac7e30 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac7e30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_c3d428(arg0, 17, 0);
        // 0xac7e30..0xac7e6c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xac806c (672 bytes, 168 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_ac806c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_c = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_0_1 = operator_new@plt(20);
        local_10 = (int64_t)(call_0_1);
        local_18 = (int64_t)(call_0_1);
        local_20 = (int64_t)((call_0_1 + 20));
        local_c = 0;
        x0 = (int64_t)(call_0_1);
        x8 = 0;
        x19 = (int64_t)(this);
        if (x0 == (x0 + 20)) {
        } else {
            loc_ac80d8:
            *(int32_t*)(x0) = ((int32_t)x8);
            local_18 = (int64_t)((x0 + 0x4));
            goto loc_ac80f0;
        }
        do {
            sub_5ff174(&local_10, &local_c);
            loc_ac80f0:
            local_c = (int64_t)(((int32_t)((((int32_t)(local_c)) + 1))));
            x8 = (int64_t)((((int32_t)(local_c)) + 1));
            if (((int32_t)(local_c)) <= 3) goto loc_ac80cc;
            auto call_6_1 = sub_ce4d8c();
            x25 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x4e0));
            x26 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x4e8));
            if (x25 != x26) {
                x21 = (int64_t)(&ZombieBeachFisherman_construct_0xac62a8);
                do {
                    x22 = (int64_t)(*(int64_t*)(x25));
                    if (x22 != 0) {
                        x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
                        if (*(int64_t*)((char*)(x27) + 0x260) == 0) {
                            auto call_10_1 = RtClass_construct_0x163a068();
                            *(int64_t*)((char*)(x27) + 0x260) = call_10_1;
                            auto call_10_2 = Zombie_getRtClass_0xc36fe4();
                            call_10_1->vfunc_8("ZombieBeachFisherman", call_10_2, x21);
                            ZombieBeachFisherman_registerClass_0xac6320();
                            x23 = (int64_t)(call_10_1);
                        }
                        auto vcall_11_1 = ((auto(*)(...))(x28))(x22);
                        if (((vcall_11_1) & 1) != 0) {
                            x8 = (int64_t)(*(int64_t*)(x25));
                            if (x8 != x19) {
                                auto call_13_1 = sub_9b17f8(*(float*)((char*)(x8) + 0x1c));
                                x0 = (int64_t)(call_13_1);
                                if (x23 != x22) {
                                    loc_ac81a0: // loop header
                                    if (((int32_t)(*(int32_t*)(x22))) != ((int32_t)x0)) {
                                        x22 = (int64_t)((x22 + 4));
                                        if (x23 != x22) goto loc_ac81a0;
                                    }
                                    if (x23 != x22) {
                                        x8 = (int64_t)((x22 + 4));
                                        if (x8 != x23) {
                                            do {
                                                x9 = (int64_t)(*(int32_t*)(x8));
                                                if (((int32_t)(x9)) != ((int32_t)x0)) {
                                                    *(int32_t*)(x22) = ((int32_t)x9);
                                                    x22 = (int64_t)((x22 + 0x4));
                                                }
                                                x8 = (int64_t)((x8 + 4));
                                            } while (x23 != x8);
                                        }
                                    }
                                }
                                x8 = (int64_t)(local_18);
                                if (x22 != x8) {
                                    x20 = (int64_t)(((int64_t)((x8 - (x22 + (x8 - x22)))) >> 2));
                                    if ((x8 - (x22 + (x8 - x22))) != 0) {
                                        memmove@plt(x22);
                                    }
                                    local_18 = (int64_t)((x22 + (x20 << 2)));
                                }
                            }
                        }
                    }
                    x25 = (int64_t)((x25 + 8));
                } while (x25 != x26);
            }
            auto call_26_1 = sub_9b17f8(*(float*)((char*)(x19) + 0x1c));
            x1 = (int64_t)(local_18);
            x8 = (int64_t)(local_10);
            x9 = (int64_t)(local_10);
            x19 = (int64_t)(((int32_t)(call_26_1)));
            if (x8 != x1) {
                loc_ac8240: // loop header
                if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x19)) {
                    x9 = (int64_t)((x9 + 4));
                    if (x1 != x9) goto loc_ac8240;
                }
            }
            if (x9 != x1) {
                if (x8 != 0) {
                    loc_ac8264: // loop header
                    local_18 = (int64_t)(x8);
                    operator_delete@plt(x8);
                }
                loc_ac8270: // loop header
                return ((int32_t)x19);
            }
            if (x8 != x1) {
                sub_5fea4c(x8);
                x8 = (int64_t)(local_10);
                x19 = (int64_t)(*(int32_t*)(local_10));
                if (x8 != 0) goto loc_ac8264;
                goto loc_ac8270;
            }
            x8 = (int64_t)(x1);
            x19 = -1;
            if (x8 != 0) goto loc_ac8264;
            goto loc_ac8270;
            loc_ac80cc: // loop header
            x0 = (int64_t)(local_18);
        } while (x0 == local_20);
        goto loc_ac80d8;
        // 0xac806c..0xac830c: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 48 basic blocks (5 unwind)
    }

    // helper @ 0xac830c (920 bytes, 230 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_ac830c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_70 = 0, local_88 = 0, local_90 = 0;
        sub_10b035c(this, /* sret_x8= */ &local_20);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_9b9c18(x0, &local_20);
        if (call_2_1 != 0) {
            auto call_3_1 = sub_1338440();
            if (((call_3_1) & 1) != 0) {
                sub_c3e730(this, 0);
            } else {
                auto call_5_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_5_1);
                *(int32_t*)((char*)(call_5_1) + 0x20) = 0x676e696c;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_5_1) = *(__int128*)("Play_Zomb_Future_Football_Mvmt_Fling");
                *(__int128*)((char*)(call_5_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Future_Football_Mvmt_Fling") + 0x10);
                *(uint8_t*)((char*)(call_5_1) + 0x24) = 0;
                sub_9e83f4(&local_28, this, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x1 = (int64_t)(local_20);
                if (((int32_t)(x1)) <= 7) {
                    x20 = (int64_t)((((int32_t)x1) - 1));
                    do {
                        sub_9e8694(&local_28, (((int32_t)x20) + 2), local_24);
                        x20 = (int64_t)((((int32_t)x20) + 1));
                    } while (((int32_t)(x20)) < 7);
                    x1 = (int64_t)(local_20);
                }
                sub_9e8ccc(&local_28, x1, local_24);
                if (((local_48) & 1) != 0) {
                    operator_delete@plt(local_58);
                }
                x0 = (int64_t)(local_30);
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
        }
        local_0 = 0;
        local_10 = 0;
        auto call_15_1 = sub_ce4d8c();
        auto call_15_2 = sub_aa20dc(call_15_1, local_20, local_24, sp);
        x0 = (int64_t)(call_15_2);
        if (x20 != x24) {
            x21 = (int64_t)(((char*)(&local_28) + 16));
            do {
                x22 = (int64_t)(*(int64_t*)(x20));
                if (x22 != 0) {
                    auto call_18_1 = GridItemGravestone_getRtClass_0x12663d4();
                    auto vcall_18_2 = x22->vfunc_4(call_18_1);
                    if (((vcall_18_2) & 1) == 0) {
                        auto call_19_1 = GridItemLilyPad_getRtClass_0xdedb94();
                        auto vcall_19_2 = x22->vfunc_4(call_19_1);
                        x0 = (int64_t)(vcall_19_2);
                        if (((x0) & 1) == 0) goto loc_ac8548;
                    }
                    local_30 = 0;
                    memset@plt(x21, 0, 108);
                    x22->vfunc_36(&local_28);
                    if (x22 != 0) {
                        x8 = (int64_t)(local_90);
                        if (x8 != x22) {
                            x25 = (int64_t)(x8);
                            do {
                                x25 = (int64_t)((x25 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x25);
                            } while (x22 != x8);
                            x0 = (int64_t)(local_88);
                            goto loc_ac8510;
                        }
                        x0 = (int64_t)(x22);
                        loc_ac8510:
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_70);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_58);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_40);
                    if (x0 != 0) {
                        local_48 = (int64_t)(x0);
                        auto call_34_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_34_1);
                    }
                }
                loc_ac8548:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x24);
        }
        if (x20 != 0) {
            auto call_38_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_38_1);
        }
        return x0;
        // 0xac830c..0xac86a4: 230 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 72 basic blocks (6 unwind)
    }

    // helper @ 0xac8dd8 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto sub_ac8dd8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_ac8edc(this, &local_8);
        if (call_0_1 != 0) {
            x1 = 21;
        } else {
            local_8 = 1;
            auto call_2_1 = sub_ac8edc(this, &local_8);
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            if (x0 == 0) goto loc_ac8eac;
            s8 = (float)(*(float*)((char*)(x20) + 0x1c));
            s9 = (float)(*(float*)((char*)(x20) + 0x18));
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & (1ULL << 2)) == 0) {
                x20->vfunc_20(/* sret_x8= */ &local_8);
                *(int64_t*)((char*)(x20) + 0x58) = local_8;
                *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4)));
                *(int32_t*)((char*)(x20) + 0x60) = ((int32_t)(local_10));
                *(int32_t*)((char*)(x20) + 0x64) = ((int32_t)(local_14));
                x8 = (int64_t)(local_10);
                x9 = (int64_t)(local_14);
            } else {
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x60));
                x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x64));
            }
            this->m_targetPos = (s9 + (((float)((int32_t)x8)) * 0.5f));
            this->m_targetPos_mY = (s8 - (((float)((int32_t)x9)) * 0.5f));
            x1 = 18;
        }
        auto call_7_1 = sub_c3d428(this, x1, 0);
        x0 = (int64_t)(call_7_1);
        loc_ac8eac:
        return x0;
        // 0xac8dd8..0xac8ed8: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xac8edc (584 bytes, 146 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac8edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_8 = 0;
        auto call_0_1 = sub_c419d4(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x21 = 0;
        } else {
            sub_10b035c(arg0, /* sret_x8= */ &local_40);
            local_30 = 0;
            local_38 = 0;
            x8 = (int64_t)(*(int32_t*)(arg1));
            if (((int32_t)(x8)) != 1) {
                if (((int32_t)x8) != 0) goto loc_ac8f8c;
                local_30 = (int64_t)(((int32_t)((((int32_t)(local_40)) - 1))));
                local_34 = (int64_t)(((int32_t)(local_44)));
                x8 = 1;
                x9 = 1;
                goto loc_ac8f88;
            }
            ZombieBeachFishermanProps* props_5_1 = Get_ZombieBeachFishermanProps_0xac77e0(arg0);
            auto v5_2 = ((((int32_t)(props_5_1->CastingAreaHeight)) >= 0) ? ((int32_t)(props_5_1->CastingAreaHeight)) : (((int32_t)(props_5_1->CastingAreaHeight)) + 1));
            local_30 = (int64_t)(((int32_t)((((int32_t)(local_40)) - ((int32_t)(props_5_1->CastingAreaMaxRange))))));
            local_34 = (int64_t)(((int32_t)((((int32_t)(local_44)) - ((int32_t)(((int32_t)(v5_2))) >> 1)))));
            auto v5_3 = (((int32_t)((((int32_t)(props_5_1->CastingAreaMaxRange)) + 1))) - ((int32_t)(props_5_1->CastingAreaMinRange)));
            x8 = (int64_t)(props_5_1->CastingAreaHeight);
            x9 = (int64_t)(v5_3);
            loc_ac8f88:
            local_38 = (int64_t)(((int32_t)x9));
            loc_ac8f8c:
            local_18 = 0;
            local_20 = 0;
            sub_86f180(&local_18, 32, &local_30);
            if (x24 != x25) {
                x21 = 0;
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (*(int64_t*)(x24) + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                    auto call_9_5 = sub_aca150(arg0, &local_10, arg1);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x26 = (int64_t)(*(int64_t*)(x24));
                    if ((((int32_t)(((int32_t)(call_9_5)))) & 1) != 0) {
                        if (x21 != 0) {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x26) + 0x18), *(float*)((char*)(x21) + 0x18)); // 0xac9014
                            if (*(float*)((char*)(x26) + 0x18) >= *(float*)((char*)(x21) + 0x18)) goto loc_ac9020;
                        }
                        x21 = (int64_t)(x26);
                    }
                    loc_ac9020:
                    x24 = (int64_t)((x24 + 8));
                } while (x25 != x24);
                if (x21 != 0) goto loc_ac908c;
                loc_ac9030: // loop header
                if (((int32_t)(*(int32_t*)(arg1))) != 0) goto loc_ac908c;
                auto vcall_16_1 = arg0->vfunc_108();
                x19 = (int64_t)(vcall_16_1);
                if (x19 == 0) goto loc_ac9088;
                auto call_17_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_17_2 = x19->vfunc_4(call_17_1);
                x0 = (int64_t)(local_18);
                x21 = (int64_t)(((((vcall_17_2) & 1) != 0) ? x19 : 0));
                if (x0 != 0) goto loc_ac9094;
                goto loc_ac909c;
            }
            x21 = 0;
            if (0 == 0) goto loc_ac9030;
            loc_ac908c:
            x0 = (int64_t)(local_18);
            if (x0 != 0) {
                loc_ac9094:
                local_20 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        loc_ac909c:
        return x21;
        loc_ac9088:
        x21 = 0;
        goto loc_ac908c;
        // 0xac8edc..0xac9124: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 37 basic blocks (3 unwind)
    }

    // helper @ 0xac9124 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac9124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0;
        auto call_0_1 = sub_c3e43c(arg0, 18);
        x0 = (int64_t)(call_0_1);
        x21 = 18;
        if (((x0) & 1) != 0) {
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(arg0);
            local_0 = 0;
            local_0 = (int64_t)(((int32_t)x21));
            std::string sso_0 = "cast_loop";
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_1_2 = sub_9dbedc(props_1_1, sp, 0, &local_18);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0xac9124..0xac9200: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xac94b8 (1460 bytes, 365 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_ac94b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d1 = 0.0, d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        ZombieBeachFishermanProps* props_0_1 = Get_ZombieBeachFishermanProps_0xac77e0(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        s8 = (float)(props_0_1->CastTimePerGridSquare);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
        std::string sso_48 = "FishHookDefault";
        sub_14cfd1c(&sso_48, /* sret_x8= */ &local_60);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_60) & 1) == 0) ? (&local_60 | 4) : x23));
        local_78 = (int64_t)(((int32_t)(call_2_3)));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, local_78);
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, local_78);
        local_80 = (int64_t)(call_2_7);
        sub_ac3670(x20, 24, &local_78, /* sret_x8= */ &local_88);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_78);
        local_80 = (int64_t)(g_data_0x1c48058);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_40 = 0;
        ZombieAnimRig* props_6_1 = Zombie_GetAnimRig_0x6de754(this);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_70 = (int64_t)(call_6_2);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("zombie_fishingpole_hook") + 0xf);
        *(__int128*)(&local_0) = *(__int128*)("zombie_fishingpole_hook");
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("zombie_fishingpole_hook");
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        sub_9df8cc(props_6_1, &local_60, &local_44, &local_40);
        x21 = (int64_t)(*(int64_t*)((char*)("zombie_fishingpole_hook") + 0xf));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ZombieAnimRig* props_8_1 = Zombie_GetAnimRig_0x6de754(this);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_8_2 = operator_new@plt(32);
        local_70 = (int64_t)(call_8_2);
        *(int64_t*)((char*)(call_8_2) + 0xf) = x21;
        *(uint8_t*)((char*)(call_8_2) + 0x17) = 0;
        *(__int128*)(&local_60) = *(__int128*)(&local_10);
        *(__int128*)(call_8_2) = *(__int128*)(&local_0);
        sub_9db8d0(props_8_1, &local_60, 0);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_10_1 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_88);
        auto call_10_4 = sub_aae5b4(call_10_1, &local_38, this, (this->m_position + *(float*)(&local_44)), this->m_targetPos_mY, 0.0f);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        *(int32_t*)((char*)(call_10_4) + 0x24) = ((int32_t)(this->m_teamFlags));
        auto call_10_6 = sub_c3e6dc(this);
        *(uint8_t*)((char*)(call_10_4) + 0xe8) = ((int32_t)((((int32_t)(call_10_6)) == 1)));
        sub_c9daf8(call_10_4);
        sub_c9e51c(call_10_4, 1);
        auto call_10_9 = sub_c3e418(this);
        double fv10_10 = simd_pack_f32x2((*(float*)((char*)(call_10_4) + 0x90) * call_10_9), (*(float*)((char*)(call_10_4) + 0x94) * call_10_9));
        d1 = (double)(simd_fneg_2s(fv10_10)); // 0xac9794
        *(float*)((char*)(call_10_4) + 0x98) = (-(*(float*)((char*)(call_10_4) + 0x98) * call_10_9));
        *(double*)((char*)(call_10_4) + 0x90) = d1;
        *(uint8_t*)((char*)(call_10_4) + 0xe9) = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (call_10_4 + 8));
        sub_14d90fc(&local_60, &local_48);
        sub_14d91c8(&this->m_hook, &local_60);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_hook);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_thisPtr);
        sub_14d90fc(&local_30, &local_28);
        std::string sso_60 = "onHookReachedTarget";
        sub_68c408(&local_90, &local_30, &sso_60);
        sub_d527c8(x20, &local_90, d8);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_18_3 = RtWeakPtr_Reset_0x14d9154(&local_88);
        x0 = (int64_t)(call_18_3);
        return x0;
        // 0xac94b8..0xac9a6c: 365 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 57 basic blocks (17 unwind)
    }

    // helper @ 0xac9a6c (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ac9a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0;
        auto call_0_1 = sub_c3e43c(arg0, 18);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 1096));
            if (((int32_t)(*(int32_t*)((char*)(x20) + 0x174))) == 3) {
                x1 = 20;
            } else {
                x1 = 19;
            }
            auto call_8_1 = sub_c3d428(arg0, x1, 0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xac9a6c..0xac9b54: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xaca150 (588 bytes, 147 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_aca150(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if (((call_0_1) & 1) != 0) {
            if (((int32_t)(*(int32_t*)(arg2))) == 1) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto vcall_6_2 = x21->vfunc_45();
                if (((int32_t)(vcall_6_2)) != 1) {
                    x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                    auto vcall_11_2 = x21->vfunc_45();
                    if (((int32_t)(vcall_11_2)) != 0) goto loc_aca2d8;
                }
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                ZombieBeachFishermanProps* props_16_2 = Get_ZombieBeachFishermanProps_0xac77e0(this);
                auto call_16_3 = sub_133600c(x21, (props_16_2 + 616), 1);
                if (((call_16_3) & 1) == 0) goto loc_aca320;
            }
            loc_aca2d8:
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_22_2 = sub_13388a8(x20, this);
        x0 = (int64_t)(call_22_2);
        goto loc_aca340;
        // 0xaca150..0xaca39c: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0xaca39c (776 bytes, 194 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_aca39c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_50 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(int32_t*)((char*)(call_0_1) + 0x20) = 0x676e696c;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("Play_Zomb_Future_Football_Mvmt_Fling");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_Future_Football_Mvmt_Fling") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        sub_9e83f4(&local_20, this, sp);
        x19 = (int64_t)(arg1);
        s8 = (float)(this->m_position_mY);
        s9 = (float)(this->m_position);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_9b17d0(d9);
        auto call_2_2 = sub_9b17f8(d8);
        x21 = (int64_t)(((int32_t)(call_2_2)));
        x22 = (int64_t)(call_2_3);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (((int32_t)x20) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x7c)))) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (((int32_t)x21) == ((int32_t)(*(int32_t*)((char*)(x22) + 0x80)))) goto loc_aca5dc;
        }
        sub_9e8694(&local_20, ((int32_t)x20), ((int32_t)x21));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        x21 = (int64_t)(call_16_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_9e8ccc(&local_20, ((int32_t)x20), *(int32_t*)((char*)(x19) + 0x80));
        loc_aca5dc:
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            auto call_24_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        // 0xaca39c..0xaca6a4: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 45 basic blocks (8 unwind)
    }

    // helper @ 0xaca6a8 (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_aca6a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0xf) = *(int64_t*)((char*)("zombie_fishingpole_hook") + 0xf);
        *(__int128*)(call_0_2) = *(__int128*)("zombie_fishingpole_hook");
        *(uint8_t*)((char*)(call_0_2) + 0x17) = 0;
        sub_9db8d0(props_0_1, sp, 1);
        x19 = (int64_t)(arg0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x20 = (int64_t)(call_2_1);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1096));
        sub_8aeb28(x20);
        sub_14d90e4(sp, 0);
        sub_14d91c8(x19, sp);
        auto call_6_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_6_5);
        return x0;
        // 0xaca6a8..0xaca808: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xacab70 (236 bytes, 59 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    auto sub_acab70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = 0;
        auto call_0_1 = sub_ac8edc(this, &local_8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = PlantGroup_getRtClass_0x133566c();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                sub_aca39c(this, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_2_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_2_7);
            }
        }
        return x0;
        // 0xacab70..0xacac5c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xacac5c (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_acac5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_c3d428(arg0, 17, 0);
        // 0xacac5c..0xacac98: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbfe91c (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieBeachFisherman_0x10_vfunc_0_0xbfe91c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombieBeachFisherman;
        this->vtable = (&vtable_ZombieBeachFisherman + 1808);
        RtWeakPtr_Reset_0x14d9154((this + 1080));
        return Zombie_vfunc_2_0xc3b2b0((this - 0x10));
        // 0xbfe91c..0xbfe95c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xbfe95c (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieBeachFisherman_0x10_vfunc_1_0xbfe95c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombieBeachFisherman;
        this->vtable = (&vtable_ZombieBeachFisherman + 1808);
        RtWeakPtr_Reset_0x14d9154((this + 1080));
        Zombie_vfunc_2_0xc3b2b0((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0xbfe95c..0xbfe9a4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc137f4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c137f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc137f4..0xc13810: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc16c80 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c16c80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc16c80..0xc16c9c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc17090 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c17090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc17090..0xc170ac: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc170ac (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c170ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x5 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x5 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x5 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x5));
        }
        return ((auto(*)(...))(x5))(x0);
        // 0xc170ac..0xc170c8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc170c8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c170c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0xc170c8..0xc170e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc3e6dc (8 bytes, 2 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3e6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x174);
        // 0xc3e6dc..0xc3e6e4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c80c (28 bytes, 7 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c80c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfffbffff))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x40000))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c80c..0xc4c828: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c828 (28 bytes, 7 instructions, role=helper_d1, classCallers=16)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x80000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfff7ffff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c828..0xc4c844: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4ff3c (12 bytes, 3 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ff3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc4ff3c..0xc4ff48: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc511cc (472 bytes, 118 instructions, role=helper_d1, classCallers=12)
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

    // helper @ 0xc9e51c (28 bytes, 7 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9e51c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) & 0xfffffffb))));
        *(int32_t*)((char*)(arg0) + 0x11c) = ((int32_t)(v0_1));
        return;
        // 0xc9e51c..0xc9e538: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd527c8 (140 bytes, 35 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d527c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 408));
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 408) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 416), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(__int128*)((arg0 + 460)) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(arg0) + 0x1c0) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x1e0) = *(int64_t*)((char*)(arg1) + 0x48);
        *(int32_t*)((char*)(arg0) + 0x174) = 1;
        *(uint8_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return *(__int128*)((char*)(arg1) + 0x28);
        // 0xd527c8..0xd52854: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd52854 (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d52854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f0));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x1f8)) {
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x20);
        }
        auto call_2_1 = sub_5d8abc(&local_8);
        if (((call_2_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
            if (x20 == 0) {
                auto call_4_1 = operator_new@plt(8);
                sub_9b9a50(call_4_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_9_2 = sub_9b9d28(x20, x21);
            x20 = (int64_t)(call_9_2);
            if (x20 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 8));
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                goto loc_d52974;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        loc_d52974:
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0xd52854..0xd52a04: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (7 unwind)
    }

    // helper @ 0xd52a5c (428 bytes, 107 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d52a5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 408));
        x20 = (int64_t)(arg1);
        if ((arg0 + 408) != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 416), v1_1, v1_2);
        }
        *(__int128*)((arg0 + 460)) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(arg0) + 0x1c0) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x1e0) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f0));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x1f8)) {
            RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
        }
        auto call_4_1 = sub_5d8abc(sp);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x174) = 2;
        x0 = (int64_t)(call_4_2);
        x20 = (int64_t)(((int32_t)(call_4_1)));
        x21 = (int64_t)TimeMgr::GetInstance();
        s1 = (float)((((((int32_t)x20) & 1) != 0) ? 0.5f : 0.0f)); // 0xd52b8c
        s2 = (float)((((((int32_t)x20) & 1) != 0) ? 1.0f : 2.0f)); // 0xd52b90
        *(float*)((char*)(arg0) + 0x178) = (s1 + ((TimeMgr*)(x21))->m_curTime);
        *(float*)((char*)(arg0) + 0x18c) = farg2;
        *(float*)((char*)(arg0) + 0x190) = farg3;
        *(int32_t*)((char*)(arg0) + 0x194) = 0;
        *(int64_t*)((char*)(arg0) + 0x180) = *(int64_t*)((char*)(arg0) + 0x18);
        *(int32_t*)((char*)(arg0) + 0x188) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)));
        *(float*)((char*)(arg0) + 0x17c) = ((s2 * farg1) + (s1 + ((TimeMgr*)(x21))->m_curTime));
        return x0;
        // 0xd52a5c..0xd52c08: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x12716ec (288 bytes, 72 instructions, role=helper_d8, classCallers=17)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12716ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0, local_c = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(arg1));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) != 0) {
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232))))));
            *(float*)(&local_c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f);
            arg0->vfunc_13(&local_8, (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))) + -10.0f), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x1) << 6))) + 232)))))), ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x2) * 76))) + 222)))))));
        }
        auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b950);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_2_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_2_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_3_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_3_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_6_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x12716ec..0x127180c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1271b1c (652 bytes, 163 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271b1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_8 = 0, local_c = 0;
        *(float*)((char*)(arg0) + 0x14c) = *(float*)((char*)(arg0) + 0x18);
        *(float*)((char*)(arg0) + 0x150) = *(float*)((char*)(arg0) + 0x1c);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        d8 = (double)(farg1);
        d9 = (double)(farg0);
        s10 = (float)(*(float*)((char*)(arg0) + 0x1c));
        s12 = (float)(*(float*)((char*)(arg0) + 0x18));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(104);
            memset@plt(call_1_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_1_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x148) = 1;
        *(float*)((char*)(arg0) + 0x168) = *(float*)((char*)(x22) + 0x24);
        *(float*)((char*)(arg0) + 0x16c) = (*(float*)((char*)(x22) + 0x24) + s9);
        s11 = (float)(*(float*)((char*)(x22) + 0x24));
        s13 = (float)((*(float*)((char*)(x22) + 0x24) + s9));
        if (((int32_t)x21) == 3) {
            *(int32_t*)(arg1) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))) + 1));
        } else {
            x8 = (int64_t)(*(int32_t*)(arg1));
        }
        *(float*)((char*)(arg0) + 0x154) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) << 6))) + 232))))));
        *(float*)((char*)(arg0) + 0x15c) = s8;
        float fv5_1 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)((char*)(arg0) + 0x158) = (fv5_1 + -10.0f);
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)x21);
        s8 = (float)(floorf((((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) << 6))) + 232)))))) - s12)));
        s9 = (float)(-10.0f);
        s10 = (float)(floorf(((fv5_1 + -10.0f) - s10)));
        if (x22 == 0) {
            auto call_6_1 = operator_new@plt(104);
            memset@plt(call_6_1, 0, 104);
            *(int64_t*)((char*)(x24) + 0x10) = call_6_1;
            *(int64_t*)(call_6_1) = &vtable_TimeMgr;
            x22 = (int64_t)(call_6_1);
        }
        auto call_7_1 = sinf@plt((((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11)) * 3.1415927f), 3.1415927f, (s13 - s11));
        float fv7_2 = ((-(s10 * (1.0f - ((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11))))) - (call_7_1 * *(float*)((char*)(arg0) + 0x15c)));
        *(float*)((char*)(arg0) + 0x160) = (-(s8 * (1.0f - ((*(float*)((char*)(x22) + 0x24) - s11) / (s13 - s11)))));
        *(float*)((char*)(arg0) + 0x164) = fv7_2;
        if (((int32_t)x21) == 6) {
            *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)));
            *(int32_t*)((char*)(arg0) + 0xbc) = ((int32_t)(*(int32_t*)(arg1)));
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
            x9 = (int64_t)(*(int32_t*)(arg1));
            if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) == 0) goto loc_1271d4c;
            *(float*)(&local_8) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x9) << 6))) + 232))))));
            *(float*)(&local_c) = (((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x8) * 76))) + 222)))))) + s9);
            arg0->vfunc_13(&local_8);
            goto loc_1271d4c;
        }
        if (*(int64_t*)(&g_data_0x256ad20) == 0) {
            operator_new@plt(8);
            sub_9b9a50();
        }
        if (((int32_t)((((int32_t)x21) | 1))) == 5) {
        } else {
        }
        sub_9ba23c();
        loc_1271d4c:
        auto vcall_16_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_92();
        x0 = (int64_t)(vcall_16_1);
        return x0;
        // 0x1271b1c..0x1271da8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1274888 (120 bytes, 30 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) == 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    ((RtObject*)((arg0 + 400)))->vfunc_3();
                    *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                }
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) == 0) goto loc_12748e8;
            }
        }
        return 0;
        loc_12748e8:
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_61();
        // 0x1274888..0x1274900: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x1274900 (16 bytes, 4 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_62();
        // 0x1274900..0x1274910: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12797a8 (16 bytes, 4 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12797a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_84();
        // 0x12797a8..0x12797b8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12797b8 (16 bytes, 4 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12797b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_85();
        // 0x12797b8..0x12797c8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12a7210 (380 bytes, 95 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a7210(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                auto call_5_6 = sub_13355b4((x22 + 136), &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(call_5_6)))) & 1) != 0) goto loc_12a7324;
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        auto call_7_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_7_1);
        loc_12a72fc: // loop header
        return x0;
        loc_12a7324:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_10_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_10_2);
        goto loc_12a72fc;
        // 0x12a7210..0x12a738c: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x13355b4 (88 bytes, 22 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13355b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x19 != x21) {
            do {
                auto call_1_1 = sub_5ab660(x19, arg1);
                if (((call_1_1) & 1) != 0) goto loc_13355f8;
                x19 = (int64_t)((x19 + 8));
            } while (x21 != x19);
        }
        x0 = 0;
        loc_13355fc:
        return x0;
        loc_13355f8:
        x0 = 1;
        goto loc_13355fc;
        // 0x13355b4..0x133560c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x133600c (596 bytes, 149 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133600c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x88) != *(int64_t*)((char*)(arg0) + 0x90)));
        x26 = 1;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x21 != x27) {
            do {
                x22 = (int64_t)(call_1_1);
                x28 = (int64_t)(*(int64_t*)(arg1));
                x19 = (int64_t)RtWeakPtr_Resolve(x21);
                x22 = (int64_t)RtWeakPtr_Resolve((x22 + 272));
                if (x19 != x28) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x8)) >> 1) : *(int64_t*)((char*)(x22) + 0x10));
                    auto v10_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x18) : ((x22 + 8) + 1));
                    x22 = (int64_t)(v10_1);
                    x23 = (int64_t)(v10_2);
                    do {
                        auto v11_1 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x28));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x28)) >> 1));
                        if (v11_1 == x22) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0x10) : (x28 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x22 == 0) goto loc_13361bc;
                                x8 = (int64_t)((x28 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x23);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_13361b0;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_13361bc;
                            }
                            if (x22 == 0) goto loc_13361bc;
                            auto call_19_1 = memcmp@plt(x0, x23, x22);
                            if (((int32_t)(call_19_1)) == 0) goto loc_13361bc;
                        }
                        loc_13361b0:
                        x28 = (int64_t)((x28 + 24));
                    } while (x28 != x19);
                }
                loc_13361bc:
                x21 = (int64_t)((x21 + 8));
                x25 = (int64_t)(((*(int64_t*)((char*)(arg1) + 0x8) != x28) ? ((int32_t)x25) : 0));
                x26 = (int64_t)(((*(int64_t*)((char*)(arg1) + 0x8) != x28) ? 0 : ((int32_t)x26)));
            } while (x21 != x27);
        }
        x8 = (int64_t)(((((local_4) & 1) != 0) ? ((int32_t)x25) : ((int32_t)x26)));
        return (((int32_t)x8) & 1);
        // 0x133600c..0x1336260: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0x1338440 (228 bytes, 57 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338440(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_1271f48(x20);
                if (((call_5_2) & 1) != 0) goto loc_13384e0;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 0;
        loc_13384e4:
        return x0;
        loc_13384e0:
        x0 = 1;
        goto loc_13384e4;
        // 0x1338440..0x1338524: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x13388a8 (576 bytes, 144 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13388a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x23) {
            loc_13388dc: // loop header
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_5_2 = sub_9e84dc(x21);
            if (((call_5_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_1274888(x21);
                if (((call_10_2) & 1) != 0) {
                    if (arg1 != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(x19);
                        auto call_16_2 = sub_1274900(x21, arg1);
                        if (((call_16_2) & 1) == 0) goto loc_1338a88;
                        x21 = (int64_t)RtWeakPtr_Resolve(x19);
                        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x24));
                        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
                        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                            if ((((int32_t)x8) & 1) != 0) goto loc_1338a74;
                        }
                        x0 = 0;
                        if ((((int32_t)x9) & 1) == 0) goto loc_1338a8c;
                        if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_1338a8c;
                    }
                    loc_1338a74:
                    x19 = (int64_t)((x19 + 8));
                    if (x23 != x19) goto loc_13388dc;
                    x0 = 1;
                    goto loc_1338a8c;
                }
            }
        }
        loc_1338a88:
        x0 = 0;
        loc_1338a8c:
        return x0;
        // 0x13388a8..0x1338ae8: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (222 slots of 0x23d8e78) ---
    //   [0] 0xac6240  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xac69cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xbfe894  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xbfe8d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xac793c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xc40854  inherited, implemented by Zombie; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xac8cac  own implementation (rendered above); introduced by RealObject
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
    //   [27] 0xac86a4  own implementation (rendered above); introduced by RealObject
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
    //   [49] 0xac7e6c  own implementation (rendered above); introduced by BoardEntity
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
    //   [74] 0xacb020  own implementation (rendered above); introduced by Zombie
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
    //   [107] 0xac7c24  own implementation (rendered above); introduced by Zombie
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
    //   [169] 0xac77ac  own implementation (rendered above); introduced by Zombie
    //   [170] 0xacac98  own implementation (rendered above); introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xacb12c  own implementation (rendered above); introduced by Zombie
    //   [173] 0xacb228  own implementation (rendered above); introduced by Zombie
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
    //   [204] 0xac7c38  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [205] 0xac7e00  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [206] 0xac7e04  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [207] 0xac8cb4  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [208] 0xac8d84  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [209] 0xac8ed8  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [210] 0xac9200  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [211] 0xac93b0  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [212] 0xac94b4  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [213] 0xac9b54  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [214] 0xac9c14  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [215] 0xac9c70  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [216] 0xac9c74  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [217] 0xac9c80  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [218] 0xaca6a4  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [219] 0xaca808  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [220] 0xaca9b8  own implementation (rendered above); introduced by ZombieBeachFisherman
    //   [221] 0xacab6c  own implementation (rendered above); introduced by ZombieBeachFisherman
};
