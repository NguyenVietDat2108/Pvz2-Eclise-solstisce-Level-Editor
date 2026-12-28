// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: ZombieDisco | VTable: 0x0d3648 (50 virtual slots) | type_info 0x0d37d8 | sizeof: 0x468 (1128 bytes)
// C++ name: ZombieDisco
// Inheritance (RTTI primary bases): ZombieDisco -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
#pragma once
#include "../arm64_intrinsics.h"

class ZombieDisco : public Zombie {
public:
    // Member Fields (57 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (ModularRealObject :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_level; // +0x50 (Zombie :: long, default=0)
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    float m_createdTime; // +0x78 (Zombie :: float, default=0)
    int32_t m_helm; // +0x7c (Zombie :: long, default=0)
    float m_helmHitpoints; // +0x80 (Zombie :: float, default=0)
    uint64_t m_type; // +0xa0 (Zombie :: RtWeakPtr<RtObject>)
    uint64_t m_animRig; // +0xa8 (Zombie :: RtWeakPtr<RtObject>)
    double m_elapsedTimeInState; // +0x160 (Zombie :: double, default=0)
    float m_stateMachineTimeScale; // +0x168 (Zombie :: float, default=0)
    int32_t m_playingAnim; // +0x16c (Zombie :: long, default=0)
    int32_t m_zombieFlags; // +0x170 (Zombie :: long, default=0)
    int32_t m_facing; // +0x174 (Zombie :: long, default=0)
    float m_hitpoints; // +0x178 (Zombie :: float, default=0)
    float m_maxHitpoints; // +0x17c (Zombie :: float, default=0)
    bool m_isTimeToKillActive; // +0x180 (Zombie :: bool, default=false)
    float m_timeToKill; // +0x184 (Zombie :: float, default=0)
    float m_speedScale; // +0x188 (Zombie :: float, default=0)
    float m_dpsScale; // +0x18c (Zombie :: float, default=0)
    float m_damageScale; // +0x190 (Zombie :: float, default=0)
    float m_shrunkenDamageScale; // +0x194 (Zombie :: float, default=0)
    float m_walkSpeed; // +0x198 (Zombie :: float, default=0)
    float m_translationMultiplier; // +0x19c (Zombie :: float, default=0)
    float m_maxHelmHitpoints; // +0x1a0 (Zombie :: float, default=0)
    int32_t m_spawnedFromWave; // +0x1a4 (Zombie :: long, default=0)
    float m_nextChewSoundTime; // +0x1a8 (Zombie :: float, default=0)
    float m_mowedStartTime; // +0x1ac (Zombie :: float, default=0)
    float m_flickedStartTime; // +0x1b0 (Zombie :: float, default=0)
    float m_flickOffStartPosition; // +0x1b4 (Zombie :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_flickOffTarget; // +0x1c0 (Zombie :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_flickOffTimeToTarget; // +0x1cc (Zombie :: float, default=0)
    float m_flickOffFinalRotation; // +0x1d0 (Zombie :: float, default=0)
    float m_rotation; // +0x1d4 (Zombie :: float, default=0)
    float m_scale; // +0x1d8 (Zombie :: float, default=0)
    int32_t m_zombieRenderLayerOffset; // +0x1dc (Zombie :: long, default=0)
    uint64_t m_ownerPlant; // +0x1e0 (Zombie :: RtWeakPtr<RtObject>)
    uint64_t m_forcedTarget; // +0x1e8 (Zombie :: RtWeakPtr<RtObject>)
    int64_t m_groundEffect; // +0x1f0 (Zombie :: EntityComponent_GroundEffect)
    float m_stormTargetLocation; // +0x208 (Zombie :: SexyVector2, default={"x":0,"y":0})
    int32_t m_stormType; // +0x210 (Zombie :: StormType, default="sandstorm")
    int64_t m_armor; // +0x218 (Zombie :: std::vector<RtWeakPtr<Armor>>, default=[])
    int64_t m_conditionTracker; // +0x230 (Zombie :: ZombieConditionTracker, default={"m_conditionFlags":[],"m_conditions":[]})
    int64_t m_attachedBoardEntities; // +0x358 (Zombie :: AttachedBoardEntityManager, default={"m_nodes":[]})
    int64_t m_familyResistances; // +0x3f8 (Zombie :: std::vector<PlantFamilyResistance>, default=[])
    int64_t m_targetHistory; // +0x410 (Zombie :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int32_t m_loot; // +0x428 (Zombie :: long, default=0)
    int64_t m_highlightColor; // +0x42c (Zombie :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":0})
    bool m_isBeingDestroyed; // +0x43c (Zombie :: bool, default=false)
    bool m_wasMowedDown; // +0x43d (Zombie :: bool, default=false)
    int64_t m_backupDancers; // +0x448 (ZombieDisco :: std::vector<RtWeakPtr<Zombie>>)
    float m_lastSummonTime; // +0x460 (ZombieDisco :: float, default=0)



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x05b3cc (264 bytes, 66 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto sub_5b3cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            if ((uint64_t)(((int32_t)x8)) < (uint64_t)(2)) goto loc_5b450;
            x9 = (int64_t)(*(uint8_t*)((char*)(((x1 + 1) + ((uint64_t)(x8) >> 1))) - 0x1));
            if (((int32_t)(x9)) != 42) goto loc_5b420;
            goto loc_5b428;
        }
        x9 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if (x9 != 0) {
            x9 = (int64_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(x1) + 0x10) + x9)) - 0x1));
            if (((int32_t)(x9)) != 42) {
                loc_5b420:
                if (((int32_t)x9) != 38) goto loc_5b45c;
            }
            loc_5b428:
            std_string_basic_string_ctor@plt(&local_8, x1, 0, ((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(x1) + 0x8)) - 1), x1);
            goto loc_5b464;
        }
        loc_5b450:
        local_8 = 0;
        local_18 = 0;
        loc_5b464:
        auto vcall_10_1 = arg0->vfunc_11(&local_8);
        auto vcall_10_2 = arg0->vfunc_8(1, vcall_10_1, 0);
        x19 = (int64_t)(vcall_10_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        loc_5b45c:
        std_string_basic_string_ctor@plt(&local_8);
        goto loc_5b464;
        // 0x5b3cc..0x5b4d4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x0a8104 (116 bytes, 29 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_a8104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x28) = 0;
        *(__int128*)((char*)(sret_x8) + 0x18) = 0.0;
        *(__int128*)((char*)(sret_x8) + 0x8) = 0.0;
        *(int64_t*)(sret_x8) = &vtable_Sexy_DelegateBase;
        auto call_0_1 = sub_adcdc();
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = arg1;
        *(int64_t*)((char*)(sret_x8) + 0x18) = arg3;
        *(int32_t*)((char*)(sret_x8) + 0x20) = ((int32_t)(((int32_t)(arg4))));
        *(int32_t*)((char*)(sret_x8) + 0x10) = ((int32_t)((((int32_t)(((int32_t)(arg2)))) & 1)));
        *(int64_t*)((char*)(sret_x8) + 0x28) = arg5;
        return call_0_1;
        // 0xa8104..0xa8178: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0b041c (100 bytes, 25 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libSnowie_0076400-00b132c.asm | functions_cpp/libSnowie_0076400-00b132c.cpp
    static auto sub_b041c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_adcdc(0x161be6c);
        return ((auto(*)(...))(call_0_1))(arg0, ((int32_t)(((int32_t)(arg1)))), arg2, arg3, ((int32_t)(((int32_t)(arg4)))), arg5);
        // 0xb041c..0xb0480: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0b1b6c (144 bytes, 36 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto sub_b1b6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        *(int64_t*)(arg0) = &vtable_ModularRealObject;
        auto call_0_1 = sub_adcdc(0x66308c);
        auto call_0_2 = sub_adcdc(0x239b650);
        sub_adf48(arg0, call_0_2);
        ((auto(*)(...))(call_0_1))((arg0 + 48));
        *(int64_t*)((char*)(arg0) + 0x30) = &vtable_AttachedEffectManager;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x40) = x0;
            operator_delete@plt(x0);
        }
        return sub_b1c20(arg0);
        // 0xb1b6c..0xb1bfc: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x0b1bfc (36 bytes, 9 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto sub_b1bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(arg0) = &vtable_AttachedEffectManager;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != 0) {
            *(int64_t*)((char*)(x0) + 0x10) = x8;
            return operator_delete@plt(x8);
        }
        return x0;
        // 0xb1bfc..0xb1c20: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x0b1c20 (124 bytes, 31 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto sub_b1c20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_RealObject;
        auto call_0_1 = sub_adcdc(0xa38e60);
        auto call_0_2 = sub_adcdc(0x248ff00);
        sub_adf48(arg0, call_0_2);
        auto call_0_4 = sub_addc0(0x256a180);
        ((auto(*)(...))(call_0_1))(arg0, *(int64_t*)(call_0_4));
        return sub_49cec(arg0);
        // 0xb1c20..0xb1c9c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x0bf618 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto ZombieDisco_getRtClass_0xbf618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5a50));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5a50) = call_2_1;
        auto call_2_4 = sub_addc0(0xc36fe4);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("ZombieDisco", vcall_2_5, &ZombieDisco_construct_0xbfbc4);
        ZombieDisco_registerClass_0xbfc38();
        return *(int64_t*)(&g_data_0xe5a50);
        // 0xbf618..0xbf6c8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x0bfbc4 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    auto ZombieDisco_construct_0xbfbc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1128);
        memset@plt(call_0_1, 0, 1128);
        sub_c00d8(call_0_1);
        auto call_0_4 = sub_addc0(0xc3ab1c);
        ((auto(*)(...))(call_0_4))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5a48));
        return call_0_1;
        // 0xbfbc4..0xbfc38: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x0bfc38 (1184 bytes, 296 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto ZombieDisco_registerClass_0xbfc38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_168 = 0, local_178 = 0, local_180 = 0, local_189 = 0, local_1b0 = 0, local_1e0 = 0, local_20 = 0, local_210 = 0, local_240 = 0, local_270 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_70 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = 0x1624024;
        x22 = (int64_t)(&local_20);
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                local_d0 = 22;
                *(int64_t*)((char*)(x22) + 0xb1) = *(int64_t*)("ZombieDisco");
                x0->vfunc_5(&local_d0, &ZombieDisco_buildSymbols_0xc049c, 1128, 0);
                if (((local_d0) & 1) != 0) {
                    operator_delete@plt(local_e0);
                }
            }
        }
        auto call_4_1 = sub_addc0(0xac745c);
        auto call_4_2 = sub_addc0(0x256a0e0);
        x19 = (int64_t)(call_4_1);
        x20 = (int64_t)(*(int64_t*)(call_4_2));
        if (*(int64_t*)(&g_data_0xe5a50) == 0) {
            auto call_5_1 = operator_new@plt(72);
            *(int64_t*)(call_5_1) = &vtable_Sexy_RtClass;
            auto call_5_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_5_2))(call_5_1);
            *(int64_t*)((char*)(x23) + 0xa50) = call_5_1;
            auto call_5_4 = sub_addc0(0xc36fe4);
            auto vcall_5_5 = ((auto(*)(...))(call_5_4))(call_5_4);
            call_5_1->vfunc_8("ZombieDisco", vcall_5_5, &ZombieDisco_construct_0xbfbc4);
            ZombieDisco_registerClass_0xbfc38();
        }
        auto vcall_6_1 = ((auto(*)(...))(x19))(x20);
        auto call_6_2 = sub_addc0(0xc5917c);
        sub_a8104(0x241a528, 1632, 1, 0, 1, call_6_2, /* sret_x8= */ &local_270);
        auto call_6_4 = sub_addc0(0xc5917c);
        sub_a8104(0x241a528, 1640, 1, 0, 1, call_6_4, /* sret_x8= */ &local_240);
        auto call_6_6 = sub_addc0(0xc5917c);
        sub_a8104(0x241a528, 1648, 1, 0, 1, call_6_6, /* sret_x8= */ &local_210);
        auto call_6_8 = sub_addc0(0xc5917c);
        sub_a8104(0x241a528, 1656, 1, 0, 1, call_6_8, /* sret_x8= */ &local_1e0);
        auto call_6_10 = sub_addc0(0xc5917c);
        sub_a8104(0x241a528, 1664, 1, 0, 1, call_6_10, /* sret_x8= */ &local_1b0);
        auto call_6_12 = sub_addc0(0xc5917c);
        sub_a8104(0x241a528, 1672, 1, 0, 1, call_6_12, /* sret_x8= */ &local_180);
        local_178 = 0;
        local_168 = 0;
        *(__int128*)((char*)(x22) + 0xc0) = *(__int128*)((char*)(&local_180) + 0xf8);
        *(__int128*)((char*)(x22) + 0xd0) = *(__int128*)((char*)(&local_189) + 0xff);
        *(__int128*)((char*)(x22) + 0xf0) = *(__int128*)((char*)(&local_180) + 0xc8);
        *(__int128*)((char*)(x22) + 0x100) = *(__int128*)((char*)(&local_180) + 0xd8);
        std::string sso_20 = "ZS_Disco_Intro";
        *(__int128*)((char*)(x22) + 0x120) = *(__int128*)((char*)(&local_180) + 0x98);
        *(__int128*)((char*)(x22) + 0x130) = *(__int128*)((char*)(&local_180) + 0xa8);
        local_d0 = 16;
        std_string_operator@plt(((char*)(&local_d0) + 152), &sso_20, /* sret_x8= */ &local_d0);
        x19 = (int64_t)(vcall_6_1);
        x20 = (int64_t)(&vtable_Sexy_DelegateBase);
        x21 = (int64_t)(&local_180);
        auto call_8_1 = sub_addc0(0xac7638);
        ((auto(*)(...))(call_8_1))(x19, 16, &local_d0);
        *(__int128*)(&local_30) = *(__int128*)((char*)(x21) + 0x68);
        *(__int128*)(&local_40) = *(__int128*)((char*)(x21) + 0x78);
        *(__int128*)(&local_60) = *(__int128*)((char*)(x21) + 0x38);
        *(__int128*)(&local_70) = *(__int128*)((char*)(x21) + 0x48);
        local_b8 = 0;
        local_c8 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)((char*)(x21) + 0x8);
        *(__int128*)((char*)(x22) + 0x80) = *(__int128*)((char*)(x21) + 0x18);
        std::string sso_8 = "ZS_Disco_Summon";
        local_20 = 17;
        std_string_operator@plt(((char*)(&local_20) + 152), &sso_8, /* sret_x8= */ &local_20);
        auto call_10_1 = sub_addc0(0xac7638);
        auto vcall_10_2 = ((auto(*)(...))(call_10_1))(x19, 17, &local_20);
        x0 = (int64_t)(vcall_10_2);
        if (((local_b8) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_c8);
            x0 = (int64_t)(call_11_1);
        }
        if (((local_168) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_178);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xbfc38..0xc00d8: 296 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 31 basic blocks (6 unwind)
    }

    // helper @ 0x0c00d8 (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto sub_c00d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = &vtable_AttachedEffectManager;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0x218) = 0;
        *(double*)((char*)(arg0) + 0x18) = 0.0f;
        *(__int128*)((char*)(arg0) + 0x40) = 0.0;
        *(__int128*)((char*)(arg0) + 0x58) = 0.0;
        *(double*)((char*)(arg0) + 0x208) = 0.0f;
        *(__int128*)((char*)(arg0) + 0x220) = 0.0;
        *(__int128*)((arg0 + 584)) = 0.0;
        *(__int128*)((arg0 + 600)) = 0.0;
        *(__int128*)((arg0 + 568)) = 0.0;
        *(__int128*)((char*)(arg0) + 0xa0) = 0.0;
        *(int64_t*)((char*)((arg0 + 436)) + 0x10) = 0;
        *(__int128*)((arg0 + 436)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x230) = &vtable_ZombieConditionTracker;
        *(__int128*)((char*)(arg0) + 0x1e0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x2a0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x2b0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x280) = 0.0;
        *(__int128*)((char*)(arg0) + 0x290) = 0.0;
        *(__int128*)((arg0 + 916)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x440) = 0;
        *(__int128*)((char*)(arg0) + 0x360) = 0.0;
        *(__int128*)((char*)(arg0) + 0x370) = 0.0;
        *(__int128*)((char*)(arg0) + 0x380) = 0.0;
        *(int64_t*)(arg0) = &vtable_ZombieDisco;
        *(__int128*)(&local_0) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        *(int64_t*)((char*)((arg0 + 1096)) + 0x10) = 0;
        *(__int128*)((arg0 + 1096)) = 0.0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0x448) = call_0_1;
        *(int64_t*)((char*)(arg0) + 0x458) = (call_0_1 + 32);
        *(__int128*)(call_0_1) = *(__int128*)(&local_0);
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(arg0) + 0x450) = (call_0_1 + 32);
        auto call_0_2 = sub_adcdc(0x14d8b08);
        ((auto(*)(...))(call_0_2))((sp + 24), 0);
        auto call_0_4 = sub_adcdc(0x14d8b08);
        ((auto(*)(...))(call_0_4))((sp + 16), 0);
        auto call_0_6 = sub_adcdc(0x14d8b08);
        ((auto(*)(...))(call_0_6))((sp | 8), 0);
        auto call_0_8 = sub_adcdc(0x14d8b08);
        auto vcall_0_9 = ((auto(*)(...))(call_0_8))(sp, 0);
        *(int32_t*)((char*)(arg0) + 0x460) = 0;
        return vcall_0_9;
        // 0xc00d8..0xc02d8: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x0c02d8 (452 bytes, 113 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto sub_c02d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)(arg0) = &vtable_Zombie;
        auto call_0_1 = sub_adcdc(0x14d8b08);
        ((auto(*)(...))(call_0_1))((arg0 + 1088), 0);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x378));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x380) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x360));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x368) = x0;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x230) = &vtable_ZombieConditionTracker;
        auto call_4_1 = sub_adcdc(0x14d8b08);
        ((auto(*)(...))(call_4_1))((arg0 + 696), 0);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x288) = x0;
            operator_delete@plt(x0);
        }
        *(int64_t*)((char*)(arg0) + 0x230) = &vtable_EntityConditionTracker;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x258) = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x240) = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        if (x21 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
            loc_c039c: // loop header
            if (x21 != x20) {
                auto call_13_1 = sub_adcdc(0x14d8b08);
                ((auto(*)(...))(call_13_1))((x20 - 8), 0);
                x20 = (int64_t)((x20 - 8));
                goto loc_c039c;
            }
            *(int64_t*)((char*)(arg0) + 0x220) = x21;
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x218));
        }
        auto call_15_1 = sub_adcdc(0x14d8b08);
        ((auto(*)(...))(call_15_1))((arg0 + 488), 0);
        auto call_15_3 = sub_adcdc(0x14d8b08);
        ((auto(*)(...))(call_15_3))((arg0 + 480), 0);
        auto call_15_5 = sub_adcdc(0x14d8b08);
        ((auto(*)(...))(call_15_5))((arg0 + 168), 0);
        auto call_15_7 = sub_adcdc(0x14d8b08);
        ((auto(*)(...))(call_15_7))((arg0 + 160), 0);
        *(int64_t*)(arg0) = &vtable_BoardEntity;
        auto call_15_9 = sub_adcdc(0x14d8b08);
        ((auto(*)(...))(call_15_9))((arg0 + 112), 0);
        return sub_b1b6c(arg0);
        // 0xc02d8..0xc049c: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x0c049c (1288 bytes, 322 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto ZombieDisco_buildSymbols_0xc049c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_15 = 0, local_17 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_38 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5a50));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0xa50) = call_1_1;
            auto call_1_4 = sub_addc0(0xc36fe4);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("ZombieDisco", vcall_1_5, &ZombieDisco_construct_0xbfbc4);
            ZombieDisco_registerClass_0xbfc38();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xa50));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_10 = 12;
        local_11 = 0x626d6f5a;
        local_15 = 25961;
        local_17 = 0;
        auto vcall_2_2 = arg0->vfunc_11(&local_10);
        x21 = (int64_t)(vcall_2_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto vcall_4_1 = x21->vfunc_13();
        local_10 = 12;
        local_11 = 0x626d6f5a;
        local_15 = 25961;
        local_17 = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_10);
        x21 = (int64_t)(vcall_4_1);
        x22 = (int64_t)(vcall_4_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto vcall_6_1 = arg0->vfunc_10(3, x22, 0);
        auto call_6_2 = operator_new@plt(8);
        *(int64_t*)(call_6_2) = &vtable_TStdVectorManipulator_RtWeakPtr_Zombie;
        auto vcall_6_3 = arg0->vfunc_10(2, vcall_6_1, call_6_2);
        std::string sso_10 = "m_backupDancers";
        arg0->vfunc_13(arg1, &sso_10, 1096, vcall_6_3);
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        sso_10 = "m_lastSummonTime";
        arg0->vfunc_13(arg1, &sso_10, 1120, vcall_8_1);
        auto call_10_1 = sub_adcdc(0xc581c8);
        sub_a8104(0x2376668, g_data_0xc09a4, 0, 0, 1, call_10_1, /* sret_x8= */ &local_10);
        *(__int128*)(g_data_0xd6128) = *(__int128*)(&local_18);
        *(__int128*)((char*)(g_data_0xd6128) + 0x10) = *(__int128*)(&local_28);
        *(int64_t*)((char*)(g_data_0xd6128) + 0x20) = local_38;
        auto vcall_10_3 = arg0->vfunc_7(2, 0);
        local_10 = 36;
        local_21 = 9831;
        *(__int128*)(&local_0) = *(__int128*)("const std::string&");
        sso_10 = "const std::string&";
        auto call_10_4 = sub_5b3cc(arg0, &sso_10);
        x22 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(call_10_4);
        auto call_12_1 = sub_b041c(arg0, 6, arg1, x22, 1, x23);
        sso_10 = "onDiscoIntroEnd";
        arg0->vfunc_15(arg1, &sso_10, &vtable_Sexy_DelegateBase, call_12_1, 0);
        auto call_14_1 = sub_adcdc(0xc581c8);
        sub_a8104(0x2376668, g_data_0xc09a8, 0, 0, 1, call_14_1, /* sret_x8= */ &local_10);
        *(__int128*)(g_data_0xd6158) = *(__int128*)(&local_18);
        *(__int128*)((char*)(g_data_0xd6158) + 0x10) = *(__int128*)(&local_28);
        *(int64_t*)((char*)(g_data_0xd6158) + 0x20) = local_38;
        auto vcall_14_3 = arg0->vfunc_7(2, 0);
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        local_10 = 36;
        local_21 = 9831;
        auto call_14_4 = sub_5b3cc(arg0, &local_10);
        x22 = (int64_t)(vcall_14_3);
        x23 = (int64_t)(call_14_4);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_16_1 = sub_b041c(arg0, 6, arg1, x22, 1, x23);
        sso_10 = "onDiscoSummonEnd";
        arg0->vfunc_15(arg1, &sso_10, &vtable_Sexy_DelegateBase, call_16_1, 0);
        auto vcall_18_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_18_1;
        // 0xc049c..0xc09a4: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 31 basic blocks (8 unwind)
    }

    // helper @ 0x0c09a4 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto sub_c09a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc09a4..0xc09a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0c09a8 (4 bytes, 1 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto sub_c09a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc09a8..0xc09ac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (50 slots of 0x0d3648) ---
    //   [0] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [1] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [2] 0x048f08  inherited, implemented by GameObject; introduced by GameObject
    //   [3] 0x048f0c  inherited, implemented by GameObject; introduced by GameObject
    //   [4] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [5] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [6] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [7] 0x048f10  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x048f14  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x048f18  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x048f1c  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x048f20  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x048f24  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x04b964  inherited, implemented by RealObject; introduced by RealObject
    //   [14] 0x04b968  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x04b96c  inherited, implemented by RealObject; introduced by RealObject
    //   [16] 0x04b970  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x04b974  inherited, implemented by RealObject; introduced by RealObject
    //   [18] 0x04b978  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x04b97c  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x04b980  inherited, implemented by RealObject; introduced by RealObject
    //   [21] 0x04b984  inherited, implemented by RealObject; introduced by RealObject
    //   [22] 0x04b988  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x04b98c  inherited, implemented by RealObject; introduced by RealObject
    //   [24] 0x04b990  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x04b994  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x04b998  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x04b99c  inherited, implemented by RealObject; introduced by RealObject
    //   [28] 0x04b9a0  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x04b9a4  inherited, implemented by RealObject; introduced by RealObject
    //   [30] 0x04b9a8  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x04b9ac  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x04b9b0  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x04b9b4  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x04b9b8  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x04b9bc  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [36] 0x04b9c0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [37] 0x04b9c4  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x04b9c8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x04b9cc  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x04b9d0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x04b9d4  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x04b9d8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x04b9dc  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x04b9e0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [45] 0x04b9e4  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0x04b9e8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [47] 0x04b9ec  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x04b9f0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [49] 0x04b9f4  inherited, implemented by BoardEntity; introduced by BoardEntity
};
