// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombiePirateCaptain | VTable: 0x240c7e8 (204 virtual slots) | type_info 0x240ce80 | sizeof: 0x460 (1120 bytes)
// C++ name: ZombiePirateCaptain
// Inheritance (RTTI primary bases): ZombiePirateCaptain -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x240ce58 (offset_to_top -16, 4 slots): 0xc0ec70, 0xc0ecb0, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombiePirateCaptain : public Zombie {
public:
    // Member Fields (61 RtClass / accessed offsets):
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
    float m_parrotLaunchTime; // +0x448 (ZombiePirateCaptain :: float)
    float m_parrotHealth; // +0x44c (ZombiePirateCaptain :: float)
    uint64_t m_parrotPtr; // +0x450 (ZombiePirateCaptain :: RtWeakPtr<RtObject>)
    bool m_parrotShown; // +0x458 (ZombiePirateCaptain :: bool)
    uint8_t u8_459; // +0x459

    // vtable[0] @ 0xbc8f38 (104 bytes, 26 instructions)
    // strings: ["ZombiePirateCaptain"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e600));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e600) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombiePirateCaptain", call_1_2, &ZombiePirateCaptain_construct_0xbc8fa0);
            ZombiePirateCaptain_registerClass_0xbc9010();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e600));
        }
        return x0;
        // 0xbc8f38..0xbc8fa0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbc90d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbc90d8..0xbc90e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0ebe8 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombiePirateCaptain;
        this->ptr_10 = (&vtable_ZombiePirateCaptain + 1664);
        RtWeakPtr_Reset_0x14d9154(&this->m_parrotPtr);
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc0ebe8..0xc0ec28: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0ec28 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombiePirateCaptain;
        this->ptr_10 = (&vtable_ZombiePirateCaptain + 1664);
        RtWeakPtr_Reset_0x14d9154(&this->m_parrotPtr);
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc0ec28..0xc0ec70: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[49] @ 0xbc9834 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_bc98b4(this);
        this->m_parrotLaunchTime = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(call_2_1) + 0x234));
        return Zombie_vfunc_49_0xc3d1f0(this);
        // 0xbc9834..0xbc98b4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xbcb7d0 (420 bytes, 105 instructions)
    // strings: ["ZombiePirateParrot"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (((int32_t)(arg1)) == 43) {
            auto call_1_1 = sub_5d8abc(&this->m_parrotPtr);
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)(&this->m_parrotPtr);
            if (((x0) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, x20, /* sret_x8= */ sp);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x19 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_bcb880;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_bcb880;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_4_1);
                goto loc_bcb884;
            }
            if (((int32_t)(this->m_parrotShown)) != 0) {
                this->m_parrotShown = 0;
                ZombieAnimRig* props_6_1 = Zombie_GetAnimRig_0x6de754(this);
                auto call_6_2 = sub_bca860(props_6_1, 0);
                x0 = (int64_t)(call_6_2);
            }
            this->m_parrotLaunchTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        }
        loc_bcb92c:
        return x0;
        loc_bcb880:
        x19 = 0;
        loc_bcb884:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombiePirateParrot>((void*)(x19));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8((x19 + 1096), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_13_4 = sub_c3e43c(x19, 20);
        x0 = (int64_t)(call_13_4);
        if (((x0) & 1) != 0) {
            auto call_14_1 = sub_c3d428(x19, 21, 0);
            x0 = (int64_t)(call_14_1);
        }
        goto loc_bcb92c;
        // 0xbcb7d0..0xbcb974: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[124] @ 0xbca7d8 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_bc99c8(this);
        return Zombie_vfunc_124_0xc506b4(this);
        // 0xbca7d8..0xbca7fc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[127] @ 0xbca7fc (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_127(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_bc99c8(this);
        return Zombie_vfunc_127_0xc5082c(this);
        // 0xbca7fc..0xbca820: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xbc94f0 (836 bytes, 209 instructions)
    // strings: ["\\W^","pirate_captain_parrot"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_30 = 0, local_8 = 0;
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
        std::string sso_18 = "pirate_captain_parrot";
        auto call_2_1 = sub_5e5924((x20 + 8), &sso_18);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 224));
        auto call_15_2 = ZombiePirateCaptainParrotProps_getRtClass_0xdad6f8();
        auto vcall_15_3 = x20->vfunc_4(call_15_2);
        this->m_parrotHealth = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(((((vcall_15_3) & 1) != 0) ? x20 : 0)) + 0x48)))));
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        sub_14d91c8(&this->m_parrotPtr, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        this->m_parrotShown = 1;
        auto call_15_7 = ZombieAudioCaptainAndParrotSubsystem_getRtClass_0x112f0a8();
        auto call_15_8 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_15_7);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
        call_15_8->vfunc_15(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_15_17 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_15_17);
        return x0;
        // 0xbc94f0..0xbc9834: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (11 unwind)
    }

    // vtable[171] @ 0xbcba08 (368 bytes, 92 instructions)
    // strings: ["ZombiePirateParrot"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_171(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_parrotPtr);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(&this->m_parrotPtr);
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x19 != 0) {
                x19 = (int64_t)rt_dynamic_cast<ZombiePirateParrot>((void*)(x19));
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            sub_14d91c8((x19 + 1096), sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_9_4 = sub_c3e43c(x19, 20);
            x0 = (int64_t)(call_9_4);
            if (((x0) & 1) != 0) {
                auto call_10_1 = sub_c3d428(x19, 21, 0);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0xbcba08..0xbcbb78: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[185] @ 0xbcbb78 (308 bytes, 77 instructions)
    // strings: ["mutiny"]
    // floats: [100]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_185(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->u8_459)) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x1) + 0x11))) & (1ULL << 5)) == 0) {
                auto call_2_1 = sub_8a52f4();
                local_10 = 0;
                local_0 = 0;
                auto call_2_2 = strlen@plt(*(int64_t*)(0x2513200));
                x19 = (int64_t)(call_2_1);
                x20 = (int64_t)(*(int64_t*)(0x2513200));
                x21 = (int64_t)(call_2_2);
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_bcbc88;
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x21 << 1))));
                    x22 = (int64_t)((sp | 1));
                    if (x21 != 0) goto loc_bcbc1c;
                    goto loc_bcbc2c;
                }
                auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x22 = (int64_t)(call_6_1);
                loc_bcbc1c:
                memcpy@plt(x22, x20, x21);
                loc_bcbc2c:
                *(uint8_t*)((char*)(x22) + x21) = 0;
                sub_8a8538(x19, sp, 100.0f);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                sub_8a52f4();
                auto call_10_2 = sub_8a8674();
                x0 = (int64_t)(call_10_2);
            }
        }
        return x0;
        loc_bcbc88:
        throw_length_error_0x5ac64c(sp);
        // 0xbcbb78..0xbcbcac: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xbc8ed0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombiePirateCaptain_getRtClass_0xbc8ed0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e600));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257e600) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombiePirateCaptain", call_1_2, &ZombiePirateCaptain_construct_0xbc8fa0);
            ZombiePirateCaptain_registerClass_0xbc9010();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e600));
        }
        return x0;
        // 0xbc8ed0..0xbc8f38: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbc8fa0 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombiePirateCaptain_construct_0xbc8fa0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1120);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombiePirateCaptain;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombiePirateCaptain + 1664);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1104));
        return call_0_1;
        // 0xbc8fa0..0xbc9010: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xbc9010 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombiePirateCaptain_registerClass_0xbc9010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombiePirateCaptain";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombiePirateCaptain_buildSymbols_0xbc90e0, 1120, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xbc9010..0xbc90d8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbc90e0 (1040 bytes, 260 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombiePirateCaptain_buildSymbols_0xbc90e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257e600));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x600) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombiePirateCaptain", call_1_2, &ZombiePirateCaptain_construct_0xbc8fa0);
            ZombiePirateCaptain_registerClass_0xbc9010();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x600));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x600));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x600) = call_3_1;
            auto call_3_2 = Zombie_getRtClass_0xc36fe4();
            call_3_1->vfunc_8("ZombiePirateCaptain", call_3_2, &ZombiePirateCaptain_construct_0xbc8fa0);
            ZombiePirateCaptain_registerClass_0xbc9010();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x600));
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
        std::string sso_30 = "m_parrotLaunchTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 1096, vcall_6_2);
        sso_30 = "m_parrotHealth";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 1100, vcall_8_1);
        local_18 = 0;
        local_18 = 22;
        local_0 = 0;
        local_0 = 38;
        std::string sso_18 = "m_parrotPtr";
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_10_2 = sub_161b22c(arg0, &local_30);
        auto vcall_10_3 = arg0->vfunc_10(3, call_10_2, 0);
        x21 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 1104, x21);
        sso_30 = "m_parrotShown";
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        auto vcall_16_2 = arg0->vfunc_13(arg1, &sso_30, 1112, vcall_16_1);
        x0 = (int64_t)(vcall_16_2);
        return x0;
        // 0xbc90e0..0xbc94f0: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // helper @ 0xbc98b4 (276 bytes, 69 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bc98b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombiePirateCaptainProps_getRtClass_0xdad31c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xbc98b4..0xbc99c8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xbc99c8 (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_bc99c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (((x0->m_teamFlags) & 1) == 0) {
            if (((int32_t)(this->m_parrotShown)) != 0) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_parrotLaunchTime); // 0xbc9a40
                if (((TimeMgr*)(x20))->m_curTime > this->m_parrotLaunchTime) {
                    sub_bc9b44(/* sret_x8= */ &local_10);
                    auto call_5_2 = sub_5d8abc(&local_10);
                    if (((call_5_2) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                        sub_bca474(this, &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        x19 = (int64_t)(&local_10);
                    } else {
                        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                        if (x20 == 0) {
                            auto call_8_1 = operator_new@plt(104);
                            memset@plt(call_8_1, 0, 104);
                            *(int64_t*)((char*)(x22) + 0x10) = call_8_1;
                            *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                            x20 = (int64_t)(call_8_1);
                        }
                        auto call_9_1 = sub_bc98b4(this);
                        this->m_parrotLaunchTime = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(call_9_1) + 0x238));
                        x19 = (int64_t)(&local_10);
                    }
                    auto call_10_1 = RtWeakPtr_Reset_0x14d9154(x19);
                    x0 = (int64_t)(call_10_1);
                }
            }
        }
        return x0;
        // 0xbc99c8..0xbc9b44: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0xbc9b44 (2352 bytes, 588 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bc9b44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_60) + 8));
        RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_60) + 16));
        RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_60) + 24));
        RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_60) + 32), /* sret_x8= */ &local_60);
        *(__int128*)(&local_60) = 0.0;
        *(__int128*)(&local_70) = 0.0;
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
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
        sub_11beef0(x20, 71, /* sret_x8= */ &local_30);
        x22 = 0x2593760;
        x23 = (int64_t)(&local_60);
        loc_bc9c5c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_30);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_30, /* sret_x8= */ &local_28);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if ((((int32_t)(*(int32_t*)((char*)(x20) + 0x7c))) & (1ULL << 31)) == 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x80))) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0xdc)))) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
                    if (*(int64_t*)((char*)(x20) + 0x88) != *(int64_t*)((char*)(x20) + 0x90)) {
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
                        sub_133560c((x20 + 136), /* sret_x8= */ &local_18);
                        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
                        auto call_27_2 = sub_1274910(x20);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        x20 = (int64_t)(((int32_t)(call_27_2)));
                        if (((x20) & 1) != 0) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_20);
                            sub_bcaaa0(&local_8, /* sret_x8= */ &local_10);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                            auto call_28_5 = sub_5d8abc(&local_10);
                            if (((call_28_5) & 1) != 0) {
                                x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                                auto call_33_2 = sub_5d8abc((x23 + (*(int32_t*)((char*)(x20) + 0xb8) << 3)));
                                if (((call_33_2) & 1) != 0) {
                                    auto call_34_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_34_1, &local_10, /* sret_x8= */ &local_28);
                                    auto call_34_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
                                    x20 = (int64_t)(call_34_1);
                                    if (((call_34_3) & 1) != 0) goto loc_bc9fcc;
                                    auto call_35_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
                                    auto call_35_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_35_1)));
                                    x0 = (int64_t)(call_35_2);
                                    if (x0 == 0) goto loc_bc9fcc;
                                    auto call_36_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                                    x20 = (int64_t)(call_36_1);
                                    goto loc_bc9fd0;
                                }
                                x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
                                RtWeakPtr_CopyAssign_0x14d920c((x23 + (*(int32_t*)((char*)(x20) + 0xb8) << 3)), &local_10);
                            }
                            loc_bca124:
                            RtWeakPtr_Reset_0x14d9154(&local_10);
                        }
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_14ea3b0(&local_30);
            goto loc_bc9c5c;
        }
        sub_14ea1fc(&local_30);
        local_50 = 0;
        local_58 = 0;
        local_38 = 0;
        local_30 = 0;
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0xdc))) > 0) {
            x20 = (int64_t)(&local_60);
            x23 = 0;
            do {
                auto call_61_1 = sub_5d8abc(x20);
                if (((call_61_1) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
                    sub_bcb384(&local_30, sp, 100);
                    RtWeakPtr_Reset_0x14d9154(sp);
                }
                x20 = (int64_t)((x20 + 8));
                x23 = (int64_t)((x23 + 1));
            } while (x23 < *(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0xdc));
            if (local_38 != local_30) goto loc_bca28c;
        }
        RtWeakPtr_InitNull_0x14d90dc(x19);
        loc_bca1e0: // loop header
        if (((int32_t)(local_58)) != 0) {
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        local_50 = 0;
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 16));
                    x19 = (int64_t)((x19 - 16));
                } while (x20 != x19);
                x0 = (int64_t)(local_30);
                goto loc_bca22c;
            }
            x0 = (int64_t)(x20);
            loc_bca22c:
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_60) + 32));
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_60) + 24));
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_60) + 16));
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_60) + 8));
        auto call_75_5 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_75_5);
        return x0;
        loc_bc9fcc:
        x20 = 0;
        loc_bc9fd0:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x20 = (int64_t)RtWeakPtr_Resolve((x23 + (*(int32_t*)((char*)(x20) + 0xb8) << 3)));
        auto call_47_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_47_2, &local_10, /* sret_x8= */ &local_28);
        auto call_47_4 = RtWeakPtr_IsNull_0x14d926c(&local_28);
        int64_t prev_x20_47 = x20;
        x20 = (int64_t)(call_47_2);
        s8 = (float)(*(float*)((char*)(prev_x20_47) + 0x18));
        if (((call_47_4) & 1) == 0) {
            auto call_48_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_48_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_48_1)));
            x0 = (int64_t)(call_48_2);
            if (x0 != 0) {
                auto call_49_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                x20 = (int64_t)(call_49_1);
                goto loc_bca0a8;
            }
        }
        x20 = 0;
        loc_bca0a8:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x18)); // 0xbca0b4
        if (s8 < *(float*)((char*)(x20) + 0x18)) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c((x23 + (*(int32_t*)((char*)(x20) + 0xb8) << 3)), &local_10);
        }
        goto loc_bca124;
        loc_bca28c:
        sub_bcb4f0(&local_30);
        goto loc_bca1e0;
        // 0xbc9b44..0xbca474: 588 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 136 basic blocks (32 unwind)
    }

    // helper @ 0xbca474 (868 bytes, 217 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bca474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x459) = 1;
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x458))) != 0) {
            *(uint8_t*)((char*)(arg0) + 0x458) = 0;
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(arg0);
            sub_bca860(props_1_1, 0);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x22 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x620) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x22 = (int64_t)(call_3_1);
        }
        std::string sso_18 = "pirate_captain_parrot";
        auto call_4_1 = sub_5e5924((x22 + 8), &sso_18);
        x23 = (int64_t)(call_4_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        auto call_7_1 = sub_aae9f0(x20, &local_30, 0xfffffffb, 2, -1);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x20 = (int64_t)(call_7_1);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_13_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_2, arg1, /* sret_x8= */ &local_18);
        auto call_13_4 = RtWeakPtr_IsNull_0x14d926c(&local_18);
        int64_t prev_x22_13 = x22;
        x22 = (int64_t)(call_13_2);
        x23 = (int64_t)(*(int32_t*)((char*)(prev_x22_13) + 0xbc));
        if (((call_13_4) & 1) == 0) {
            auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_14_1)));
            x0 = (int64_t)(call_14_2);
            if (x0 != 0) {
                auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x21 = (int64_t)(call_15_1);
                goto loc_bca65c;
            }
        }
        x21 = 0;
        loc_bca65c:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        *(int32_t*)((char*)(x20) + 0x460) = ((int32_t)x23);
        *(int32_t*)((char*)(x20) + 0x464) = ((int32_t)(*(int32_t*)((char*)(x21) + 0xb8)));
        local_18 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        sub_628058(x20, &local_18);
        sub_c42100(x20, *(float*)((char*)(arg0) + 0x44c));
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
        RtWeakPtr_CopyAssign_0x14d920c((x20 + 1096), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
        sub_14d90fc(&local_18, &local_8);
        sub_14d91c8((arg0 + 1104), &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_17_16 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_17_16);
        return x0;
        // 0xbca474..0xbca7d8: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (9 unwind)
    }

    // helper @ 0xbca860 (576 bytes, 144 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bca860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "parrot_foot";
        sub_9db8d0(arg0, sp, (((int32_t)(((int32_t)(arg1)))) & 1));
        x20 = (int64_t)(((int32_t)(arg1)));
        sso_0 = "parrot_wing_01";
        sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        sso_0 = "parrot_tail";
        sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        sso_0 = "parrot_body";
        sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        sso_0 = "parrot_neck";
        sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        sso_0 = "parrot_head";
        auto call_10_1 = sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0xbca860..0xbcaaa0: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0xbcaaa0 (600 bytes, 150 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bcaaa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        x21 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        sub_1336704(x21, 0, /* sret_x8= */ &local_10);
        sub_14d91c8(&local_18, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_4_5 = sub_5d8abc(&local_18);
        if (((call_4_5) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
            auto call_5_3 = sub_bcacf8(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if ((((int32_t)(((int32_t)(call_5_3)))) & 1) != 0) {
                sub_14d90ec(sret_x8, &local_18);
                goto loc_bcac60;
            }
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        sub_1336704(x20, 1, /* sret_x8= */ &local_10);
        sub_14d91c8(&local_18, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_11_5 = sub_5d8abc(&local_18);
        if (((call_11_5) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_18);
            auto call_12_3 = sub_bcacf8(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((((int32_t)(((int32_t)(call_12_3)))) & 1) != 0) {
                sub_14d90ec(sret_x8, &local_18);
                goto loc_bcac60;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        loc_bcac60:
        auto call_15_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_15_1);
        return x0;
        // 0xbcaaa0..0xbcacf8: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (8 unwind)
    }

    // helper @ 0xbcacf8 (1676 bytes, 419 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bcacf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_30 = 0;
        x19 = (int64_t)(arg0);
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
        std::string sso_18 = "pirate_captain_parrot";
        auto call_2_1 = sub_5e5924((x20 + 8), &sso_18);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 224));
        if (x20 != 0) {
            auto call_16_1 = ZombiePirateCaptainParrotProps_getRtClass_0xdad6f8();
            auto vcall_16_2 = x20->vfunc_4(call_16_1);
            x23 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x20 : 0));
        } else {
            x23 = 0;
        }
        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x240));
        x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x248));
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 272));
        if (x25 != x24) {
            auto v27_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v27_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v27_1);
            x21 = (int64_t)(v27_2);
            do {
                auto v28_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x24));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                if (v28_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_bcb044;
                        x8 = (int64_t)((x24 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_bcb038;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_bcb044;
                    }
                    if (x20 == 0) goto loc_bcb044;
                    auto call_36_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_36_1)) == 0) goto loc_bcb044;
                }
                loc_bcb038:
                x24 = (int64_t)((x24 + 24));
            } while (x24 != x25);
        }
        loc_bcb044:
        if (*(int64_t*)((char*)(x23) + 0x248) == x24) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto vcall_43_2 = x20->vfunc_45();
            if (((int32_t)(vcall_43_2)) >= 2) {
                x20 = (int64_t)RtWeakPtr_Resolve(arg0);
                auto call_48_2 = sub_1271eac(x20);
                if (((call_48_2) & 1) == 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(arg0);
                    auto call_53_2 = sub_1279f70(x20);
                    if (((call_53_2) & 1) == 0) {
                        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
                        auto call_58_2 = sub_127c2c0(x20);
                        if (((call_58_2) & 1) == 0) goto loc_bcb238;
                    }
                }
            }
        }
        x19 = 0;
        loc_bcb1f8: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_30);
        return (((int32_t)x19) & 1);
        loc_bcb238:
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto call_66_2 = sub_12735f4(x19, 14);
        x19 = (int64_t)((((int32_t)(call_66_2)) ^ 1));
        goto loc_bcb1f8;
        // 0xbcacf8..0xbcb384: 419 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 101 basic blocks (20 unwind)
    }

    // helper @ 0xbcb384 (364 bytes, 91 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bcb384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(arg0) + 0x8) != x8) {
            x23 = 8;
            x24 = 0;
            do {
                auto call_2_1 = sub_5ab660(((x8 + x23) - 8), arg1);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) goto loc_bcb47c;
                x8 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)((x23 + 16));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 4)));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        local_10 = (int64_t)(((int32_t)x19));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x10))) {
            sub_14d90ec(x21, &local_8);
            *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(local_10));
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
        } else {
            sub_c1a63c(arg0, &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_7_2 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)x19))));
        x0 = (int64_t)(call_7_2);
        loc_bcb498:
        return x0;
        loc_bcb47c:
        auto v8_1 = (((int32_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg0)) + x23)))))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))));
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(v8_1));
        *(int32_t*)((char*)(*(int64_t*)(arg0)) + x23) = ((int32_t)x19);
        goto loc_bcb498;
        // 0xbcb384..0xbcb4f0: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xbcb4f0 (236 bytes, 59 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bcb4f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        int64_t local_8 = 0;
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(arg0) + 0x20) != 0) {
            auto call_1_1 = sub_1557fc0();
            x0 = (int64_t)(call_1_1);
        } else {
            local_8 = 0;
            auto call_2_1 = sub_14ceebc();
            auto call_2_2 = sub_5ccfd0(&local_8, call_2_1, &local_8);
            x0 = (int64_t)(call_2_2);
        }
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x10 != 0) {
            x8 = 0;
            x9 = 0;
            x10 = (int64_t)(((int64_t)(x10) >> 4));
            do {
                x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) + ((int32_t)x9)));
                if (((int32_t)x0) < ((int32_t)(x9))) goto loc_bcb58c;
                x8 = (int64_t)((x8 + 1));
                x21 = (int64_t)((x21 + 16));
            } while ((uint64_t)(x8) < (uint64_t)(x10));
        }
        auto call_7_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_7_1);
        loc_bcb5a0:
        return x0;
        loc_bcb58c:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x21);
        x0 = (int64_t)(call_8_2);
        goto loc_bcb5a0;
        // 0xbcb4f0..0xbcb5dc: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xc0ec70 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombiePirateCaptain_0x10_vfunc_0_0xc0ec70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombiePirateCaptain;
        this->vtable = (&vtable_ZombiePirateCaptain + 1664);
        RtWeakPtr_Reset_0x14d9154((this + 1088));
        return Zombie_vfunc_2_0xc3b2b0((this - 0x10));
        // 0xc0ec70..0xc0ecb0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc0ecb0 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombiePirateCaptain_0x10_vfunc_1_0xc0ecb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombiePirateCaptain;
        this->vtable = (&vtable_ZombiePirateCaptain + 1664);
        RtWeakPtr_Reset_0x14d9154((this + 1088));
        Zombie_vfunc_2_0xc3b2b0((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0xc0ecb0..0xc0ecf8: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc1a63c (528 bytes, 132 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1a63c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_c1a7c8;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_c1a6ec;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_c1a6ec:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_c1a6f8: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 4)), arg1);
            *(int32_t*)((char*)((x19 + (x21 << 4))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 4)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 16), (x27 - 16));
                    *(int32_t*)((char*)(x21) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_c1a760;
            }
            x24 = (int64_t)(x23);
            loc_c1a760:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_c1a7c8:
        x19 = 0;
        goto loc_c1a6f8;
        // 0xc1a63c..0xc1a84c: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xc42100 (8 bytes, 2 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c42100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x178) = farg0;
        return;
        // 0xc42100..0xc42108: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12735f4 (20 bytes, 5 instructions, role=helper_d5, classCallers=20)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12735f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + ((int64_t)(int32_t)(((int32_t)(arg1))))))) != 0);
        return v0_1;
        // 0x12735f4..0x1273608: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1274910 (308 bytes, 77 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x128))) == 0) {
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_87();
            if (((vcall_1_1) & 1) == 0) {
                if (*(int64_t*)(&g_data_0x256a0d0) != 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) != 0) {
                        loc_1274a34:
                        return 0;
                    }
                    loc_1274950: // loop header
                    if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & (1ULL << 2)) != 0) goto loc_1274a34;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    x20 = (int64_t)((arg0 + 400));
                    if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                        x20->vfunc_3();
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    }
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) goto loc_1274a34;
                    auto vcall_8_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_61();
                    if (((vcall_8_1) & 1) == 0) goto loc_1274a34;
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                        x20->vfunc_3();
                        *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 0;
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1e0));
                    }
                    if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) goto loc_1274a34;
                    return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_63();
                }
                auto call_13_1 = operator_new@plt(64);
                *(int64_t*)(call_13_1) = &vtable_CheatManager;
                *(int64_t*)((call_13_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                *(int64_t*)((call_13_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x20) + 0xd0) = call_13_1;
                *(int32_t*)((char*)(call_13_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x20) = (call_13_1 + 0x28);
                *(uint8_t*)((char*)(call_13_1) + 0x3c) = 0;
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) == 0) goto loc_1274950;
            }
        }
        goto loc_1274a34;
        // 0x1274910..0x1274a44: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x127c2c0 (132 bytes, 33 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127c2c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x1))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x6))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x16))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x15))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x14))) != 0) {
            return 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0x18))) != 0);
        // 0x127c2c0..0x127c344: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x133560c (96 bytes, 24 instructions, role=helper_d3, classCallers=15)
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

    // --- Complete Virtual Slot Table (204 slots of 0x240c7e8) ---
    //   [0] 0xbc8f38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbc90d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0ebe8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xc0ec28  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [49] 0xbc9834  own implementation (rendered above); introduced by BoardEntity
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
    //   [71] 0xbcb7d0  own implementation (rendered above); introduced by Zombie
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
    //   [124] 0xbca7d8  own implementation (rendered above); introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xbca7fc  own implementation (rendered above); introduced by Zombie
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
    //   [169] 0xbc94f0  own implementation (rendered above); introduced by Zombie
    //   [170] 0xc4fbb0  inherited, implemented by Zombie; introduced by Zombie
    //   [171] 0xbcba08  own implementation (rendered above); introduced by Zombie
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
    //   [185] 0xbcbb78  own implementation (rendered above); introduced by Zombie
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
