// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieCrystalSkull | VTable: 0x2404d88 (213 virtual slots) | type_info 0x2405460 | sizeof: 0x450 (1104 bytes)
// C++ name: ZombieCrystalSkull
// Inheritance (RTTI primary bases): ZombieCrystalSkull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x2405440 (offset_to_top -16, 4 slots): 0xc0bfa8, 0xc0bfb0, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieCrystalSkull : public Zombie {
public:
    // Member Fields (59 RtClass / accessed offsets):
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
    float m_timeToNextLaserAction; // +0x448 (ZombieCrystalSkull :: float)
    float m_timeLeftToCharge; // +0x44c (ZombieCrystalSkull :: float)

    // vtable[0] @ 0xb9c85c (104 bytes, 26 instructions)
    // strings: ["ZombieCrystalSkull"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d4b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d4b8) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieCrystalSkull", call_1_2, &ZombieCrystalSkull_construct_0xb9c8c4);
            ZombieCrystalSkull_registerClass_0xb9c91c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d4b8));
        }
        return x0;
        // 0xb9c85c..0xb9c8c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb9cd70 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb9cd70..0xb9cd78: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0bf84 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc0bf84..0xc0bfa8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[109] @ 0xb9d740 (264 bytes, 66 instructions)
    // floats: [774,0,262]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_109(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        auto call_0_1 = sub_c419d4(this);
        if (((call_0_1) & 1) == 0) {
            if (((this->m_teamFlags) & 1) == 0) {
                auto call_2_1 = sub_c3e43c(this, 16);
                if (((call_2_1) & 1) != 0) {
                    if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d4c8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b9d7f0;
                    loc_b9d780: // loop header
                    if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257d4d8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b9d81c;
                    loc_b9d790: // loop header
                    s2 = (float)(((((int32_t)(*(uint8_t*)(&g_data_0x257d4c0))) != 0) ? 774.0f : 0.0f)); // 0xb9d7ac
                    nzcv = arm64_fcmp_nzcv(this->m_position, s2); // 0xb9d7b0
                    s0 = (float)(this->m_position);
                    s1 = (float)(0.0f);
                    if (s0 <= s2) {
                        s1 = (float)(((((int32_t)(*(uint8_t*)(&g_data_0x257d4d0))) != 0) ? 262.0f : s1)); // 0xb9d7cc
                        nzcv = arm64_fcmp_nzcv(s0, s1); // 0xb9d7d0
                        if (s0 >= s1) goto loc_b9d7e8;
                    }
                }
            }
        }
        x0 = 0;
        loc_b9d7dc: // loop header
        return x0;
        loc_b9d7e8:
        x0 = 1;
        goto loc_b9d7dc;
        loc_b9d7f0:
        auto call_10_1 = __cxa_guard_acquire@plt(g_data_0x257d4c8);
        if (((int32_t)(call_10_1)) == 0) goto loc_b9d780;
        *(uint8_t*)(&g_data_0x257d4c0) = 1;
        __cxa_guard_release@plt(g_data_0x257d4c8);
        goto loc_b9d780;
        loc_b9d81c:
        auto call_12_1 = __cxa_guard_acquire@plt(g_data_0x257d4d8);
        if (((int32_t)(call_12_1)) == 0) goto loc_b9d790;
        *(uint8_t*)(&g_data_0x257d4d0) = 1;
        __cxa_guard_release@plt(g_data_0x257d4d8);
        goto loc_b9d790;
        // 0xb9d740..0xb9d848: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xb9d848 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c3e43c(this, 16);
        return (((int32_t)((~((int32_t)(call_0_1))))) & 1);
        // 0xb9d848..0xb9d868: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[112] @ 0xb9d634 (180 bytes, 45 instructions)
    // strings: ["Play_Zomb_LostCity_CrystalSkull_PowerSuck"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_112(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x19) = *(__int128*)((char*)("Play_Zomb_LostCity_CrystalSkull_PowerSuck") + 0x19);
        *(__int128*)(call_0_1) = *(__int128*)("Play_Zomb_LostCity_CrystalSkull_PowerSuck");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("Play_Zomb_LostCity_CrystalSkull_PowerSuck") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x29) = 0;
        auto call_0_2 = sub_10b0608(this, sp, 0.0f);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xb9d634..0xb9d6e8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[113] @ 0xb9d6e8 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_113(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((int64_t)(((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(0x66666667))) >> 33))) + ((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(arg1))) * (int64_t)(int32_t)(0x66666667))) >> 63))));
        ZombieCrystalSkullProps* props_0_2 = Get_ZombieCrystalSkullProps_0xb9d300(this);
        float fv0_3 = (this->m_timeLeftToCharge - (props_0_2->ChargingTimeDecrementPerFiveSun * ((float)((int32_t)(((int32_t)(v0_1)))))));
        this->m_timeLeftToCharge = fv0_3;
        return props_0_2;
        // 0xb9d6e8..0xb9d740: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[124] @ 0xb9d90c (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x20 = 0;
        auto vcall_0_1 = this->vfunc_108() /* Zombie::vfunc_108 */;
        if (vcall_0_1 != 0) {
            x1 = 2;
            loc_b9d934: // loop header
            return sub_c3d428(this, x1, 0);
        }
        auto call_3_1 = sub_c4d4cc(this);
        x0 = (int64_t)(call_3_1);
        if (((x0) & 1) != 0) {
            nzcv = arm64_fcmp_nzcv(this->m_timeToNextLaserAction, 0.0f); // 0xb9d95c
            if (this->m_timeToNextLaserAction <= 0.0f) {
                auto call_5_1 = sub_b9d9d0(this);
                x0 = (int64_t)(call_5_1);
                if (((x0) & 1) != 0) {
                    x1 = 16;
                    goto loc_b9d934;
                }
            }
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_timeToNextLaserAction = (this->m_timeToNextLaserAction - ((TimeMgr*)(x20))->m_deltaTime);
        return (this->m_timeToNextLaserAction - ((TimeMgr*)(x20))->m_deltaTime);
        // 0xb9d90c..0xb9d9d0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xb9d1fc (260 bytes, 65 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        ZombieCrystalSkullProps* props_0_1 = Get_ZombieCrystalSkullProps_0xb9d300(this);
        this->m_timeLeftToCharge = std::bit_cast<float>((int32_t)(0x7f7fffff));
        this->m_timeToNextLaserAction = props_0_1->ChargingTime;
        auto call_0_2 = sub_ce4d8c();
        auto call_0_3 = ZombieRaSubSystem_getRtClass_0x108aae8();
        auto call_0_4 = sub_aab864(call_0_2, call_0_3);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        call_0_4->vfunc_15(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        Zombie_GetAnimRig_0x6de754(this);
        auto call_0_13 = sub_b9d45c(1.0f);
        x0 = (int64_t)(call_0_13);
        return x0;
        // 0xb9d1fc..0xb9d300: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // vtable[170] @ 0xb9e00c (1624 bytes, 406 instructions)
    // strings: ["lazors","POPANIM_EFFECTS_CRYSTALSKULL_BEAM","laser_beam","l'f","l'f"]
    // floats: [1,-38,17,-0.5,1,-160,76]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s0 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_2c = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_80 = 0, local_98 = 0, local_a0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0, local_f8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 8) {
            if (*(int64_t*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1))) == 0x6e6f5f726573616c) {
                Zombie_GetAnimRig_0x6de754(this);
                sub_b9d45c(1.0f);
                auto call_2_3 = sub_c3e204(this);
                x0 = (int64_t)(call_2_3);
                if (((x0) & 1) == 0) {
                    ZombieCrystalSkullProps* props_3_1 = Get_ZombieCrystalSkullProps_0xb9d300(this);
                    sub_c40cb8(this);
                    auto call_3_3 = sub_67a3dc();
                    *(float*)(&local_28) = ((call_3_3 * 17.0f) + (props_3_1->LaserBeamLength * -0.5f));
                    *(float*)(&local_2c) = (call_3_3 * -38.0f);
                    auto call_3_4 = sub_7bf03c(this, "lazors", "POPANIM_EFFECTS_CRYSTALSKULL_BEAM", "laser_beam", &local_28, 412000, 1, (call_3_3 * -38.0f), ((call_3_3 * 17.0f) + (props_3_1->LaserBeamLength * -0.5f)), (props_3_1->LaserBeamLength * -0.5f), -38.0f);
                    sub_66456c(&local_b8, call_3_4);
                    local_b8 = (int64_t)(&vtable_AttachedEffect);
                    local_f8 = 0;
                    local_e8 = 0;
                    x0 = (int64_t)(((char*)(&local_b8) + 48));
                    x8 = (int64_t)((call_3_4 + 0x30));
                    x20 = (int64_t)(call_3_4);
                    x25 = (int64_t)(&vtable_AttachedEffect);
                    s9 = (float)(props_3_1->LaserBeamLength);
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                        *(__int128*)(x0) = *(__int128*)(x8);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b9e538;
                        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_e8 = (int64_t)(((int32_t)((x21 << 1))));
                            x23 = (int64_t)((x0 + 1));
                            if (x21 != 0) goto loc_b9e1c4;
                            goto loc_b9e1d4;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_e8 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_9_1);
                        loc_b9e1c4:
                        memcpy@plt(x23, x22, x21);
                        loc_b9e1d4:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    *(int64_t*)((char*)(&local_b8) + 0x55) = *(int64_t*)((char*)(x20) + 0x55);
                    *(__int128*)((char*)(&local_b8) + 0x48) = *(__int128*)((char*)(x20) + 0x48);
                    auto call_12_1 = sub_661b1c(&local_b8);
                    call_12_1->vfunc_16();
                    auto call_12_3 = sub_6d0e2c(*(int64_t*)(0x25a4618));
                    auto call_12_4 = sub_661b1c(&local_b8);
                    call_12_4->vfunc_22((s9 / call_12_3), 1.0f);
                    local_18 = 0;
                    local_10 = 0;
                    ZombieCrystalSkullProps* props_12_6 = Get_ZombieCrystalSkullProps_0xb9d300(this);
                    local_38 = (int64_t)(((int32_t)(props_12_6->AttackRect)));
                    local_3c = (int64_t)(((int32_t)(props_12_6->AttackRect_mY)));
                    s0 = (float)(simd_scvtf(*(float*)((char*)(props_12_6) + 0xb0))); // 0xb9e258
                    local_40 = (int64_t)(((int32_t)(((int32_t)((props_12_6->LaserBeamLength + s0))))));
                    auto call_12_7 = sub_c3e418(this, (props_12_6->LaserBeamLength + s0), props_12_6->LaserBeamLength);
                    float fv12_8 = (this->m_position - ((float)((int32_t)(((int32_t)(((int32_t)((props_12_6->LaserBeamLength + s0)))))))));
                    float fv12_9 = ((this->m_position_mY - this->m_position_mZ) - ((float)((int32_t)(((int32_t)(props_12_6->AttackRect_mHeight))))));
                    local_38 = (int64_t)(((int32_t)(((int32_t)((fv12_8 + (call_12_7 * ((float)((int32_t)(((int32_t)(props_12_6->AttackRect))))))))))));
                    local_3c = (int64_t)(((int32_t)(((int32_t)((fv12_9 + ((float)((int32_t)(((int32_t)(props_12_6->AttackRect_mY)))))))))));
                    sub_86f340(&local_10, 38, &local_38, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), ((int32_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))))), ((this->m_position_mY + -160.0f) / 76.0f), (fv12_9 + ((float)((int32_t)(((int32_t)(props_12_6->AttackRect_mY)))))), fv12_9, 76.0f);
                    ZombieCrystalSkullProps* props_12_11 = Get_ZombieCrystalSkullProps_0xb9d300(this);
                    local_40 = (int64_t)(((int32_t)(std::bit_cast<int32_t>(props_12_11->LaserBeamDamage))));
                    memset@plt(((char*)(&local_38) + 24), 0, 100);
                    x21 = (int64_t)(props_12_6->AttackRect_mHeight);
                    x22 = (int64_t)(props_12_6->AttackRect);
                    if (x21 != x22) {
                        do {
                            x20 = (int64_t)(*(int64_t*)(x21));
                            if (x20 != 0) {
                                auto call_14_1 = Zombie_getRtClass_0xc36fe4();
                                auto vcall_14_2 = x20->vfunc_4(call_14_1);
                                if (((vcall_14_2) & 1) != 0) {
                                    x8 = (int64_t)(this->m_teamFlags);
                                    x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x24));
                                    if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                                        if ((((int32_t)x8) & 1) != 0) goto loc_b9e354;
                                    }
                                    if ((((int32_t)x9) & 1) != 0) {
                                        if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                                            loc_b9e354:
                                            auto call_19_1 = sub_c3e204(x20);
                                            if (((call_19_1) & 1) == 0) {
                                                ((RtObject*)(*(int64_t*)(x21)))->vfunc_35(&local_38);
                                            }
                                        }
                                    }
                                }
                                x20 = (int64_t)(*(int64_t*)(x21));
                                if (x20 != 0) {
                                    auto call_22_1 = GridItem_getRtClass_0x8051ec();
                                    auto vcall_22_2 = x20->vfunc_4(call_22_1);
                                    if (((vcall_22_2) & 1) != 0) {
                                        x8 = (int64_t)(this->m_teamFlags);
                                        x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x24));
                                        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                                            if ((((int32_t)x8) & 1) != 0) goto loc_b9e3b0;
                                        }
                                        if ((((int32_t)x9) & 1) != 0) {
                                            if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                                                loc_b9e3b0:
                                                auto vcall_27_1 = x20->vfunc_50(this);
                                                if (((vcall_27_1) & 1) != 0) {
                                                    ((RtObject*)(*(int64_t*)(x21)))->vfunc_35(&local_38);
                                                }
                                            }
                                        }
                                    }
                                    x20 = (int64_t)(*(int64_t*)(x21));
                                    if (x20 != 0) {
                                        auto call_30_1 = PlantGroup_getRtClass_0x133566c();
                                        auto vcall_30_2 = x20->vfunc_4(call_30_1);
                                        if (((vcall_30_2) & 1) != 0) {
                                            auto call_31_1 = sub_c41b7c(this, x20);
                                            if (((call_31_1) & 1) != 0) {
                                                ((RtObject*)(*(int64_t*)(x21)))->vfunc_35(&local_38);
                                            }
                                        }
                                    }
                                }
                            }
                            x21 = (int64_t)((x21 + 8));
                        } while (x22 != x21);
                        if (this != 0) {
                            x8 = (int64_t)(local_a0);
                            if (x8 != this) {
                                x20 = (int64_t)(x8);
                                do {
                                    x20 = (int64_t)((x20 - 0x18));
                                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                    }
                                    x8 = (int64_t)(x20);
                                } while (this != x8);
                                x0 = (int64_t)(local_98);
                                goto loc_b9e470;
                            }
                            x0 = (int64_t)(this);
                            loc_b9e470:
                            operator_delete@plt(x0);
                        }
                    }
                    x0 = (int64_t)(local_80);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_68);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_50);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_10);
                    if (x0 != 0) {
                        local_18 = (int64_t)(x0);
                        operator_delete@plt(x0);
                    }
                    local_b8 = (int64_t)((x25 + 16));
                    if (((local_e8) & 1) != 0) {
                        operator_delete@plt(local_f8);
                    }
                    local_b8 = (int64_t)(&vtable_AttachedGameObjectNode);
                    auto call_53_1 = RtWeakPtr_Reset_0x14d9154(((char*)(&local_b8) + 32));
                    x0 = (int64_t)(call_53_1);
                    if (((local_c0) & 1) != 0) {
                        auto call_54_1 = operator_delete@plt(local_d0);
                        x0 = (int64_t)(call_54_1);
                    }
                }
            }
        }
        return x0;
        loc_b9e538:
        throw_length_error_0x5ac64c();
        // 0xb9e00c..0xb9e664: 406 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 89 basic blocks (6 unwind)
    }

    // vtable[204] @ 0xb9dbd8 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieCrystalSkullProps* props_0_1 = Get_ZombieCrystalSkullProps_0xb9d300(this);
        this->m_timeLeftToCharge = props_0_1->ChargingTime;
        ZombieAnimRig* props_0_2 = Zombie_GetAnimRig_0x6de754(this);
        return props_0_2->vfunc_67();
        // 0xb9dbd8..0xb9dc10: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[205] @ 0xb9dc10 (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x20 = 0;
        nzcv = arm64_fcmp_nzcv(this->m_timeLeftToCharge, 0.0f); // 0xb9dc2c
        if (this->m_timeLeftToCharge <= 0.0f) {
            auto call_1_1 = sub_c3e204(this);
            if (((call_1_1) & 1) == 0) goto loc_b9dcc0;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_timeLeftToCharge = (this->m_timeLeftToCharge - ((TimeMgr*)(x20))->m_deltaTime);
        ZombieAnimRig* props_4_1 = Zombie_GetAnimRig_0x6de754(this, (this->m_timeLeftToCharge - ((TimeMgr*)(x20))->m_deltaTime), this->m_timeLeftToCharge);
        ZombieCrystalSkullProps* props_4_2 = Get_ZombieCrystalSkullProps_0xb9d300(this);
        return sub_b9d45c(props_4_1, (this->m_timeLeftToCharge / props_4_2->ChargingTime));
        loc_b9dcc0:
        return sub_c3d428(this, 17, 0);
        // 0xb9dc10..0xb9dce0: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xb9dce0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb9dce0..0xb9dce4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xb9dce4 (352 bytes, 88 instructions)
    // strings: ["onArmingDone"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onArmingDone";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        props_0_1->vfunc_68(&local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xb9dce4..0xb9de44: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[208] @ 0xb9de44 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb9de44..0xb9de48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[209] @ 0xb9de48 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb9de48..0xb9de4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[210] @ 0xb9de88 (344 bytes, 86 instructions)
    // strings: ["onLaserCooledDown"]
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onLaserCooledDown";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        props_0_1->vfunc_69(&local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xb9de88..0xb9dfe0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[211] @ 0xb9dfe0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_211(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb9dfe0..0xb9dfe4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[212] @ 0xb9dfe4 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    virtual auto vfunc_212(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieCrystalSkullProps* props_0_1 = Get_ZombieCrystalSkullProps_0xb9d300(this);
        this->m_timeToNextLaserAction = props_0_1->LaserCooldownTime;
        return props_0_1;
        // 0xb9dfe4..0xb9e00c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb9c7f4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieCrystalSkull_getRtClass_0xb9c7f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257d4b8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257d4b8) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieCrystalSkull", call_1_2, &ZombieCrystalSkull_construct_0xb9c8c4);
            ZombieCrystalSkull_registerClass_0xb9c91c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257d4b8));
        }
        return x0;
        // 0xb9c7f4..0xb9c85c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb9c8c4 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto ZombieCrystalSkull_construct_0xb9c8c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1104);
        sub_c3ab1c();
        *(int64_t*)(call_0_1) = &vtable_ZombieCrystalSkull;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieCrystalSkull + 1736);
        return call_0_1;
        // 0xb9c8c4..0xb9c91c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xb9c91c (1108 bytes, 277 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieCrystalSkull_registerClass_0xb9c91c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "ZombieCrystalSkull";
                x0->vfunc_5(&sso_28, &ZombieCrystalSkull_buildSymbols_0xb9cd78, 1104, 0);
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
        if (*(int64_t*)(&g_data_0x257d4b8) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4b8) = call_7_1;
            auto call_7_2 = Zombie_getRtClass_0xc36fe4();
            call_7_1->vfunc_8("ZombieCrystalSkull", call_7_2, &ZombieCrystalSkull_construct_0xb9c8c4);
            ZombieCrystalSkull_registerClass_0xb9c91c();
        }
        auto call_8_1 = sub_ac745c(x19);
        std::string sso_10 = "ZS_SKULL_Charging";
        local_10 = 34;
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
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 17);
        sub_ac7638(call_8_1, 16, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate0);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_28 = 17;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        sso_10 = "ZS_SKULL_Arming";
        local_10 = 30;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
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
        local_10 = 0;
        local_10 = 30;
        local_28 = 18;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf540) /* rodata 0x1bcf540: i32x4={1680, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf550) /* rodata 0x1bcf550: i32x4={1688, 0, 1, 0} */;
        sso_10 = "ZS_SKULL_Firing";
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 15);
        auto call_16_2 = sub_ac7638(x19, 18, &local_28);
        x0 = (int64_t)(call_16_2);
        if (((local_c0) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xb9c91c..0xb9cd70: 277 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0xb9cd78 (1156 bytes, 289 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto ZombieCrystalSkull_buildSymbols_0xb9cd78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257d4b8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4b8) = call_1_1;
            auto call_1_2 = Zombie_getRtClass_0xc36fe4();
            call_1_1->vfunc_8("ZombieCrystalSkull", call_1_2, &ZombieCrystalSkull_construct_0xb9c8c4);
            ZombieCrystalSkull_registerClass_0xb9c91c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4b8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4b8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x4b8) = call_3_1;
            auto call_3_2 = Zombie_getRtClass_0xc36fe4();
            call_3_1->vfunc_8("ZombieCrystalSkull", call_3_2, &ZombieCrystalSkull_construct_0xb9c8c4);
            ZombieCrystalSkull_registerClass_0xb9c91c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x4b8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 12;
        local_10 = 0;
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581150), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_b9cec4: // loop header
            std::string sso_0 = "onArmingDone";
            auto vcall_7_1 = arg0->vfunc_7(2, 0);
            auto call_7_2 = sub_161be6c(arg0, 6, arg1, vcall_7_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2581120, call_7_2, 0);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2581188), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b9d168;
            loc_b9cf68: // loop header
            sso_0 = "onLaserCooledDown";
            auto vcall_10_1 = arg0->vfunc_7(2, 0);
            auto call_10_2 = sub_161be6c(arg0, 6, arg1, vcall_10_1, 0);
            arg0->vfunc_15(arg1, sp, g_data_0x2581158, call_10_2, 0);
            auto call_12_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_12_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
            *(int64_t*)((char*)(call_12_1) + 0xf) = *(int64_t*)((char*)("m_timeToNextLaserAction") + 0xf);
            *(__int128*)(call_12_1) = *(__int128*)("m_timeToNextLaserAction");
            *(uint8_t*)((char*)(call_12_1) + 0x17) = 0;
            auto vcall_12_2 = arg0->vfunc_7(8, 4);
            arg0->vfunc_13(arg1, sp, 1096, vcall_12_2);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sso_0 = "m_timeLeftToCharge";
            auto vcall_14_1 = arg0->vfunc_7(8, 4);
            auto vcall_14_2 = arg0->vfunc_13(arg1, sp, 1100, vcall_14_1);
            x0 = (int64_t)(vcall_14_2);
            return x0;
        }
        auto call_18_1 = __cxa_guard_acquire@plt(g_data_0x2581150);
        if (((int32_t)(call_18_1)) == 0) goto loc_b9cec4;
        *(int32_t*)((char*)(g_data_0x2581120) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2581120) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2581120) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb9de4c);
        *(int64_t*)(g_data_0x2581120) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2581120) + 0x28) = g_data_0xc19ee4;
        __cxa_guard_release@plt(g_data_0x2581150);
        goto loc_b9cec4;
        loc_b9d168:
        auto call_20_1 = __cxa_guard_acquire@plt(g_data_0x2581188);
        if (((int32_t)(call_20_1)) == 0) goto loc_b9cf68;
        *(int32_t*)((char*)(g_data_0x2581158) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2581158) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2581158) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xb9e664);
        *(int64_t*)(g_data_0x2581158) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2581158) + 0x28) = g_data_0xc19ee4;
        __cxa_guard_release@plt(g_data_0x2581188);
        goto loc_b9cf68;
        // 0xb9cd78..0xb9d1fc: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xb9d300 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto Get_ZombieCrystalSkullProps_0xb9d300(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieCrystalSkullProps>((void*)(x19));
        }
        return x19;
        // 0xb9d300..0xb9d45c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xb9d45c (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b9d45c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0;
        float s0 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.75f); // 0xb9d480
        s0 = (float)(farg0);
        if (s0 > 0.75f) {
            x21 = 0;
        } else {
            nzcv = arm64_fcmp_nzcv(s0, 0.5f); // 0xb9d498
            if (s0 > 0.5f) {
                x21 = 1;
            } else {
                nzcv = arm64_fcmp_nzcv(s0, 0.25f); // 0xb9d4b0
                x21 = (int64_t)(((s0 > 0.25f) ? 2 : 3));
            }
        }
        std::string sso_0 = "skull_base";
        sub_9db8d0(arg0, sp, (((int32_t)x21) == 0));
        sso_0 = "skull_base_glow1";
        sub_9db8d0(arg0, sp, (((int32_t)x21) == 1));
        sso_0 = "skull_base_glow2";
        sub_9db8d0(arg0, sp, (((int32_t)x21) == 2));
        sso_0 = "skull_base_glow3";
        auto call_11_1 = sub_9db8d0(arg0, sp, (((int32_t)x21) == 3));
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0xb9d45c..0xb9d634: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xb9d9d0 (520 bytes, 130 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    auto sub_b9d9d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        local_10 = 0;
        ZombieCrystalSkullProps* props_0_1 = Get_ZombieCrystalSkullProps_0xb9d300(this);
        local_0 = (int64_t)(((int32_t)(props_0_1->AttackRect)));
        local_4 = (int64_t)(((int32_t)(props_0_1->AttackRect_mY)));
        s0 = (float)(simd_scvtf(*(float*)((char*)(props_0_1) + 0xb0))); // 0xb9da24
        auto call_0_2 = sub_c3e418(this, (props_0_1->LaserBeamLength + s0), props_0_1->LaserBeamLength);
        float fv0_3 = (this->m_position - ((float)((int32_t)(((int32_t)(((int32_t)((props_0_1->LaserBeamLength + s0)))))))));
        float fv0_4 = ((this->m_position_mY - this->m_position_mZ) - ((float)((int32_t)(((int32_t)(props_0_1->AttackRect_mHeight))))));
        local_0 = (int64_t)(((int32_t)(((int32_t)((fv0_3 + (call_0_2 * ((float)((int32_t)(((int32_t)(props_0_1->AttackRect))))))))))));
        local_4 = (int64_t)(((int32_t)(((int32_t)((fv0_4 + ((float)((int32_t)(((int32_t)(props_0_1->AttackRect_mY)))))))))));
        sub_86f340(&local_10, 36, sp, ((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))), ((int32_t)(((int32_t)floorf(((this->m_position_mY + -160.0f) / 76.0f))))), ((this->m_position_mY + -160.0f) / 76.0f), (fv0_4 + ((float)((int32_t)(((int32_t)(props_0_1->AttackRect_mY)))))), fv0_4, 76.0f);
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_1->AttackRect_mY);
        x23 = (int64_t)(props_0_1->AttackRect);
        if (x20 != x23) {
            do {
                x21 = (int64_t)(*(int64_t*)(x20));
                if (x21 != 0) {
                    auto call_2_1 = PlantGroup_getRtClass_0x133566c();
                    auto vcall_2_2 = x21->vfunc_4(call_2_1);
                    if (((vcall_2_2) & 1) != 0) {
                        auto call_3_1 = sub_c41b7c(this, x21);
                        if (((call_3_1) & 1) != 0) goto loc_b9dba0;
                    }
                    x21 = (int64_t)(*(int64_t*)(x20));
                    if (x21 != 0) {
                        auto call_5_1 = GridItem_getRtClass_0x8051ec();
                        auto vcall_5_2 = x21->vfunc_4(call_5_1);
                        if (((vcall_5_2) & 1) != 0) {
                            x8 = (int64_t)(this->m_teamFlags);
                            x9 = (int64_t)(*(int32_t*)((char*)(x21) + 0x24));
                            if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                                if ((((int32_t)x8) & 1) != 0) goto loc_b9db24;
                            }
                            if ((((int32_t)x9) & 1) != 0) {
                                if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                                    loc_b9db24:
                                    auto vcall_10_1 = x21->vfunc_50(this);
                                    if (((vcall_10_1) & 1) != 0) goto loc_b9dba0;
                                }
                            }
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x19 = 0;
            if (x20 != 0) goto loc_b9db60;
            goto loc_b9db6c;
        }
        x19 = 0;
        if (x20 != 0) {
            loc_b9db60: // loop header
            operator_delete@plt(x20);
        }
        loc_b9db6c: // loop header
        return ((int32_t)x19);
        loc_b9dba0:
        x19 = 1;
        if (x20 != 0) goto loc_b9db60;
        goto loc_b9db6c;
        // 0xb9d9d0..0xb9dbd8: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0xb9de4c (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b9de4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_c3d428(arg0, 18, 0);
        // 0xb9de4c..0xb9de88: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb9e664 (60 bytes, 15 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b9e664(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c3e204(arg0);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return arg0->vfunc_62();
        // 0xb9e664..0xb9e6a0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc0bfa8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieCrystalSkull_0x10_vfunc_0_0xc0bfa8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Zombie_vfunc_2_0xc3b2b0((this - 16));
        // 0xc0bfa8..0xc0bfb0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc0bfb0 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieCrystalSkull_0x10_vfunc_1_0xc0bfb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0((this - 16));
        return operator_delete@plt((this - 16));
        // 0xc0bfb0..0xc0bfd8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc19ee4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19ee4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xc19ee4..0xc19f00: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc19f00 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c19f00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc19f00..0xc19f1c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc41b7c (140 bytes, 35 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c41b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_c41bac;
        }
        if ((((int32_t)x9) & 1) != 0) {
            if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                loc_c41bac:
                auto call_4_1 = sub_1338bcc(arg1, arg0);
                if (((call_4_1) & 1) != 0) {
                    local_8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x338));
                    auto vcall_5_1 = arg1->vfunc_45();
                    return ((auto(*)(...))(local_8))(arg0, ((int32_t)(vcall_5_1)), local_8);
                }
            }
        }
        return 0;
        // 0xc41b7c..0xc41c08: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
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

    // helper @ 0x1338bcc (460 bytes, 115 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x20 != x23) {
            do {
                auto call_1_1 = sub_5d8abc(x20);
                if (((call_1_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x140))) <= 2) goto loc_1338ca8;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        do {
            x0 = 0;
            loc_1338c7c: // loop header
            return (((int32_t)x0) & 1);
            loc_1338ca8:
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_15_2 = sub_1274888(x21);
        } while (((call_15_2) & 1) == 0);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_20_2 = sub_1274900(x20, arg1);
        x0 = (int64_t)(call_20_2);
        goto loc_1338c7c;
        // 0x1338bcc..0x1338d98: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (213 slots of 0x2404d88) ---
    //   [0] 0xb9c85c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb9cd70  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc3b2b0  inherited, implemented by Zombie; introduced by Sexy::RtObject
    //   [3] 0xc0bf84  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [109] 0xb9d740  own implementation (rendered above); introduced by Zombie
    //   [110] 0xb9d848  own implementation (rendered above); introduced by Zombie
    //   [111] 0xbfe664  inherited, implemented by Zombie; introduced by Zombie
    //   [112] 0xb9d634  own implementation (rendered above); introduced by Zombie
    //   [113] 0xb9d6e8  own implementation (rendered above); introduced by Zombie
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
    //   [124] 0xb9d90c  own implementation (rendered above); introduced by Zombie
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
    //   [169] 0xb9d1fc  own implementation (rendered above); introduced by Zombie
    //   [170] 0xb9e00c  own implementation (rendered above); introduced by Zombie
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
    //   [204] 0xb9dbd8  own implementation (rendered above); introduced by ZombieCrystalSkull
    //   [205] 0xb9dc10  own implementation (rendered above); introduced by ZombieCrystalSkull
    //   [206] 0xb9dce0  own implementation (rendered above); introduced by ZombieCrystalSkull
    //   [207] 0xb9dce4  own implementation (rendered above); introduced by ZombieCrystalSkull
    //   [208] 0xb9de44  own implementation (rendered above); introduced by ZombieCrystalSkull
    //   [209] 0xb9de48  own implementation (rendered above); introduced by ZombieCrystalSkull
    //   [210] 0xb9de88  own implementation (rendered above); introduced by ZombieCrystalSkull
    //   [211] 0xb9dfe0  own implementation (rendered above); introduced by ZombieCrystalSkull
    //   [212] 0xb9dfe4  own implementation (rendered above); introduced by ZombieCrystalSkull
};
