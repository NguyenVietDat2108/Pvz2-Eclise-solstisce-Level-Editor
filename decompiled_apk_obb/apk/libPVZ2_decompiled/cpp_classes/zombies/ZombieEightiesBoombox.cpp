// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieEightiesBoombox | VTable: 0x23cfd98 (210 virtual slots) | type_info 0x23ec370 | sizeof: 0x470 (1136 bytes)
// C++ name: ZombieEightiesBoombox
// Inheritance (RTTI primary bases): ZombieEightiesBoombox -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23d0438 (offset_to_top -16, 4 slots): 0xc03e5c, 0xc03ed8, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieEightiesBoombox : public Zombie {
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
    float m_boomTimeEnd; // +0x448 (ZombieEightiesBoombox :: float, default=0)
    float m_nextBoomTime; // +0x44c (ZombieEightiesBoombox :: float, default=3.4028235e+38)
    bool m_hasBoomed; // +0x450 (ZombieEightiesBoombox :: bool, default=false)
    int64_t m_plantsToBoom; // +0x458 (ZombieEightiesBoombox :: std::vector<RtWeakPtr<Plant>>, default=[])
    int64_t m_plantsToBoom_end; // +0x460 (ZombieEightiesBoombox::m_plantsToBoom.__end_ :: int64_t)

    // vtable[0] @ 0xb29f60 (104 bytes, 26 instructions)
    // strings: ["ZombieEightiesBoombox"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b078));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b078) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieEightiesBoombox", call_1_2, &ZombieEightiesBoombox_construct_0xb29fc8);
            ZombieEightiesBoombox_registerClass_0xb2a03c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b078));
        }
        return x0;
        // 0xb29f60..0xb29fc8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb2a3b8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb2a3b8..0xb2a3c0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc03d5c (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieEightiesBoombox;
        this->ptr_10 = (&vtable_ZombieEightiesBoombox + 1712);
        x21 = (int64_t)(this->m_plantsToBoom);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantsToBoom_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantsToBoom);
                goto loc_c03dbc;
            }
            x0 = (int64_t)(x21);
            loc_c03dbc:
            this->m_plantsToBoom_end = x21;
            operator_delete@plt(x0);
        }
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc03d5c..0xc03dd8: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc03dd8 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieEightiesBoombox;
        this->ptr_10 = (&vtable_ZombieEightiesBoombox + 1712);
        x21 = (int64_t)(this->m_plantsToBoom);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantsToBoom_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantsToBoom);
                goto loc_c03e38;
            }
            x0 = (int64_t)(x21);
            loc_c03e38:
            this->m_plantsToBoom_end = x21;
            operator_delete@plt(x0);
        }
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc03dd8..0xc03e5c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[12] @ 0xb2ab90 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_12_0xc40854();
        return sub_96c79c(*(int64_t*)(0x2513070), 0x10f159c);
        // 0xb2ab90..0xb2abb8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[66] @ 0xb2abd0 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        ZombieEightiesBoomboxProps* props_0_1 = Get_ZombieEightiesBoomboxProps_0xb2ac84();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(props_0_1);
        x19 = (int64_t)(sret_x8);
        if (((x0->JamStyle) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x0 + 608)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((x0 + 608));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x268));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_b2ac7c;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x270));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_b2ac58;
                goto loc_b2ac68;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_b2ac58:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_b2ac68:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_b2ac7c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xb2abd0..0xb2ac84: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[124] @ 0xb2a9f0 (224 bytes, 56 instructions)
    // floats: [-200,0.015625]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        Zombie_vfunc_124_0xc506b4(this);
        auto vcall_0_2 = this->vfunc_108() /* Zombie::vfunc_108 */;
        ZombieEightiesBoomboxProps* props_0_3 = Get_ZombieEightiesBoomboxProps_0xb2ac84(this);
        auto call_0_4 = sub_c3e43c(this, 3);
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(props_0_3);
        x21 = (int64_t)(vcall_0_2);
        s8 = (float)(this->m_position);
        if (((x0) & 1) == 0) {
            if (x21 != 0) {
                auto call_2_1 = PlantGroup_getRtClass_0x133566c();
                auto vcall_2_2 = x21->vfunc_4(call_2_1);
                x0 = (int64_t)(vcall_2_2);
                if (((x0) & 1) != 0) {
                    loc_b2aa9c:
                    return x0;
                }
            }
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x280), ((float)((int32_t)(((int32_t)(((int32_t)floorf(((s8 + -200.0f) * 0.015625f))))))))); // 0xb2aa84
            if (*(float*)((char*)(x20) + 0x280) >= ((float)((int32_t)(((int32_t)(((int32_t)floorf(((s8 + -200.0f) * 0.015625f))))))))) {
                if (((int32_t)(this->m_hasBoomed)) == 0) {
                    if ((((int32_t)(this->m_teamFlags)) & (1ULL << 1)) != 0) goto loc_b2aab0;
                }
            }
        }
        goto loc_b2aa9c;
        loc_b2aab0:
        return sub_c3d428(this, 16, 0);
        // 0xb2a9f0..0xb2aad0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xb2a9d4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x538) = 1;
        return;
        // 0xb2a9d4..0xb2a9f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[204] @ 0xb2ade0 (336 bytes, 84 instructions)
    // strings: ["onBoomboxRaised"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onBoomboxRaised";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_b2af30(props_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xb2ade0..0xb2af30: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[205] @ 0xb2b12c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb2b12c..0xb2b130: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xb2b130 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb2b130..0xb2b134: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xb2b134 (368 bytes, 92 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x539) = 1;
        sub_b2b2a4(this);
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        x20 = (int64_t)(props_0_2);
        x22 = 1;
        if (((int32_t)(x20->m_state)) != 7) {
            local_0 = 0;
            local_0 = 10;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(x20, sp, 0, &local_18);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            *(int32_t*)((char*)(x20) + 0x24c) = 7;
        }
        this->m_hasBoomed = ((int32_t)x22);
        x20 = (int64_t)TimeMgr::GetInstance();
        ZombieEightiesBoomboxProps* props_6_1 = Get_ZombieEightiesBoomboxProps_0xb2ac84(this);
        this->m_boomTimeEnd = (((TimeMgr*)(x20))->m_curTime + props_6_1->BoomBoxDuration);
        sub_b2b4ac(this);
        auto call_6_3 = sub_b2b664(this);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xb2b134..0xb2b2a4: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[208] @ 0xb2b988 (484 bytes, 121 instructions)
    // strings: ["onBoomboxLowered"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_nextBoomTime); // 0xb2b9ec
        if (((TimeMgr*)(x20))->m_curTime >= this->m_nextBoomTime) {
            auto call_3_1 = sub_b2b664(this);
            x0 = (int64_t)(call_3_1);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        }
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(104);
            auto call_5_2 = memset@plt(call_5_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_5_1;
            *(int64_t*)(call_5_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_5_2);
            x20 = (int64_t)(call_5_1);
        }
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_boomTimeEnd); // 0xb2ba38
        if (((TimeMgr*)(x20))->m_curTime >= this->m_boomTimeEnd) {
            ZombieAnimRig* props_7_1 = Zombie_GetAnimRig_0x6de754(this);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onBoomboxLowered";
            sub_6fdddc(&local_30, &local_28, &sso_8);
            sub_b2bb6c(props_7_1, &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_11_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_11_2);
        }
        return x0;
        // 0xb2b988..0xb2bb6c: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // vtable[209] @ 0xb2bd6c (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96c79c(*(int64_t*)(0x2513070), 0x10f159c);
        // 0xb2bd6c..0xb2bd84: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x63c500 (316 bytes, 79 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63c500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_Plant;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x63c500..0x63c63c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x63d010 (496 bytes, 124 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63d010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_63d17c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_63d0bc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_63d0bc:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_63d0c8: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_63d11c;
            }
            x24 = (int64_t)(x23);
            loc_63d11c:
            *(int64_t*)(arg0) = x21;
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
        loc_63d17c:
        x19 = 0;
        goto loc_63d0c8;
        // 0x63d010..0x63d200: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x661c5c (364 bytes, 91 instructions, role=helper_d5, classCallers=16)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_661c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_661b1c(arg0);
        sub_1232824(call_0_1, arg1, 2);
        sub_ac4638(call_0_1, 1);
        *(int32_t*)((char*)(arg0) + 0x28) = 2;
        x0 = (int64_t)((arg0 + 48));
        if (x0 != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        auto call_2_1 = sub_14ceebc();
        auto v2_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_4 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624)) << 3));
        auto v2_5 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397) - (((uint64_t)(v2_3) >> 1) * 624)) << 3));
        auto v2_6 = ((v2_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v2_4)) & 1)))) & 0x9908b0df) ^ v2_5) ^ ((uint64_t)(v2_6) >> 1));
        *(int64_t*)((char*)(call_2_1) + 0x1380) = ((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624));
        auto v2_7 = (((uint64_t)(*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v2_8 = (0x9d2c5680 & ((v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) << 7));
        auto v2_9 = (0xefc60000 & ((v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))) << 15));
        auto v2_10 = (v2_9 ^ (v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))));
        float fv2_11 = ((*(float*)((char*)(arg0) + 0x4c) - *(float*)((char*)(arg0) + 0x48)) * ((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0x50) = (*(float*)((char*)(arg0) + 0x48) + fv2_11);
        return call_2_1;
        // 0x661c5c..0x661dc8: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb29ef8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieEightiesBoombox_getRtClass_0xb29ef8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b078));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b078) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieEightiesBoombox", call_1_2, &ZombieEightiesBoombox_construct_0xb29fc8);
            ZombieEightiesBoombox_registerClass_0xb2a03c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b078));
        }
        return x0;
        // 0xb29ef8..0xb29f60: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb29fc8 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombieEightiesBoombox_construct_0xb29fc8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1136);
        sub_c3ab1c();
        *(uint8_t*)((char*)(call_0_1) + 0x450) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x468) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x460) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieEightiesBoombox;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieEightiesBoombox + 1712);
        *(double*)((char*)(call_0_1) + 0x448) = 1.4044470919183048e+306;
        *(int64_t*)((char*)(call_0_1) + 0x458) = 0;
        return call_0_1;
        // 0xb29fc8..0xb2a03c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb2a03c (892 bytes, 223 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieEightiesBoombox_registerClass_0xb2a03c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieEightiesBoombox";
                x0->vfunc_5(&sso_28, &ZombieEightiesBoombox_buildSymbols_0xb2a3c0, 1136, 0);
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
        if (*(int64_t*)(&g_data_0x257b078) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x78) = call_7_1;
            auto call_7_2 = Zombie_getRtClass_0xc36fe4();
            call_7_1->vfunc_8("ZombieEightiesBoombox", call_7_2, &ZombieEightiesBoombox_construct_0xb29fc8);
            ZombieEightiesBoombox_registerClass_0xb2a03c();
        }
        auto call_8_1 = sub_ac745c(x19);
        std::string sso_10 = "ZS_BOOMBOX_BoomBoxUp";
        local_10 = 40;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        local_28 = 16;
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
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 20);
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
        sso_10 = "ZS_BOOMBOX_BoomBox";
        local_28 = 17;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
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
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 18, /* sret_x8= */ &local_28);
        auto call_12_2 = sub_ac7638(x19, 17, &local_28);
        x0 = (int64_t)(call_12_2);
        if (((local_c0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xb2a03c..0xb2a3b8: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0xb2a3c0 (1472 bytes, 368 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieEightiesBoombox_buildSymbols_0xb2a3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257b078));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b078) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieEightiesBoombox", call_1_2, &ZombieEightiesBoombox_construct_0xb29fc8);
            ZombieEightiesBoombox_registerClass_0xb2a03c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257b078));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257b078));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257b078) = call_3_1;
            auto call_3_2 = Zombie_getRtClass_0xc36fe4();
            call_3_1->vfunc_8("ZombieEightiesBoombox", call_3_2, &ZombieEightiesBoombox_construct_0xb29fc8);
            ZombieEightiesBoombox_registerClass_0xb2a03c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257b078));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 12;
        local_30 = 0;
        auto vcall_4_1 = arg0->vfunc_11(&local_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580820), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b2a50c: // loop header
            std::string sso_20 = "onBoomboxRaised";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            auto call_7_2 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 0);
            arg0->vfunc_15(arg1, &sso_20, g_data_0x25807f0, call_7_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580858), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b2a8b8;
            loc_b2a5a8: // loop header
            sso_20 = "onBoomboxLowered";
            auto vcall_10_1 = arg0->vfunc_7(2, 0);
            auto call_10_2 = sub_161be6c(arg0, 6, arg1, vcall_10_1, 0);
            arg0->vfunc_15(arg1, &sso_20, g_data_0x2580828, call_10_2, 0);
            sso_20 = "m_boomTimeEnd";
            auto vcall_12_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_20, 1096, vcall_12_1);
            sso_20 = "m_nextBoomTime";
            auto vcall_14_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_20, 1100, vcall_14_1);
            sso_20 = "m_hasBoomed";
            auto vcall_16_1 = arg0->vfunc_7(3, 1);
            arg0->vfunc_13(arg1, &sso_20, 1104, vcall_16_1);
            sso_20 = "m_plantsToBoom";
            local_0 = 0;
            local_10 = 0;
            auto call_18_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_18_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_18_1) + 0xd) = *(__int128*)((char*)("std::vector<RtWeakPtr<Plant>>") + 0xd);
            *(__int128*)(call_18_1) = *(__int128*)("std::vector<RtWeakPtr<Plant>>");
            *(uint8_t*)((char*)(call_18_1) + 0x1d) = 0;
            auto call_18_2 = sub_63c500(arg0, sp);
            auto vcall_18_3 = arg0->vfunc_13(arg1, &sso_20, 1112, call_18_2);
            x0 = (int64_t)(vcall_18_3);
            if (((local_0) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_19_1);
            }
            return x0;
        }
        auto call_24_1 = __cxa_guard_acquire@plt(g_data_0x2580820);
        if (((int32_t)(call_24_1)) == 0) goto loc_b2a50c;
        *(int32_t*)((char*)(g_data_0x25807f0) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25807f0) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25807f0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb2bd84);
        *(int64_t*)(g_data_0x25807f0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x25807f0) + 0x28) = g_data_0xc18de4;
        __cxa_guard_release@plt(g_data_0x2580820);
        goto loc_b2a50c;
        loc_b2a8b8:
        auto call_26_1 = __cxa_guard_acquire@plt(g_data_0x2580858);
        if (((int32_t)(call_26_1)) == 0) goto loc_b2a5a8;
        *(int32_t*)((char*)(g_data_0x2580828) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2580828) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2580828) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb2bdc0);
        *(int64_t*)(g_data_0x2580828) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2580828) + 0x28) = g_data_0xc18de4;
        __cxa_guard_release@plt(g_data_0x2580858);
        goto loc_b2a5a8;
        // 0xb2a3c0..0xb2a980: 368 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (7 unwind)
    }

    // helper @ 0xb2ac84 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto Get_ZombieEightiesBoomboxProps_0xb2ac84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieEightiesBoomboxProps>((void*)(x19));
        }
        return x19;
        // 0xb2ac84..0xb2ade0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xb2af30 (508 bytes, 127 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b2af30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 6) {
            local_8 = 0;
            local_18 = 0;
            local_8 = 16;
            sub_14d90fc(&local_20, arg1);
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
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b2b0dc;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_b2b024;
                    goto loc_b2b034;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                loc_b2b024:
                memcpy@plt(x23, x22, x21);
                loc_b2b034:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(arg0, &local_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_12_1);
            if (((local_8) & 1) != 0) {
                auto call_13_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_13_1);
            }
            *(int32_t*)((char*)(arg0) + 0x24c) = 6;
        }
        return x0;
        loc_b2b0dc:
        throw_length_error_0x5ac64c();
        // 0xb2af30..0xb2b12c: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xb2b2a4 (308 bytes, 77 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b2b2a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ZombieEightiesBoomboxProps* props_0_1 = Get_ZombieEightiesBoomboxProps_0xb2ac84();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(props_0_1);
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        if (((x0->JamStyle) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)((x0 + 608)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((x0 + 608));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x268));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_b2b3b4;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x270));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_b2b350;
                goto loc_b2b360;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_b2b350:
            memcpy@plt(x22, x21, x20);
            loc_b2b360:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_6aa9dc(x19, 0x10f1598, sp);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_b2b3b4:
        throw_length_error_0x5ac64c(sp);
        // 0xb2b2a4..0xb2b3d8: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xb2b4ac (440 bytes, 110 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b2b4ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x458));
        if (x20 != x21) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x460) = x21;
        local_20 = 0;
        local_28 = 0;
        ZombieEightiesBoomboxProps* props_2_1 = Get_ZombieEightiesBoomboxProps_0xb2ac84(arg0);
        local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))));
        *(float*)(&local_1c) = (*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20));
        s0 = (float)(simd_scvtf(props_2_1->PlantFreezeRadius)); // 0xb2b524
        auto call_2_2 = sub_86fae0(&local_20, 1, &local_18, -1, -1, s0, *(float*)((char*)(arg0) + 0x20), props_2_1->PlantFreezeRadius);
        x0 = (int64_t)(call_2_2);
        if (x20 != x8) {
            x21 = (int64_t)((arg0 + 1112));
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (*(int64_t*)(x20) + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x460));
                if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x468))) {
                    sub_14d90ec(x0, &local_10);
                    *(int64_t*)((char*)(arg0) + 0x460) = (*(int64_t*)((char*)(arg0) + 0x460) + 8);
                } else {
                    sub_63d010(x21, &local_10);
                }
                RtWeakPtr_Reset_0x14d9154(&local_10);
                auto call_7_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_7_2);
                x20 = (int64_t)((x20 + 8));
            } while (x20 != local_28);
        }
        if (x20 != 0) {
            auto call_10_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0xb2b4ac..0xb2b664: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xb2b664 (804 bytes, 201 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b2b664(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->m_boomTimeEnd);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(fminf((s8 - ((TimeMgr*)(x20))->m_curTime), 0.5f), 0.0f); // 0xb2b6e0
        s8 = (float)(fminf((s8 - ((TimeMgr*)(x20))->m_curTime), 0.5f));
        if (s8 > 0.0f) {
            ZombieEightiesBoomboxProps* props_3_1 = Get_ZombieEightiesBoomboxProps_0xb2ac84(this);
            x0 = (int64_t)(props_3_1);
            x20 = (int64_t)(this->m_plantsToBoom);
            x25 = (int64_t)(this->m_plantsToBoom_end);
            if (x20 != x20_end) {
                x21 = (int64_t)((x0 + 568));
                do {
                    auto call_5_1 = sub_5d8abc(x20);
                    x0 = (int64_t)(call_5_1);
                    if (((x0) & 1) != 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x20);
                        auto call_10_2 = sub_5d8abc((x22 + 8));
                        x0 = (int64_t)(call_10_2);
                        if (((x0) & 1) != 0) {
                            x22 = (int64_t)RtWeakPtr_Resolve(x20);
                            auto call_15_2 = sub_1271eac(x22);
                            x0 = (int64_t)(call_15_2);
                            if (((x0) & 1) == 0) {
                                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 272));
                                auto call_20_4 = sub_1364c00(x21, &local_8);
                                auto call_20_5 = RtWeakPtr_Reset_0x14d9154(&local_8);
                                x0 = (int64_t)(call_20_5);
                                if ((((int32_t)(((int32_t)(call_20_4)))) & 1) != 0) {
                                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                                    auto call_25_2 = sub_1271688(x22, 10, d8, 0.0f, 0.0f);
                                    x0 = (int64_t)(call_25_2);
                                }
                            }
                        }
                    }
                    x20 = (int64_t)((x20 + 8));
                } while (x25 != x20);
            }
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_nextBoomTime = (((TimeMgr*)(x20))->m_curTime + 0.16666667f);
        return x0;
        // 0xb2b664..0xb2b988: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 42 basic blocks (7 unwind)
    }

    // helper @ 0xb2bb6c (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b2bb6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 8) {
            std::string sso_8 = "power_down";
            sub_14d90fc(&local_20, arg1);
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
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b2bd1c;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_28 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_b2bc64;
                    goto loc_b2bc74;
                }
                auto call_7_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_7_1);
                loc_b2bc64:
                memcpy@plt(x23, x22, x21);
                loc_b2bc74:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
            *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
            ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_12_1);
            *(int32_t*)((char*)(arg0) + 0x24c) = 8;
        }
        return x0;
        loc_b2bd1c:
        throw_length_error_0x5ac64c();
        // 0xb2bb6c..0xb2bd6c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xb2bd84 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b2bd84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_c3d428(arg0, 17, 0);
        // 0xb2bd84..0xb2bdc0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb2bdc0 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b2bdc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return arg0->vfunc_62();
        // 0xb2bdc0..0xb2bdfc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc03e5c (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieEightiesBoombox_0x10_vfunc_0_0xc03e5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieEightiesBoombox;
        this->vtable = (&vtable_ZombieEightiesBoombox + 1712);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_448);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_460);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_458);
                goto loc_c03ebc;
            }
            x0 = (int64_t)(x21);
            loc_c03ebc:
            this->ptr_460 = x21;
            operator_delete@plt(x0);
        }
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc03e5c..0xc03ed8: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc03ed8 (132 bytes, 33 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieEightiesBoombox_0x10_vfunc_1_0xc03ed8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_ZombieEightiesBoombox;
        this->vtable = (&vtable_ZombieEightiesBoombox + 1712);
        x19 = (int64_t)((this - 0x10));
        x21 = (int64_t)(this->ptr_448);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_460);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_458);
                goto loc_c03f38;
            }
            x0 = (int64_t)(x21);
            loc_c03f38:
            this->ptr_460 = x21;
            operator_delete@plt(x0);
        }
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc03ed8..0xc03f5c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc18de4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc18de4..0xc18e00: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18e00 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18e00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc18e00..0xc18e1c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10f1598 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f1598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10f1598..0x10f159c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10f159c (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f159c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x10f159c..0x10f15a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1271688 (92 bytes, 23 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0;
        float s2 = 0.0f;
        double d2 = 0.0;
        nzcv = arm64_fcmp_nzcv(farg2, 0.0f); // 0x12716a4
        x19 = (int64_t)(((int32_t)(arg1)));
        s2 = (float)(farg2);
        if (s2 != 0.0f) {
            sub_129c238((arg0 + 400), ((int32_t)x19), d2);
        }
        return sub_1279328((arg0 + 400), arg0, ((int32_t)x19), farg0, farg1);
        // 0x1271688..0x12716e4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1279328 (420 bytes, 105 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1279328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s10 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x1279358
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x1279374
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x24 = (int64_t)(((int32_t)(x19)));
            s10 = (float)(3.4028235e+38f);
            if (farg0 != s10) {
                x22 = (int64_t)TimeMgr::GetInstance();
                s10 = (float)((((TimeMgr*)(x22))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x23 + (x24 << 4))) + 0x4), s10); // 0x12793d0
                if (*(float*)((char*)((x23 + (x24 << 4))) + 0x4) >= s10) {
                    loc_12794ac:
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
            nzcv = arm64_fcmp_nzcv(farg1, 0.0f); // 0x127941c
            *(int32_t*)(x26) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
            *(float*)((char*)((x23 + (x24 << 4))) + 0x4) = s10;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24) = 1;
            if (farg1 != 0.0f) {
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x21 == 0) {
                    auto call_11_1 = operator_new@plt(104);
                    memset@plt(call_11_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_11_1;
                    *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_11_1);
                }
                *(float*)((char*)((x23 + (x24 << 4))) + 0x8) = (*(float*)((char*)(x21) + 0x24) + farg1);
            }
            return sub_127a0bc(arg1, ((int32_t)x19));
        }
        goto loc_12794ac;
        // 0x1279328..0x12794cc: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x127a0bc (4436 bytes, 1109 instructions, role=helper_d4, classCallers=16)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127a0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_81 = 0, local_85 = 0, local_88 = 0, local_89 = 0, local_90 = 0;
        sub_1279f84(arg0);
        x8 = (int64_t)((((int32_t)(((int32_t)(arg1)))) - 1));
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(23)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c2c28c) + (x8 << 2)) + g_data_0x1c2c28c)))))) { // jump table @ 0x1c2c28c
                case 0: goto loc_127a750;
                case 1: goto loc_127a89c;
                case 2: case 3: case 4: case 8: case 10: case 11: case 12: case 13: case 16: case 17: case 18: case 22: goto loc_127af7c;
                case 5: goto loc_127a3f0;
                case 6: case 7: goto loc_127a160;
                case 9: goto loc_127a2ac;
                case 14: goto loc_127a51c;
                case 15: goto loc_127a608;
                case 19: goto loc_127a138;
                case 20: case 21: case 23: goto loc_127a110;
                default: goto loc_127af7c;
            }
            loc_127a750:
            arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 16;
            local_81 = 0x7966696469757173;
            local_89 = 0;
            auto vcall_42_4 = ((RtObject*)((arg0 + 544)))->vfunc_12(&local_80);
            x21 = (int64_t)((arg0 + 544));
            x22 = (int64_t)(((int32_t)(vcall_42_4)));
            x25 = 0x7966696469757173;
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            if (((int32_t)x22) == -1) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
                if (x22 == 0) {
                    auto call_46_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_46_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_46_1) + 0x20) = 0;
                    *(int64_t*)((call_46_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x23) + 0x198) = call_46_1;
                    *(int64_t*)((char*)(call_46_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_46_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_46_1) + 0x38) = 0;
                    *(int64_t*)(call_46_1) = &vtable_ObjectTypeDirectory_GridItemType;
                    *(int64_t*)((char*)(call_46_1) + 0x8) = (call_46_1 + 0x10);
                    *(int32_t*)((char*)(call_46_1) + 0x3c) = -1;
                    x22 = (int64_t)(call_46_1);
                }
                std::string sso_80 = "planttarget_squid";
                auto call_47_1 = sub_5d08ec((x22 + 8), &sso_80);
                x23 = (int64_t)(call_47_1);
                if ((x22 + 16) != x23) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                }
                sub_10b035c(arg0, /* sret_x8= */ &local_78);
                RtWeakPtr_InitNull_0x14d90dc(&local_70);
                RtWeakPtr_CopyAssign_0x14d920c(&local_70, &local_48);
                auto call_88_4 = sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_70, local_78, local_7c);
                RtWeakPtr_Reset_0x14d9154(&local_70);
                auto call_88_6 = GridItemPlantConditionTarget_getRtClass_0xc94704();
                auto vcall_88_7 = call_88_4->vfunc_4(call_88_6);
                *(int32_t*)((char*)(((((vcall_88_7) & 1) != 0) ? call_88_4 : 0)) + 0x198) = 1;
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_68);
                RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_80);
                sub_133e6c4(((((vcall_88_7) & 1) != 0) ? call_88_4 : 0), &local_68);
                RtWeakPtr_Reset_0x14d9154(&local_68);
                RtWeakPtr_Reset_0x14d9154(&local_80);
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                local_80 = 16;
                local_81 = (int64_t)(x25);
                local_89 = 0;
                auto call_88_15 = sub_6622f0(x21, &local_80);
                x21 = (int64_t)(call_88_15);
                x22 = (int64_t)(call_88_4);
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x22 + 8));
                RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), &local_60);
                RtWeakPtr_Reset_0x14d9154(&local_60);
                local_80 = 0;
                local_88 = 0x41a00000;
                x21->vfunc_3(arg0, &local_80, 1);
                loc_127af74:
                RtWeakPtr_Reset_0x14d9154(&local_48);
            }
        }
        loc_127af7c:
        auto vcall_92_1 = arg0->vfunc_52(((int32_t)x19));
        x0 = (int64_t)(vcall_92_1);
        return x0;
        loc_127a110:
        arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
        loc_127a138:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        loc_127a13c: // loop header
        x0->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        goto loc_127af7c;
        loc_127a160:
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 10;
        local_81 = 0x736f7266;
        local_85 = 116;
        auto call_5_1 = sub_6622f0((arg0 + 576), &local_80);
        x21 = (int64_t)(call_5_1);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_7_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_7_1);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_7_1) + 0x1d) = *(int64_t*)((char*)("POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT") + 0x1d);
        *(__int128*)(call_7_1) = *(__int128*)("POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT");
        *(__int128*)((char*)(call_7_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT") + 0x10);
        *(uint8_t*)((char*)(call_7_1) + 0x25) = 0;
        sub_105cef0(&local_80, /* sret_x8= */ &local_78);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
        sub_6614f0(x21, x22);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((int32_t)x19) == 7) {
            sso_80 = "chill_stage1";
            sub_661c00(x21, &sso_80, 2);
        } else {
            sso_80 = "chill_stage2";
            sub_661c00(x21, &sso_80, 2);
        }
        loc_127aa28:
        x8 = (int64_t)(*(int64_t*)(x21));
        x9 = 0x41a00000;
        loc_127aa40:
        local_80 = 0;
        local_88 = (int64_t)(((int32_t)x9));
        x21->vfunc_3(arg0, &local_80, 1);
        goto loc_127af7c;
        loc_127a2ac:
        sso_80 = "stunned_by_zombie_love";
        *(__int128*)(&local_0) = *(__int128*)("stunned_by_zombie_love");
        auto vcall_15_1 = ((RtObject*)((arg0 + 576)))->vfunc_12(&sso_80);
        x21 = (int64_t)((arg0 + 576));
        x22 = (int64_t)(((int32_t)(vcall_15_1)));
        x23 = (int64_t)(*(int64_t*)((char*)("stunned_by_zombie_love") + 0xe));
        if (((int32_t)x22) == -1) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
            local_80 = 44;
            *(__int128*)(&local_81) = *(__int128*)(&local_0);
            auto call_18_3 = sub_6622f0(x21, &local_80);
            x21 = (int64_t)(call_18_3);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            auto call_20_1 = operator_new@plt(64);
            local_90 = (int64_t)(call_20_1);
            *(__int128*)(&local_80) = *(__int128*)(&"A") /* rodata 0x1ba0860: i32x4={65, 0, 48, 0} */;
            *(__int128*)(call_20_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE");
            *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE") + 0x10);
            *(__int128*)((char*)(call_20_1) + 0x20) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE") + 0x20);
            *(uint8_t*)((char*)(call_20_1) + 0x30) = 0;
            sub_105cef0(&local_80, /* sret_x8= */ &local_78);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
            sub_6614f0(x21, x22);
            RtWeakPtr_Reset_0x14d9154(&local_78);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            sso_80 = "animation";
            sub_661c00(x21, &sso_80, 2);
            goto loc_127aa28;
        }
        goto loc_127af7c;
        loc_127a3f0:
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 16;
        local_81 = 0x6465627563656369;
        local_89 = 0;
        auto vcall_23_3 = ((RtObject*)((arg0 + 544)))->vfunc_12(&local_80);
        x21 = (int64_t)((arg0 + 544));
        x22 = (int64_t)(((int32_t)(vcall_23_3)));
        x25 = 0x6465627563656369;
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((int32_t)x22) == -1) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
            if (x22 == 0) {
                auto call_27_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_27_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_27_1) + 0x20) = 0;
                *(int64_t*)((call_27_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x198) = call_27_1;
                *(int64_t*)((char*)(call_27_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_27_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_27_1) + 0x38) = 0;
                *(int64_t*)(call_27_1) = &vtable_ObjectTypeDirectory_GridItemType;
                *(int64_t*)((char*)(call_27_1) + 0x8) = (call_27_1 + 0x10);
                *(int32_t*)((char*)(call_27_1) + 0x3c) = -1;
                x22 = (int64_t)(call_27_1);
            }
            sso_80 = "planttarget_iceblock";
            auto call_28_1 = sub_5d08ec((x22 + 8), &sso_80);
            x23 = (int64_t)(call_28_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
            }
            sub_10b035c(arg0, /* sret_x8= */ &local_78);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_48);
            auto call_70_4 = sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_28, local_78, local_7c);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_70_6 = GridItemPlantConditionTarget_getRtClass_0xc94704();
            auto vcall_70_7 = call_70_4->vfunc_4(call_70_6);
            *(int32_t*)((char*)(((((vcall_70_7) & 1) != 0) ? call_70_4 : 0)) + 0x198) = 6;
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_80);
            sub_133e6c4(((((vcall_70_7) & 1) != 0) ? call_70_4 : 0), &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 16;
            local_81 = (int64_t)(x25);
            local_89 = 0;
            auto call_70_15 = sub_6622f0(x21, &local_80);
            x21 = (int64_t)(call_70_15);
            x22 = (int64_t)(call_70_4);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 8));
            RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            local_80 = 0;
            local_88 = 0x41a00000;
            x21->vfunc_3(arg0, &local_80, 1);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 10;
            local_81 = 0x736f7266;
            local_85 = 116;
            auto vcall_72_6 = ((RtObject*)((arg0 + 576)))->vfunc_12(&local_80);
            x21 = (int64_t)((arg0 + 576));
            x22 = (int64_t)(((int32_t)(vcall_72_6)));
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            if (((int32_t)x22) != -1) {
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                local_80 = 10;
                local_81 = 0x736f7266;
                local_85 = 116;
                auto call_75_1 = sub_6622f0(x21, &local_80);
                x21 = (int64_t)(call_75_1);
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                sso_80 = "chill_stage2";
                sub_661dc8(x21, &sso_80, 2);
            }
            goto loc_127af74;
        }
        goto loc_127af7c;
        loc_127a51c:
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 6;
        local_81 = 0x74656e;
        auto call_30_3 = sub_6622f0((arg0 + 576), &local_80);
        x21 = (int64_t)(call_30_3);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_32_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_32_1);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_32_1) + 0x1b) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT") + 0x1b);
        *(__int128*)(call_32_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT");
        *(__int128*)((char*)(call_32_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT") + 0x10);
        *(uint8_t*)((char*)(call_32_1) + 0x2b) = 0;
        sub_105cef0(&local_80, /* sret_x8= */ &local_78);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
        sub_6614f0(x21, x22);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_80 = 0;
        local_88 = 0;
        local_80 = 10;
        local_81 = 0x52415453;
        local_85 = 84;
        local_48 = 0;
        local_48 = 8;
        local_90 = 0;
        local_58 = 0;
        sub_661c5c(x21, &local_80, &local_48);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        x8 = (int64_t)(*(int64_t*)(x21));
        x9 = 0x41200000;
        goto loc_127aa40;
        loc_127a608:
        arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 10;
        local_81 = 0x63756173;
        local_85 = 101;
        auto vcall_35_4 = ((RtObject*)((arg0 + 544)))->vfunc_12(&local_80);
        x21 = (int64_t)((arg0 + 544));
        x22 = (int64_t)(((int32_t)(vcall_35_4)));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((int32_t)x22) == -1) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
            if (x22 == 0) {
                auto call_39_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_39_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x20) = 0;
                *(int64_t*)((call_39_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x198) = call_39_1;
                *(int64_t*)((char*)(call_39_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_39_1) + 0x38) = 0;
                *(int64_t*)(call_39_1) = &vtable_ObjectTypeDirectory_GridItemType;
                *(int64_t*)((char*)(call_39_1) + 0x8) = (call_39_1 + 0x10);
                *(int32_t*)((char*)(call_39_1) + 0x3c) = -1;
                x22 = (int64_t)(call_39_1);
            }
            sso_80 = "planttarget_sauce";
            auto call_40_1 = sub_5d08ec((x22 + 8), &sso_80);
            x23 = (int64_t)(call_40_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
            }
            sub_10b035c(arg0, /* sret_x8= */ &local_78);
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_48);
            auto call_82_4 = sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_40, local_78, local_7c);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            auto call_82_6 = GridItemPlantConditionTarget_getRtClass_0xc94704();
            auto vcall_82_7 = call_82_4->vfunc_4(call_82_6);
            *(int32_t*)((char*)(((((vcall_82_7) & 1) != 0) ? call_82_4 : 0)) + 0x198) = 16;
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_80);
            sub_133e6c4(((((vcall_82_7) & 1) != 0) ? call_82_4 : 0), &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            *(int32_t*)((char*)(((((vcall_82_7) & 1) != 0) ? call_82_4 : 0)) + 0x24) = 1;
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 10;
            local_81 = 0x63756173;
            local_85 = 101;
            auto call_82_15 = sub_6622f0(x21, &local_80);
            x21 = (int64_t)(call_82_15);
            x22 = (int64_t)(call_82_4);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x22 + 8));
            RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            local_80 = 0;
            local_88 = 0x41a00000;
            x21->vfunc_3(arg0, &local_80, 1);
            goto loc_127af74;
        }
        goto loc_127af7c;
        loc_127a89c:
        arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        goto loc_127a13c;
        // 0x127a0bc..0x127b210: 1109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 182 basic blocks (59 unwind)
    }

    // helper @ 0x129c238 (16 bytes, 4 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129c238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x20) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 4))) + 0xc) = farg0;
        return;
        // 0x129c238..0x129c248: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1364c00 (388 bytes, 97 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1364c00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_1364c78;
            }
        }
        x20 = 0;
        loc_1364c78:
        RtWeakPtr_Reset_0x14d9154(sp);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1364d28;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1364d1c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1364d28;
                    }
                    if (x20 == 0) goto loc_1364d28;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1364d28;
                }
                loc_1364d1c:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1364d28:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x0 = (int64_t)(v16_1);
        return x0;
        // 0x1364c00..0x1364d84: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (210 slots of 0x23cfd98) ---
    //   [0] 0xb29f60  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb2a3b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc03d5c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc03dd8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc3c6d8  inherited, implemented by Zombie; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xb2ab90  own implementation (rendered above); introduced by GameObject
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
    //   [66] 0xb2abd0  own implementation (rendered above); introduced by Zombie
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
    //   [124] 0xb2a9f0  own implementation (rendered above); introduced by Zombie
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
    //   [169] 0xb2a9d4  own implementation (rendered above); introduced by Zombie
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
    //   [204] 0xb2ade0  own implementation (rendered above); introduced by ZombieEightiesBoombox
    //   [205] 0xb2b12c  own implementation (rendered above); introduced by ZombieEightiesBoombox
    //   [206] 0xb2b130  own implementation (rendered above); introduced by ZombieEightiesBoombox
    //   [207] 0xb2b134  own implementation (rendered above); introduced by ZombieEightiesBoombox
    //   [208] 0xb2b988  own implementation (rendered above); introduced by ZombieEightiesBoombox
    //   [209] 0xb2bd6c  own implementation (rendered above); introduced by ZombieEightiesBoombox
};
