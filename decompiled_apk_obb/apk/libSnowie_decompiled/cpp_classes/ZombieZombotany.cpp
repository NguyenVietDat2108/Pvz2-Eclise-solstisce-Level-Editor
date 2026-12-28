// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: ZombieZombotany | VTable: 0x0d3f70 (50 virtual slots) | type_info 0x0d4100 | sizeof: 0x450 (1104 bytes)
// C++ name: ZombieZombotany
// Inheritance (RTTI primary bases): ZombieZombotany -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
#pragma once
#include "../arm64_intrinsics.h"

class ZombieZombotany : public Zombie {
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
    uint64_t m_plantHead; // +0x448 (ZombieZombotany :: RtWeakPtr<PopAnimRig>)



    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x0c7e50 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto ZombieZombotany_getRtClass_0xc7e50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xe5b30));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xe5b30) = call_2_1;
        auto call_2_4 = sub_addc0(0xc36fe4);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("ZombieZombotany", vcall_2_5, &ZombieZombotany_construct_0xc8e2c);
        ZombieZombotany_registerClass_0xc8efc();
        return *(int64_t*)(&g_data_0xe5b30);
        // 0xc7e50..0xc7f00: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x0c8e2c (208 bytes, 52 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    auto ZombieZombotany_construct_0xc8e2c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(1104);
        memset@plt(call_0_1, 0, 1088);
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
        *(__int128*)((char*)(call_0_1) + 0x440) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x360) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x370) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x380) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_ZombieZombotany;
        auto call_0_3 = sub_addc0(0xc3ab1c);
        ((auto(*)(...))(call_0_3))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xe5b28));
        return call_0_1;
        // 0xc8e2c..0xc8efc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x0c8efc (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto ZombieZombotany_registerClass_0xc8efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = 0x1624024;
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                std::string sso_8 = "ZombieZombotany";
                auto vcall_2_1 = x0->vfunc_5(&sso_8, &ZombieZombotany_buildSymbols_0xc8fc0, 1104, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xc8efc..0xc8fc0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x0c8fc0 (544 bytes, 136 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_00b132c-00cd8c0.asm | functions_cpp/libSnowie_00b132c-00cd8c0.cpp
    static auto ZombieZombotany_buildSymbols_0xc8fc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xe5b30));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)((char*)(x22) + 0xb30) = call_1_1;
            auto call_1_4 = sub_addc0(0xc36fe4);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("ZombieZombotany", vcall_1_5, &ZombieZombotany_construct_0xc8e2c);
            ZombieZombotany_registerClass_0xc8efc();
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xb30));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        local_8 = 12;
        auto vcall_2_2 = arg0->vfunc_11(&local_8);
        x21 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto vcall_4_1 = x21->vfunc_13();
        std::string sso_8 = "PopAnimRig";
        auto vcall_4_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_4_1);
        x22 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_10(3, x22, 0);
        sso_8 = "m_plantHead";
        arg0->vfunc_13(arg1, &sso_8, 1096, vcall_6_1);
        auto vcall_8_1 = arg0->vfunc_12(arg1, x21, 0);
        return vcall_8_1;
        // 0xc8fc0..0xc91e0: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (50 slots of 0x0d3f70) ---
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
