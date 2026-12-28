// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieExcavator | VTable: 0x24057c8 (212 virtual slots) | type_info 0x2405ea0 | sizeof: 0x458 (1112 bytes)
// C++ name: ZombieExcavator
// Inheritance (RTTI primary bases): ZombieExcavator -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x2405e78 (offset_to_top -16, 4 slots): 0xc0c2f4, 0xc0c334, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieExcavator : public Zombie {
public:
    // Member Fields (61 RtClass / accessed offsets):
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
    int32_t m_collisionRect_mWidth; // +0x60 (BoardEntity::m_collisionRect.mWidth :: int32_t)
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
    int32_t m_helmDamageIndex; // +0x448 (ZombieExcavator :: long)
    uint64_t m_plantGroupToShovel; // +0x450 (ZombieExcavator :: RtWeakPtr<PlantGroup>)

    // vtable[0] @ 0xb9fa44 (104 bytes, 26 instructions)
    // strings: ["ZombieExcavator"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d628));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d628) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieExcavator", call_1_2, &ZombieExcavator_construct_0xb9faac);
            ZombieExcavator_registerClass_0xb9fb1c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d628));
        }
        return x0;
        // 0xb9fa44..0xb9faac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb9fea4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb9fea4..0xb9feac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0c26c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieExcavator;
        this->ptr_10 = (&vtable_ZombieExcavator + 1728);
        RtWeakPtr_Reset_0x14d9154(&this->m_plantGroupToShovel);
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc0c26c..0xc0c2ac: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0c2ac (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieExcavator;
        this->ptr_10 = (&vtable_ZombieExcavator + 1728);
        RtWeakPtr_Reset_0x14d9154(&this->m_plantGroupToShovel);
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc0c2ac..0xc0c2f4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0xba11e0 (388 bytes, 97 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        sub_7ca164(&local_8);
        x8 = (int64_t)(local_18);
        if ((x8 & (1ULL << 33)) == 0) {
            local_18 = (int64_t)((x8 | 4));
        }
        Zombie_vfunc_35_0xc43b90(this, &local_8);
        if (this != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != this) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (this != x8);
                x0 = (int64_t)(local_68);
                goto loc_ba1268;
            }
            x0 = (int64_t)(this);
            loc_ba1268:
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
        return x0;
        // 0xba11e0..0xba1364: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // vtable[43] @ 0xba0f08 (728 bytes, 182 instructions)
    // floats: [0,0.001,1.5707964,0.017453292,0.5]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg1->vfunc_22();
        auto vcall_0_2 = this->vfunc_21(((int32_t)(vcall_0_1))) /* Zombie::vfunc_21 */;
        if (((vcall_0_2) & 1) != 0) {
            x8 = (int64_t)(this->m_teamFlags);
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
            if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                if ((((int32_t)x8) & 1) != 0) goto loc_ba0f7c;
            }
            x0 = 1;
            if ((((int32_t)x9) & 1) == 0) goto loc_ba1120;
            if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_ba1120;
            loc_ba0f7c:
            x21 = (int64_t)RtWeakPtr_Resolve((this + 1088));
            auto call_9_3 = sub_7e04c0(arg1);
            auto call_9_4 = sub_1363ee8((x21 + 672), (call_9_3 + 40));
            if (((call_9_4) & 1) != 0) {
                x0 = 0;
                goto loc_ba1120;
            }
            local_10 = 0;
            local_0 = 12;
            auto call_11_1 = sub_c3f2e4(this, sp);
            if (((call_11_1) & 1) == 0) {
                if (((int32_t)(this->m_helm)) != 13) goto loc_ba10bc;
            }
            if ((*(int64_t*)((char*)(arg1) + 0xf8) & 0x200200000) != 0) {
                auto call_14_1 = sub_c3e418(this);
                nzcv = arm64_fcmp_nzcv(call_14_1, -0.0f); // 0xba1084
                nzcv = arm64_fcmp_nzcv((*(float*)((char*)(arg1) + 0x90) * *(float*)((char*)(arg1) + 0xa8)), 0.0f); // 0xba108c
                s1 = (float)((*(float*)((char*)(arg1) + 0x90) * *(float*)((char*)(arg1) + 0xa8)));
                s8 = (float)(*(float*)((char*)(arg1) + 0x94));
                s9 = (float)(*(float*)((char*)(arg1) + 0xac));
                if (((int32_t)((s1 > 0.0f))) != ((int32_t)((call_14_1 < -0.0f)))) {
                    nzcv = arm64_fcmp_nzcv(fabsf(s1), 0.001f); // 0xba10a8
                    s0 = (float)(fabsf(s1));
                    if (s0 >= 0.001f) goto loc_ba114c;
                    s8 = (float)(1.5707964f);
                    goto loc_ba1160;
                }
            }
            loc_ba10bc:
            x21 = 0;
            if (((local_0) & 1) != 0) {
                loc_ba10c8: // loop header
                operator_delete@plt(local_10);
            }
            loc_ba10d0: // loop header
            if (((int32_t)x21) != 0) {
                *(uint8_t*)((char*)(arg1) + 0x50) = 0;
                arg1->vfunc_35(this);
                *(uint8_t*)((char*)(arg1) + 0x50) = 1;
                x0 = 1;
                goto loc_ba1120;
            }
            *(int64_t*)((char*)(arg1) + 0xf8) = (*(int64_t*)((char*)(arg1) + 0xf8) | 4);
            arg1->vfunc_35(this);
            *(int64_t*)((char*)(arg1) + 0xf8) = *(int64_t*)((char*)(arg1) + 0xf8);
        }
        x0 = 1;
        loc_ba1120:
        return x0;
        loc_ba114c:
        auto call_25_1 = atanf@plt((fabsf((s8 * s9)) / s0), fabsf((s8 * s9)));
        d8 = (double)(call_25_1);
        loc_ba1160:
        ZombieExcavatorProps* props_26_1 = Get_ZombieExcavatorProps_0xba0d40(this);
        nzcv = arm64_fcmp_nzcv(s8, ((props_26_1->CatchArcDegrees * 0.017453292f) * 0.5f)); // 0xba1180
        x21 = (int64_t)((s8 < ((props_26_1->CatchArcDegrees * 0.017453292f) * 0.5f)));
        if (((local_0) & 1) != 0) goto loc_ba10c8;
        goto loc_ba10d0;
        // 0xba0f08..0xba11e0: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // vtable[71] @ 0xba0c34 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e44c(this, 11);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_c3e204(this);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) goto loc_ba0c68;
        }
        return x0;
        loc_ba0c68:
        return sub_c3d428(this, 1, 0);
        // 0xba0c34..0xba0c80: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[88] @ 0xba24c4 (240 bytes, 60 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_88(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        Zombie_vfunc_88_0xc4de78(this, /* sret_x8= */ sret_x8);
        local_10 = 0;
        local_0 = 12;
        auto call_0_2 = sub_c3f2e4(this, sp);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) != 0) {
            if (((local_0) & 1) == 0) goto loc_ba2558;
            operator_delete@plt(local_10);
            goto loc_ba2558;
        }
        x22 = (int64_t)(this->m_helm);
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        if (((int32_t)x22) == 13) {
            loc_ba2558:
            ZombieExcavatorProps* props_6_1 = Get_ZombieExcavatorProps_0xba0d40(this);
            *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(*(int32_t*)(sret_x8))) + ((int32_t)(props_6_1->ShovelAttackRectOffsetX)))));
            x0 = (int64_t)(props_6_1);
        }
        return x0;
        // 0xba24c4..0xba25b4: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[103] @ 0xba22e0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xba22e0..0xba22e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[115] @ 0xba2388 (136 bytes, 34 instructions)
    // strings: ["Shovel"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_115(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "Shovel", 6);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                auto call_2_1 = sub_c3e204(this);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) == 0) goto loc_ba23ec;
            }
        }
        return x0;
        loc_ba23ec:
        ZombieAnimRig* props_4_1 = Zombie_GetAnimRig_0x6de754(this);
        *(uint8_t*)((char*)(props_4_1) + 0x2a8) = 0;
        return sub_c3d428(this, 17, 0);
        // 0xba2388..0xba2410: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[124] @ 0xba177c (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c4d588(this);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_c3e44c(this, 58);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                loc_ba17dc:
                return x0;
            }
        }
        auto call_2_1 = sub_ba17e8(this);
        x0 = (int64_t)(call_2_1);
        if (((x0) & 1) == 0) {
            auto vcall_3_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
            x0 = (int64_t)(vcall_3_1);
            if (x0 != 0) {
                return sub_c3d428(this, 2, 0);
            }
        }
        goto loc_ba17dc;
        // 0xba177c..0xba17e8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[127] @ 0xba1a30 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_127(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ba17e8(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return Zombie_vfunc_127_0xc5082c(this);
        // 0xba1a30..0xba1a64: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xba235c (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_helmDamageIndex = 0;
        this->vfunc_210() /* ZombieExcavator::vfunc_210 */;
        auto call_0_2 = sub_ce4d8c();
        *(uint8_t*)((char*)(call_0_2) + 0x529) = 1;
        return call_0_2;
        // 0xba235c..0xba2388: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[170] @ 0xba2cb4 (404 bytes, 101 instructions)
    // strings: ["use_shovel"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "use_shovel", 10);
            if (((int32_t)(call_1_1)) == 0) {
                auto call_2_1 = sub_c3e204(this);
                if (((call_2_1) & 1) == 0) {
                    auto call_3_1 = sub_5d8abc(&this->m_plantGroupToShovel);
                    x23 = (int64_t)(&this->m_plantGroupToShovel);
                    if (((call_3_1) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, x23);
                        auto call_4_3 = sub_ba1364(this, &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        if ((((int32_t)(((int32_t)(call_4_3)))) & 1) != 0) {
                            RtWeakPtr_InitNull_0x14d90dc(sp);
                            RtWeakPtr_CopyAssign_0x14d920c(sp, x23);
                            sub_ba1c70(this, sp);
                            RtWeakPtr_Reset_0x14d9154(sp);
                            sub_14d90e4(&local_10, 0);
                            sub_14d91c8(x23, &local_10);
                            auto call_5_7 = RtWeakPtr_Reset_0x14d9154(&local_10);
                            x0 = (int64_t)(call_5_7);
                            goto loc_ba2de0;
                        }
                    }
                }
            }
        }
        auto call_6_1 = Zombie_vfunc_170_0xc4fbb0(this, arg1, arg2, arg3, farg0);
        x0 = (int64_t)(call_6_1);
        loc_ba2de0:
        return x0;
        // 0xba2cb4..0xba2e48: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // vtable[177] @ 0xba22a8 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_177(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_53() /* Zombie::vfunc_53 */;
        this->m_helmDamageIndex = ((int32_t)(vcall_0_1));
        return this->vfunc_210() /* ZombieExcavator::vfunc_210 */;
        // 0xba22a8..0xba22e0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[186] @ 0xba2410 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_186(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_211() /* ZombieExcavator::vfunc_211 */;
        // 0xba2410..0xba241c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[187] @ 0xba2424 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_187(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        x19 = (int64_t)(props_0_1);
        if (((int32_t)(((int32_t)(arg1)))) == 13) {
            x19->vfunc_67(0);
            auto vcall_1_2 = x19->vfunc_71(13, this);
            auto call_1_3 = sub_c3e204(this);
            x21 = (int64_t)(vcall_1_2);
            if (((call_1_3) & 1) != 0) {
                loc_ba24a0:
                x19->vfunc_53();
                return x21;
            }
            sub_c3d428(this, 17, 0);
            goto loc_ba24a0;
        }
        x21 = 0;
        goto loc_ba24a0;
        // 0xba2424..0xba24c4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[204] @ 0xba25b4 (336 bytes, 84 instructions)
    // strings: ["onShovelCompleted"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onShovelCompleted";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_ba2704(props_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xba25b4..0xba2704: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[205] @ 0xba28ec (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c4d588(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_c3e204(this);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) goto loc_ba291c;
        }
        return x0;
        loc_ba291c:
        return sub_c3d428(this, 1, 0);
        // 0xba28ec..0xba2934: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xba2934 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xba2934..0xba2938: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xba2938 (336 bytes, 84 instructions)
    // strings: ["onShovelCompleted"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onShovelCompleted";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_ba2a88(props_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xba2938..0xba2a88: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[208] @ 0xba2c70 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xba2c70..0xba2c74: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[209] @ 0xba2c74 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xba2c74..0xba2c78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[210] @ 0xba22e8 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        props_0_1->vfunc_67(0);
        x19 = (int64_t)(props_0_1);
        if (((int32_t)(this->m_helm)) == 13) {
            x19->vfunc_67(13);
            x19->vfunc_68(this->m_helmDamageIndex);
        }
        return x19->vfunc_53();
        // 0xba22e8..0xba235c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[211] @ 0xba241c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_211(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_helmDamageIndex = 0;
        return;
        // 0xba241c..0xba2424: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b15d0 (108 bytes, 27 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b15d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((int32_t)((((int32_t)(arg0)) - 200))) < 0) ? ((int32_t)((((int32_t)(arg0)) - 137))) : ((int32_t)((((int32_t)(arg0)) - 200))));
        auto v0_2 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)(arg1)) - 160)))) * (int64_t)(int32_t)(0x6bca1af3))) >> 63);
        auto v0_3 = ((int64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)(arg1)) - 160)))) * (int64_t)(int32_t)(0x6bca1af3))) >> 37);
        auto v0_4 = (((uint64_t)(((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 6)))) <= (uint64_t)(8)) ? ((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 6))) : (~0));
        auto v0_5 = (((uint64_t)(((int32_t)((((int32_t)(v0_3)) + ((int32_t)(v0_2)))))) <= (uint64_t)(4)) ? ((int32_t)((((int32_t)(v0_3)) + ((int32_t)(v0_2))))) : (~0));
        auto v0_6 = ((((int32_t)((((int32_t)((((int32_t)(v0_4)) == -1))) | ((int32_t)((((int32_t)(v0_5)) == -1)))))) == 0) ? ((int32_t)(v0_4)) : (~0));
        auto v0_7 = ((((int32_t)((((int32_t)((((int32_t)(v0_4)) == -1))) | ((int32_t)((((int32_t)(v0_5)) == -1)))))) == 0) ? ((int32_t)(v0_5)) : (~0));
        *(int32_t*)(arg2) = ((int32_t)(v0_6));
        *(int32_t*)(arg3) = ((int32_t)(v0_7));
        return;
        // 0x9b15d0..0x9b163c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b9d04 (36 bytes, 9 instructions, role=helper_d5, classCallers=12)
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

    // helper @ 0x9ba23c (264 bytes, 66 instructions, role=helper_d5, classCallers=14)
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

    // helper @ 0x9e8f44 (464 bytes, 116 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x9e92f0 (2104 bytes, 526 instructions, role=helper_d3, classCallers=7)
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

    // helper @ 0x9e9c28 (1204 bytes, 301 instructions, role=helper_d4, classCallers=7)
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

    // helper @ 0xb9f9dc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieExcavator_getRtClass_0xb9f9dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d628));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d628) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieExcavator", call_1_2, &ZombieExcavator_construct_0xb9faac);
            ZombieExcavator_registerClass_0xb9fb1c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d628));
        }
        return x0;
        // 0xb9f9dc..0xb9fa44: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb9faac (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieExcavator_construct_0xb9faac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1112);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombieExcavator;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieExcavator + 1728);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1104));
        return call_0_1;
        // 0xb9faac..0xb9fb1c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xb9fb1c (904 bytes, 226 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieExcavator_registerClass_0xb9fb1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieExcavator";
                x0->vfunc_5(&sso_28, &ZombieExcavator_buildSymbols_0xb9feac, 1112, 0);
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
        if (*(int64_t*)(&g_data_0x257d628) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x628) = call_7_1;
            auto call_7_2 = Zombie_getRtClass_0xc36fe4();
            call_7_1->vfunc_8("ZombieExcavator", call_7_2, &ZombieExcavator_construct_0xb9faac);
            ZombieExcavator_registerClass_0xb9fb1c();
        }
        auto call_8_1 = sub_ac745c(x19);
        std::string sso_10 = "ZS_EXCAVATOR_Shovel";
        local_10 = 38;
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
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 19);
        sub_ac7638(call_8_1, 16, &local_28);
        x19 = (int64_t)(call_8_1);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        x26 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_12_1 = operator_new@plt(32);
        *(__int128*)((char*)(call_12_1) + 0xc) = *(__int128*)((char*)("ZS_EXCAVATOR_Dropping_Shovel") + 0xc);
        local_28 = 17;
        *(__int128*)(call_12_1) = *(__int128*)("ZS_EXCAVATOR_Dropping_Shovel");
        *(uint8_t*)((char*)(call_12_1) + 0x1c) = 0;
        local_48 = 0;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_12_1, 28, /* sret_x8= */ &local_28);
        sub_ac7638(x19, 17, &local_28);
        x20 = (int64_t)(call_12_1);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        auto call_14_1 = operator_delete@plt(x20);
        x0 = (int64_t)(call_14_1);
        return x0;
        // 0xb9fb1c..0xb9fea4: 226 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xb9feac (1072 bytes, 268 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieExcavator_buildSymbols_0xb9feac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257d628));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x628) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieExcavator", call_1_2, &ZombieExcavator_construct_0xb9faac);
            ZombieExcavator_registerClass_0xb9fb1c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x628));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x628));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x628) = call_3_1;
            auto call_3_2 = Zombie_getRtClass_0xc36fe4();
            call_3_1->vfunc_8("ZombieExcavator", call_3_2, &ZombieExcavator_construct_0xb9faac);
            ZombieExcavator_registerClass_0xb9fb1c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x628));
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
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25811c0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b9fff8: // loop header
            std::string sso_30 = "onShovelCompleted";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            auto call_7_2 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 0);
            arg0->vfunc_15(arg1, &sso_30, g_data_0x2581190, call_7_2, 0);
            sso_30 = "m_helmDamageIndex";
            auto vcall_9_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, &sso_30, 1096, vcall_9_1);
            std::string sso_18 = "m_plantGroupToShovel";
            local_18 = 40;
            local_0 = 0;
            local_0 = 42;
            std::string sso_0 = "RtWeakPtr<PlantGroup>";
            sub_161b388(sp, /* sret_x8= */ &local_30);
            auto call_11_2 = sub_161b22c(arg0, &local_30);
            auto vcall_11_3 = arg0->vfunc_10(3, call_11_2, 0);
            x21 = (int64_t)(vcall_11_3);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            auto vcall_13_1 = ((auto(*)(...))(x23))(arg0, arg1, &local_18, 1104, x21);
            x0 = (int64_t)(vcall_13_1);
            if (((local_18) & 1) != 0) {
                auto call_16_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_16_1);
            }
            return x0;
        }
        auto call_19_1 = __cxa_guard_acquire@plt(g_data_0x25811c0);
        if (((int32_t)(call_19_1)) == 0) goto loc_b9fff8;
        *(int32_t*)((char*)(g_data_0x2581190) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2581190) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2581190) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xba2c78);
        *(int64_t*)(g_data_0x2581190) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2581190) + 0x28) = g_data_0xc19f1c;
        __cxa_guard_release@plt(g_data_0x25811c0);
        goto loc_b9fff8;
        // 0xb9feac..0xba02dc: 268 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // helper @ 0xba0d40 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto Get_ZombieExcavatorProps_0xba0d40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieExcavatorProps>((void*)(x19));
        }
        return x19;
        // 0xba0d40..0xba0e9c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xba1364 (1048 bytes, 262 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto sub_ba1364(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, arg1, /* sret_x8= */ &local_10);
        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x20_8 = x20;
        x20 = (int64_t)(call_8_2);
        x24 = (int64_t)((*(int64_t*)((char*)(prev_x20_8) + 0x88) != *(int64_t*)((char*)(prev_x20_8) + 0x90)));
        if (((call_8_4) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_10_1);
                goto loc_ba14b4;
            }
        }
        x20 = 0;
        loc_ba14b4:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
        x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x90));
        if (x19 != x25) {
            x20 = (int64_t)((x21 + 592));
            x21 = (int64_t)((x21 + 632));
            do {
                auto call_29_1 = sub_5d8abc(x19);
                if (((call_29_1) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x19);
                    auto call_34_2 = sub_1271f48(x22);
                    if (((call_34_2) & 1) == 0) {
                        x22 = (int64_t)RtWeakPtr_Resolve(x19);
                        if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x148))) == 0) goto loc_ba14d4;
                    }
                }
                loc_ba16cc:
                x24 = 0;
                loc_ba16d0:
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
        }
        return (((int32_t)x24) & 1);
        loc_ba14d4: // loop header
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_18_2 = sub_1271eac(x22);
        if (((call_18_2) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_23_2 = sub_1364888(x20, x22);
            if (((call_23_2) & 1) == 0) goto loc_ba16cc;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_28_2 = sub_1364888(x21, x22);
        x24 = (int64_t)((((int32_t)x24) & ((int32_t)((((int32_t)(call_28_2)) ^ 1)))));
        goto loc_ba16d0;
        // 0xba1364..0xba177c: 262 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 64 basic blocks (14 unwind)
    }

    // helper @ 0xba17e8 (584 bytes, 146 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto sub_ba17e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_c3e44c(this, 58);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c419d4(this);
            if (((call_1_1) & 1) == 0) {
                sub_ba1af8(this, /* sret_x8= */ &local_30);
                *(__int128*)(&local_20) = *(__int128*)(&local_30);
                auto call_2_2 = sub_c41a24(this, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), &local_20, ((this->m_position_mY + -160.0f) / 76.0f), -160.0f, 76.0f);
                x0 = (int64_t)(call_2_2);
                x20 = (int64_t)(call_2_2);
                if (x0 == 0) goto loc_ba1920;
                auto call_3_1 = PlantGroup_getRtClass_0x133566c();
                auto vcall_3_2 = x20->vfunc_4(call_3_1);
                if (((vcall_3_2) & 1) != 0) {
                    local_18 = 0;
                    local_8 = 12;
                    auto call_4_1 = sub_c3f2e4(this, &local_8);
                    if (((call_4_1) & 1) == 0) {
                        if (((int32_t)(this->m_helm)) != 13) goto loc_ba1944;
                    }
                    RtWeakPtr_InitNull_0x14d90dc(&local_30);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x20 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, &local_30);
                    auto call_6_5 = sub_ba1364(this, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    x21 = (int64_t)(((int32_t)(call_6_5)));
                    if (((local_8) & 1) != 0) goto loc_ba1950;
                    loc_ba1918: // loop header
                    if ((((int32_t)x21) & 1) != 0) goto loc_ba195c;
                }
            }
        }
        do {
            x0 = 0;
            loc_ba1920: // loop header
            return x0;
            loc_ba1944:
            x21 = 0;
            if (((local_8) & 1) == 0) goto loc_ba1918;
            loc_ba1950:
            operator_delete@plt(local_18);
        } while ((((int32_t)x21) & 1) == 0);
        loc_ba195c:
        sub_c3d428(this, 16, 0);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 8));
        sub_14d90fc(&local_30, &local_20);
        sub_14d91c8(&this->m_plantGroupToShovel, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = 1;
        goto loc_ba1920;
        // 0xba17e8..0xba1a30: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xba1af8 (376 bytes, 94 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_ba1af8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        *(int32_t*)(sret_x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x240)));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x244)));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x248)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x24c)));
        auto v4_3 = ((((int32_t)(*(int32_t*)((char*)(x21) + 0x248))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x21) + 0x248))) : (((int32_t)(*(int32_t*)((char*)(x21) + 0x248))) + 1));
        float fv4_4 = (*(float*)((char*)(arg0) + 0x18) - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v4_3))) >> 1)))))));
        auto call_4_5 = sub_c3e418(arg0, *(float*)((char*)(arg0) + 0x18), *(float*)((char*)(arg0) + 0x1c), *(float*)((char*)(arg0) + 0x20), ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v4_3))) >> 1)))))));
        float fv4_6 = ((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)) - ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x24c)))))));
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)((fv4_4 + (call_4_5 * ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x240))))))))))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)((fv4_6 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x244)))))))))));
        x0 = (int64_t)(call_4_5);
        return x0;
        // 0xba1af8..0xba1c70: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xba1c70 (1592 bytes, 398 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto sub_ba1c70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_50 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_70 = 0, local_8 = 0, local_80 = 0;
        local_64 = 0;
        local_5c = 0;
        local_60 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if ((((int32_t)(x20->m_boardEntityFlags)) & (1ULL << 2)) == 0) {
            this->vfunc_20(/* sret_x8= */ &local_20) /* Zombie::vfunc_20 */;
            this->m_boardEntityFlags = ((int32_t)((((int32_t)(this->m_boardEntityFlags)) | 4)));
            this->m_collisionRect = *(__int128*)(&local_20);
            x0 = (int64_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_20)));
            x8 = (int64_t)(std::bit_cast<uint32_t>(*(float*)(&local_28)));
        } else {
            x0 = (int64_t)(this->m_collisionRect);
            x8 = (int64_t)(this->m_collisionRect_mWidth);
        }
        sub_9b15d0(x0, ((int32_t)(((int32_t)((this->m_position_mY - this->m_position_mZ))))), &local_64, &local_5c, (this->m_position_mY - this->m_position_mZ), this->m_position_mZ);
        sub_9b15d0(((int32_t)((((int32_t)x0) + ((int32_t)x8)))), ((int32_t)(((int32_t)((this->m_position_mY - this->m_position_mZ))))), &local_60, &local_5c);
        auto call_3_3 = operator_new@plt(48);
        local_80 = (int64_t)(call_3_3);
        *(int32_t*)((char*)(call_3_3) + 0x20) = 0x676e696c;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_3_3) = *(__int128*)("Play_Zomb_Future_Football_Mvmt_Fling");
        *(__int128*)((char*)(call_3_3) + 0x10) = *(__int128*)((char*)("Play_Zomb_Future_Football_Mvmt_Fling") + 0x10);
        *(uint8_t*)((char*)(call_3_3) + 0x24) = 0;
        sub_9e83f4(&local_20, this, &local_70);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sub_9e8694(&local_20, local_64, local_5c);
        x1 = (int64_t)(local_60);
        if (((int32_t)(local_64)) != ((int32_t)(x1))) {
            sub_9e8694(&local_20, x1, local_5c);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg1);
        ZombieExcavatorProps* props_7_3 = Get_ZombieExcavatorProps_0xba0d40(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_70);
        local_80 = 0;
        RtWeakPtr_CopyAssign_0x14d920c(&local_70, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_9e8f44(&local_20, &local_70);
        auto call_7_8 = sub_ce4d8c();
        *(uint8_t*)((char*)(call_7_8) + 0x52a) = 1;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        x19 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
        x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x90));
        if (x19 != x24) {
            x20 = (int64_t)("potatomine");
            x21 = (int64_t)("primalpotatomine");
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x19);
                x22 = (int64_t)RtWeakPtr_Resolve((x22 + 272));
                auto v21_2 = (((((int32_t)(*(uint8_t*)((x22 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x8))) >> 1) : *(int64_t*)((char*)((x22 + 0x8)) + 0x8));
                x8 = (int64_t)((x22 + 0x8));
                x9 = (int64_t)(*(uint8_t*)((x22 + 0x8)));
                if (v21_2 == 10) {
                    auto call_22_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x18) : (x8 + 1)), x20, 10);
                    if (((int32_t)(call_22_1)) == 0) goto loc_ba20c4;
                }
                x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 272));
                x22 = (int64_t)RtWeakPtr_Resolve(sp);
                auto v31_2 = (((((int32_t)(*(uint8_t*)((x22 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x8))) >> 1) : *(int64_t*)((char*)((x22 + 0x8)) + 0x8));
                x8 = (int64_t)((x22 + 0x8));
                x9 = (int64_t)(*(uint8_t*)((x22 + 0x8)));
                if (v31_2 == 16) {
                    auto call_32_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x18) : (x8 + 1)), x21, 16);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if (((int32_t)(((int32_t)(call_32_1)))) != 0) goto loc_ba212c;
                    goto loc_ba20cc;
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                loc_ba212c:
                x19 = (int64_t)((x19 + 8));
            } while (x24 != x19);
        }
        RtWeakPtr_Reset_0x14d9154(&local_70);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            auto call_45_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_45_1);
        }
        return x0;
        loc_ba20c4:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_ba20cc:
        x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_e2316c(*(int64_t*)((char*)(x22) + 0x80));
        goto loc_ba212c;
        // 0xba1c70..0xba22a8: 398 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 91 basic blocks (17 unwind)
    }

    // helper @ 0xba2704 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_ba2704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "shovel_attack";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ba289c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ba27ec;
                goto loc_ba27fc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ba27ec:
            memcpy@plt(x23, x22, x21);
            loc_ba27fc:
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
        loc_ba289c:
        throw_length_error_0x5ac64c();
        // 0xba2704..0xba28ec: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xba2a88 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_ba2a88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "drop_shovel";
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ba2c20;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ba2b70;
                goto loc_ba2b80;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ba2b70:
            memcpy@plt(x23, x22, x21);
            loc_ba2b80:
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
        loc_ba2c20:
        throw_length_error_0x5ac64c();
        // 0xba2a88..0xba2c70: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xba2c78 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_ba2c78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_c3d428(arg0, 1, 1);
        // 0xba2c78..0xba2cb4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbba034 (152 bytes, 38 instructions, role=helper_d4, classCallers=5)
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

    // helper @ 0xc0c2f4 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieExcavator_0x10_vfunc_0_0xc0c2f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombieExcavator;
        this->vtable = (&vtable_ZombieExcavator + 1728);
        RtWeakPtr_Reset_0x14d9154((this + 1088));
        return Zombie_vfunc_2_0xc3b2b0((this - 0x10));
        // 0xc0c2f4..0xc0c334: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc0c334 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieExcavator_0x10_vfunc_1_0xc0c334(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombieExcavator;
        this->vtable = (&vtable_ZombieExcavator + 1728);
        RtWeakPtr_Reset_0x14d9154((this + 1088));
        Zombie_vfunc_2_0xc3b2b0((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0xc0c334..0xc0c37c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc19f1c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19f1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc19f1c..0xc19f38: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc19f38 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc19f38..0xc19f54: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc1a0dc (28 bytes, 7 instructions, role=helper_d4, classCallers=5)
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

    // helper @ 0xc35778 (1288 bytes, 322 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_98 = 0, local_a0 = 0, local_d0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_60 = 0;
        local_68 = (int64_t)(arg1);
        local_48 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_50 = 0;
        local_58 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, (arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_d0);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38, /* sret_x8= */ &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        local_e8 = (int64_t)(&local_40);
        local_f0 = 1;
        *(__int128*)((char*)(&local_d0) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xc35c80);
        local_d0 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        local_f8 = (int64_t)(g_data_0xc58d1c);
        x8 = (int64_t)(local_58);
        x9 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(((char*)(&local_48) + 8));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x26 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x27 = (int64_t)(&local_d0);
        x28 = (int64_t)(&local_d0);
        if (x8 != local_60) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x28 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x28 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_f8;
            local_58 = (int64_t)((local_58 + 48));
            x8 = (int64_t)((local_58 + 48));
        } else {
            sub_8721ec(x20, &local_d0);
            x8 = (int64_t)(local_58);
        }
        local_f0 = 1;
        local_e8 = (int64_t)(&local_20);
        *(__int128*)((char*)(x27) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x86f68c);
        local_d0 = (int64_t)((x26 + 16));
        *(__int128*)(&local_20) = *(__int128*)(arg3);
        local_f8 = (int64_t)(g_data_0x8727fc);
        x9 = (int64_t)((x26 + 16));
        if (x8 != local_60) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_d0) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_d0) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_f8;
            local_58 = (int64_t)((local_58 + 48));
        } else {
            sub_8721ec(x20, &local_d0);
        }
        arg0->vfunc_24(/* sret_x8= */ &local_d0);
        local_e8 = (int64_t)(&local_10);
        local_10 = -100;
        local_f0 = 1;
        *(__int128*)((char*)(x27) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x86f5e0);
        local_d0 = (int64_t)((x26 + 16));
        local_f8 = (int64_t)(g_data_0x8727e0);
        x8 = (int64_t)((x26 + 16));
        x9 = (int64_t)(local_58);
        x23 = (int64_t)(&local_d0);
        if (x9 != local_60) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)((x23 + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)((x23 + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_f8;
            local_58 = (int64_t)((local_58 + 48));
            x8 = (int64_t)((local_58 + 48));
        } else {
            sub_8721ec(x20, &local_d0);
            x8 = (int64_t)(local_58);
        }
        auto v9_1 = &vtable_std_function_func_ZombieHelpers_findZombieEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_0_std_allocator_ZombieHelpers_findZombieEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_0_bool_BoardEntity;
        local_f0 = (int64_t)(&local_d0);
        local_a0 = (int64_t)((v9_1 + 16));
        local_d0 = (int64_t)((v9_1 + 16));
        *(__int128*)(&local_78) = simd_insert_u64(0.0, 0, g_data_0xbba034);
        local_70 = (int64_t)((x26 + 16));
        local_98 = (int64_t)(g_data_0xc1a0dc);
        x9 = (int64_t)((x26 + 16));
        if (x8 != local_60) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_70) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_70) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_98;
            local_58 = (int64_t)((local_58 + 48));
        } else {
            sub_8721ec(x20, &local_70);
        }
        sub_86dc1c(arg4, 2, &local_48);
        x0 = (int64_t)(local_f0);
        x20 = (int64_t)(*(int64_t*)(arg4));
        x21 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
        if (&local_d0 != x0) {
            if (x0 == 0) goto loc_c35b18;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_c35b14;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_c35b14:
        ((auto(*)(...))(x8))(x0);
        loc_c35b18:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        local_48 = (int64_t)((x24 + 16));
        if (arg0 != 0) {
            if (arg4 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_50);
                goto loc_c35b60;
            }
            x0 = (int64_t)(arg0);
            loc_c35b60:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x20 != x21));
        return x0;
        // 0xc35778..0xc35c80: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 52 basic blocks (8 unwind)
    }

    // helper @ 0xc35c80 (244 bytes, 61 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35c80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        if (arg1 != 0) {
            auto call_1_1 = sub_5d8abc(arg0);
            if (((call_1_1) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
        x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x24));
        if ((((int32_t)(x8)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x9) & 1) != 0) {
                x0 = 1;
                goto loc_c35d04;
            }
        }
        x0 = (int64_t)((((int32_t)x8) & ((uint32_t)(((int32_t)((((int32_t)x9) & 2)))) >> 1)));
        goto loc_c35d04;
        // 0xc35c80..0xc35d74: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xc35d74 (1632 bytes, 408 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_a8 = 0, local_b0 = 0, local_e0 = 0, local_f8 = 0;
        local_70 = (int64_t)(arg1);
        local_78 = (int64_t)(arg0);
        local_50 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_e0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_e0, (arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_e0);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40, /* sret_x8= */ &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_e0);
        local_f8 = (int64_t)(&local_48);
        local_100 = 1;
        *(__int128*)((char*)(&local_b0) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xc35c80);
        local_e0 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        local_108 = (int64_t)(g_data_0xc58d1c);
        x8 = (int64_t)(local_60);
        x9 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(((char*)(&local_50) + 8));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x25 = (int64_t)(&local_b0);
        x26 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x27 = (int64_t)(&local_e0);
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x27 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x27 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_108;
            local_60 = (int64_t)((local_60 + 48));
            x8 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_e0);
            x8 = (int64_t)(local_60);
        }
        local_100 = 1;
        local_f8 = (int64_t)(&local_30);
        *(__int128*)((char*)(x25) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x86f68c);
        local_e0 = (int64_t)((x26 + 16));
        *(__int128*)(&local_30) = *(__int128*)(arg3);
        local_108 = (int64_t)(g_data_0x8727fc);
        x9 = (int64_t)((x26 + 16));
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_e0) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_e0) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_108;
            local_60 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_e0);
        }
        local_78->vfunc_24(/* sret_x8= */ &local_e0);
        local_20 = -100;
        local_f8 = (int64_t)(&local_20);
        local_100 = 1;
        *(__int128*)((char*)(x25) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x86f5e0);
        local_e0 = (int64_t)((x26 + 16));
        local_108 = (int64_t)(g_data_0x8727e0);
        x8 = (int64_t)(local_60);
        x9 = (int64_t)((x26 + 16));
        x22 = (int64_t)(&local_e0);
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x22 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x22 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_108;
            local_60 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_e0);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_e0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_e0, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_e0);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_e0);
        local_100 = 1;
        local_f8 = (int64_t)(&local_18);
        *(__int128*)((char*)(x25) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xc363d4);
        local_e0 = (int64_t)((x26 + 16));
        local_108 = (int64_t)(g_data_0xc58e54);
        x8 = (int64_t)((x26 + 16));
        x9 = (int64_t)(local_60);
        x21 = (int64_t)(&local_e0);
        x22 = (int64_t)(&local_18);
        if (x9 != local_68) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)((x21 + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)((x21 + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_108;
            local_60 = (int64_t)((local_60 + 48));
            x8 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_e0);
            x8 = (int64_t)(local_60);
        }
        local_100 = (int64_t)(&local_e0);
        auto v12_1 = &vtable_std_function_func_ZombieHelpers_findGridItemEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_1_std_allocator_ZombieHelpers_findGridItemEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_1_bool_BoardEntity;
        local_b0 = (int64_t)((v12_1 + 16));
        *(__int128*)(&local_88) = simd_insert_u64(0.0, 0, g_data_0xbba034);
        local_e0 = (int64_t)((v12_1 + 16));
        local_80 = (int64_t)((x26 + 16));
        *(__int128*)((char*)(x25) + 0x38) = *(__int128*)((char*)(x25) + 0x8);
        local_a8 = (int64_t)(g_data_0xc1a0dc);
        x9 = (int64_t)((x26 + 16));
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_80) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_80) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_a8;
            local_60 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_80);
        }
        sub_86dc1c(arg4, 4, &local_50);
        x0 = (int64_t)(local_100);
        x20 = (int64_t)(*(int64_t*)(arg4));
        x21 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
        if (&local_e0 != x0) {
            if (x0 == 0) goto loc_c3620c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_c36208;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_c36208:
        ((auto(*)(...))(x8))(x0);
        loc_c3620c:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        local_50 = (int64_t)((x23 + 16));
        if (x22 != 0) {
            if (arg4 != x22) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (x22 != x19);
                x0 = (int64_t)(local_58);
                goto loc_c3625c;
            }
            x0 = (int64_t)(x22);
            loc_c3625c:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x20 != x21));
        return x0;
        // 0xc35d74..0xc363d4: 408 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 66 basic blocks (14 unwind)
    }

    // helper @ 0xc363d4 (72 bytes, 18 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c363d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (arg1 != 0) {
            auto call_1_1 = GridItemLilyPad_getRtClass_0xdedb94();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x8 = (int64_t)((((int32_t)(vcall_1_2)) ^ 1));
        } else {
            x8 = 1;
        }
        return (((int32_t)x8) & 1);
        // 0xc363d4..0xc3641c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xc3641c (1308 bytes, 327 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3641c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_98 = 0, local_a0 = 0, local_d0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_60 = (int64_t)(arg1);
        local_68 = (int64_t)(arg0);
        local_40 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_d0, (arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_d0);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30, /* sret_x8= */ &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        local_e8 = (int64_t)(&local_38);
        local_f0 = 1;
        *(__int128*)((char*)(&local_a0) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xc35c80);
        local_d0 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        local_f8 = (int64_t)(g_data_0xc58d1c);
        x8 = (int64_t)(local_50);
        x9 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(((char*)(&local_40) + 8));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x25 = (int64_t)(&local_a0);
        x26 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x27 = (int64_t)(&local_d0);
        if (x8 != local_58) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x27 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x27 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_f8;
            local_50 = (int64_t)((local_50 + 48));
            x8 = (int64_t)((local_50 + 48));
        } else {
            sub_8721ec(x20, &local_d0);
            x8 = (int64_t)(local_50);
        }
        local_f0 = 1;
        local_e8 = (int64_t)(&local_20);
        *(__int128*)((char*)(x25) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x86f68c);
        local_d0 = (int64_t)((x26 + 16));
        *(__int128*)(&local_20) = *(__int128*)(arg3);
        local_f8 = (int64_t)(g_data_0x8727fc);
        x9 = (int64_t)((x26 + 16));
        if (x8 != local_58) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_d0) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_d0) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_f8;
            local_50 = (int64_t)((local_50 + 48));
        } else {
            sub_8721ec(x20, &local_d0);
        }
        local_68->vfunc_24(/* sret_x8= */ &local_d0);
        local_10 = -100;
        local_e8 = (int64_t)(&local_10);
        local_f0 = 1;
        *(__int128*)((char*)(x25) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x86f5e0);
        local_d0 = (int64_t)((x26 + 16));
        local_f8 = (int64_t)(g_data_0x8727e0);
        x8 = (int64_t)(local_50);
        x9 = (int64_t)((x26 + 16));
        x22 = (int64_t)(&local_d0);
        if (x8 != local_58) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x22 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x22 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_f8;
            local_50 = (int64_t)((local_50 + 48));
            x8 = (int64_t)((local_50 + 48));
        } else {
            sub_8721ec(x20, &local_d0);
            x8 = (int64_t)(local_50);
        }
        local_f0 = (int64_t)(&local_d0);
        auto v9_1 = &vtable_std_function_func_ZombieHelpers_findPlantGroupEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_2_std_allocator_ZombieHelpers_findPlantGroupEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_2_bool_BoardEntity;
        local_a0 = (int64_t)((v9_1 + 16));
        *(__int128*)(&local_78) = simd_insert_u64(0.0, 0, g_data_0xbba034);
        local_d0 = (int64_t)((v9_1 + 16));
        local_70 = (int64_t)((x26 + 16));
        *(__int128*)((char*)(x25) + 0x38) = *(__int128*)((char*)(x25) + 0x8);
        local_98 = (int64_t)(g_data_0xc1a0dc);
        x9 = (int64_t)((x26 + 16));
        if (x8 != local_58) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_70) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_70) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_98;
            local_50 = (int64_t)((local_50 + 48));
        } else {
            sub_8721ec(x20, &local_70);
        }
        sub_86dc1c(arg4, 32, &local_40);
        x0 = (int64_t)(local_f0);
        x20 = (int64_t)(*(int64_t*)(arg4));
        x21 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
        if (&local_d0 != x0) {
            if (x0 == 0) goto loc_c367d0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_c367cc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_c367cc:
        ((auto(*)(...))(x8))(x0);
        loc_c367d0:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        local_40 = (int64_t)((x23 + 16));
        if (x22 != 0) {
            if (arg4 != x22) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (x22 != x19);
                x0 = (int64_t)(local_48);
                goto loc_c36818;
            }
            x0 = (int64_t)(x22);
            loc_c36818:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x20 != x21));
        return x0;
        // 0xc3641c..0xc36938: 327 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 52 basic blocks (8 unwind)
    }

    // helper @ 0xc36938 (1632 bytes, 408 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c36938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_a8 = 0, local_b0 = 0, local_e0 = 0, local_f8 = 0;
        local_70 = (int64_t)(arg1);
        local_78 = (int64_t)(arg0);
        local_50 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_e0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_e0, (arg0 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_e0);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40, /* sret_x8= */ &local_50);
        RtWeakPtr_Reset_0x14d9154(&local_e0);
        local_f8 = (int64_t)(&local_48);
        local_100 = 1;
        *(__int128*)((char*)(&local_b0) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xc35c80);
        local_e0 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        local_108 = (int64_t)(g_data_0xc58d1c);
        x8 = (int64_t)(local_60);
        x9 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(((char*)(&local_50) + 8));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x25 = (int64_t)(&local_b0);
        x26 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x27 = (int64_t)(&local_e0);
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x27 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x27 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_108;
            local_60 = (int64_t)((local_60 + 48));
            x8 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_e0);
            x8 = (int64_t)(local_60);
        }
        local_100 = 1;
        local_f8 = (int64_t)(&local_30);
        *(__int128*)((char*)(x25) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x86f68c);
        local_e0 = (int64_t)((x26 + 16));
        *(__int128*)(&local_30) = *(__int128*)(arg3);
        local_108 = (int64_t)(g_data_0x8727fc);
        x9 = (int64_t)((x26 + 16));
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_e0) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_e0) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_108;
            local_60 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_e0);
        }
        local_78->vfunc_24(/* sret_x8= */ &local_e0);
        local_20 = -100;
        local_f8 = (int64_t)(&local_20);
        local_100 = 1;
        *(__int128*)((char*)(x25) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x86f5e0);
        local_e0 = (int64_t)((x26 + 16));
        local_108 = (int64_t)(g_data_0x8727e0);
        x8 = (int64_t)(local_60);
        x9 = (int64_t)((x26 + 16));
        x22 = (int64_t)(&local_e0);
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x22 + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x22 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_108;
            local_60 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_e0);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_e0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_e0, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_e0);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_e0);
        local_100 = 1;
        local_f8 = (int64_t)(&local_18);
        *(__int128*)((char*)(x25) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xc36f98);
        local_e0 = (int64_t)((x26 + 16));
        local_108 = (int64_t)(g_data_0xc58e54);
        x8 = (int64_t)((x26 + 16));
        x9 = (int64_t)(local_60);
        x21 = (int64_t)(&local_e0);
        x22 = (int64_t)(&local_18);
        if (x9 != local_68) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)((x21 + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)((x21 + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_108;
            local_60 = (int64_t)((local_60 + 48));
            x8 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_e0);
            x8 = (int64_t)(local_60);
        }
        local_100 = (int64_t)(&local_e0);
        auto v12_1 = &vtable_std_function_func_ZombieHelpers_findLilyPadEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_3_std_allocator_ZombieHelpers_findLilyPadEatTargetsForZombie_Zombie_BoardEntity_const_int_Sexy_TRect_int_const_std_vector_BoardEntity_3_bool_BoardEntity;
        local_b0 = (int64_t)((v12_1 + 16));
        *(__int128*)(&local_88) = simd_insert_u64(0.0, 0, g_data_0xbba034);
        local_e0 = (int64_t)((v12_1 + 16));
        local_80 = (int64_t)((x26 + 16));
        *(__int128*)((char*)(x25) + 0x38) = *(__int128*)((char*)(x25) + 0x8);
        local_a8 = (int64_t)(g_data_0xc1a0dc);
        x9 = (int64_t)((x26 + 16));
        if (x8 != local_68) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_80) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_80) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_a8;
            local_60 = (int64_t)((local_60 + 48));
        } else {
            sub_8721ec(x20, &local_80);
        }
        sub_86dc1c(arg4, 4, &local_50);
        x0 = (int64_t)(local_100);
        x20 = (int64_t)(*(int64_t*)(arg4));
        x21 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
        if (&local_e0 != x0) {
            if (x0 == 0) goto loc_c36dd0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_c36dcc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_c36dcc:
        ((auto(*)(...))(x8))(x0);
        loc_c36dd0:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        local_50 = (int64_t)((x23 + 16));
        if (x22 != 0) {
            if (arg4 != x22) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (x22 != x19);
                x0 = (int64_t)(local_58);
                goto loc_c36e20;
            }
            x0 = (int64_t)(x22);
            loc_c36e20:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x20 != x21));
        return x0;
        // 0xc36938..0xc36f98: 408 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 66 basic blocks (14 unwind)
    }

    // helper @ 0xc36f98 (76 bytes, 19 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c36f98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_8 = 0;
        if (arg1 != 0) {
            local_8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x20));
            auto call_1_1 = GridItemLilyPad_getRtClass_0xdedb94(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x20));
            return ((auto(*)(...))(local_8))(arg1, call_1_1, local_8);
        }
        return 0;
        // 0xc36f98..0xc36fe4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc3f2e4 (604 bytes, 151 instructions, role=helper_d1, classCallers=9)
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

    // helper @ 0xc3f540 (348 bytes, 87 instructions, role=helper_d2, classCallers=11)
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

    // helper @ 0xc41840 (188 bytes, 47 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c41840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 488), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_c418b0;
            }
        }
        x19 = 0;
        loc_c418b0:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xc41840..0xc418fc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xc41a24 (344 bytes, 86 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c41a24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        auto call_0_1 = sub_c41840(arg0);
        auto vcall_0_2 = arg0->vfunc_102();
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_1);
        if (((vcall_0_2) & 1) != 0) {
            auto call_1_1 = sub_c35778(arg0, x22, ((int32_t)x20), arg2, sp);
            if (((call_1_1) & 1) != 0) goto loc_c41b08;
            x8 = (int64_t)(local_0);
            goto loc_c41aa0;
        }
        x8 = 0;
        loc_c41aa0:
        local_8 = (int64_t)(x8);
        auto call_4_1 = sub_c35d74(arg0, x22, ((int32_t)x20), arg2, sp);
        if (((call_4_1) & 1) == 0) {
            local_8 = (int64_t)(local_0);
            auto call_5_1 = sub_c3641c(arg0, x22, ((int32_t)x20), arg2, sp);
            if (((call_5_1) & 1) == 0) {
                local_8 = (int64_t)(local_0);
                auto call_6_1 = sub_c36938(arg0, x22, ((int32_t)x20), arg2, sp);
                if (((call_6_1) & 1) == 0) goto loc_c41b48;
            }
        }
        loc_c41b08:
        x0 = (int64_t)(local_0);
        x19 = (int64_t)(*(int64_t*)(local_0));
        if (x0 != 0) {
            loc_c41b14: // loop header
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_c41b1c: // loop header
        return x19;
        loc_c41b48:
        x0 = (int64_t)(local_0);
        x19 = 0;
        if (x0 != 0) goto loc_c41b14;
        goto loc_c41b1c;
        // 0xc41a24..0xc41b7c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xc58d1c (28 bytes, 7 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c58d1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc58d1c..0xc58d38: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc58e54 (28 bytes, 7 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c58e54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc58e54..0xc58e70: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe2316c (164 bytes, 41 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e2316c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x9c) = 13;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(props_0_1);
        PlantAnimRig_PotatoMine* cast_vcall_2_1 = rt_dynamic_cast<PlantAnimRig_PotatoMine>((void*)(x19));
        return ((RtObject*)cast_vcall_2_1)->vfunc_70();
        // 0xe2316c..0xe23210: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12716ec (288 bytes, 72 instructions, role=helper_d6, classCallers=17)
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

    // helper @ 0x1271b1c (652 bytes, 163 instructions, role=helper_d4, classCallers=13)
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

    // helper @ 0x12797a8 (16 bytes, 4 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12797a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_84();
        // 0x12797a8..0x12797b8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12797b8 (16 bytes, 4 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12797b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_85();
        // 0x12797b8..0x12797c8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x1364888 (444 bytes, 111 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1364888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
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
                        if (x20 == 0) goto loc_13649c8;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_13649bc;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_13649c8;
                    }
                    if (x20 == 0) goto loc_13649c8;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_13649c8;
                }
                loc_13649bc:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_13649c8:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1364888..0x1364a44: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (212 slots of 0x24057c8) ---
    //   [0] 0xb9fa44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb9fea4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0c26c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xc0c2ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [35] 0xba11e0  own implementation (rendered above); introduced by BoardEntity
    //   [36] 0xc46b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0xc4779c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0xba0f08  own implementation (rendered above); introduced by BoardEntity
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
    //   [71] 0xba0c34  own implementation (rendered above); introduced by Zombie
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
    //   [88] 0xba24c4  own implementation (rendered above); introduced by Zombie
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
    //   [103] 0xba22e0  own implementation (rendered above); introduced by Zombie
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
    //   [115] 0xba2388  own implementation (rendered above); introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xbfe680  inherited, implemented by Zombie; introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xc502cc  inherited, implemented by Zombie; introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xc50324  inherited, implemented by Zombie; introduced by Zombie
    //   [124] 0xba177c  own implementation (rendered above); introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xba1a30  own implementation (rendered above); introduced by Zombie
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
    //   [169] 0xba235c  own implementation (rendered above); introduced by Zombie
    //   [170] 0xba2cb4  own implementation (rendered above); introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xc52b68  inherited, implemented by Zombie; introduced by Zombie
    //   [177] 0xba22a8  own implementation (rendered above); introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xc484b4  inherited, implemented by Zombie; introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb691c0  inherited, implemented by Zombie; introduced by Zombie
    //   [185] 0xaead0c  inherited, implemented by Zombie; introduced by Zombie
    //   [186] 0xba2410  own implementation (rendered above); introduced by Zombie
    //   [187] 0xba2424  own implementation (rendered above); introduced by Zombie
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
    //   [204] 0xba25b4  own implementation (rendered above); introduced by ZombieExcavator
    //   [205] 0xba28ec  own implementation (rendered above); introduced by ZombieExcavator
    //   [206] 0xba2934  own implementation (rendered above); introduced by ZombieExcavator
    //   [207] 0xba2938  own implementation (rendered above); introduced by ZombieExcavator
    //   [208] 0xba2c70  own implementation (rendered above); introduced by ZombieExcavator
    //   [209] 0xba2c74  own implementation (rendered above); introduced by ZombieExcavator
    //   [210] 0xba22e8  own implementation (rendered above); introduced by ZombieExcavator
    //   [211] 0xba241c  own implementation (rendered above); introduced by ZombieExcavator
};
