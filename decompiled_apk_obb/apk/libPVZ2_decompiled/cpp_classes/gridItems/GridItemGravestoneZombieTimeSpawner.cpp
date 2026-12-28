// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemGravestoneZombieTimeSpawner | VTable: 0x24d65b0 (70 virtual slots) | type_info 0x24d6a10 | sizeof: 0x180 (384 bytes)
// C++ name: GridItemGravestoneZombieTimeSpawner
// Inheritance (RTTI primary bases): GridItemGravestoneZombieTimeSpawner -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x24d67f0 (offset_to_top -16, 4 slots): 0x14403c0, 0x144041c, 0x628260, 0x1267be8
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemGravestoneZombieTimeSpawner : public GridItemGravestone {
public:
    // Member Fields (27 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ptr_10; // +0x10
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
    float m_position_mZ; // +0x20 (RealObject::m_position.mZ :: float)
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (GridItem :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    int64_t m_conditionTracker; // +0x80 (GridItem :: GridItemConditionTracker)
    uint64_t m_type; // +0x110 (GridItem :: RtWeakPtr<RtObject>)
    float m_health; // +0x118 (GridItem :: float)
    float m_healthMax; // +0x11c (GridItem :: float)
    int64_t m_gridLocation; // +0x120 (GridItem :: Point, default={"mX":0,"mY":0})
    bool m_hasLinkedAnimRig; // +0x130 (GridItemAnimation :: bool, default=false)
    uint64_t m_animRig; // +0x138 (GridItemAnimation :: RtWeakPtr<RtObject>)
    int32_t m_state; // +0x140 (GridItemGravestone :: long)
    int32_t m_currDamageState; // +0x144 (GridItemGravestone :: long)
    int64_t m_groundEffect; // +0x148 (GridItemGravestone :: EntityComponent_GroundEffect)
    float m_stateTime; // +0x160 (GridItemGravestone :: float)
    float m_stateDuration; // +0x164 (GridItemGravestone :: float)
    float m_eatenProgress; // +0x168 (GridItemGravestone :: float)
    int32_t m_damageStates; // +0x16c (GridItemGravestone :: long)
    float m_nextSpawnTime; // +0x170 (GridItemGravestoneZombieTimeSpawner :: float, default=-1)
    float m_selfDestructTime; // +0x174 (GridItemGravestoneZombieTimeSpawner :: float, default=-1)

    // vtable[0] @ 0x143ccac (104 bytes, 26 instructions)
    // strings: ["GridItemGravestoneZombieTimeSpawner"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a38));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594a38) = call_1_1;
            auto call_1_2 = GridItemGravestone_getRtClass_0x12663d4();
            call_1_1->vfunc_8("GridItemGravestoneZombieTimeSpawner", call_1_2, &GridItemGravestoneZombieTimeSpawner_construct_0x143cd14);
            GridItemGravestoneZombieTimeSpawner_registerClass_0x143cda4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a38));
        }
        return x0;
        // 0x143ccac..0x143cd14: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x143ce8c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x143ce8c..0x143ce94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x144035c (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemGravestone;
        this->ptr_10 = (&vtable_GridItemGravestone + 592);
        this->m_groundEffect = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 344));
        Sexy_RtObject_vfunc_2_0x163b344(&this->m_groundEffect);
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0x144035c..0x14403c0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x143d74c (1952 bytes, 488 instructions)
    // strings: ["GravestoneAnimRig_ZombieTimeSpawner","onDeathAnimFinished"]
    // floats: [-1,2.3283064e-10,0,0.5,-0.5,2.3283064e-10,0,2.3283064e-10,0]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        GridItemGravestone_vfunc_29_0x12671cc(this);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<GravestoneAnimRig_ZombieTimeSpawner>((void*)(x20));
        }
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_8_1);
        if (((int32_t)(((GravestoneAnimRig_ZombieTimeSpawner*)(x20))->m_isDying)) != 0) {
            loc_143d868: // loop header
            return x0;
        }
        auto call_11_1 = sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_11_1);
        x21 = 0x2593760;
        if (x0 != 0) {
            sub_aa1ba8(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8));
            auto call_12_2 = sub_8d6034();
            x0 = (int64_t)(call_12_2);
        }
        if ((((int32_t)x0) & 1) != 0) goto loc_143d868;
        x27 = (int64_t)(*(int64_t*)(x21));
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x27) + 0x9a8)) + 0xe0))) != 5) goto loc_143d868;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s10 = (float)(this->m_nextSpawnTime);
        if (x21 == 0) {
            auto call_16_1 = operator_new@plt(104);
            auto call_16_2 = memset@plt(call_16_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_16_1;
            *(int64_t*)(call_16_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_16_2);
            x21 = (int64_t)(call_16_1);
        }
        nzcv = arm64_fcmp_nzcv(s10, -1.0f); // 0x143d934
        x24 = 0xefc60000;
        x25 = 0x9d2c5680;
        x26 = 0x9908b0df;
        s8 = (float)(-1.0f);
        s9 = (float)(*(float*)((char*)(x21) + 0x24));
        if (s10 == s8) {
            GridItemGravestoneZombieTimeSpawnerPropertySheet* props_18_1 = Get_GridItemGravestoneZombieTimeSpawnerPropertySheet_0x143ea84(this);
            s10 = (float)(simd_scvtf(props_18_1->MinInitialSpawnWaitSeconds)); // 0x143d950
            s11 = (float)(simd_scvtf(props_18_1->MaxInitialSpawnWaitSeconds)); // 0x143d954
            auto call_18_2 = sub_14ceebc(props_18_1->MinInitialSpawnWaitSeconds, props_18_1->MaxInitialSpawnWaitSeconds);
            auto v18_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v18_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_18_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v18_5 = *(int64_t*)((char*)(call_18_2) + (((*(int64_t*)((char*)(call_18_2) + 0x1380) + 1) - (((uint64_t)(v18_3) >> 1) * 624)) << 3));
            auto v18_6 = *(int64_t*)((char*)(call_18_2) + (((*(int64_t*)((char*)(call_18_2) + 0x1380) + 397) - (((uint64_t)(v18_4) >> 1) * 624)) << 3));
            auto v18_7 = ((v18_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_18_2) + (*(int64_t*)((char*)(call_18_2) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_18_2) + (*(int64_t*)((char*)(call_18_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v18_5)) & 1)))) & x26) ^ v18_6) ^ ((uint64_t)(v18_7) >> 1));
            *(int64_t*)((char*)(call_18_2) + 0x1380) = ((*(int64_t*)((char*)(call_18_2) + 0x1380) + 1) - (((uint64_t)(v18_3) >> 1) * 624));
            auto v18_8 = (((uint64_t)(*(int64_t*)((char*)(call_18_2) + (*(int64_t*)((char*)(call_18_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v18_9 = (x25 & ((v18_8 ^ *(int64_t*)((char*)(call_18_2) + (*(int64_t*)((char*)(call_18_2) + 0x1380) << 3))) << 7));
            auto v18_10 = (x24 & ((v18_9 ^ (v18_8 ^ *(int64_t*)((char*)(call_18_2) + (*(int64_t*)((char*)(call_18_2) + 0x1380) << 3)))) << 15));
            auto v18_11 = (v18_10 ^ (v18_9 ^ (v18_8 ^ *(int64_t*)((char*)(call_18_2) + (*(int64_t*)((char*)(call_18_2) + 0x1380) << 3)))));
            float fv18_12 = ((s11 - s10) * ((((float)((uint64_t)((v18_11 ^ ((uint64_t)(v18_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
            this->m_nextSpawnTime = (s9 + (fv18_12 + s10));
            ((GravestoneAnimRig_ZombieTimeSpawner*)(x20))->m_openTime = (s9 + (fv18_12 + s10));
            x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            s9 = (float)((s9 + (fv18_12 + s10)));
            if (x21 == 0) {
                auto call_19_1 = operator_new@plt(104);
                memset@plt(call_19_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_19_1;
                *(int64_t*)(call_19_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_19_1);
            }
            auto call_20_1 = sub_14a4210(-0.5f, 0.5f, ((s9 - *(float*)((char*)(x21) + 0x24)) * 0.5f));
            ((GravestoneAnimRig_ZombieTimeSpawner*)(x20))->m_nextRattleTime = (call_20_1 + (*(float*)((char*)(x21) + 0x24) + ((s9 - *(float*)((char*)(x21) + 0x24)) * 0.5f)));
            x0 = (int64_t)(call_20_1);
            goto loc_143dc04;
        }
        nzcv = arm64_fcmp_nzcv(s9, s10); // 0x143da84
        if (s9 >= s10) {
            sub_143d61c(this, /* sret_x8= */ &local_38);
            auto call_22_2 = sub_aae9f0(*(int64_t*)((char*)(x27) + 0x9a8), &local_38, 0xfffffffb, 6, -1);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            local_8 = (int64_t)(this->m_position);
            call_22_2->vfunc_57(&local_8, 1);
            x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            if (x21 == 0) {
                auto call_23_1 = operator_new@plt(104);
                memset@plt(call_23_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_23_1;
                *(int64_t*)(call_23_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_23_1);
            }
            GridItemGravestoneZombieTimeSpawnerPropertySheet* props_24_1 = Get_GridItemGravestoneZombieTimeSpawnerPropertySheet_0x143ea84(this);
            s10 = (float)(simd_scvtf(props_24_1->MinSpawnWaitSeconds)); // 0x143db30
            s11 = (float)(simd_scvtf(props_24_1->MaxSpawnWaitSeconds)); // 0x143db34
            auto call_24_2 = sub_14ceebc(props_24_1->MinSpawnWaitSeconds, props_24_1->MaxSpawnWaitSeconds);
            auto v24_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_24_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v24_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_24_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v24_5 = *(int64_t*)((char*)(call_24_2) + (((*(int64_t*)((char*)(call_24_2) + 0x1380) + 1) - (((uint64_t)(v24_3) >> 1) * 624)) << 3));
            auto v24_6 = *(int64_t*)((char*)(call_24_2) + (((*(int64_t*)((char*)(call_24_2) + 0x1380) + 397) - (((uint64_t)(v24_4) >> 1) * 624)) << 3));
            auto v24_7 = ((v24_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_24_2) + (*(int64_t*)((char*)(call_24_2) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_24_2) + (*(int64_t*)((char*)(call_24_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v24_5)) & 1)))) & x26) ^ v24_6) ^ ((uint64_t)(v24_7) >> 1));
            *(int64_t*)((char*)(call_24_2) + 0x1380) = ((*(int64_t*)((char*)(call_24_2) + 0x1380) + 1) - (((uint64_t)(v24_3) >> 1) * 624));
            auto v24_8 = (((uint64_t)(*(int64_t*)((char*)(call_24_2) + (*(int64_t*)((char*)(call_24_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v24_9 = (x25 & ((v24_8 ^ *(int64_t*)((char*)(call_24_2) + (*(int64_t*)((char*)(call_24_2) + 0x1380) << 3))) << 7));
            auto v24_10 = (x24 & ((v24_9 ^ (v24_8 ^ *(int64_t*)((char*)(call_24_2) + (*(int64_t*)((char*)(call_24_2) + 0x1380) << 3)))) << 15));
            auto v24_11 = (v24_10 ^ (v24_9 ^ (v24_8 ^ *(int64_t*)((char*)(call_24_2) + (*(int64_t*)((char*)(call_24_2) + 0x1380) << 3)))));
            float fv24_12 = ((s11 - s10) * ((((float)((uint64_t)((v24_11 ^ ((uint64_t)(v24_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
            this->m_nextSpawnTime = (*(float*)((char*)(x21) + 0x24) + (fv24_12 + s10));
            x0 = (int64_t)(call_24_2);
        }
        loc_143dc04:
        nzcv = arm64_fcmp_nzcv(this->m_selfDestructTime, s8); // 0x143dc08
        s9 = (float)(this->m_selfDestructTime);
        if (s9 == s8) {
            GridItemGravestoneZombieTimeSpawnerPropertySheet* props_26_1 = Get_GridItemGravestoneZombieTimeSpawnerPropertySheet_0x143ea84(this);
            s8 = (float)(simd_scvtf(props_26_1->MinSelfDestructWaitSeconds)); // 0x143dc20
            s9 = (float)(simd_scvtf(props_26_1->MaxSelfDestructWaitSeconds)); // 0x143dc24
            auto call_26_2 = sub_14ceebc(props_26_1->MinSelfDestructWaitSeconds, props_26_1->MaxSelfDestructWaitSeconds);
            auto v26_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_26_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v26_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_26_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
            auto v26_5 = *(int64_t*)((char*)(call_26_2) + (((*(int64_t*)((char*)(call_26_2) + 0x1380) + 1) - (((uint64_t)(v26_3) >> 1) * 624)) << 3));
            auto v26_6 = *(int64_t*)((char*)(call_26_2) + (((*(int64_t*)((char*)(call_26_2) + 0x1380) + 397) - (((uint64_t)(v26_4) >> 1) * 624)) << 3));
            auto v26_7 = ((v26_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_26_2) + (*(int64_t*)((char*)(call_26_2) + 0x1380) << 3)) & 0xffffffff80000000));
            *(int64_t*)((char*)(call_26_2) + (*(int64_t*)((char*)(call_26_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v26_5)) & 1)))) & x26) ^ v26_6) ^ ((uint64_t)(v26_7) >> 1));
            *(int64_t*)((char*)(call_26_2) + 0x1380) = ((*(int64_t*)((char*)(call_26_2) + 0x1380) + 1) - (((uint64_t)(v26_3) >> 1) * 624));
            auto v26_8 = (((uint64_t)(*(int64_t*)((char*)(call_26_2) + (*(int64_t*)((char*)(call_26_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
            auto v26_9 = (x25 & ((v26_8 ^ *(int64_t*)((char*)(call_26_2) + (*(int64_t*)((char*)(call_26_2) + 0x1380) << 3))) << 7));
            auto v26_10 = (x24 & ((v26_9 ^ (v26_8 ^ *(int64_t*)((char*)(call_26_2) + (*(int64_t*)((char*)(call_26_2) + 0x1380) << 3)))) << 15));
            auto v26_11 = (v26_10 ^ (v26_9 ^ (v26_8 ^ *(int64_t*)((char*)(call_26_2) + (*(int64_t*)((char*)(call_26_2) + 0x1380) << 3)))));
            float fv26_12 = ((s9 - s8) * ((((float)((uint64_t)((v26_11 ^ ((uint64_t)(v26_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
            x0 = (int64_t)(call_26_2);
            x21 = (int64_t)(((int32_t)((fv26_12 + s8))));
            if (((int32_t)(x21)) < 1) goto loc_143d868;
            x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            if (x20 == 0) {
                auto call_28_1 = operator_new@plt(104);
                auto call_28_2 = memset@plt(call_28_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_28_1;
                *(int64_t*)(call_28_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_28_2);
                x20 = (int64_t)(call_28_1);
            }
            this->m_selfDestructTime = (*(float*)((char*)(x20) + 0x24) + ((float)((int32_t)x21)));
            goto loc_143d868;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
        if (x21 == 0) {
            auto call_31_1 = operator_new@plt(104);
            auto call_31_2 = memset@plt(call_31_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_31_1;
            *(int64_t*)(call_31_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_31_2);
            x21 = (int64_t)(call_31_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x24), s9); // 0x143dd78
        if (*(float*)((char*)(x21) + 0x24) < s9) goto loc_143d868;
        sub_143e34c(this, -1);
        sub_143e34c(this, 0);
        sub_143e34c(this, 1);
        sub_12676ac(this, 3);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onDeathAnimFinished";
        sub_6fdddc(&local_40, &local_28, &sso_8);
        sub_143e5ec(x20, &local_40);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_37_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_37_2);
        goto loc_143d868;
        // 0x143d74c..0x143deec: 488 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // vtable[61] @ 0x143d2fc (800 bytes, 200 instructions)
    // strings: ["GravestoneAnimRig_ZombieTimeSpawner"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_143d61c(this, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_1069570(x20);
        GridItemGravestone_vfunc_61_0x1266bb0(this);
        auto call_4_4 = GravestoneSubSystem_getRtClass_0x812988();
        auto call_4_5 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_4_4);
        sub_813308(call_4_5, this);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_animRig);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<GravestoneAnimRig_ZombieTimeSpawner>((void*)(x20));
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 224));
        auto call_16_4 = sub_5ac2b0((x21 + 244), 0, &local_10, (x21 + 8), 1);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x8 = (int64_t)(*(int32_t*)((char*)(call_16_4) + 0x84));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(9)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 518) != 0) {
                ((GravestoneAnimRig_ZombieTimeSpawner*)(x20))->m_helmType = ((int32_t)x8);
            }
        }
        x20->vfunc_32(this->m_currDamageState, 0);
        auto call_19_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_19_2);
        return x0;
        // 0x143d2fc..0x143d61c: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (7 unwind)
    }

    // vtable[62] @ 0x143e800 (636 bytes, 159 instructions)
    // strings: ["GravestoneAnimRig_ZombieTimeSpawner","onDeathAnimFinished"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = GridItemGravestone_vfunc_62_0x1267934(this);
        nzcv = arm64_fcmp_nzcv(this->m_health, 0.0f); // 0x143e834
        x0 = (int64_t)(call_0_1);
        if (this->m_health <= 0.0f) {
            this->m_health = std::bit_cast<float>((int32_t)(0x3f800000));
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<GravestoneAnimRig_ZombieTimeSpawner>((void*)(x20));
            }
            auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
            x0 = (int64_t)(call_9_1);
            if (((int32_t)(((GravestoneAnimRig_ZombieTimeSpawner*)(x20))->m_isDying)) == 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_thisPtr);
                sub_14d90fc(&local_20, &local_18);
                std::string sso_0 = "onDeathAnimFinished";
                sub_6fdddc(&local_30, &local_20, sp);
                sub_143e5ec(x20, &local_30);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_20);
                auto call_14_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_14_2);
            }
        }
        return x0;
        // 0x143e800..0x143ea7c: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8050d4 (276 bytes, 69 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_8050d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            auto call_5_1 = GridItemGravestonePropertySheet_getRtClass_0x1265c10();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0x8050d4..0x8051e8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x812fac (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_812fac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(arg0) + 0x18) == *(int64_t*)((char*)(arg0) + 0x20));
        // 0x812fac..0x812fbc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x813308 (408 bytes, 102 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_813308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x10) = 1;
            auto call_1_1 = sub_ce4d8c();
            *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0x812fac);
            local_18 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
            local_40 = (int64_t)(g_data_0x814b5c);
            x8 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x3e0));
            x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_1_1) + 0x3e0)) + 0x248));
            x10 = (int64_t)(&vtable_Sexy_Delegate0wRet_bool);
            if (*(int64_t*)((char*)(x8) + 0x248) != *(int64_t*)((char*)(x8) + 0x250)) {
                *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
                *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_18) + 8)) + 0xc);
                *(int64_t*)(x9) = x10;
                *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_18) + 8));
                *(int64_t*)((char*)(x9) + 0x28) = local_40;
                *(int64_t*)((char*)(x8) + 0x248) = (*(int64_t*)((char*)(x8) + 0x248) + 48);
            } else {
                sub_5f5c04((x8 + 576), &local_18);
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
            sub_14d90ec(x0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 8);
        } else {
            sub_814bd4((arg0 + 24), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_7_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_7_2);
        return x0;
        // 0x813308..0x8134a0: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x814b5c (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_814b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x814b5c..0x814b78: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x814bd4 (496 bytes, 124 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_814bd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_814d40;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_814c80;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_814c80:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_814c8c: // loop header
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
                goto loc_814ce0;
            }
            x24 = (int64_t)(x23);
            loc_814ce0:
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
        loc_814d40:
        x19 = 0;
        goto loc_814c8c;
        // 0x814bd4..0x814dc4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x8230a0 (384 bytes, 96 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8230a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = sub_5ab660((arg0 + 128), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)((arg0 + 128));
        x21 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_2)))) & 1) != 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x620) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x22 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_5f5ebc(arg0);
            auto call_3_2 = sub_5e5924((x22 + 8), (call_3_1 + 200));
            x21 = (int64_t)(sp);
            x23 = (int64_t)(call_3_2);
            if ((x22 + 16) == x23) goto loc_823194;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x23 + 56));
            goto loc_823198;
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_5_2);
        loc_8231c0:
        return x0;
        loc_823194:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_823198:
        sub_14d91c8(x20, x21);
        RtWeakPtr_Reset_0x14d9154(x21);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_7_4 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_7_4);
        goto loc_8231c0;
        // 0x8230a0..0x823220: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x8d6034 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d6034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x40);
        // 0x8d6034..0x8d603c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaa1ba8 (56 bytes, 14 instructions, role=helper_d1, classCallers=721)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = WaveManagerModule_getRtClass_0x8cf3dc(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        return ((call_0_2 == 0) ? 0 : (call_0_2 + 24));
        // 0xaa1ba8..0xaa1be0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xaaf85c (64 bytes, 16 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_956c78(*(int64_t*)(0x2593760));
        return sub_aa0e44((arg0 + 296), *(int64_t*)((char*)(arg0) + 0x130), *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8));
        // 0xaaf85c..0xaaf89c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1069570 (132 bytes, 33 instructions, role=helper_d1, classCallers=9)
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

    // helper @ 0x12676ac (648 bytes, 162 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12676ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_8050d4(arg0);
        x8 = (int64_t)(*(uint8_t*)((char*)(call_0_1) + 0x108));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_12676fc;
            goto loc_126787c;
        }
        if (*(int64_t*)((char*)(x20) + 0x110) != 0) {
            loc_12676fc:
            auto call_4_1 = sub_ce4d8c();
            auto call_4_2 = Effect_PopAnim_getRtClass_0x1230edc();
            auto call_4_3 = sub_aa1efc(call_4_1, call_4_2);
            x22 = (int64_t)(call_4_3);
            x23 = (int64_t)((x20 + 264));
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258e3a0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12678b4;
            loc_126772c: // loop header
            sub_105cef0(x23, /* sret_x8= */ &local_18);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            sub_123251c(x22, x23, 0);
            *(float*)(&local_18) = (*(float*)((char*)(arg0) + 0x18) + 0.0f);
            *(float*)(&local_20) = (*(float*)((char*)(arg0) + 0x20) + *(float*)(&g_data_0x258e3a8));
            sub_ac46dc(x22, &local_18, -1, (*(float*)((char*)(arg0) + 0x20) + *(float*)(&g_data_0x258e3a8)), *(float*)((char*)(arg0) + 0x20), 0.0f, *(float*)(&g_data_0x258e3a8));
            sub_12325f8(x22, 1);
            auto vcall_9_6 = arg0->vfunc_44();
            *(int32_t*)((char*)(x22) + 0x1c) = ((int32_t)((((int32_t)(vcall_9_6)) + 1)));
            if (((int32_t)x21) != 0) {
                sub_14d5764("animation%d", (((int32_t)x21) + 1), /* sret_x8= */ sp);
                sub_1232824(x22, sp, 0);
            } else {
                std::string sso_0 = "animation";
                sub_1232824(x22, sp, 0);
            }
        }
        loc_126787c:
        auto call_14_1 = sub_10b0608(arg0, (x20 + 288), 0.0f);
        x0 = (int64_t)(call_14_1);
        return x0;
        loc_12678b4:
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x258e3a0);
        if (((int32_t)(call_16_1)) == 0) goto loc_126772c;
        *(int32_t*)(&g_data_0x258e3a8) = 0x420c0000;
        __cxa_guard_release@plt(g_data_0x258e3a0);
        goto loc_126772c;
        // 0x12676ac..0x1267934: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x1267be8 (20 bytes, 5 instructions, role=secondary_vtable, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto GridItemGravestoneSunOnDestruction_0x10_vfunc_3_0x1267be8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(401000, this->i32_114, 0);
        // 0x1267be8..0x1267bfc: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143cc44 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto GridItemGravestoneZombieTimeSpawner_getRtClass_0x143cc44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a38));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2594a38) = call_1_1;
            auto call_1_2 = GridItemGravestone_getRtClass_0x12663d4();
            call_1_1->vfunc_8("GridItemGravestoneZombieTimeSpawner", call_1_2, &GridItemGravestoneZombieTimeSpawner_construct_0x143cd14);
            GridItemGravestoneZombieTimeSpawner_registerClass_0x143cda4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2594a38));
        }
        return x0;
        // 0x143cc44..0x143ccac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x143cd14 (144 bytes, 36 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto GridItemGravestoneZombieTimeSpawner_construct_0x143cd14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x180);
        sub_76d2f8();
        *(int64_t*)(call_0_1) = &vtable_GridItemGravestone;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemGravestone + 592);
        sub_13eeea8((call_0_1 + 328));
        *(int64_t*)(call_0_1) = &vtable_GridItemGravestoneZombieTimeSpawner;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemGravestoneZombieTimeSpawner + 592);
        *(float*)((char*)(call_0_1) + 0x170) = -1.0f;
        *(float*)((char*)(call_0_1) + 0x174) = -1.0f;
        return call_0_1;
        // 0x143cd14..0x143cda4: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x143cda4 (232 bytes, 58 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto GridItemGravestoneZombieTimeSpawner_registerClass_0x143cda4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 114;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 25966;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("GridItemGravestoneZombieTimeSpawner");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("GridItemGravestoneZombieTimeSpawner") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &GridItemGravestoneZombieTimeSpawner_buildSymbols_0x143ce94, 0x180, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x143cda4..0x143ce8c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x143ce94 (1012 bytes, 253 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto GridItemGravestoneZombieTimeSpawner_buildSymbols_0x143ce94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2594a38));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa38) = call_1_1;
            auto call_1_2 = GridItemGravestone_getRtClass_0x12663d4();
            call_1_1->vfunc_8("GridItemGravestoneZombieTimeSpawner", call_1_2, &GridItemGravestoneZombieTimeSpawner_construct_0x143cd14);
            GridItemGravestoneZombieTimeSpawner_registerClass_0x143cda4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa38));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa38));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa38) = call_3_1;
            auto call_3_2 = GridItemGravestone_getRtClass_0x12663d4();
            call_3_1->vfunc_8("GridItemGravestoneZombieTimeSpawner", call_3_2, &GridItemGravestoneZombieTimeSpawner_construct_0x143cd14);
            GridItemGravestoneZombieTimeSpawner_registerClass_0x143cda4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa38));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "GridItemGravestone";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_nextSpawnTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 368, vcall_6_2);
        sso_20 = "m_selfDestructTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 372, vcall_8_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2594c18), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_143d0c4: // loop header
            sso_20 = "onDeathAnimFinished";
            auto vcall_11_1 = arg0->vfunc_7(2, 0);
            std::string sso_8 = "const std::string&";
            auto call_11_2 = sub_709e68(arg0, &sso_8);
            auto call_11_3 = sub_161be6c(arg0, 6, arg1, vcall_11_1, 1, call_11_2);
            auto vcall_11_4 = arg0->vfunc_15(arg1, &sso_20, g_data_0x2594be8, call_11_3, 0);
            x0 = (int64_t)(vcall_11_4);
            return x0;
        }
        auto call_17_1 = __cxa_guard_acquire@plt(g_data_0x2594c18);
        if (((int32_t)(call_17_1)) == 0) goto loc_143d0c4;
        *(int32_t*)((char*)(g_data_0x2594be8) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2594be8) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2594be8) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x143ea7c);
        *(int64_t*)(g_data_0x2594be8) = &vtable_Sexy_Delegate1_std_string_const;
        *(int64_t*)((char*)(g_data_0x2594be8) + 0x28) = g_data_0x14404d4;
        __cxa_guard_release@plt(g_data_0x2594c18);
        goto loc_143d0c4;
        // 0x143ce94..0x143d288: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0x143d61c (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto sub_143d61c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        GridItemGravestoneZombieTimeSpawnerPropertySheet* props_0_1 = Get_GridItemGravestoneZombieTimeSpawnerPropertySheet_0x143ea84();
        auto v0_2 = ((((props_0_1->ZombieTypeName) & 1) == 0) ? ((uint64_t)(props_0_1->ZombieTypeName) >> 1) : *(int64_t*)((char*)(props_0_1) + 0x178));
        x0 = (int64_t)(props_0_1);
        if (v0_2 != 0) {
            x20 = (int64_t)((x0 + 368));
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x21 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x22) + 0x620) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x21 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_5e5924((x21 + 8), x20);
            x20 = (int64_t)(call_3_1);
            if ((x21 + 16) == x20) goto loc_143d700;
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_4_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x20 + 56));
            return call_4_2;
        }
        sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        return sub_8230a0(/* sret_x8= */ sret_x8);
        loc_143d700:
        return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        // 0x143d61c..0x143d728: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x143e34c (672 bytes, 168 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto sub_143e34c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0, local_c = 0;
        sub_143d61c(this, /* sret_x8= */ &local_18);
        auto call_0_2 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_18, 0xfffffffb, 6, -1);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        local_8 = (int64_t)(this->m_position);
        local_10 = (int64_t)(((int32_t)(this->m_position_mZ)));
        sub_628058(call_0_2, &local_8);
        local_10 = (int64_t)(((int32_t)(this->m_position_mZ)));
        auto call_0_5 = sub_9b17f8(this->m_position_mY);
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)(call_0_5)) + ((int32_t)(((int32_t)(arg1)))))))), (uint32_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc))))); // 0x143e3f8
        nzcv = (((((nzcv >> 3) & 1u) != (nzcv & 1u)))) ? arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)(call_0_5)) + ((int32_t)(((int32_t)(arg1)))))))), (uint32_t)(0U)) : 0x8u; // 0x143e3fc
        auto v0_6 = (((((nzcv >> 3) & 1u) == (nzcv & 1u))) ? ((int32_t)(((int32_t)(arg1)))) : (-((int32_t)(((int32_t)(arg1))))));
        auto call_0_7 = sub_14ceebc();
        auto v0_8 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_7) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_9 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_7) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_10 = *(int64_t*)((char*)(call_0_7) + (((*(int64_t*)((char*)(call_0_7) + 0x1380) + 1) - (((uint64_t)(v0_8) >> 1) * 624)) << 3));
        auto v0_11 = *(int64_t*)((char*)(call_0_7) + (((*(int64_t*)((char*)(call_0_7) + 0x1380) + 397) - (((uint64_t)(v0_9) >> 1) * 624)) << 3));
        auto v0_12 = ((v0_10 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_7) + (*(int64_t*)((char*)(call_0_7) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_7) + (*(int64_t*)((char*)(call_0_7) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_10)) & 1)))) & 0x9908b0df) ^ v0_11) ^ ((uint64_t)(v0_12) >> 1));
        auto v0_13 = (((uint64_t)(*(int64_t*)((char*)(call_0_7) + (*(int64_t*)((char*)(call_0_7) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_14 = (0x9d2c5680 & ((v0_13 ^ *(int64_t*)((char*)(call_0_7) + (*(int64_t*)((char*)(call_0_7) + 0x1380) << 3))) << 7));
        auto v0_15 = (0xefc60000 & ((v0_14 ^ (v0_13 ^ *(int64_t*)((char*)(call_0_7) + (*(int64_t*)((char*)(call_0_7) + 0x1380) << 3)))) << 15));
        auto v0_16 = (v0_15 ^ (v0_14 ^ (v0_13 ^ *(int64_t*)((char*)(call_0_7) + (*(int64_t*)((char*)(call_0_7) + 0x1380) << 3)))));
        float fv0_17 = ((((float)((uint64_t)((v0_16 ^ ((uint64_t)(v0_16) >> 18))))) * 2.3283064e-10f) + (((float)((uint64_t)((v0_16 ^ ((uint64_t)(v0_16) >> 18))))) * 2.3283064e-10f));
        *(int64_t*)((char*)(call_0_7) + 0x1380) = ((*(int64_t*)((char*)(call_0_7) + 0x1380) + 1) - (((uint64_t)(v0_8) >> 1) * 624));
        *(float*)(&local_8) = ((((fv0_17 + 0.0f) + -1.0f) * 64.0f) + this->m_position);
        *(float*)(&local_c) = (this->m_position_mY + ((float)((int32_t)(((int32_t)((((int32_t)(v0_6)) * 76)))))));
        auto call_0_18 = ZombieTosserSubSystem_getRtClass_0x69e624(((((fv0_17 + 0.0f) + -1.0f) * 64.0f) + this->m_position), 64.0f, (this->m_position_mY + ((float)((int32_t)(((int32_t)((((int32_t)(v0_6)) * 76))))))), -1.0f);
        auto call_0_19 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_18);
        sub_14d90e4(&local_20, 0);
        local_28 = 0;
        local_38 = 0;
        sub_69f640(call_0_19, call_0_2, &local_8, &local_20, 1, 0, 70.0f, 1.0f);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x143e34c..0x143e5ec: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x143e5ec (532 bytes, 133 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143e5ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0x25d) = 1;
        local_8 = 0;
        local_8 = (int64_t)(((int32_t)((((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x25c))) == 0) ? 10 : 8) << 1))));
        local_18 = 0;
        memcpy@plt((&local_8 | 1), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x25c))) == 0) ? "closed_die" : "open_die"), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x25c))) == 0) ? 10 : 8), /* sret_x8= */ &local_8);
        *(uint8_t*)((char*)((&local_8 | 1)) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x25c))) == 0) ? 10 : 8)) = 0;
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_143e7b0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_143e6fc;
                goto loc_143e70c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_143e6fc:
            memcpy@plt(x23, x22, x21);
            loc_143e70c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        *(int32_t*)((char*)(arg0) + 0x24c) = ((int32_t)(call_9_1));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_143e7b0:
        throw_length_error_0x5ac64c();
        // 0x143e5ec..0x143e800: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x143ea7c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_143ea7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x118) = 0;
        return sub_8aeb28(arg0);
        // 0x143ea7c..0x143ea84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x143ea84 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto Get_GridItemGravestoneZombieTimeSpawnerPropertySheet_0x143ea84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemGravestoneZombieTimeSpawnerPropertySheet>((void*)(x19));
        }
        return x19;
        // 0x143ea84..0x143ebe0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x14403c0 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto GridItemGravestoneZombieTimeSpawner_0x10_vfunc_0_0x14403c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridItemGravestone;
        this->vtable = (&vtable_GridItemGravestone + 592);
        this->ptr_138 = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 328));
        Sexy_RtObject_vfunc_2_0x163b344((this + 312));
        return GridItemAnimation_vfunc_2_0x76d350((this - 0x10));
        // 0x14403c0..0x144041c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x144041c (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto GridItemGravestoneZombieTimeSpawner_0x10_vfunc_1_0x144041c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x10)) = &vtable_GridItemGravestone;
        this->vtable = (&vtable_GridItemGravestone + 592);
        this->ptr_138 = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 328));
        Sexy_RtObject_vfunc_2_0x163b344((this + 312));
        GridItemAnimation_vfunc_2_0x76d350((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x144041c..0x1440480: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14404d4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_14404d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x14404d4..0x14404f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (70 slots of 0x24d65b0) ---
    //   [0] 0x143ccac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x143ce8c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x804d98  inherited, implemented by GridItemGravestone; introduced by Sexy::RtObject
    //   [3] 0x144035c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1266af8  inherited, implemented by GridItemGravestone; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6bce5c  inherited, implemented by GridItem; introduced by GameObject
    //   [12] 0x1266fe4  inherited, implemented by GridItemGravestone; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x1267c24  inherited, implemented by GridItemGravestone; introduced by RealObject
    //   [21] 0x804e58  inherited, implemented by GridItemGravestone; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x1267bfc  inherited, implemented by GridItemGravestone; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x76e284  inherited, implemented by GridItemAnimation; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0x143d74c  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x806840  inherited, implemented by GridItem; introduced by BoardEntity
    //   [36] 0x806b0c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x804e68  inherited, implemented by GridItemGravestone; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x1267bd4  inherited, implemented by GridItemGravestone; introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x804e70  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x804e80  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0x1267098  inherited, implemented by GridItemGravestone; introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0x143d2fc  own implementation (rendered above); introduced by GridItem
    //   [62] 0x143e800  own implementation (rendered above); introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x804e90  inherited, implemented by GridItemGravestone; introduced by GridItemAnimation
    //   [66] 0x804eb8  inherited, implemented by GridItemGravestone; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [68] 0x1267090  inherited, implemented by GridItemGravestone; introduced by GridItemGravestone
    //   [69] 0x1267b80  inherited, implemented by GridItemGravestone; introduced by GridItemGravestone
};
