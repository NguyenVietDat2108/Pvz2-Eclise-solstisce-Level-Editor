// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieRomanImp | VTable: 0x23d7a88 (227 virtual slots) | type_info 0x2410f00 | sizeof: 0x458 (1112 bytes)
// C++ name: ZombieRomanImp
// Inheritance (RTTI primary bases): ZombieRomanImp -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23d81b0 (offset_to_top -16, 4 slots): 0xc10624, 0xc1062c, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieRomanImp : public ZombieImp {
public:
    // Member Fields (61 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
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
    int32_t m_helmDamageIndex; // +0x448 (ZombieBasic :: long)
    bool m_invincibleWhileInAir; // +0x44c (ZombieImp :: bool, default=false)
    bool m_getsUpFromLanding; // +0x44d (ZombieImp :: bool, default=false)
    float m_fallVelocity; // +0x450 (ZombieImp :: float)
    bool m_animFailed; // +0x454 (ZombieImp :: bool, default=false)
    bool m_hasNet; // +0x455 (ZombieRomanImp :: bool, default=false)

    // vtable[0] @ 0xbdffbc (104 bytes, 26 instructions)
    // strings: ["ZombieRomanImp"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ecf8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ecf8) = call_1_1;
            auto call_1_2 = ZombieImp_getRtClass_0xb40dc8();
            call_1_1->vfunc_8("ZombieRomanImp", call_1_2, &ZombieRomanImp_construct_0xbe0024);
            ZombieRomanImp_registerClass_0xbe0084();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ecf8));
        }
        return x0;
        // 0xbdffbc..0xbe0024: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbe0148 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbe0148..0xbe0150: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc10600 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc10600..0xc10624: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[58] @ 0xbe038c (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_hasNet = 1;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        return sub_be03ac(props_0_1, 1);
        // 0xbe038c..0xbe03ac: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[225] @ 0xbe0388 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_225(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xbe0388..0xbe038c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[226] @ 0xbe04b0 (240 bytes, 60 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_226(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_isBeingDestroyed)) != 0) {
            loc_be04dc: // loop header
            return x0;
        }
        if (((int32_t)(this->m_hasNet)) == 0) goto loc_be04dc;
        ZombieAnimRig* props_4_1 = Zombie_GetAnimRig_0x6de754(this);
        sub_be03ac(props_4_1, 0);
        this->m_hasNet = 0;
        sub_10b035c(this, /* sret_x8= */ sp);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd20));
        }
        auto call_6_1 = sub_9b9c18(x0, sp);
        x0 = (int64_t)(call_6_1);
        x20 = (int64_t)(call_6_1);
        if (x0 == 0) goto loc_be04dc;
        auto call_7_1 = sub_1338ae8(x20);
        x0 = (int64_t)(call_7_1);
        if (((x0) & 1) == 0) goto loc_be04dc;
        ZombieRomanImpProps* props_8_1 = Get_ZombieRomanImpProps_0xbe05a0(this);
        s0 = (float)(simd_scvtf(props_8_1->NetSuspendSeconds)); // 0xbe057c
        auto call_8_2 = sub_13399f8(x20, 15, s0, 0.0f);
        x0 = (int64_t)(call_8_2);
        goto loc_be04dc;
        // 0xbe04b0..0xbe05a0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0xbdff54 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieRomanImp_getRtClass_0xbdff54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ecf8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ecf8) = call_1_1;
            auto call_1_2 = ZombieImp_getRtClass_0xb40dc8();
            call_1_1->vfunc_8("ZombieRomanImp", call_1_2, &ZombieRomanImp_construct_0xbe0024);
            ZombieRomanImp_registerClass_0xbe0084();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ecf8));
        }
        return x0;
        // 0xbdff54..0xbdffbc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xbe0024 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto ZombieRomanImp_construct_0xbe0024(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1112);
        sub_c3ab1c();
        *(uint16_t*)((char*)(call_0_1) + 0x44c) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x454) = 0;
        *(int64_t*)(call_0_1) = &vtable_ZombieRomanImp;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_ZombieRomanImp + 1848);
        return call_0_1;
        // 0xbe0024..0xbe0084: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xbe0084 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieRomanImp_registerClass_0xbe0084(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieRomanImp";
                auto vcall_2_1 = x0->vfunc_5(sp, &ZombieRomanImp_buildSymbols_0xbe0150, 1112, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xbe0084..0xbe0148: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbe0150 (504 bytes, 126 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto ZombieRomanImp_buildSymbols_0xbe0150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257ecf8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ecf8) = call_1_1;
            auto call_1_2 = ZombieImp_getRtClass_0xb40dc8();
            call_1_1->vfunc_8("ZombieRomanImp", call_1_2, &ZombieRomanImp_construct_0xbe0024);
            ZombieRomanImp_registerClass_0xbe0084();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257ecf8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257ecf8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x257ecf8) = call_3_1;
            auto call_3_2 = ZombieImp_getRtClass_0xb40dc8();
            call_3_1->vfunc_8("ZombieRomanImp", call_3_2, &ZombieRomanImp_construct_0xbe0024);
            ZombieRomanImp_registerClass_0xbe0084();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257ecf8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieImp";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 1109, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xbe0150..0xbe0348: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xbe03ac (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_be03ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        std::string sso_0 = "impnet_ball";
        sub_9db8d0(arg0, sp, (((int32_t)(((int32_t)(arg1)))) & 1));
        x20 = (int64_t)(((int32_t)(arg1)));
        sso_0 = "impnet_rope";
        auto call_2_1 = sub_9db8d0(arg0, sp, (((int32_t)x20) & 1));
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xbe03ac..0xbe04b0: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xbe05a0 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto Get_ZombieRomanImpProps_0xbe05a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieRomanImpProps>((void*)(x19));
        }
        return x19;
        // 0xbe05a0..0xbe06fc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xc10624 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieRomanImp_0x10_vfunc_0_0xc10624(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Zombie_vfunc_2_0xc3b2b0((this - 16));
        // 0xc10624..0xc1062c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc1062c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    auto ZombieRomanImp_0x10_vfunc_1_0xc1062c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0((this - 16));
        return operator_delete@plt((this - 16));
        // 0xc1062c..0xc10654: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x1274910 (308 bytes, 77 instructions, role=helper_d2, classCallers=12)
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

    // helper @ 0x1279f10 (16 bytes, 4 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1279f10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_104();
        // 0x1279f10..0x1279f20: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x133753c (300 bytes, 75 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133753c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x90) - *(int64_t*)((char*)(x0) + 0x88))) >> 3)) >= (uint64_t)(2)) {
            x23 = 1;
            x24 = 8;
            do {
                x21 = (int64_t)RtWeakPtr_Resolve((x25 + x24));
                auto call_6_2 = sub_1271688(x21, ((int32_t)x20), farg0, farg1, 0.0f);
                x0 = (int64_t)(call_6_2);
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)((x24 + 8));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x90) - x25)) >> 3)) > (uint64_t)(x23));
        }
        return x0;
        // 0x133753c..0x1337668: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1338ae8 (228 bytes, 57 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1338ae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x19 != x22) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_1274910(x20);
                if (((call_5_2) & 1) == 0) goto loc_1338b88;
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        x0 = 1;
        loc_1338b8c:
        return x0;
        loc_1338b88:
        x0 = 0;
        goto loc_1338b8c;
        // 0x1338ae8..0x1338bcc: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x13399f8 (560 bytes, 140 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13399f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (*(int64_t*)((char*)(x0) + 0x88) != *(int64_t*)((char*)(x0) + 0x90)) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_5_2 = sub_1279f10(x22);
                x0 = (int64_t)(call_5_2);
                if (((x0) & 1) == 0) goto loc_1339ba8;
                x21 = (int64_t)((x21 + 8));
            } while (x24 != x21);
        }
        x8 = (int64_t)((((int32_t)x20) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(15)) {
            x21 = 22;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c369b4) + (x8 << 2)) + g_data_0x1c369b4)))))) { // jump table @ 0x1c369b4
                case 0: goto loc_1339acc;
                case 1: goto loc_1339ae8;
                case 2: case 3: case 4: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: goto loc_1339ba8;
                case 5: goto loc_1339ad4;
                case 14: goto loc_1339adc;
                case 15: goto loc_1339ae4;
                default: goto loc_1339ba8;
            }
            loc_1339acc:
            x21 = 21;
            loc_1339ae8:
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
            if (*(int64_t*)((char*)(arg0) + 0x90) == x22) {
                RtWeakPtr_InitNull_0x14d90dc();
            } else {
                RtWeakPtr_InitNull_0x14d90dc();
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x22);
            }
            auto call_16_1 = sub_5d8abc(&local_8);
            if (((call_16_1) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_1271688(x22, ((int32_t)x20), farg0, farg1, 0.0f);
            }
            sub_133753c(arg0, ((int32_t)x21), farg0, farg1);
            auto call_22_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_22_2);
        }
        loc_1339ba8:
        return x0;
        loc_1339ad4:
        x21 = 20;
        goto loc_1339ae8;
        loc_1339adc:
        x21 = 23;
        goto loc_1339ae8;
        loc_1339ae4:
        x21 = 24;
        goto loc_1339ae8;
        // 0x13399f8..0x1339c28: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (227 slots of 0x23d7a88) ---
    //   [0] 0xbdffbc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbe0148  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc3b2b0  inherited, implemented by Zombie; introduced by Sexy::RtObject
    //   [3] 0xc10600  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [20] 0xb570dc  inherited, implemented by ZombieImp; introduced by RealObject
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
    //   [58] 0xbe038c  own implementation (rendered above); introduced by Zombie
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
    //   [72] 0xb56284  inherited, implemented by ZombieImp; introduced by Zombie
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
    //   [93] 0xb57028  inherited, implemented by ZombieImp; introduced by Zombie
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
    //   [107] 0xc054e4  inherited, implemented by ZombieImp; introduced by Zombie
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
    //   [169] 0xb56138  inherited, implemented by ZombieImp; introduced by Zombie
    //   [170] 0xc4fbb0  inherited, implemented by Zombie; introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xc52b68  inherited, implemented by Zombie; introduced by Zombie
    //   [177] 0xb5362c  inherited, implemented by ZombieBasic; introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xc484b4  inherited, implemented by Zombie; introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb691c0  inherited, implemented by Zombie; introduced by Zombie
    //   [185] 0xaead0c  inherited, implemented by Zombie; introduced by Zombie
    //   [186] 0xaec8a0  inherited, implemented by ZombieBasic; introduced by Zombie
    //   [187] 0xaecc0c  inherited, implemented by ZombieBasic; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xc054ec  inherited, implemented by ZombieImp; introduced by Zombie
    //   [190] 0xc0553c  inherited, implemented by ZombieImp; introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xbfe6b4  inherited, implemented by Zombie; introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xc51a40  inherited, implemented by Zombie; introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xb56234  inherited, implemented by ZombieImp; introduced by Zombie
    //   [200] 0xc05594  inherited, implemented by ZombieImp; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0xb53664  inherited, implemented by ZombieBasic; introduced by ZombieBasic
    //   [205] 0xb53780  inherited, implemented by ZombieBasic; introduced by ZombieBasic
    //   [206] 0xb564c8  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [207] 0xb56694  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [208] 0xb566b0  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [209] 0xb56844  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [210] 0xb56d68  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [211] 0xb56f98  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [212] 0xb57024  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [213] 0xb56848  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [214] 0xb569f4  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [215] 0xb56a0c  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [216] 0xb56a10  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [217] 0xb56a58  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [218] 0xb56b74  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [219] 0xb56b88  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [220] 0xb56d4c  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [221] 0xb56d64  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [222] 0xb56ef0  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [223] 0xb569b8  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [224] 0xb56cf4  inherited, implemented by ZombieImp; introduced by ZombieImp
    //   [225] 0xbe0388  own implementation (rendered above); introduced by ZombieImp
    //   [226] 0xbe04b0  own implementation (rendered above); introduced by ZombieImp
};
