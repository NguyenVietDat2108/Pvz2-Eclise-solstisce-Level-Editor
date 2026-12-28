// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieCamelTouch | VTable: 0x23e7978 (227 virtual slots) | type_info 0x23e80c0 | sizeof: 0x480 (1152 bytes)
// C++ name: ZombieCamelTouch
// Inheritance (RTTI primary bases): ZombieCamelTouch -> ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23e80a0 (offset_to_top -16, 4 slots): 0xc02e94, 0xc02ed4, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieCamelTouch : public ZombieCamel {
public:
    // Member Fields (75 RtClass / accessed offsets):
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
    int32_t m_collisionRect_mY; // +0x5c (BoardEntity::m_collisionRect.mY :: int32_t)
    int32_t m_collisionRect_mWidth; // +0x60 (BoardEntity::m_collisionRect.mWidth :: int32_t)
    int32_t m_collisionRect_mHeight; // +0x64 (BoardEntity::m_collisionRect.mHeight :: int32_t)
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
    int32_t m_camelType; // +0x448 (ZombieCamel :: ZombieCamelSegmentType)
    bool m_isACamel; // +0x44c (ZombieCamel :: bool)
    bool m_tooCloseToPrev; // +0x44d (ZombieCamel :: bool)
    bool m_tooFarFromNext; // +0x44e (ZombieCamel :: bool)
    int32_t m_signDamageIndex; // +0x450 (ZombieCamel :: long)
    bool m_spawnDeathAnim; // +0x454 (ZombieCamel :: bool)
    int32_t m_cardType; // +0x458 (ZombieCamelTouch :: long)
    int32_t m_cardState; // +0x45c (ZombieCamelTouch :: long)
    float m_riseFromGroundDelay; // +0x460 (ZombieCamelTouch :: float)
    float m_shadowFadeInStartTime; // +0x464 (ZombieCamelTouch :: float)
    bool m_isTutorialCamel; // +0x468 (ZombieCamelTouch :: bool)
    uint64_t m_signHolder; // +0x470 (ZombieCamelTouch :: RtWeakPtr<RtObject>)
    bool m_hasBeenMatched; // +0x478 (ZombieCamelTouch :: bool)
    bool m_isStreetZombie; // +0x479 (ZombieCamelTouch :: bool)

    // vtable[0] @ 0xb19384 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieCamelTouch_getRtClass_0xb192d4(this);
        // 0xb19384..0xb19388: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb19810 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb19810..0xb19818: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc02e0c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieCamelTouch;
        this->ptr_10 = (&vtable_ZombieCamelTouch + 1848);
        RtWeakPtr_Reset_0x14d9154(&this->m_signHolder);
        return Zombie_vfunc_2_0xc3b2b0(this);
        // 0xc02e0c..0xc02e4c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc02e4c (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieCamelTouch;
        this->ptr_10 = (&vtable_ZombieCamelTouch + 1848);
        RtWeakPtr_Reset_0x14d9154(&this->m_signHolder);
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc02e4c..0xc02e94: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xb19f20 (304 bytes, 76 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        Zombie_vfunc_7_0xc3c6d8(this);
        local_48 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_50) = *(__int128*)(&g_data_0x1bcf6e0) /* rodata 0x1bcf6e0: i32x4={1808, 0, 1, 0} */;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_48, 3, &local_10, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0xb19f20..0xb1a050: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // vtable[8] @ 0xb1a050 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ab20e8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        // 0xb1a050..0xb1a070: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0xb1a460 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        Zombie_vfunc_11_0xc3c288(this);
        sub_b1a0a8(this);
        auto call_0_3 = sub_b1a4b4(this, this->m_cardType);
        x0 = (int64_t)(call_0_3);
        if (((int32_t)(this->m_cardState)) == 1) {
            return sub_b1a834(this, 1);
        }
        return x0;
        // 0xb1a460..0xb1a4b4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xb1b930 (104 bytes, 26 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        auto call_0_1 = sub_c3e43c(this, 18);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e43c(this, 19);
            if (((call_1_1) & 1) == 0) {
                nzcv = arm64_fcmp_nzcv(this->m_shadowFadeInStartTime, 3.4028235e+38f); // 0xb1b968
                if (this->m_shadowFadeInStartTime == 3.4028235e+38f) {
                    if (((int32_t)(this->m_isStreetZombie)) == 0) {
                        loc_b1b988:
                        return 0;
                    }
                }
                return Zombie_vfunc_16_0xc4f718(this);
            }
        }
        goto loc_b1b988;
        // 0xb1b930..0xb1b998: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[27] @ 0xb1b6b8 (632 bytes, 158 instructions)
    // strings: ["zombie_camel_board_head_etching_norm"]
    // floats: [-150,-114]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0, local_4 = 0;
        Zombie_vfunc_27_0xc4e098(this);
        auto call_0_2 = sub_5d8abc(&this->m_signHolder);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(&this->m_signHolder);
        x21 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            local_20 = 0;
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(this);
            auto call_1_2 = operator_new@plt(48);
            local_10 = (int64_t)(call_1_2);
            *(int32_t*)((char*)(call_1_2) + 0x20) = 0x6d726f6e;
            *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
            *(__int128*)(call_1_2) = *(__int128*)("zombie_camel_board_head_etching_norm");
            *(__int128*)((char*)(call_1_2) + 0x10) = *(__int128*)((char*)("zombie_camel_board_head_etching_norm") + 0x10);
            *(uint8_t*)((char*)(call_1_2) + 0x24) = 0;
            sub_9df8cc(props_1_1, sp, &local_24, &local_20);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            s8 = (float)(this->m_position);
            s9 = (float)(this->m_position_mY);
            s10 = (float)(this->m_position_mZ);
            x22 = (int64_t)RtWeakPtr_Resolve(x20);
            *(float*)(&local_0) = ((s8 + *(float*)(&local_24)) + -150.0f);
            *(float*)(&local_4) = (((s9 - s10) + *(float*)(&local_20)) + -114.0f);
            sub_ac46dc(x22, sp, -1, ((s8 + *(float*)(&local_24)) + -150.0f), (((s9 - s10) + *(float*)(&local_20)) + -114.0f), -150.0f, -114.0f);
            sub_154e9ac(arg1);
            this->vfunc_30(arg1) /* RealObject::vfunc_30 */;
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_ac4d8c(x20, arg1);
            sub_1551be4(arg1);
            auto call_11_4 = sub_154eb48(arg1);
            x0 = (int64_t)(call_11_4);
        }
        return x0;
        // 0xb1b6b8..0xb1b930: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[28] @ 0xb1b998 (344 bytes, 86 instructions)
    // floats: [0.3,1,255,0]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_8 = 0;
        sub_154e9ac(arg1);
        if (((int32_t)(this->m_isStreetZombie)) != 0) {
            loc_b1b9d4: // loop header
            x21 = 255;
        } else {
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((((TimeMgr*)(x21))->m_curTime - this->m_shadowFadeInStartTime) / 0.3f), 0.0f); // 0xb1ba30
            s0 = (float)(((((TimeMgr*)(x21))->m_curTime - this->m_shadowFadeInStartTime) / 0.3f));
            if (s0 > 0.0f) {
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xb1ba3c
                if (s0 >= 1.0f) goto loc_b1b9d4;
                auto call_6_1 = sub_7ca638(4);
                x21 = (int64_t)(((int32_t)(((call_6_1 + 0.0f) * 255.0f))));
                goto loc_b1ba6c;
            }
            x21 = 0;
        }
        loc_b1ba6c:
        sub_153bc90(&local_8, 1);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_8);
        Zombie_vfunc_28_0xc4f814(this, arg1);
        auto call_8_3 = sub_154eb48(arg1);
        x0 = (int64_t)(call_8_3);
        return x0;
        // 0xb1b998..0xb1baf0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[49] @ 0xb1baf0 (656 bytes, 164 instructions)
    // strings: ["camel_onehump_touch","camel_twohump_touch","camel_manyhump_touch"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xc35730);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(this);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_type);
        auto v9_3 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
        x8 = (int64_t)((x20 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        x10 = (int64_t)(v9_3);
        if (x10 != 20) {
            if (x10 != 19) goto loc_b1bcec;
            auto call_11_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "camel_onehump_touch", 19);
            x20 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)));
            if (((int32_t)(call_11_1)) == 0) goto loc_b1bc90;
            auto call_12_1 = memcmp@plt(x20, "camel_twohump_touch", 19);
            if (((int32_t)(call_12_1)) != 0) goto loc_b1bcec;
            x20 = 3;
            goto loc_b1bc94;
        }
        auto call_14_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "camel_manyhump_touch", 20);
        if (((int32_t)(call_14_1)) == 0) {
            x20 = 5;
            loc_b1bc94:
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &this->m_thisPtr);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
            sub_b165e4(this, 1, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_b16770(this, ((int32_t)x20), 0);
        }
        loc_b1bcec:
        sub_b1a4b4(this, this->m_cardType);
        auto call_18_2 = sub_b1ad14(this);
        x0 = (int64_t)(call_18_2);
        return x0;
        loc_b1bc90:
        x20 = 2;
        goto loc_b1bc94;
        // 0xb1baf0..0xb1bd80: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // vtable[168] @ 0xb1bd80 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_168(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieCamel_vfunc_168_0xb16a9c(this);
        sub_b1a4b4(this, -1);
        auto call_0_3 = sub_b1ad14(this);
        this->m_isStreetZombie = 1;
        return call_0_3;
        // 0xb1bd80..0xb1bdbc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xb1a070 (56 bytes, 14 instructions)
    // floats: [1.4044470919183048e+306]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_camelType = 0;
        this->m_tooFarFromNext = 0;
        this->m_signDamageIndex = 0;
        this->m_isTutorialCamel = 0;
        this->m_isACamel = 1;
        this->m_spawnDeathAnim = 1;
        this->m_cardType = simd_splat_imm(0xffffffff);
        this->m_riseFromGroundDelay = 1.4044470919183048e+306;
        this->m_hasBeenMatched = 0;
        return sub_b1a0a8(this);
        // 0xb1a070..0xb1a0a8: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[204] @ 0xb1bdf4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb1bdf4..0xb1bdf8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xb1bdbc (56 bytes, 14 instructions)
    // strings: ["camel_segment_touch"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 38;
        *(uint8_t*)((char*)(sret_x8) + 0x13) = 104;
        *(uint16_t*)((char*)(sret_x8) + 0x11) = 25461;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("camel_segment_touch");
        *(uint8_t*)((char*)(sret_x8) + 0x14) = 0;
        return;
        // 0xb1bdbc..0xb1bdf4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[217] @ 0xb1c9ec (276 bytes, 69 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_217(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        sub_14d90e4(&local_10, 0);
        local_18 = 0;
        local_28 = 0;
        props_0_1->vfunc_32(&local_10);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        ZombieAnimRig* props_2_2 = Zombie_GetAnimRig_0x6de754(this);
        sub_9e08d0(props_2_2, 1);
        auto vcall_2_4 = this->vfunc_13(sp) /* BoardEntity::vfunc_13 */;
        this->m_realObjectFlags = ((int32_t)((((int32_t)(this->m_realObjectFlags)) | 3)));
        x0 = (int64_t)(vcall_2_4);
        return x0;
        // 0xb1c9ec..0xb1cb00: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[218] @ 0xb1cb00 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_218(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        auto call_0_1 = sub_c4ff3c(this);
        nzcv = arm64_fcmp_nzcv(call_0_1, this->m_riseFromGroundDelay); // 0xb1cb18
        x0 = (int64_t)(call_0_1);
        if (x0 > this->m_riseFromGroundDelay) {
            return sub_c3d428(this, 19, 0);
        }
        return x0;
        // 0xb1cb00..0xb1cb44: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[219] @ 0xb1cb44 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_219(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_realObjectFlags = ((int32_t)((((int32_t)(this->m_realObjectFlags)) & 0xfffffffc)));
        return;
        // 0xb1cb44..0xb1cb54: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[220] @ 0xb1cb54 (792 bytes, 198 instructions)
    // strings: ["tomb_dirt_anim","Play_Gravestone_rumble"]
    // floats: [-40,-58,0,-10,0]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_220(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_4 = 0, local_48 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        sub_14d90e4(&local_30, 0);
        local_38 = 0;
        local_48 = 0;
        props_0_1->vfunc_32(&local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        ZombieAnimRig* props_2_2 = Zombie_GetAnimRig_0x6de754(this);
        sub_9e08d0(props_2_2, 1);
        local_20 = (int64_t)(this->m_position);
        this->vfunc_13(&local_20) /* BoardEntity::vfunc_13 */;
        this->m_realObjectFlags = ((int32_t)((((int32_t)(this->m_realObjectFlags)) | 3)));
        auto call_2_5 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_2_5);
        sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_822c14(/* sret_x8= */ &local_18);
        x21 = (int64_t)(call_2_9);
        s8 = (float)(this->m_position_mY);
        s9 = (float)(this->m_position);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_123251c(x20, x21, 0);
        s0 = (float)(((((int32_t)(*(uint8_t*)(&g_data_0x2581890))) != 0) ? -40.0f : 0.0f)); // 0xb1ccf0
        s1 = (float)(((((int32_t)(*(uint8_t*)(&g_data_0x2581894))) != 0) ? -58.0f : 0.0f)); // 0xb1ccf8
        *(float*)(&local_0) = (s9 + s0);
        *(float*)(&local_4) = ((s8 + s1) + -10.0f);
        sub_ac46dc(x20, sp, -1, ((s8 + s1) + -10.0f), (s8 + s1), -10.0f);
        auto vcall_6_5 = this->vfunc_44() /* Zombie::vfunc_44 */;
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_6_5)) + 1)));
        std::string sso_0 = "tomb_dirt_anim";
        sub_1232824(x20, sp, 0);
        sso_0 = "Play_Gravestone_rumble";
        auto call_8_1 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xb1cb54..0xb1ce6c: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[221] @ 0xb1ce6c (232 bytes, 58 instructions)
    // floats: [1,0,120,-120,-120]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_221(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_c4ff3c(this);
        nzcv = arm64_fcmp_nzcv(fminf(call_0_1, 1.0f), 0.0f); // 0xb1cea0
        s8 = (float)(fminf(call_0_1, 1.0f));
        s9 = (float)(1.0f);
        if (s8 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(s8, s9); // 0xb1ceac
            s0 = (float)(0.0f);
            if (s8 >= s9) goto loc_b1cee0;
            auto call_2_1 = sub_7ca638(3, d8);
            s0 = (float)(((call_2_1 * 120.0f) + -120.0f));
            goto loc_b1cee0;
        }
        s0 = (float)(-120.0f);
        loc_b1cee0:
        *(float*)(&local_10) = s0;
        local_8 = (int64_t)(this->m_position);
        auto vcall_4_1 = this->vfunc_13(&local_8) /* BoardEntity::vfunc_13 */;
        nzcv = arm64_fcmp_nzcv(s8, s9); // 0xb1cf00
        x0 = (int64_t)(vcall_4_1);
        if (s8 >= s9) {
            x8 = (int64_t)(this->vtable);
            if (((int32_t)(this->m_isTutorialCamel)) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x1e8));
            } else {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x1f0));
            }
            auto vcall_8_1 = ((auto(*)(...))(x8))(this);
            x0 = (int64_t)(vcall_8_1);
        }
        return x0;
        // 0xb1ce6c..0xb1cf54: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[222] @ 0xb1cf54 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_222(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_shadowFadeInStartTime = ((TimeMgr*)(x20))->m_curTime;
        ZombieAnimRig* props_2_1 = Zombie_GetAnimRig_0x6de754(this);
        auto call_2_2 = sub_9e08d0(props_2_1, 0);
        this->m_realObjectFlags = ((int32_t)((((int32_t)(this->m_realObjectFlags)) & 0xfffffffc)));
        return call_2_2;
        // 0xb1cf54..0xb1cfd4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[223] @ 0xb1cfd4 (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_223(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0xb1cfd4..0xb1d0a4: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[224] @ 0xb1d0a4 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_224(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        auto call_0_1 = sub_c4ff3c(this);
        auto call_0_2 = sub_b1c6cc(this);
        nzcv = arm64_fcmp_nzcv(call_0_1, *(float*)((char*)(call_0_2) + 0x258)); // 0xb1d0cc
        x0 = (int64_t)(call_0_2);
        if (call_0_1 > *(float*)((char*)(x0) + 0x258)) {
            return sub_c3e730(this, 0);
        }
        return x0;
        // 0xb1d0a4..0xb1d0fc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[225] @ 0xb1d0fc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_225(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb1d0fc..0xb1d100: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[226] @ 0xb1c7f0 (508 bytes, 127 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_226(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x30))) != 0) {
            loc_b1c824: // loop header
            x0 = 0;
            loc_b1c828: // loop header
            return x0;
        }
        if (((int32_t)(this->m_isACamel)) == 0) goto loc_b1c824;
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x10))); // 0xb1c864
        auto call_5_1 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x14))); // 0xb1c87c
        auto call_5_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), s0);
        d8 = (double)(call_5_1);
        d9 = (double)(call_5_2);
        if ((((int32_t)(this->m_boardEntityFlags)) & (1ULL << 2)) == 0) {
            this->vfunc_20(/* sret_x8= */ &local_8) /* Zombie::vfunc_20 */;
            this->m_collisionRect = ((int32_t)(local_8));
            this->m_collisionRect_mY = ((int32_t)(local_c));
            this->m_boardEntityFlags = ((int32_t)((((int32_t)(this->m_boardEntityFlags)) | 4)));
            this->m_collisionRect_mWidth = ((int32_t)(local_10));
            this->m_collisionRect_mHeight = ((int32_t)(local_14));
            x8 = (int64_t)(local_8);
            x9 = (int64_t)(local_10);
            x10 = (int64_t)(local_c);
            x11 = (int64_t)(local_14);
        } else {
            x8 = (int64_t)(this->m_collisionRect);
            x9 = (int64_t)(this->m_collisionRect_mWidth);
            x10 = (int64_t)(this->m_collisionRect_mY);
            x11 = (int64_t)(this->m_collisionRect_mHeight);
        }
        x0 = 0;
        x12 = (int64_t)(((int32_t)(s9)));
        if (((int32_t)((((int32_t)x10) + ((int32_t)x11)))) <= ((int32_t)(x12))) goto loc_b1c828;
        if (((int32_t)x10) > ((int32_t)x12)) goto loc_b1c828;
        x10 = (int64_t)(((int32_t)(s8)));
        if (((int32_t)x8) > ((int32_t)(x10))) goto loc_b1c828;
        if (((int32_t)((((int32_t)x8) + ((int32_t)x9)))) <= ((int32_t)x10)) goto loc_b1c828;
        if (((int32_t)(this->m_isStreetZombie)) == 0) {
            auto call_13_1 = sub_c3e43c(this, 19);
            if (((call_13_1) & 1) == 0) {
                auto call_14_1 = sub_c3e43c(this, 18);
                if (((call_14_1) & 1) == 0) {
                    auto call_15_1 = sub_c3e43c(this, 20);
                    if (((call_15_1) & 1) == 0) {
                        if (((int32_t)(this->m_hasBeenMatched)) == 0) {
                            auto call_17_1 = sub_ce4d8c();
                            auto call_17_2 = CamelMinigameModule_getRtClass_0x7422bc();
                            auto call_17_3 = sub_a84a1c(*(int64_t*)((char*)(call_17_1) + 0x3e0), call_17_2);
                            x20 = (int64_t)(call_17_3);
                            if (x20 != 0) {
                                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_thisPtr);
                                RtWeakPtr_InitNull_0x14d90dc(sp);
                                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                                sub_747268(x20, sp);
                                RtWeakPtr_Reset_0x14d9154(sp);
                                RtWeakPtr_Reset_0x14d9154(&local_8);
                            } else {
                                sub_c3e730(this, 0);
                            }
                        }
                    }
                }
            }
        }
        x0 = 1;
        goto loc_b1c828;
        // 0xb1c7f0..0xb1c9ec: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x731c28 (196 bytes, 49 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_731c28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate1_StandaloneEffect;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_7329bc(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x731c28..0x731cec: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x746c8c (928 bytes, 232 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_746c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x7c))) != ((int32_t)(x20))) {
            if (((int32_t)x8) == 4) {
                auto call_2_1 = sub_5d8abc((arg0 + 136));
                x21 = (int64_t)((arg0 + 136));
                if (((call_2_1) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    if (x22 != 0) {
                        auto call_8_1 = ZombieCamelTouch_getRtClass_0xb192d4();
                        auto vcall_8_2 = x22->vfunc_4(call_8_1);
                        x0 = (int64_t)(((((vcall_8_2) & 1) != 0) ? x22 : 0));
                    } else {
                        x0 = 0;
                    }
                    sub_b1a834(x0, 0);
                }
                auto call_11_1 = sub_5d8abc((arg0 + 144));
                x22 = (int64_t)((arg0 + 144));
                if (((call_11_1) & 1) != 0) {
                    x23 = (int64_t)RtWeakPtr_Resolve(x22);
                    if (x23 != 0) {
                        auto call_17_1 = ZombieCamelTouch_getRtClass_0xb192d4();
                        auto vcall_17_2 = x23->vfunc_4(call_17_1);
                        x0 = (int64_t)(((((vcall_17_2) & 1) != 0) ? x23 : 0));
                    } else {
                        x0 = 0;
                    }
                    sub_b1a834(x0, 0);
                }
                RtWeakPtr_InitNull_0x14d90dc(sp);
                sub_14d91c8(x21, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                sub_14d91c8(x22, sp);
                auto call_20_6 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_20_6);
            }
            *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)x20);
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x80) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
            if (((int32_t)x20) != 0) {
                if (((int32_t)x20) != 3) goto loc_746fb4;
                x21 = (int64_t)(call_25_1);
                x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 136));
            RtWeakPtr_InitNull_0x14d90dc(sp);
            sub_14d91c8((arg0 + 144), sp);
            loc_746fac:
            auto call_35_1 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_35_1);
        }
        loc_746fb4:
        return x0;
        loc_746f08:
        x21 = 0;
        loc_746f0c:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_b1be3c(x21);
        x21 = (int64_t)(call_30_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 144));
        sub_b1be3c(x21);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(x19, sp);
        goto loc_746fac;
        // 0x746c8c..0x74702c: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 52 basic blocks (12 unwind)
    }

    // helper @ 0x74702c (572 bytes, 143 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74702c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 136), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_7470a0;
            }
        }
        x20 = 0;
        loc_7470a0:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x20 != 0) {
            auto call_5_1 = ZombieCamelTouch_getRtClass_0xb192d4();
            x20->vfunc_4(call_5_1);
        } else {
        }
        sub_b1c7e8();
        x21 = (int64_t)(call_7_2);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 144));
        if (x21 != 0) {
            auto call_12_1 = ZombieCamelTouch_getRtClass_0xb192d4();
            x21->vfunc_4(call_12_1);
        } else {
        }
        auto call_14_1 = sub_b1c7e8();
        if (((int32_t)x20) == ((int32_t)(call_14_1))) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_16_1 = operator_new@plt(72);
                memset@plt(call_16_1, 0, 72);
                *(int64_t*)(call_16_1) = &vtable_AudioMgr;
                *(int64_t*)((call_16_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_16_1;
                *(int64_t*)((char*)(call_16_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_16_1) + 0x10) = (call_16_1 + 0x18);
                auto call_16_3 = operator_new@plt(16);
                *(int32_t*)(call_16_3) = 0;
                *(int64_t*)((char*)(call_16_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_16_1 + 56)), call_16_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_16_1 + 48)), call_16_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_16_1) + 0x28) = call_16_3;
                *(int64_t*)((char*)(call_16_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_Zomb_Egypt_Match_Success", 0);
            goto loc_7471fc;
        }
        loc_7471fc:
        auto call_19_1 = sub_746c8c(arg0);
        x0 = (int64_t)(call_19_1);
        return x0;
        // 0x74702c..0x747268: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x747268 (744 bytes, 186 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_747268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) == 2) {
            sub_74702c(arg0);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_6_2 = sub_b1c1c0(x21);
        x0 = (int64_t)(call_6_2);
        if (((x0) & 1) == 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
            if (((int32_t)(x8)) == 1) {
                auto call_8_1 = sub_5ab660(arg1, (arg0 + 136));
                x0 = (int64_t)(call_8_1);
                if (((x0) & 1) == 0) goto loc_747434;
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
            }
            if (((int32_t)x8) != 4) {
                if (((int32_t)x8) != 0) goto loc_7474f4;
                *(int32_t*)((char*)(arg0) + 0xb4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb4))) + 1)));
                RtWeakPtr_CopyAssign_0x14d920c((arg0 + 136), arg1);
                auto call_12_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_2, arg1, /* sret_x8= */ sp);
                auto call_12_4 = RtWeakPtr_IsNull_0x14d926c(sp);
                x21 = (int64_t)(call_12_2);
                if (((call_12_4) & 1) != 0) goto loc_747400;
                auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_13_1)));
                x0 = (int64_t)(call_13_2);
                if (x0 == 0) goto loc_747400;
                auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_14_1);
                goto loc_747404;
            }
            *(int32_t*)((char*)(arg0) + 0xb4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb4))) + 1)));
            sub_746c8c(arg0, 0);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 136), arg1);
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (x20 != 0) {
                auto call_20_1 = ZombieCamelTouch_getRtClass_0xb192d4();
                auto vcall_20_2 = x20->vfunc_4(call_20_1);
                x0 = (int64_t)(((((vcall_20_2) & 1) != 0) ? x20 : 0));
            } else {
                x0 = 0;
            }
            sub_b1a834(x0, 1);
            loc_7474ec:
            auto call_31_1 = sub_746c8c(arg0);
            x0 = (int64_t)(call_31_1);
        }
        loc_7474f4:
        return x0;
        loc_747434:
        *(int32_t*)((char*)(arg0) + 0xb4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb4))) + 1)));
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x21 != 0) {
            auto call_28_1 = ZombieCamelTouch_getRtClass_0xb192d4();
            auto vcall_28_2 = x21->vfunc_4(call_28_1);
            x0 = (int64_t)(((((vcall_28_2) & 1) != 0) ? x21 : 0));
        } else {
            x0 = 0;
        }
        sub_b1a834(x0, 1);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 144), arg1);
        goto loc_7474ec;
        // 0x747268..0x747550: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0x822c14 (292 bytes, 73 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_822c14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((call_0_1 + 464));
        if ((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x1d0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_822d14;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_822cb8;
                goto loc_822cc8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_822cb8:
            memcpy@plt(x22, x21, x20);
            loc_822cc8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_9_1 = sub_105cef0(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_9_1);
        if (((local_0) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_822d14:
        throw_length_error_0x5ac64c(sp);
        // 0x822c14..0x822d38: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x9e08d0 (16 bytes, 4 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e08d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb3) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x9e08d0..0x9e08e0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaaf85c (64 bytes, 16 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_956c78(*(int64_t*)(0x2593760));
        return sub_aa0e44((arg0 + 296), *(int64_t*)((char*)(arg0) + 0x130), *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
        // 0xaaf85c..0xaaf89c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xac4644 (128 bytes, 32 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 64));
        x0 = (int64_t)(call_0_1);
        if ((arg0 + 64) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            auto call_1_3 = sub_5afa28((arg0 + 72), v1_1, v1_2);
            x0 = (int64_t)(call_1_3);
        }
        *(__int128*)((char*)(arg0) + 0x74) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x88) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x90) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        return *(__int128*)((char*)(arg1) + 0x28);
        // 0xac4644..0xac46c4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xac4960 (132 bytes, 33 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90e4(sp, 0);
        sub_14d91c8((arg0 + 40), sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) & 0xfffffffd)));
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xac4960..0xac49e4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xac4d8c (244 bytes, 61 instructions, role=helper_d1, classCallers=17)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac4d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x98))) != 0) {
            sub_154e9ac(arg1);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 7)) != 0) {
                sub_14cd32c(sp);
                sub_14cd340(sp);
                sub_1554064(*(int64_t*)((char*)(arg1) + 0x70), sp, 0);
                *(int64_t*)((char*)(arg1) + 0x10) = 0;
            }
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa4))) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xa8))) != 0) {
                    sub_1551b30(arg1, *(int32_t*)((char*)(arg0) + 0x9c), *(int32_t*)((char*)(arg0) + 0xa0));
                }
            }
            arg0->vfunc_19(arg1);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & (1ULL << 7)) != 0) {
                sub_15540b8(*(int64_t*)((char*)(arg1) + 0x70));
            }
            auto call_8_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xac4d8c..0xac4e80: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xac51b4 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac51b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) | 64))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) & 0xffffffbf))));
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(v0_1));
        return;
        // 0xac51b4..0xac51d0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xac5360 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac5360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) | 16)));
        return;
        // 0xac5360..0xac5370: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb165e4 (396 bytes, 99 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b165e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x448) = ((int32_t)(((int32_t)(arg1))));
        auto call_0_1 = sub_5d8abc(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = ZombieCamelSubSystem_getRtClass_0x10f4060();
            auto call_1_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_1_1);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg2);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_20);
            sub_10f4f68(call_1_2, &local_10, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_20);
        }
        arg0->vfunc_205(((int32_t)x20));
        auto call_2_2 = sub_b16fd0(arg0);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xb165e4..0xb16770: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (5 unwind)
    }

    // helper @ 0xb16770 (812 bytes, 203 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b16770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_30 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x27 = (int64_t)((((int32_t)(((int32_t)(arg1)))) - 1));
        if ((((int32_t)(x20)) - 1) >= 0) {
            local_8 = (int64_t)((arg0 + 8));
            x8 = 2;
            x22 = 0x2593760;
            x28 = 0;
            do {
                auto call_2_1 = sub_b16eb4(arg0);
                s0 = (float)(simd_scvtf(*(float*)((char*)(call_2_1) + 0x234))); // 0xb167f8
                *(float*)(&local_30) = (*(float*)(&local_30) + s0);
                sub_b16c5c(arg0, ((int32_t)(((((int32_t)x27) != ((int32_t)x28)) ? ((int32_t)x8) : (((int32_t)x8) + 1)))), (*(float*)(&local_30) + s0), *(float*)(&local_30), /* sret_x8= */ &local_28);
                x24 = (int64_t)(call_2_3);
                x23 = (int64_t)RtWeakPtr_Resolve(&local_28);
                sub_1069570(x24);
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_28);
                auto call_6_5 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8), &local_20, *(int32_t*)((char*)(arg0) + 0x1a4), 2, -1);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, (call_6_5 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_40);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                x25 = (int64_t)(call_6_12);
                x24 = (int64_t)RtWeakPtr_Resolve(&local_18);
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, local_8);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_40);
                sub_b165e4(x25, ((int32_t)x23), &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_40);
                if ((((int32_t)x19) & 1) != 0) {
                    sub_c3ccc8(x24, *(double*)(&local_30), *(float*)(&local_34), *(float*)(&local_38));
                } else {
                    sub_628058(x24, &local_30);
                }
                RtWeakPtr_Reset_0x14d9154(&local_18);
                auto call_13_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
                bool cond_13 = (((int32_t)((((int32_t)x28) + 1))) < ((int32_t)x20));
                x0 = (int64_t)(call_13_2);
                x8 = 2;
                x28 = (int64_t)((((int32_t)x28) + 1));
            } while (cond_13);
        }
        return x0;
        // 0xb16770..0xb16a9c: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 37 basic blocks (12 unwind)
    }

    // helper @ 0xb16c5c (600 bytes, 150 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b16c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        arg0->vfunc_206(((int32_t)x20), /* sret_x8= */ &local_10);
        auto call_2_2 = sub_5e5924((x21 + 8), &local_10);
        x20 = (int64_t)(call_2_2);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
        auto call_11_2 = sub_1068fbc(x20);
        x0 = (int64_t)(call_11_2);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            sub_1068fe8(x20, /* sret_x8= */ &local_8);
            sub_14d91c8(sret_x8, &local_8);
            auto call_16_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_16_4);
        }
        return x0;
        // 0xb16c5c..0xb16eb4: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0xb16eb4 (276 bytes, 69 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b16eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = sub_dab6d8();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb16eb4..0xb16fc8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb16fd0 (256 bytes, 64 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b16fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x44c))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x44d))) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x44e))) == 0) goto loc_b17014;
            }
            *(uint16_t*)((arg0 + 1101)) = 0;
            loc_b17014:
            auto call_4_1 = ZombieCamelSubSystem_getRtClass_0x10f4060();
            auto call_4_2 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_4_1);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            sub_10f5ce4(call_4_2, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_4_9 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_4_9);
        }
        return x0;
        // 0xb16fd0..0xb170d0: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0xb192d4 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieCamelTouch_getRtClass_0xb192d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257a688));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257a688) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257a678));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x678) = call_2_1;
                auto call_2_2 = Zombie_getRtClass_0xc36fe4();
                call_2_1->vfunc_8("ZombieCamel", call_2_2, &ZombieCamel_construct_0xb1573c);
                ZombieCamel_registerClass_0xb15794();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x678));
            }
            ((auto(*)(...))(x22))(x19, "ZombieCamelTouch", x2, &ZombieCamelTouch_construct_0xb19388);
            ZombieCamelTouch_registerClass_0xb193f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257a688));
        }
        return x0;
        // 0xb192d4..0xb19384: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb19388 (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto ZombieCamelTouch_construct_0xb19388(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1152);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombieCamelTouch;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieCamelTouch + 1848);
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 1136));
        return call_0_1;
        // 0xb19388..0xb193f8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xb193f8 (1048 bytes, 262 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieCamelTouch_registerClass_0xb193f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieCamelTouch";
                x0->vfunc_5(&sso_28, &ZombieCamelTouch_buildSymbols_0xb19818, 1152, 0);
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
        auto call_6_1 = ZombieCamelTouch_getRtClass_0xb192d4();
        auto call_6_2 = sub_ac745c(x19, call_6_1);
        auto call_6_3 = operator_new@plt(32);
        *(__int128*)((char*)(call_6_3) + 0xb) = *(__int128*)((char*)("ZS_CAMELTOUCH_WaitingToRise") + 0xb);
        local_28 = 18;
        *(__int128*)(call_6_3) = *(__int128*)("ZS_CAMELTOUCH_WaitingToRise");
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf5b0) /* rodata 0x1bcf5b0: i32x4={1736, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf5c0) /* rodata 0x1bcf5c0: i32x4={1744, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_6_3) + 0x1b) = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(&local_28) + 0x70) = *(__int128*)(&g_data_0x1bcf5d0) /* rodata 0x1bcf5d0: i32x4={1752, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_6_3, 27);
        sub_ac7638(call_6_2, 18, &local_28);
        x19 = (int64_t)(call_6_2);
        x20 = (int64_t)(call_6_3);
        x22 = (int64_t)(&local_28);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        x26 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_8_2 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_8_2) + 0x1e) = 0;
        *(__int128*)((char*)(call_8_2) + 0xe) = *(__int128*)((char*)("ZS_CAMELTOUCH_RisingFromGround") + 0xe);
        local_28 = 19;
        *(__int128*)(call_8_2) = *(__int128*)("ZS_CAMELTOUCH_RisingFromGround");
        local_48 = 0;
        local_50 = 1;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf5e0) /* rodata 0x1bcf5e0: i32x4={1760, 0, 1, 0} */;
        local_30 = (int64_t)((x26 + 16));
        local_78 = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf5f0) /* rodata 0x1bcf5f0: i32x4={1768, 0, 1, 0} */;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf6a0) /* rodata 0x1bcf6a0: i32x4={1776, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_8_2, 30, /* sret_x8= */ &local_28);
        sub_ac7638(x19, 19, &local_28);
        x20 = (int64_t)(call_8_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        std::string sso_10 = "ZS_CAMELTOUCH_Stunned";
        local_28 = 20;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf6b0) /* rodata 0x1bcf6b0: i32x4={1784, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf6c0) /* rodata 0x1bcf6c0: i32x4={1792, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x26 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf6d0) /* rodata 0x1bcf6d0: i32x4={1800, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 21);
        auto call_10_3 = sub_ac7638(x19, 20, &local_28);
        x0 = (int64_t)(call_10_3);
        if (((local_c0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0xb193f8..0xb19810: 262 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 31 basic blocks (5 unwind)
    }

    // helper @ 0xb19818 (1800 bytes, 450 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto ZombieCamelTouch_buildSymbols_0xb19818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = ZombieCamelTouch_getRtClass_0xb192d4(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ZombieCamelTouch_getRtClass_0xb192d4();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_40 = "ZombieCamel";
        auto vcall_0_4 = arg0->vfunc_11(&sso_40);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2580708), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b198e4: // loop header
            auto call_3_1 = operator_new@plt(32);
            local_30 = (int64_t)(call_3_1);
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_3_1) + 0xa) = *(__int128*)((char*)("onMatchedAnimationFinished") + 0xa);
            *(__int128*)(call_3_1) = *(__int128*)("onMatchedAnimationFinished");
            *(uint8_t*)((char*)(call_3_1) + 0x1a) = 0;
            auto vcall_3_2 = arg0->vfunc_7(2, 0);
            std::string sso_8 = "StandaloneEffect*";
            sub_161b238(&sso_8, /* sret_x8= */ &local_40);
            auto call_3_4 = sub_161b22c(arg0, &local_40);
            auto vcall_3_5 = arg0->vfunc_8(1, call_3_4, 0);
            x21 = (int64_t)(vcall_3_2);
            x22 = (int64_t)(vcall_3_5);
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto call_5_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
            ((auto(*)(...))(x24))(arg0, arg1, &local_20, g_data_0x25806d8, call_5_1, 0);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_40 = "m_cardType";
            auto vcall_9_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, &sso_40, 1112, vcall_9_1);
            sso_40 = "m_cardState";
            auto vcall_11_1 = arg0->vfunc_7(6, 4);
            arg0->vfunc_13(arg1, &sso_40, 1116, vcall_11_1);
            sso_40 = "m_riseFromGroundDelay";
            auto vcall_13_1 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &sso_40, 1120, vcall_13_1);
            auto call_15_1 = operator_new@plt(32);
            local_50 = (int64_t)(call_15_1);
            *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_15_1) + 0xf) = *(int64_t*)((char*)("m_shadowFadeInStartTime") + 0xf);
            *(__int128*)(call_15_1) = *(__int128*)("m_shadowFadeInStartTime");
            *(uint8_t*)((char*)(call_15_1) + 0x17) = 0;
            auto vcall_15_2 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, &local_40, 1124, vcall_15_2);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            sso_40 = "m_isTutorialCamel";
            auto vcall_17_1 = arg0->vfunc_7(3, 1);
            arg0->vfunc_13(arg1, &sso_40, 1128, vcall_17_1);
            local_20 = 0;
            local_20 = 24;
            local_8 = 0;
            local_8 = 38;
            local_30 = 0;
            std::string sso_20 = "m_signHolder";
            sso_8 = "RtWeakPtr<RtObject>";
            sub_161b388(&sso_8, /* sret_x8= */ &local_40);
            auto call_19_2 = sub_161b22c(arg0, &local_40);
            auto vcall_19_3 = arg0->vfunc_10(3, call_19_2, 0);
            x21 = (int64_t)(vcall_19_3);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            ((auto(*)(...))(x22))(arg0, arg1, &sso_20, 1136, x21);
            sso_40 = "m_hasBeenMatched";
            auto vcall_25_1 = arg0->vfunc_7(3, 1);
            arg0->vfunc_13(arg1, &sso_40, 1144, vcall_25_1);
            sso_40 = "m_isStreetZombie";
            auto vcall_27_1 = arg0->vfunc_7(3, 1);
            auto vcall_27_2 = arg0->vfunc_13(arg1, &sso_40, 1145, vcall_27_1);
            x0 = (int64_t)(vcall_27_2);
            return x0;
        }
        auto call_31_1 = __cxa_guard_acquire@plt(g_data_0x2580708);
        if (((int32_t)(call_31_1)) == 0) goto loc_b198e4;
        *(int32_t*)((char*)(g_data_0x25806d8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x25806d8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x25806d8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb1c1c8);
        *(int64_t*)(g_data_0x25806d8) = &vtable_Sexy_Delegate1_StandaloneEffect;
        *(int64_t*)((char*)(g_data_0x25806d8) + 0x28) = g_data_0xc14564;
        __cxa_guard_release@plt(g_data_0x2580708);
        goto loc_b198e4;
        // 0xb19818..0xb19f20: 450 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (10 unwind)
    }

    // helper @ 0xb1a0a8 (952 bytes, 238 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b1a0a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        local_28 = 0;
        local_30 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 8;
        sub_1230b0c(&local_28, &local_10, 0, 3.4028235e+38f);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_2_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_2_1);
        local_10 = (int64_t)(this->m_position);
        local_18 = (int64_t)(((int32_t)(this->m_position_mZ)));
        sub_ac46dc(call_2_2, &local_10, -1);
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_2_4 = operator_new@plt(48);
        local_20 = (int64_t)(call_2_4);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
        *(__int128*)((char*)(call_2_4) + 0x1d) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_EGYPT_CAMEL_BOARD_FLIP") + 0x1d);
        *(__int128*)(call_2_4) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_EGYPT_CAMEL_BOARD_FLIP");
        *(__int128*)((char*)(call_2_4) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_EGYPT_CAMEL_BOARD_FLIP") + 0x10);
        *(uint8_t*)((char*)(call_2_4) + 0x2d) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_2_6);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_1232950(x20, &local_28);
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x20 + 8));
        sub_14d90fc(&local_10, &local_40);
        sub_14d91c8(&this->m_signHolder, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_signHolder);
        sub_ac51b4(x20, 1);
        auto call_12_3 = sub_b1ad14(this);
        x0 = (int64_t)(call_12_3);
        if (this != 0) {
            x8 = (int64_t)(local_30);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                x0 = (int64_t)(local_28);
                goto loc_b1a320;
            }
            x0 = (int64_t)(this);
            loc_b1a320:
            auto call_20_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        // 0xb1a0a8..0xb1a460: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 57 basic blocks (11 unwind)
    }

    // helper @ 0xb1a4b4 (896 bytes, 224 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b1a4b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_signHolder, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_b1a530;
            }
        }
        x20 = 0;
        loc_b1a530:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x20 != 0) {
            auto call_5_1 = Effect_PopAnim_getRtClass_0x1230edc();
            x20->vfunc_4(call_5_1);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
        } else {
        }
        auto call_7_1 = sub_5ec398();
        local_0 = 0;
        sub_5c2f44(sp, 5);
        sub_5afa28(local_0, "challenge_cone", 14);
        sub_5afa28((local_0 + 24), "challenge_skull", 15);
        sub_5afa28((local_0 + 48), "challenge_sun", 13);
        sub_5afa28((local_0 + 72), "challenge_bucket", 16);
        sub_5afa28((local_0 + 96), "challenge_clover", 16);
        x20 = (int64_t)(call_7_1);
        if (x8 == x23) {
            x9 = 0;
            loc_b1a604: // loop header
            sub_5c2f44(sp, (4 - x9));
            loc_b1a614: // loop header
            sub_5afa28(local_0, "nope.avi", 8);
            sub_5afa28((local_0 + 24), "zombie_camel_board_head_etching_norm", 36);
            sub_5afa28((local_0 + 48), "zombie_camel_board_hump_etching_norm", 36);
            auto call_10_4 = sub_5afa28((local_0 + 72), "zombie_camel_board_tail_etching_norm", 36);
            x0 = (int64_t)(call_10_4);
            if (x8 != x21) {
                x23 = 0;
                x24 = 0;
                x25 = 0xaaaaaaaaaaaaaaab;
                do {
                    auto call_12_1 = sub_9db8d0(x20, (x21 + x23), (x24 == this->m_camelType));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 + 24));
                    x24 = (int64_t)((x24 + 1));
                } while ((uint64_t)(x24) < (uint64_t)((((int64_t)((x8 - x21)) >> 3) * x25)));
            }
            if (x21 == 0) goto loc_b1a790;
            if (x21 == x8) goto loc_b1a784;
            x19 = (int64_t)(x8);
            do {
                x19 = (int64_t)((x19 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x19);
            } while (x21 != x8);
            x0 = (int64_t)(local_0);
            goto loc_b1a788;
        }
        x21 = (int64_t)(((int32_t)(x21)));
        x24 = 0;
        x25 = 0;
        x26 = 0xaaaaaaaaaaaaaaab;
        do {
            sub_9db8d0(x20, (x23 + x24), (x21 == x25));
            x9 = (int64_t)((((int64_t)((x8 - x23)) >> 3) * x26));
            x10 = (int64_t)((x8 - x23));
            x24 = (int64_t)((x24 + 24));
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(x25) < (uint64_t)(x9));
        if ((uint64_t)(x9) <= (uint64_t)(3)) goto loc_b1a604;
        if (x10 == 96) goto loc_b1a614;
        x21 = (int64_t)((x23 + 96));
        if (x21 != x8) {
            x24 = (int64_t)((x8 - 96));
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x24) + 0x48))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x24) + 0x58));
                }
                x24 = (int64_t)((x24 - 24));
            } while (x23 != x24);
        }
        goto loc_b1a614;
        loc_b1a784:
        x0 = (int64_t)(x21);
        loc_b1a788:
        auto call_31_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_31_1);
        loc_b1a790:
        return x0;
        // 0xb1a4b4..0xb1a834: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 47 basic blocks (2 unwind)
    }

    // helper @ 0xb1a834 (1248 bytes, 312 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1a834(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        if (((arg1) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0x45c) = 1;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x22) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
            }
            sub_a38d18(x8, "Play_Zomb_Egypt_Match_Flip", 0);
            local_8 = 0;
            local_10 = 0;
            local_8 = 22;
            local_20 = 0;
            local_28 = 0;
            local_30 = 0;
            std::string sso_8 = "show_symbol";
            sub_1230928(&local_20, &sso_8, 0);
            sso_8 = "idle_symbol";
            sub_1230b0c(&local_20, &sso_8, 0, 3.4028235e+38f);
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, (arg0 + 1136), /* sret_x8= */ &local_8);
            auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x20 = (int64_t)(call_7_1);
            if (((call_7_3) & 1) != 0) goto loc_b1ab00;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_b1ab00;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
            x19 = (int64_t)(call_9_1);
            goto loc_b1ab04;
        }
        *(int32_t*)((char*)(arg0) + 0x45c) = 0;
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sso_8 = "hide_symbol";
        sub_1230928(&local_20, &sso_8, 0);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 8;
        sub_1230b0c(&local_20, &local_8, 0, 3.4028235e+38f);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 1136));
        if (x19 != 0) {
            auto call_19_1 = Effect_PopAnim_getRtClass_0x1230edc();
            auto vcall_19_2 = x19->vfunc_4(call_19_1);
            x0 = (int64_t)(((((vcall_19_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        auto call_24_1 = sub_1232950(x0, &local_20);
        x0 = (int64_t)(call_24_1);
        if (x19 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                loc_b1abb8:
                x0 = (int64_t)(local_20);
                goto loc_b1abc4;
            }
            loc_b1abc0:
            x0 = (int64_t)(x19);
            loc_b1abc4:
            auto call_40_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_40_1);
        }
        loc_b1abcc:
        return x0;
        loc_b1ab00:
        x19 = 0;
        loc_b1ab04:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x19 != 0) {
            auto call_22_1 = Effect_PopAnim_getRtClass_0x1230edc();
            auto vcall_22_2 = x19->vfunc_4(call_22_1);
            x0 = (int64_t)(((((vcall_22_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        auto call_32_1 = sub_1232950(x0, &local_20);
        x0 = (int64_t)(call_32_1);
        if (x19 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                goto loc_b1abb8;
            }
            goto loc_b1abc0;
        }
        goto loc_b1abcc;
        // 0xb1a834..0xb1ad14: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 78 basic blocks (6 unwind)
    }

    // helper @ 0xb1ad14 (2468 bytes, 617 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b1ad14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754();
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_0_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0x10) = *(int64_t*)((char*)("zombie_camel_board_stone") + 0x10);
        *(__int128*)(call_0_2) = *(__int128*)("zombie_camel_board_stone");
        *(uint8_t*)((char*)(call_0_2) + 0x18) = 0;
        sub_5b102c(&local_50, &local_30);
        x19 = (int64_t)(props_0_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_2_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_2_1);
        *(uint16_t*)((char*)(call_2_1) + 0x20) = 12592;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("zombie_camel_board_stone_damage_01");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("zombie_camel_board_stone_damage_01") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
        x8 = (int64_t)(local_58);
        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_58 = (int64_t)((local_58 + 24));
        } else {
            sub_5b102c(&local_50, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_6_1 = operator_new@plt(48);
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        local_40 = (int64_t)(call_6_1);
        *(uint16_t*)((char*)(call_6_1) + 0x20) = 12848;
        *(__int128*)(call_6_1) = *(__int128*)("zombie_camel_board_stone_damage_02");
        *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("zombie_camel_board_stone_damage_02") + 0x10);
        *(uint8_t*)((char*)(call_6_1) + 0x22) = 0;
        x8 = (int64_t)(local_58);
        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_58 = (int64_t)((local_58 + 24));
        } else {
            sub_5b102c(&local_50, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_10_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_10_1);
        *(int32_t*)((char*)(call_10_1) + 0x20) = 0x6d726f6e;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_10_1) = *(__int128*)("zombie_camel_board_head_etching_norm");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("zombie_camel_board_head_etching_norm") + 0x10);
        *(uint8_t*)((char*)(call_10_1) + 0x24) = 0;
        x8 = (int64_t)(local_58);
        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_58 = (int64_t)((local_58 + 24));
        } else {
            sub_5b102c(&local_50, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_14_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_14_1);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_14_1) + 0x19) = *(__int128*)((char*)("zombie_camel_board_head_etching_damage_01") + 0x19);
        *(__int128*)(call_14_1) = *(__int128*)("zombie_camel_board_head_etching_damage_01");
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("zombie_camel_board_head_etching_damage_01") + 0x10);
        *(uint8_t*)((char*)(call_14_1) + 0x29) = 0;
        x8 = (int64_t)(local_58);
        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_58 = (int64_t)((local_58 + 24));
        } else {
            sub_5b102c(&local_50, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_18_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_18_1);
        *(__int128*)((char*)(call_18_1) + 0x19) = *(__int128*)((char*)("zombie_camel_board_head_etching_damage_02") + 0x19);
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(__int128*)(call_18_1) = *(__int128*)("zombie_camel_board_head_etching_damage_02");
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("zombie_camel_board_head_etching_damage_02") + 0x10);
        *(uint8_t*)((char*)(call_18_1) + 0x29) = 0;
        x8 = (int64_t)(local_58);
        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_58 = (int64_t)((local_58 + 24));
        } else {
            sub_5b102c(&local_50, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_22_1 = operator_new@plt(48);
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        local_40 = (int64_t)(call_22_1);
        *(int32_t*)((char*)(call_22_1) + 0x20) = 0x6d726f6e;
        *(__int128*)(call_22_1) = *(__int128*)("zombie_camel_board_hump_etching_norm");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("zombie_camel_board_hump_etching_norm") + 0x10);
        *(uint8_t*)((char*)(call_22_1) + 0x24) = 0;
        x8 = (int64_t)(local_58);
        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_58 = (int64_t)((local_58 + 24));
        } else {
            sub_5b102c(&local_50, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_26_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_26_1);
        *(__int128*)((char*)(call_26_1) + 0x19) = *(__int128*)((char*)("zombie_camel_board_hump_etching_damage_01") + 0x19);
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(__int128*)(call_26_1) = *(__int128*)("zombie_camel_board_hump_etching_damage_01");
        *(__int128*)((char*)(call_26_1) + 0x10) = *(__int128*)((char*)("zombie_camel_board_hump_etching_damage_01") + 0x10);
        *(uint8_t*)((char*)(call_26_1) + 0x29) = 0;
        x8 = (int64_t)(local_58);
        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_58 = (int64_t)((local_58 + 24));
        } else {
            sub_5b102c(&local_50, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_30_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_30_1);
        *(__int128*)((char*)(call_30_1) + 0x19) = *(__int128*)((char*)("zombie_camel_board_hump_etching_damage_02") + 0x19);
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(__int128*)(call_30_1) = *(__int128*)("zombie_camel_board_hump_etching_damage_02");
        *(__int128*)((char*)(call_30_1) + 0x10) = *(__int128*)((char*)("zombie_camel_board_hump_etching_damage_02") + 0x10);
        *(uint8_t*)((char*)(call_30_1) + 0x29) = 0;
        x8 = (int64_t)(local_58);
        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_58 = (int64_t)((local_58 + 24));
        } else {
            sub_5b102c(&local_50, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_34_1 = operator_new@plt(48);
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        local_40 = (int64_t)(call_34_1);
        *(int32_t*)((char*)(call_34_1) + 0x20) = 0x6d726f6e;
        *(__int128*)(call_34_1) = *(__int128*)("zombie_camel_board_tail_etching_norm");
        *(__int128*)((char*)(call_34_1) + 0x10) = *(__int128*)((char*)("zombie_camel_board_tail_etching_norm") + 0x10);
        *(uint8_t*)((char*)(call_34_1) + 0x24) = 0;
        x8 = (int64_t)(local_58);
        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_58 = (int64_t)((local_58 + 24));
        } else {
            sub_5b102c(&local_50, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_38_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_38_1);
        *(__int128*)((char*)(call_38_1) + 0x19) = *(__int128*)((char*)("zombie_camel_board_tail_etching_damage_01") + 0x19);
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(__int128*)(call_38_1) = *(__int128*)("zombie_camel_board_tail_etching_damage_01");
        *(__int128*)((char*)(call_38_1) + 0x10) = *(__int128*)((char*)("zombie_camel_board_tail_etching_damage_01") + 0x10);
        *(uint8_t*)((char*)(call_38_1) + 0x29) = 0;
        x8 = (int64_t)(local_58);
        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_58 = (int64_t)((local_58 + 24));
        } else {
            sub_5b102c(&local_50, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_42_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_42_1);
        *(__int128*)((char*)(call_42_1) + 0x19) = *(__int128*)((char*)("zombie_camel_board_tail_etching_damage_02") + 0x19);
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(__int128*)(call_42_1) = *(__int128*)("zombie_camel_board_tail_etching_damage_02");
        *(__int128*)((char*)(call_42_1) + 0x10) = *(__int128*)((char*)("zombie_camel_board_tail_etching_damage_02") + 0x10);
        *(uint8_t*)((char*)(call_42_1) + 0x29) = 0;
        x8 = (int64_t)(local_58);
        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_58 = (int64_t)((local_58 + 24));
        } else {
            sub_5b102c(&local_50, &local_30);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_46_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_46_1);
        *(int64_t*)((char*)(call_46_1) + 0x10) = *(int64_t*)((char*)("_zombie_camel_hand_board") + 0x10);
        *(__int128*)(&local_30) = *(__int128*)(&local_0);
        *(__int128*)(call_46_1) = *(__int128*)("_zombie_camel_hand_board");
        *(uint8_t*)((char*)(call_46_1) + 0x18) = 0;
        x0 = (int64_t)(call_46_1);
        x8 = (int64_t)(local_58);
        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&local_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_58 = (int64_t)((local_58 + 24));
        } else {
            auto call_48_1 = sub_5b102c(&local_50, &local_30);
            x0 = (int64_t)(call_48_1);
            if (((local_30) & 1) != 0) {
                auto call_49_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_49_1);
            }
        }
        std::string sso_30 = "zombie_hand1";
        x8 = (int64_t)(local_58);
        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_58 = (int64_t)((local_58 + 24));
        } else {
            auto call_52_1 = sub_5b102c(&local_50, &local_30);
            x0 = (int64_t)(call_52_1);
            if (((local_30) & 1) != 0) {
                auto call_53_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_53_1);
            }
        }
        sso_30 = "zombie_hand2";
        x8 = (int64_t)(local_58);
        if ((uint64_t)(x8) < (uint64_t)(local_60)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_40;
            *(__int128*)(x8) = *(__int128*)(&sso_30);
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_58 = (int64_t)((local_58 + 24));
            x8 = (int64_t)((local_58 + 24));
        } else {
            auto call_56_1 = sub_5b102c(&local_50, &local_30);
            x0 = (int64_t)(call_56_1);
            x8 = (int64_t)(local_30);
            if (((x8) & 1) != 0) {
                auto call_57_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_57_1);
            }
        }
        if (x8 != x21) {
            x22 = 0;
            x23 = 0;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                auto call_60_1 = sub_9db8d0(x19, (x21 + x22), 0);
                x0 = (int64_t)(call_60_1);
                x22 = (int64_t)((x22 + 24));
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(x23) < (uint64_t)((((int64_t)((x8 - x21)) >> 3) * x24)));
        }
        if (x21 != 0) {
            if (x21 != x8) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x19);
                } while (x21 != x8);
                x0 = (int64_t)(local_50);
                goto loc_b1b5a4;
            }
            x0 = (int64_t)(x21);
            loc_b1b5a4:
            auto call_69_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_69_1);
        }
        return x0;
        // 0xb1ad14..0xb1b6b8: 617 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 113 basic blocks (26 unwind)
    }

    // helper @ 0xb1be3c (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1be3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_b1be40(arg0);
        // 0xb1be3c..0xb1be40: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb1be40 (896 bytes, 224 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1be40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x478) = 1;
        local_10 = 28;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        std::string sso_10 = "symbol_matched";
        sub_1230928(&local_28, &sso_10, 0);
        x21 = (int64_t)(call_2_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 1136));
        if (x21 != 0) {
            auto call_7_1 = Effect_PopAnim_getRtClass_0x1230edc();
            auto vcall_7_2 = x21->vfunc_4(call_7_1);
            x0 = (int64_t)(((((vcall_7_2) & 1) != 0) ? x21 : 0));
        } else {
            x0 = 0;
        }
        sub_1232950(x0, &local_28);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 8));
        sub_14d90fc(&local_8, sp);
        local_10 = 0;
        local_20 = 0;
        auto call_13_5 = operator_new@plt(32);
        local_20 = (int64_t)(call_13_5);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_13_5) + 0xa) = *(__int128*)((char*)("onMatchedAnimationFinished") + 0xa);
        *(__int128*)(call_13_5) = *(__int128*)("onMatchedAnimationFinished");
        *(uint8_t*)((char*)(call_13_5) + 0x1a) = 0;
        sub_731c28(&local_40, &local_8, &local_10);
        sub_ac4644(x20, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_17_2 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_17_2);
        if (arg0 != 0) {
            x8 = (int64_t)(local_30);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_28);
                goto loc_b1c094;
            }
            x0 = (int64_t)(arg0);
            loc_b1c094:
            auto call_25_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        // 0xb1be40..0xb1c1c0: 224 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 59 basic blocks (9 unwind)
    }

    // helper @ 0xb1c1c0 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1c1c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x478);
        // 0xb1c1c0..0xb1c1c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb1c1c8 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1c1c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        sub_ac5360(arg1);
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        sub_ac4644(arg1, sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_2_2 = sub_b1c2a0(arg0);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0xb1c1c8..0xb1c2a0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xb1c2a0 (1068 bytes, 267 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1c2a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(uint8_t*)((char*)(arg0) + 0x454) = 0;
        auto call_0_1 = sub_b1c6cc(arg0);
        auto call_0_2 = sub_14ceebc();
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_5 = *(int64_t*)((char*)(call_0_2) + (((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = *(int64_t*)((char*)(call_0_2) + (((*(int64_t*)((char*)(call_0_2) + 0x1380) + 397) - (((uint64_t)(v0_4) >> 1) * 624)) << 3));
        auto v0_7 = ((v0_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_5)) & 1)))) & 0x9908b0df) ^ v0_6) ^ ((uint64_t)(v0_7) >> 1));
        *(int64_t*)((char*)(call_0_2) + 0x1380) = ((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1) - (((uint64_t)(v0_3) >> 1) * 624));
        auto v0_8 = (((uint64_t)(*(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_9 = (0x9d2c5680 & ((v0_8 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3))) << 7));
        auto v0_10 = (0xefc60000 & ((v0_9 ^ (v0_8 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)))) << 15));
        auto v0_11 = (v0_10 ^ (v0_9 ^ (v0_8 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)))));
        nzcv = arm64_fcmp_nzcv(((((float)((uint64_t)((v0_11 ^ ((uint64_t)(v0_11) >> 18))))) * 2.3283064e-10f) + 0.0f), *(float*)((char*)(call_0_1) + 0x254)); // 0xb1c3a4
        x20 = (int64_t)(arg0);
        if (((((float)((uint64_t)((v0_11 ^ ((uint64_t)(v0_11) >> 18))))) * 2.3283064e-10f) + 0.0f) < *(float*)((char*)(call_0_1) + 0x254)) {
            sub_c47024(arg0, 1);
            sub_c3d428(arg0, 20, 0);
        } else {
            sub_c3e730(arg0, 0);
        }
        sub_b1a4b4(arg0, -1);
        x21 = (int64_t)(call_3_2);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1136));
        if (x21 != 0) {
            auto call_8_1 = Effect_PopAnim_getRtClass_0x1230edc();
            auto vcall_8_2 = x21->vfunc_4(call_8_1);
            x0 = (int64_t)(((((vcall_8_2) & 1) != 0) ? x21 : 0));
        } else {
            x0 = 0;
        }
        local_0 = 0;
        local_10 = 0;
        local_0 = 6;
        sub_1232824(x0, sp, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_ac4960(x21);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        auto vcall_20_2 = arg0->vfunc_44();
        *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(vcall_20_2)) + 2)));
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_ac51b4(x20, 0);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_ac5370(x20, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(x19, sp);
        auto call_28_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_28_5);
        return x0;
        // 0xb1c2a0..0xb1c6cc: 267 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (9 unwind)
    }

    // helper @ 0xb1c6cc (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b1c6cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            auto call_5_1 = ZombieCamelTouchProps_getRtClass_0xdabe70();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb1c6cc..0xb1c7e0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xb1c7e8 (8 bytes, 2 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b1c7e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x458);
        // 0xb1c7e8..0xb1c7f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc02e94 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieCamelTouch_0x10_vfunc_0_0xc02e94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombieCamelTouch;
        this->vtable = (&vtable_ZombieCamelTouch + 1848);
        RtWeakPtr_Reset_0x14d9154((this + 1120));
        return Zombie_vfunc_2_0xc3b2b0((this - 0x10));
        // 0xc02e94..0xc02ed4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc02ed4 (72 bytes, 18 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieCamelTouch_0x10_vfunc_1_0xc02ed4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_ZombieCamelTouch;
        this->vtable = (&vtable_ZombieCamelTouch + 1848);
        RtWeakPtr_Reset_0x14d9154((this + 1120));
        Zombie_vfunc_2_0xc3b2b0((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0xc02ed4..0xc02f1c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc14564 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c14564(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc14564..0xc14580: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18c94 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18c94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc18c94..0xc18cb0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18cb0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc18cb0..0xc18ccc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc18ccc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c18ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc18ccc..0xc18ce8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc35734 (4 bytes, 1 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35734..0xc35738: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3ccc8 (252 bytes, 63 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3ccc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        *(float*)(&local_8) = farg0;
        *(float*)(&local_c) = farg1;
        *(float*)(&local_10) = farg2;
        arg0->vfunc_13(&local_8);
        *(int32_t*)((char*)(arg0) + 0x1dc) = 0;
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x1000)));
        arg0->vfunc_168();
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35734);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_3);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_0_3));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_3) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x21->vfunc_5(arg0);
                x0 = (int64_t)(vcall_1_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_4_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xc3ccc8..0xc3cdc4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xc47024 (520 bytes, 130 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x27 = 0;
        x19 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
        x20 = (int64_t)(arg0);
        if (((int32_t)(x19)) != 0) {
            auto vcall_1_1 = arg0->vfunc_85(*(float*)((char*)(arg0) + 0x80));
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35758);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            x22 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x80))));
            x23 = (int64_t)(*(int64_t*)(0x2513070));
            x25 = (int64_t)(*(int64_t*)(vcall_1_2));
            x27 = (int64_t)(*(int64_t*)((char*)(vcall_1_2) + 0x8));
            if (x25 != x27) {
                do {
                    x25->vfunc_5(arg0, arg1);
                    x25 = (int64_t)((x25 + 48));
                } while (x27 != x25);
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
            }
            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x23);
            }
            *(int64_t*)((char*)(arg0) + 0x7c) = 0;
            auto vcall_6_1 = arg0->vfunc_187(((int32_t)x19), ((int32_t)x22));
            x19 = (int64_t)(vcall_6_1);
            if (x19 == 0) goto loc_c471c8;
            sub_899048(x19, 2, 1);
            sub_899048(x19, 4, (((int32_t)x21) & 1));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c))) == 0) goto loc_c471c8;
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        sub_89986c(x19, *(float*)((char*)(x20) + 0x22c));
        goto loc_c471c8;
        // 0xc47024..0xc4722c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xc4ff3c (12 bytes, 3 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ff3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc4ff3c..0xc4ff48: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdab6d8 (176 bytes, 44 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dab6d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25854c8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25854c8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2585488));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x488) = call_2_1;
                auto call_2_2 = PropertySheetBase_getRtClass_0xd1faf8();
                call_2_1->vfunc_8("ZombiePropertySheet", call_2_2, &ZombiePropertySheet_construct_0xda5b68);
                ZombiePropertySheet_registerClass_0xda5ba8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x488));
            }
            ((auto(*)(...))(x22))(x19, "ZombieCamelProps", x2, g_data_0xdab78c);
            sub_dab808();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25854c8));
        }
        return x0;
        // 0xdab6d8..0xdab788: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xdab78c (124 bytes, 31 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dab78c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(600);
        sub_c136a4();
        *(int64_t*)(call_0_1) = &vtable_ZombieCamelProps;
        *(__int128*)((call_0_1 + 564)) = *(__int128*)(&"<") /* rodata 0x1bf3bb0: i32x4={60, 2, 6, -10} */;
        *(int32_t*)((char*)(call_0_1) + 0x244) = 780;
        *(uint16_t*)((char*)(call_0_1) + 0x248) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x24c) = 0x43960000;
        *(uint16_t*)((char*)(call_0_1) + 0x250) = 257;
        return call_0_1;
        // 0xdab78c..0xdab808: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xdab808 (192 bytes, 48 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dab808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieCamelProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xdab8d0, 600, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdab808..0xdab8c8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xdab8d0 (1440 bytes, 360 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dab8d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_dab6d8(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = sub_dab6d8();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_10 = "ZombiePropertySheet";
        auto vcall_0_4 = arg0->vfunc_11(&sso_10);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_10 = "CamelSegmentOffset";
        auto vcall_2_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_10, 564, vcall_2_2);
        auto call_4_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_4_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xa) = *(__int128*)((char*)("CamelSegmentTooCloseBuffer") + 0xa);
        *(__int128*)(call_4_1) = *(__int128*)("CamelSegmentTooCloseBuffer");
        *(uint8_t*)((char*)(call_4_1) + 0x1a) = 0;
        auto vcall_4_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_10, 568, vcall_4_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_6_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_6_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("CamelSegmentTooFarBuffer") + 0x10);
        *(__int128*)(call_6_1) = *(__int128*)("CamelSegmentTooFarBuffer");
        *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_10, 572, vcall_6_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "WalkCycleOffset";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_10, 576, vcall_8_1);
        auto call_10_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_10_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xf) = *(__int128*)((char*)("SpawnManyCamelSegmentAtPosition") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("SpawnManyCamelSegmentAtPosition");
        *(uint8_t*)((char*)(call_10_1) + 0x1f) = 0;
        auto vcall_10_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_10, 580, vcall_10_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_12_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_12_1);
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("PropagateSignDestruction") + 0x10);
        *(__int128*)(call_12_1) = *(__int128*)("PropagateSignDestruction");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto vcall_12_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_10, 584, vcall_12_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "OnlyHeadZombieEats";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_10, 585, vcall_14_1);
        sso_10 = "SurprisedTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_10, 588, vcall_16_1);
        sso_10 = "DropArmOnSignDrop";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_10, 592, vcall_18_1);
        sso_10 = "SwitchToHeadCamelSign";
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        auto vcall_20_2 = arg0->vfunc_13(arg1, &sso_10, 593, vcall_20_1);
        x0 = (int64_t)(vcall_20_2);
        return x0;
        // 0xdab8d0..0xdabe70: 360 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (9 unwind)
    }

    // helper @ 0x1069570 (132 bytes, 33 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1069570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_9572e8(*(int64_t*)(0x2593760), (arg0 + 176));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 176));
        x21 = 0x2593760;
        if (((call_0_1) & 1) == 0) {
            sub_aaf85c(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), x20);
        }
        auto call_2_1 = sub_9572e8(*(int64_t*)(x21), (arg0 + 200));
        x0 = (int64_t)(call_2_1);
        x19 = (int64_t)((arg0 + 200));
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_aaf85c(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8), x19);
        // 0x1069570..0x10695f4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x10f4d20 (252 bytes, 63 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f4d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 3))) * 0xcccccccd);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = 0xcccccccd;
        if (((int32_t)(v0_1)) >= 1) {
            x25 = 0;
            x26 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
                auto call_2_3 = sub_10f6d90((x23 + x25), sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_2_3)))) & 1) != 0) goto loc_10f4dd0;
                auto v3_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 3))) * ((int32_t)x24));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x25 = (int64_t)((x25 + 40));
                x26 = (int64_t)((x26 + 1));
            } while (x26 < ((int64_t)(int32_t)(((int32_t)(v3_1)))));
        }
        x0 = 0;
        loc_10f4dd4:
        return x0;
        loc_10f4dd0:
        x0 = (int64_t)((x23 + x25));
        goto loc_10f4dd4;
        // 0x10f4d20..0x10f4e1c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x10f4f68 (924 bytes, 231 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f4f68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_3c = 0, local_48 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, arg1);
        auto call_0_3 = sub_10f4d20(arg0, &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_3);
        x22 = (int64_t)(arg2);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x20 == *(int64_t*)((char*)(x21) + 0x10)) goto loc_10f50cc;
            RtWeakPtr_InitNull_0x14d90dc(x20);
            RtWeakPtr_CopyAssign_0x14d920c(x20, &local_8);
            *(int64_t*)((char*)(x21) + 0x8) = (*(int64_t*)((char*)(x21) + 0x8) + 8);
            goto loc_10f50d8;
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 160));
        sub_10f5304(&local_20, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        if (arg1 != x8) {
            RtWeakPtr_InitNull_0x14d90dc(arg1);
            RtWeakPtr_CopyAssign_0x14d920c(arg1, &local_10);
            local_28 = (int64_t)((local_28 + 8));
        } else {
            sub_10f6e6c(&local_20, &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x20)) {
            sub_10f6c90(x20, &local_20);
            *(uint8_t*)((char*)(x20) + 0x1c) = ((int32_t)(local_3c));
            *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(local_38));
            RtWeakPtr_InitNull_0x14d90dc((x20 + 32));
            RtWeakPtr_CopyAssign_0x14d920c((x20 + 32), ((char*)(&local_20) + 32), /* sret_x8= */ &local_20);
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 40);
            x22 = (int64_t)(((char*)(&local_20) + 32));
        } else {
            sub_10f7090((arg0 + 16), &local_20);
            x19 = (int64_t)(&local_20);
            x22 = (int64_t)(((char*)(&local_20) + 32));
        }
        auto call_15_1 = RtWeakPtr_Reset_0x14d9154(x22);
        x0 = (int64_t)(call_15_1);
        if (x20 != 0) {
            if (x19 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_20);
                goto loc_10f51a0;
            }
            x0 = (int64_t)(x20);
            loc_10f51a0:
            auto call_20_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_20_1);
        }
        loc_10f51a8:
        return x0;
        loc_10f50cc:
        sub_10f6e6c(x21, &local_8);
        loc_10f50d8:
        auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_10_1);
        goto loc_10f51a8;
        // 0x10f4f68..0x10f5304: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 53 basic blocks (10 unwind)
    }

    // helper @ 0x10f5304 (180 bytes, 45 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f5304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        *(int32_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1c) = 0;
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 32), arg1);
        return call_0_2;
        // 0x10f5304..0x10f53b8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x10f5ce4 (1008 bytes, 252 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f5ce4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_3c = 0, local_48 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, arg1);
        auto call_0_3 = sub_10f4d20(arg0, &local_48);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_3);
        if (x21 != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 160));
            sub_10f5304(&local_20, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
            auto call_5_8 = sub_10f60d4(x21, &local_10, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if ((((int32_t)(((int32_t)(call_5_8)))) & 1) != 0) {
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x20 == *(int64_t*)((char*)(arg0) + 0x20)) goto loc_10f5e50;
                sub_10f6c90(x20, &local_20);
                *(uint8_t*)((char*)(x20) + 0x1c) = ((int32_t)(local_3c));
                *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(local_38));
                RtWeakPtr_InitNull_0x14d90dc((x20 + 32));
                RtWeakPtr_CopyAssign_0x14d920c((x20 + 32), ((char*)(&local_20) + 32), /* sret_x8= */ &local_20);
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 40);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + 40));
                goto loc_10f5e5c;
            }
            x20 = (int64_t)(((char*)(&local_20) + 32));
            loc_10f5f20:
            auto call_18_1 = RtWeakPtr_Reset_0x14d9154(x20);
            x0 = (int64_t)(call_18_1);
            if (x20 != 0) {
                if (x19 != x20) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x19 - 8));
                        x19 = (int64_t)((x19 - 8));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_20);
                    goto loc_10f5f5c;
                }
                x0 = (int64_t)(x20);
                loc_10f5f5c:
                auto call_23_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_23_1);
            }
        }
        return x0;
        loc_10f5e50:
        sub_10f7090((arg0 + 16), &local_20);
        loc_10f5e5c:
        if (x8 == arg0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, ((char*)(&local_20) + 32), /* sret_x8= */ &local_20);
        x19->vfunc_204(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)(((char*)(&local_20) + 32));
        goto loc_10f5f20;
        // 0x10f5ce4..0x10f60d4: 252 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 59 basic blocks (8 unwind)
    }

    // helper @ 0x10f60d4 (560 bytes, 140 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f60d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg2);
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))) >= 1) {
            x22 = 1;
            x24 = 0;
            do {
                auto call_2_1 = sub_5ab660((x8 + x24), &local_10);
                if (((call_2_1) & 1) != 0) goto loc_10f61a0;
                bool cond_3 = (x22 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3))))));
                x8 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((x22 + 1));
                x24 = (int64_t)((x24 + 8));
            } while (cond_3);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        do {
            x20 = 0;
            loc_10f6170: // loop header
            return ((int32_t)x20);
            loc_10f61a0:
            RtWeakPtr_Reset_0x14d9154(&local_10);
        } while (((int32_t)x22) == 0);
        x8 = (int64_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)((((int32_t)(x8)) - 1))) > ((int32_t)((x22 - 1)))) {
            if (((int32_t)x22) < ((int32_t)x8)) {
                x26 = (int64_t)((x24 + 8));
                do {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x25 + x26));
                    x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    if (x21 != *(int64_t*)((char*)(arg2) + 0x10)) {
                        RtWeakPtr_InitNull_0x14d90dc(x21);
                        RtWeakPtr_CopyAssign_0x14d920c(x21, &local_8);
                        *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
                    } else {
                        sub_10f6e6c(arg2, &local_8);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                    x22 = (int64_t)((x22 + 1));
                    x25 = (int64_t)(*(int64_t*)(arg0));
                    x26 = (int64_t)((x26 + 8));
                } while (x22 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x21 - x25)) >> 3))))));
            }
            x20 = 1;
            goto loc_10f6254;
        }
        x20 = 0;
        loc_10f6254:
        if ((x21 - x25) == x24) goto loc_10f6170;
        x8 = (int64_t)((x21 - (x25 + x24)));
        x22 = (int64_t)((x25 + x24));
        if (((x21 - x8) - x25) != x24) {
            x21 = (int64_t)((x21 - (((int64_t)(x8) >> 3) << 3)));
            x24 = (int64_t)((((int64_t)(x8) >> 3) << 3));
            do {
                sub_14d91c8(x22, (x22 + x24));
                x22 = (int64_t)((x22 + 8));
            } while (x21 != x22);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        if (x21 != x22) {
            do {
                RtWeakPtr_Reset_0x14d9154((x21 - 8));
                x21 = (int64_t)((x21 - 8));
            } while (x22 != x21);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_10f6170;
        // 0x10f60d4..0x10f6304: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0x10f6b58 (312 bytes, 78 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f6b58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x25 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                sub_10f6c90((x24 - 40), (x26 - 40));
                *(uint8_t*)((char*)(x24) - 0xc) = ((int32_t)(*(uint8_t*)((char*)(x26) - 0xc)));
                *(int32_t*)((char*)(x24) - 0x10) = ((int32_t)(*(int32_t*)((char*)(x26) - 0x10)));
                RtWeakPtr_InitNull_0x14d90dc((x24 - 8));
                auto call_2_3 = RtWeakPtr_CopyAssign_0x14d920c((x24 - 8), (x26 - 8));
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 40);
                x0 = (int64_t)(call_2_3);
                x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 40));
                x26 = (int64_t)((x26 - 40));
            } while (x25 != x26);
            x25 = (int64_t)(*(int64_t*)(arg0));
            goto loc_10f6be8;
        }
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_10f6be8:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg1) + 0x8) = x25;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x10f6b58..0x10f6c90: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x10f6c90 (256 bytes, 64 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f6c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_10f6d24;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_10f6d24:
        throw_length_error_0x5ac8b8(arg0);
        // 0x10f6c90..0x10f6d90: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x10f6d90 (220 bytes, 55 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f6d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x19) + 0x8) - x8)) >> 3))) >= 1) {
            x20 = 0;
            x22 = 0;
            do {
                auto call_2_1 = sub_5ab660((x8 + x22), sp);
                if (((call_2_1) & 1) != 0) goto loc_10f6e18;
                x8 = (int64_t)(*(int64_t*)(arg0));
                x20 = (int64_t)((x20 + 1));
                x22 = (int64_t)((x22 + 8));
            } while (x20 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x8)) >> 3))))));
        }
        x20 = -1;
        loc_10f6e18:
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)((((int32_t)x20) != -1));
        return ((int32_t)x19);
        // 0x10f6d90..0x10f6e6c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10f6e6c (520 bytes, 130 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f6e6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_10f6fe0;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_10f6f18;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_10f6f18:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_10f6f24: // loop header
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
                goto loc_10f6f80;
            }
            x24 = (int64_t)(x23);
            loc_10f6f80:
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
        loc_10f6fe0:
        x19 = 0;
        goto loc_10f6f24;
        // 0x10f6e6c..0x10f7074: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x10f7090 (672 bytes, 168 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f7090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x23 = 0x666666666666666;
        x25 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10)) >= (uint64_t)(0x333333333333333));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 3) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x23 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x23 != 0) goto loc_10f7130;
                x22 = 0;
                goto loc_10f7140;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            loc_10f7130:
            auto call_5_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x22 = (int64_t)(call_5_1);
            loc_10f7140:
            sub_10f6c90((x22 + (x25 * 40)), arg1);
            *(uint8_t*)((char*)((x22 + (x25 * 40))) + 0x1c) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1c)));
            *(int32_t*)((char*)((x22 + (x25 * 40))) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            RtWeakPtr_InitNull_0x14d90dc(((x22 + (x25 * 40)) + 32));
            RtWeakPtr_CopyAssign_0x14d920c(((x22 + (x25 * 40)) + 32), (arg1 + 32));
            local_10 = (int64_t)((local_10 + 40));
            sub_10f6b58(arg0, sp);
            x20 = (int64_t)((x22 + (x25 * 40)));
            loc_10f71b8: // loop header
            if (arg1 != x20) {
                RtWeakPtr_Reset_0x14d9154((arg1 - 8));
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x28));
                x23 = (int64_t)((arg1 - 40));
                if (x22 == 0) goto loc_10f71b8;
                x19 = (int64_t)(*(int64_t*)((char*)(arg1) - 0x20));
                if (x19 != x22) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x19 - 8));
                        x19 = (int64_t)((x19 - 8));
                    } while (x22 != x19);
                    x0 = (int64_t)(*(int64_t*)(x23));
                    goto loc_10f71b0;
                }
                x0 = (int64_t)(x22);
                goto loc_10f71b0;
            }
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                auto call_15_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_15_1);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10f71b0: // loop header
        *(int64_t*)((char*)(arg1) - 0x20) = x22;
        operator_delete@plt(x0);
        goto loc_10f71b8;
        // 0x10f7090..0x10f7330: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 39 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (227 slots of 0x23e7978) ---
    //   [0] 0xb19384  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb19810  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc02e0c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xc02e4c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xb19f20  own implementation (rendered above); introduced by GameObject
    //   [8] 0xb1a050  own implementation (rendered above); introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xb1a460  own implementation (rendered above); introduced by GameObject
    //   [12] 0xc40854  inherited, implemented by Zombie; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xb1b930  own implementation (rendered above); introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0xc4f624  inherited, implemented by Zombie; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0xc4d9ac  inherited, implemented by Zombie; introduced by RealObject
    //   [21] 0xc4d594  inherited, implemented by Zombie; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0xc41374  inherited, implemented by Zombie; introduced by RealObject
    //   [25] 0xb1790c  inherited, implemented by ZombieCamel; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xb1b6b8  own implementation (rendered above); introduced by RealObject
    //   [28] 0xb1b998  own implementation (rendered above); introduced by RealObject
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
    //   [49] 0xb1baf0  own implementation (rendered above); introduced by BoardEntity
    //   [50] 0xc40e28  inherited, implemented by Zombie; introduced by Zombie
    //   [51] 0xbfe4d0  inherited, implemented by Zombie; introduced by Zombie
    //   [52] 0xbfe4d8  inherited, implemented by Zombie; introduced by Zombie
    //   [53] 0xc41108  inherited, implemented by Zombie; introduced by Zombie
    //   [54] 0xc4126c  inherited, implemented by Zombie; introduced by Zombie
    //   [55] 0xc45c8c  inherited, implemented by Zombie; introduced by Zombie
    //   [56] 0xbfe4e0  inherited, implemented by Zombie; introduced by Zombie
    //   [57] 0xb18dc4  inherited, implemented by ZombieCamel; introduced by Zombie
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
    //   [71] 0xb183ec  inherited, implemented by ZombieCamel; introduced by Zombie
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
    //   [92] 0xb17928  inherited, implemented by ZombieCamel; introduced by Zombie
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
    //   [108] 0xb189a4  inherited, implemented by ZombieCamel; introduced by Zombie
    //   [109] 0xbfe654  inherited, implemented by Zombie; introduced by Zombie
    //   [110] 0xbfe65c  inherited, implemented by Zombie; introduced by Zombie
    //   [111] 0xbfe664  inherited, implemented by Zombie; introduced by Zombie
    //   [112] 0xbfe668  inherited, implemented by Zombie; introduced by Zombie
    //   [113] 0xbfe66c  inherited, implemented by Zombie; introduced by Zombie
    //   [114] 0xbfe670  inherited, implemented by Zombie; introduced by Zombie
    //   [115] 0xb17bec  inherited, implemented by ZombieCamel; introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xbfe680  inherited, implemented by Zombie; introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xc502cc  inherited, implemented by Zombie; introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xb172cc  inherited, implemented by ZombieCamel; introduced by Zombie
    //   [124] 0xb173e0  inherited, implemented by ZombieCamel; introduced by Zombie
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
    //   [168] 0xb1bd80  own implementation (rendered above); introduced by Zombie
    //   [169] 0xb1a070  own implementation (rendered above); introduced by Zombie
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
    //   [194] 0xb18d04  inherited, implemented by ZombieCamel; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xc51a40  inherited, implemented by Zombie; introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xbfe6bc  inherited, implemented by Zombie; introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0xb1bdf4  own implementation (rendered above); introduced by ZombieCamel
    //   [205] 0xb170d0  inherited, implemented by ZombieCamel; introduced by ZombieCamel
    //   [206] 0xb1bdbc  own implementation (rendered above); introduced by ZombieCamel
    //   [207] 0xc02ca0  inherited, implemented by ZombieCamel; introduced by ZombieCamel
    //   [208] 0xc02cc8  inherited, implemented by ZombieCamel; introduced by ZombieCamel
    //   [209] 0xb189f4  inherited, implemented by ZombieCamel; introduced by ZombieCamel
    //   [210] 0xb18b7c  inherited, implemented by ZombieCamel; introduced by ZombieCamel
    //   [211] 0xb18bd0  inherited, implemented by ZombieCamel; introduced by ZombieCamel
    //   [212] 0xb18bd4  inherited, implemented by ZombieCamel; introduced by ZombieCamel
    //   [213] 0xb18ca4  inherited, implemented by ZombieCamel; introduced by ZombieCamel
    //   [214] 0xb18d00  inherited, implemented by ZombieCamel; introduced by ZombieCamel
    //   [215] 0xc02cf0  inherited, implemented by ZombieCamel; introduced by ZombieCamel
    //   [216] 0xc02cf8  inherited, implemented by ZombieCamel; introduced by ZombieCamel
    //   [217] 0xb1c9ec  own implementation (rendered above); introduced by ZombieCamelTouch
    //   [218] 0xb1cb00  own implementation (rendered above); introduced by ZombieCamelTouch
    //   [219] 0xb1cb44  own implementation (rendered above); introduced by ZombieCamelTouch
    //   [220] 0xb1cb54  own implementation (rendered above); introduced by ZombieCamelTouch
    //   [221] 0xb1ce6c  own implementation (rendered above); introduced by ZombieCamelTouch
    //   [222] 0xb1cf54  own implementation (rendered above); introduced by ZombieCamelTouch
    //   [223] 0xb1cfd4  own implementation (rendered above); introduced by ZombieCamelTouch
    //   [224] 0xb1d0a4  own implementation (rendered above); introduced by ZombieCamelTouch
    //   [225] 0xb1d0fc  own implementation (rendered above); introduced by ZombieCamelTouch
    //   [226] 0xb1c7f0  own implementation (rendered above); introduced by ZombieCamelTouch
};
