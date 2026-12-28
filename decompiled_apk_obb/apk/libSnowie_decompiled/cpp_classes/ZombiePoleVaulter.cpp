// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: ZombiePoleVaulter | VTable: 0x0d3ce8 (50 virtual slots) | type_info 0x0d3e78 | sizeof: 0x450 (1104 bytes)
// C++ name: ZombiePoleVaulter
// Inheritance (RTTI primary bases): ZombiePoleVaulter -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
#pragma once
#include "../arm64_intrinsics.h"

class ZombiePoleVaulter : public Zombie {
public:
    // Member Fields (56 RtClass / accessed offsets):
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
    bool m_blocked; // +0x448 (ZombiePoleVaulter :: bool, default=false)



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

    // helper @ 0x0c3c0c (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto ZombiePoleVaulter_getRtClass_0xc3c0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5ad0));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5ad0) = call_2_1;
        auto call_2_4 = sub_addc0(0xc36fe4);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("ZombiePoleVaulter", vcall_2_5, &ZombiePoleVaulter_construct_0xc4eb0);
        ZombiePoleVaulter_registerClass_0xc4f84();
        return *(int64_t*)(&g_data_0xe5ad0);
        // 0xc3c0c..0xc3cbc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x0c4e5c (84 bytes, 21 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto sub_c4e5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_adcdc((0xc3d428 + 3548));
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(arg0);
        x0 = (int64_t)(vcall_0_2);
        if (((x0) & 1) != 0) {
            return x0;
        }
        auto call_2_1 = sub_adcdc(0xc3d428);
        return ((auto(*)(...))(call_2_1))(arg0, 1, 0, call_2_1);
        // 0xc4e5c..0xc4eb0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x0c4eb0 (212 bytes, 53 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    auto ZombiePoleVaulter_construct_0xc4eb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1104);
        memset@plt(call_0_1, 0, 1104);
        *(int64_t*)((char*)(call_0_1) + 0x30) = &vtable_AttachedEffectManager;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x218) = 0;
        *(__int128*)((char*)(call_0_1) + 0x40) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x58) = 0.0;
        *(double*)((char*)(call_0_1) + 0x208) = 0.0f;
        *(__int128*)((char*)(call_0_1) + 0x220) = 0.0;
        *(__int128*)((call_0_1 + 568)) = 0.0;
        *(__int128*)((char*)((call_0_1 + 568)) + 0x10) = 0.0;
        *(__int128*)((char*)((call_0_1 + 568)) + 0x20) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xa0) = 0.0;
        *(__int128*)((call_0_1 + 436)) = 0.0;
        *(int64_t*)((char*)((call_0_1 + 436)) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x230) = &vtable_ZombieConditionTracker;
        *(__int128*)((char*)(call_0_1) + 0x1e0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x2a0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x2b0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x280) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x290) = 0.0;
        *(__int128*)((call_0_1 + 916)) = 0.0;
        *(int64_t*)((char*)(call_0_1) + 0x440) = 0;
        *(__int128*)((char*)(call_0_1) + 0x360) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x370) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x380) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_ZombiePoleVaulter;
        *(uint8_t*)((char*)(call_0_1) + 0x448) = 0;
        auto call_0_3 = sub_addc0(0xc3ab1c);
        ((auto(*)(...))(call_0_3))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5ac8));
        return call_0_1;
        // 0xc4eb0..0xc4f84: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0c4f84 (1176 bytes, 294 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto ZombiePoleVaulter_registerClass_0xc4f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                local_d0 = 34;
                *(uint16_t*)((char*)(x22) + 0xc1) = 114;
                *(__int128*)((char*)(x22) + 0xb1) = *(__int128*)("ZombiePoleVaulter");
                x0->vfunc_5(&local_d0, &ZombiePoleVaulter_buildSymbols_0xc541c, 1104, 0);
                if (((local_d0) & 1) != 0) {
                    operator_delete@plt(local_e0);
                }
            }
        }
        auto call_4_1 = sub_addc0(0xac745c);
        auto call_4_2 = sub_addc0(0x256a0e0);
        x19 = (int64_t)(call_4_1);
        x20 = (int64_t)(*(int64_t*)(call_4_2));
        if (*(int64_t*)(&g_data_0xe5ad0) == 0) {
            auto call_5_1 = operator_new@plt(72);
            *(int64_t*)(call_5_1) = &vtable_Sexy_RtClass;
            auto call_5_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_5_2))(call_5_1);
            *(int64_t*)((char*)(x23) + 0xad0) = call_5_1;
            auto call_5_4 = sub_addc0(0xc36fe4);
            auto vcall_5_5 = ((auto(*)(...))(call_5_4))(call_5_4);
            call_5_1->vfunc_8("ZombiePoleVaulter", vcall_5_5, &ZombiePoleVaulter_construct_0xc4eb0);
            ZombiePoleVaulter_registerClass_0xc4f84();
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
        *(__int128*)((char*)(x22) + 0xc0) = *(__int128*)((char*)(&local_180) + 0xf8);
        *(__int128*)((char*)(x22) + 0xd0) = *(__int128*)((char*)(&local_189) + 0xff);
        local_20 = 36;
        *(__int128*)((char*)(x22) + 0x120) = *(__int128*)((char*)(&local_180) + 0x98);
        *(__int128*)((char*)(x22) + 0x130) = *(__int128*)((char*)(&local_180) + 0xa8);
        *(__int128*)((char*)(x22) + 0xf0) = *(__int128*)((char*)(&local_180) + 0xc8);
        *(__int128*)((char*)(x22) + 0x100) = *(__int128*)((char*)(&local_180) + 0xd8);
        local_168 = 0;
        std::string sso_20 = "ZS_PoleVaulter_Run";
        local_d0 = 16;
        std_string_operator@plt(((char*)(&local_d0) + 152), &sso_20);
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
        std::string sso_8 = "ZS_PoleVaulter_Vault";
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
        // 0xc4f84..0xc541c: 294 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 31 basic blocks (6 unwind)
    }

    // helper @ 0x0c541c (756 bytes, 189 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto ZombiePoleVaulter_buildSymbols_0xc541c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_8 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5ad0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0xad0) = call_1_1;
            auto call_1_4 = sub_addc0(0xc36fe4);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("ZombiePoleVaulter", vcall_1_5, &ZombiePoleVaulter_construct_0xc4eb0);
            ZombiePoleVaulter_registerClass_0xc4f84();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xad0));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_0 = 12;
        auto vcall_2_2 = arg0->vfunc_11(sp);
        x21 = (int64_t)(vcall_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_7(3, 1);
        std::string sso_0 = "m_blocked";
        arg0->vfunc_13(arg1, sp, 1096, vcall_4_2);
        x21 = (int64_t)(vcall_4_1);
        auto call_6_1 = sub_adcdc(0xc581c8);
        sub_a8104(0x2376668, g_data_0xc4e5c, 0, 0, 1, call_6_1, /* sret_x8= */ sp);
        *(__int128*)(g_data_0xd6188) = *(__int128*)(&local_8);
        *(__int128*)((char*)(g_data_0xd6188) + 0x10) = *(__int128*)(&local_18);
        *(int64_t*)((char*)(g_data_0xd6188) + 0x20) = local_28;
        auto vcall_6_3 = arg0->vfunc_7(2, 0);
        sso_0 = "const std::string&";
        auto call_6_4 = sub_5b3cc(arg0, sp);
        x22 = (int64_t)(vcall_6_3);
        x23 = (int64_t)(call_6_4);
        auto call_8_1 = sub_b041c(arg0, 6, arg1, x22, 1, x23);
        sso_0 = "onVaultingEnd";
        arg0->vfunc_15(arg1, sp, &vtable_Sexy_DelegateBase, call_8_1, 0);
        auto vcall_10_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_10_1;
        // 0xc541c..0xc5710: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (50 slots of 0x0d3ce8) ---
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
