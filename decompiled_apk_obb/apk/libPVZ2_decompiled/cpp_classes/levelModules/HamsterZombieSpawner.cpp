// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HamsterZombieSpawner | VTable: 0x2427380 (22 virtual slots) | type_info 0x2427430 | sizeof: 0x58 (88 bytes)
// C++ name: HamsterZombieSpawner
// Inheritance (RTTI primary bases): HamsterZombieSpawner -> ZombieSpawnerAction -> WaveAction -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveAction)
#pragma once
#include "../../arm64_intrinsics.h"

class HamsterZombieSpawner : public ZombieSpawnerAction {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (WaveAction :: RtWeakPtr<RtObject>)
    int64_t m_zombieLoot; // +0x18 (HamsterZombieSpawner :: std::vector<Loot>, default=[])
    int64_t m_zombieLoot_end; // +0x20 (HamsterZombieSpawner::m_zombieLoot.__end_ :: int64_t)
    int64_t m_stormTargets; // +0x30 (HamsterZombieSpawner :: std::vector<Point>, default=[])
    int64_t m_stormTargets_end; // +0x38 (HamsterZombieSpawner::m_stormTargets.__end_ :: int64_t)
    int32_t m_nextZombieIndex; // +0x48 (HamsterZombieSpawner :: long, default=0)
    float m_nextGroupTime; // +0x4c (HamsterZombieSpawner :: float, default=3.4028235e+38)
    float m_fullSpawnTime; // +0x50 (HamsterZombieSpawner :: float, default=3.4028235e+38)

    // vtable[0] @ 0xd0e2a0 (104 bytes, 26 instructions)
    // strings: ["HamsterZombieSpawner"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25836e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25836e0) = call_1_1;
            auto call_1_2 = ZombieSpawnerAction_getRtClass_0x8d025c();
            call_1_1->vfunc_8("HamsterZombieSpawner", call_1_2, &HamsterZombieSpawner_construct_0xd0e308);
            HamsterZombieSpawner_registerClass_0xd0e39c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25836e0));
        }
        return x0;
        // 0xd0e2a0..0xd0e308: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd0e468 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd0e468..0xd0e470: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd1068c (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_HamsterZombieSpawner;
        x0 = (int64_t)(this->m_stormTargets);
        if (x0 != 0) {
            this->m_stormTargets_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_zombieLoot);
        if (x0 != 0) {
            this->m_zombieLoot_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xd1068c..0xd106f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd106f4 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_HamsterZombieSpawner;
        x0 = (int64_t)(this->m_stormTargets);
        if (x0 != 0) {
            this->m_stormTargets_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_zombieLoot);
        if (x0 != 0) {
            this->m_zombieLoot_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xd106f4..0xd10764: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xd0f450 (504 bytes, 126 instructions)
    // strings: ["Play_UI_Game_Hamsterstorm","["]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_d0f648(this);
        auto call_0_2 = sub_d0f648(this);
        auto v0_3 = ((((int32_t)((((int32_t)(this->m_nextZombieIndex)) + ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x74)))))) > ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x60) - *(int64_t*)((char*)(call_0_2) + 0x58))) >> 5)))) ? ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x60) - *(int64_t*)((char*)(call_0_2) + 0x58))) >> 5))) : ((int32_t)((((int32_t)(this->m_nextZombieIndex)) + ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x74)))))));
        auto call_0_4 = sub_d0fa24(this, ((int32_t)(((int32_t)(arg1)))), x2, this->m_nextZombieIndex, ((int32_t)(v0_3)));
        this->m_nextZombieIndex = ((int32_t)(v0_3));
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)TimeMgr::GetInstance();
        double fv2_1 = simd_pack_f32x2((((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x21) + 0x78)), (*(float*)((char*)((x22 + 36)) + 0) + *(float*)((char*)(x21) + 0x7c)));
        this->m_nextGroupTime = (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x21) + 0x78));
        this->m_fullSpawnTime = (*(float*)((char*)((x22 + 36)) + 0) + *(float*)((char*)(x21) + 0x7c));
        if ((((int32_t)x19) & 1) == 0) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_4_1 = operator_new@plt(72);
                memset@plt(call_4_1, 0, 72);
                *(int64_t*)(call_4_1) = &vtable_AudioMgr;
                *(int64_t*)((call_4_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_4_1;
                *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x10) = (call_4_1 + 0x18);
                auto call_4_3 = operator_new@plt(16);
                *(int32_t*)(call_4_3) = 0;
                *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_4_1 + 56)), call_4_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_4_1 + 48)), call_4_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_4_1) + 0x28) = call_4_3;
                *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Game_Hamsterstorm", 0);
            sub_ce4d8c();
            sub_aa4824();
            auto call_5_4 = sub_ce4d8c();
            local_0 = 0;
            local_10 = 0;
            sub_5b5b84(sp, "[", 23);
            auto call_5_6 = sub_aac008(call_5_4, sp, 19, 1);
            x0 = (int64_t)(call_5_6);
            if (((local_0) & 1) != 0) {
                auto call_6_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0xd0f450..0xd0f648: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[14] @ 0xd0f764 (440 bytes, 110 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = sub_d0f648(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x60) - *(int64_t*)((char*)(x0) + 0x58))) >> 5)) > (uint64_t)(this->m_nextZombieIndex)) {
            x22 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x22))->m_curTime, this->m_nextGroupTime); // 0xd0f7e0
            if (((TimeMgr*)(x22))->m_curTime > this->m_nextGroupTime) {
                auto call_4_1 = sub_d0f648(this);
                auto v4_2 = ((((int32_t)((((int32_t)(this->m_nextZombieIndex)) + ((int32_t)(*(int32_t*)((char*)(x21) + 0x74)))))) > ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_4_1) + 0x60) - *(int64_t*)((char*)(call_4_1) + 0x58))) >> 5)))) ? ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_4_1) + 0x60) - *(int64_t*)((char*)(call_4_1) + 0x58))) >> 5))) : ((int32_t)((((int32_t)(this->m_nextZombieIndex)) + ((int32_t)(*(int32_t*)((char*)(x21) + 0x74)))))));
                auto call_4_3 = sub_d0fa24(this, ((int32_t)x20), x2, this->m_nextZombieIndex, ((int32_t)(v4_2)));
                this->m_nextZombieIndex = ((int32_t)(v4_2));
                x0 = (int64_t)(call_4_3);
                x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if (x22 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    auto call_5_2 = memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x23) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x0 = (int64_t)(call_5_2);
                    x22 = (int64_t)(call_5_1);
                }
                this->m_nextGroupTime = (((TimeMgr*)(x22))->m_curTime + *(float*)((char*)(x21) + 0x78));
            }
            if (x22 == 0) {
                auto call_8_1 = operator_new@plt(104);
                auto call_8_2 = memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_8_2);
                x22 = (int64_t)(call_8_1);
            }
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x22))->m_curTime, this->m_fullSpawnTime); // 0xd0f8a0
            if (((TimeMgr*)(x22))->m_curTime > this->m_fullSpawnTime) {
                auto call_10_1 = sub_d0f648(this);
                x0 = (int64_t)(call_10_1);
                x8 = (int64_t)(this->m_nextZombieIndex);
                x9 = (int64_t)((*(int64_t*)((char*)(call_10_1) + 0x60) - *(int64_t*)((char*)(call_10_1) + 0x58)));
                if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x60) - *(int64_t*)((char*)(x0) + 0x58))) >> 5)) > (uint64_t)(x8)) {
                    auto call_11_1 = sub_d0f648(this);
                    auto v11_2 = (((int32_t)(this->m_nextZombieIndex)) + ((int32_t)((((int32_t)(((uint64_t)(x9) >> 5))) - ((int32_t)x8)))));
                    auto v11_3 = ((((int32_t)(v11_2)) > ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_11_1) + 0x60) - *(int64_t*)((char*)(call_11_1) + 0x58))) >> 5)))) ? ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_11_1) + 0x60) - *(int64_t*)((char*)(call_11_1) + 0x58))) >> 5))) : ((int32_t)(v11_2)));
                    auto call_11_4 = sub_d0fa24(this, ((int32_t)x20), x2, this->m_nextZombieIndex, ((int32_t)(v11_3)));
                    this->m_nextZombieIndex = ((int32_t)(v11_3));
                    x0 = (int64_t)(call_11_4);
                }
            }
        }
        return x0;
        // 0xd0f764..0xd0f91c: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xd0f9a0 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0;
        auto call_0_1 = sub_d0f648(this);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->m_nextZombieIndex);
        x9 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x60) - *(int64_t*)((char*)(call_0_1) + 0x58)));
        x20 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x60) - *(int64_t*)((char*)(x0) + 0x58))) >> 5)) > (uint64_t)(x8)) {
            auto call_1_1 = sub_d0f648(this);
            auto v1_2 = (((int32_t)(this->m_nextZombieIndex)) + ((int32_t)((((int32_t)(((uint64_t)(x9) >> 5))) - ((int32_t)x8)))));
            auto v1_3 = ((((int32_t)(v1_2)) > ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_1_1) + 0x60) - *(int64_t*)((char*)(call_1_1) + 0x58))) >> 5)))) ? ((int32_t)(((uint64_t)((*(int64_t*)((char*)(call_1_1) + 0x60) - *(int64_t*)((char*)(call_1_1) + 0x58))) >> 5))) : ((int32_t)(v1_2)));
            auto call_1_4 = sub_d0fa24(this, ((int32_t)x20), x2, this->m_nextZombieIndex, ((int32_t)(v1_3)));
            this->m_nextZombieIndex = ((int32_t)(v1_3));
            x0 = (int64_t)(call_1_4);
        }
        return x0;
        // 0xd0f9a0..0xd0fa24: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xd10274 (348 bytes, 87 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = sub_d0f648();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x58));
        x23 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x58) == *(int64_t*)((char*)(x0) + 0x60)) {
        } else {
            loc_d102d0:
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_1068d14(x21, arg1);
            auto call_7_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_3, (x20 + 24), /* sret_x8= */ sp);
            auto call_7_5 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)((x20 + 24));
            x21 = (int64_t)(call_7_3);
            if (((call_7_5) & 1) == 0) {
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 != 0) {
                    auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x21 = (int64_t)(call_9_1);
                    goto loc_d102b0;
                }
            }
            x21 = 0;
            goto loc_d102b0;
        }
        do {
            return x0;
            loc_d102b0: // loop header
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_2_2 = sub_1068d14(x21, arg1);
            x0 = (int64_t)(call_2_2);
            x20 = (int64_t)((x20 + 8));
        } while (x20 == x23);
        goto loc_d102d0;
        // 0xd10274..0xd103d0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[17] @ 0xd0fe10 (1124 bytes, 281 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        auto call_0_1 = sub_d0f648(this);
        auto call_0_2 = sub_ce4d8c();
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_38 = 0;
        x19 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(*(int32_t*)((char*)(call_0_2) + 0xdc));
        x26 = (int64_t)(this);
        if (((int32_t)(x22)) >= 1) {
            x8 = 0;
            x9 = 0;
            if (0 == 0) {
            } else {
                loc_d0fe8c:
                *(int32_t*)(x9) = ((int32_t)x8);
                local_78 = (int64_t)((x9 + 0x4));
                goto loc_d0fea4;
            }
            loc_d0fe98:
            sub_5ff174(&local_70, &local_38);
            loc_d0fea4:
            local_38 = (int64_t)(((int32_t)((((int32_t)(local_38)) + 1))));
            x8 = (int64_t)((((int32_t)(local_38)) + 1));
            if (((int32_t)(x8)) < ((int32_t)x22)) goto loc_d0fe80;
        }
        auto call_7_1 = sub_ce4d8c();
        local_58 = 0;
        local_60 = 0;
        x23 = (int64_t)(*(int32_t*)((char*)(call_7_1) + 0xd8));
        if (((int32_t)x22) != 0) {
            sub_9a3898(&local_58, x22);
        }
        if (((int32_t)x22) >= 1) {
            x24 = 0;
            x25 = 24;
            do {
                local_38 = 0;
                if (((int32_t)x23) >= 1) {
                    x8 = 0;
                    do {
                        if (((int32_t)x8) >= ((int32_t)(*(int32_t*)((char*)(x21) + 0x80)))) {
                            if (((int32_t)x8) <= ((int32_t)(*(int32_t*)((char*)(x21) + 0x84)))) {
                                x9 = (int64_t)(((local_58 + (x24 * x25)) + 0x8));
                                x10 = (int64_t)(local_58);
                                x11 = (int64_t)(*(int64_t*)(((local_58 + (x24 * x25)) + 0x8)));
                                if (*(int64_t*)(x9) != *(int64_t*)((char*)(x9) + 0x8)) {
                                    *(int32_t*)(x11) = ((int32_t)x8);
                                    *(int64_t*)(x9) = (x11 + 0x4);
                                } else {
                                    sub_5ff174((x10 + (x24 * x25)), &local_38);
                                }
                            }
                        }
                        local_38 = (int64_t)(((int32_t)((((int32_t)(local_38)) + 1))));
                        x8 = (int64_t)((((int32_t)(local_38)) + 1));
                    } while (((int32_t)(x8)) < ((int32_t)x23));
                }
                x24 = (int64_t)((x24 + 1));
            } while (x24 < x22);
        }
        x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x60));
        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
        if (x25 != x24) {
            local_8 = (int64_t)((x26 + 48));
            x23 = (int64_t)(((char*)(&local_38) + 24));
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, x25);
                *(int32_t*)((char*)(local_28) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x10)));
                *(int64_t*)(local_28) = *(int64_t*)((char*)(x25) + 0x8);
                RtWeakPtr_InitNull_0x14d90dc(x23);
                RtWeakPtr_CopyAssign_0x14d920c(x23, (x25 + 24));
                x25 = (int64_t)((x25 + 24));
                if (local_70 != local_78) {
                    auto call_23_1 = sub_1557f6c(x20);
                    auto v23_2 = (call_23_1 - (((uint64_t)(call_23_1) / (uint64_t)(((int64_t)((local_78 - local_70)) >> 2))) * ((int64_t)((local_78 - local_70)) >> 2)));
                    x19 = (int64_t)(((int64_t)((local_78 - ((local_70 + (v23_2 << 2)) + 0x4))) >> 2));
                    x26 = (int64_t)((local_70 + (v23_2 << 2)));
                    x27 = (int64_t)(*(int32_t*)((local_70 + (v23_2 << 2))));
                    if ((local_78 - (x26 + 0x4)) != 0) {
                        memmove@plt(x26);
                    }
                    local_78 = (int64_t)((x26 + (x19 << 2)));
                    goto loc_d10034;
                }
                auto call_26_1 = sub_1557f6c(x20);
                x27 = (int64_t)((((int32_t)(call_26_1)) - (((int32_t)(((uint64_t)(call_26_1) / (uint64_t)(x22)))) * ((int32_t)x22))));
                loc_d10034:
                x19 = (int64_t)(((local_58 + ((int64_t)(int32_t)(((int32_t)x27)) * (int64_t)(int32_t)(24))) + 0x8));
                x26 = (int64_t)((local_58 + ((int64_t)(int32_t)(((int32_t)x27)) * (int64_t)(int32_t)(24))));
                if (*(int64_t*)(x26) != *(int64_t*)(x19)) {
                    auto call_28_1 = sub_1557f6c(x20);
                    auto v28_2 = (call_28_1 - (((uint64_t)(call_28_1) / (uint64_t)(((int64_t)((*(int64_t*)(x19) - *(int64_t*)(x26))) >> 2))) * ((int64_t)((*(int64_t*)(x19) - *(int64_t*)(x26))) >> 2)));
                    int64_t prev_x20_28 = x20;
                    x20 = (int64_t)(((int64_t)((*(int64_t*)(x19) - ((*(int64_t*)(x26) + (v28_2 << 2)) + 0x4))) >> 2));
                    x23 = (int64_t)(x24);
                    x24 = (int64_t)(prev_x20_28);
                    int64_t prev_x26_28 = x26;
                    x26 = (int64_t)((*(int64_t*)(x26) + (v28_2 << 2)));
                    x28 = (int64_t)(*(int32_t*)((*(int64_t*)(prev_x26_28) + (v28_2 << 2))));
                    if ((*(int64_t*)(x19) - (x26 + 0x4)) != 0) {
                        memmove@plt(x26);
                    }
                    *(int64_t*)(x19) = (x26 + (x20 << 2));
                    x20 = (int64_t)(x24);
                    x24 = (int64_t)(x23);
                    goto loc_d100dc;
                }
                auto call_31_1 = sub_1557f6c(x20);
                auto v31_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x84))) + 1))) - ((int32_t)(*(int32_t*)((char*)(x21) + 0x80))));
                auto v31_3 = (((int32_t)(call_31_1)) - (((int32_t)(((uint64_t)(call_31_1) / (uint64_t)(((int32_t)(v31_2)))))) * ((int32_t)(v31_2))));
                x19 = (int64_t)(*(int32_t*)((char*)(x21) + 0x80));
                x28 = (int64_t)((((int32_t)(v31_3)) + ((int32_t)(*(int32_t*)((char*)(x21) + 0x80)))));
                loc_d100dc:
                local_30 = (int64_t)(((int32_t)x28));
                x8 = (int64_t)(*(int64_t*)((char*)(local_20) + 0x38));
                x10 = (int64_t)(local_20);
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x10) + 0x40))) {
                    *(int32_t*)(x8) = ((int32_t)x28);
                    *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x27);
                    *(int64_t*)((char*)(x10) + 0x38) = (x8 + 0x8);
                } else {
                    sub_9bcc84(local_8, &local_30);
                }
                RtWeakPtr_Reset_0x14d9154(x23);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                x25 = (int64_t)((x25 + 8));
            } while (x25 != x24);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x20 - 0x18)));
                    x20 = (int64_t)((x20 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_58);
                goto loc_d10168;
            }
            x0 = (int64_t)(x19);
            loc_d10168:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            local_78 = (int64_t)(x0);
            auto call_46_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_46_1);
        }
        return x0;
        loc_d0fe80: // loop header
        x9 = (int64_t)(local_78);
        if (x9 == local_80) goto loc_d0fe98;
        goto loc_d0fe8c;
        // 0xd0fe10..0xd10274: 281 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 25 stack-frame save/restore/adjust; 76 basic blocks (8 unwind)
    }

    // vtable[18] @ 0xd103d0 (268 bytes, 67 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        auto call_0_1 = sub_d0f648();
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x58));
        x23 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x60));
        if (*(int64_t*)((char*)(x0) + 0x58) != *(int64_t*)((char*)(x0) + 0x60)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_5_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg1) + 0x10))) {
                    *(int64_t*)(x8) = x21;
                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                } else {
                    auto call_7_1 = sub_5e5a34(arg1, sp);
                    x0 = (int64_t)(call_7_1);
                }
                x20 = (int64_t)((x20 + 32));
            } while (x23 != x20);
        }
        return x0;
        // 0xd103d0..0xd104dc: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[19] @ 0xd104dc (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(&this->m_zombieLoot);
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            return sub_5e5b78(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        return x0;
        // 0xd104dc..0xd104f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5df9f4 (336 bytes, 84 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5df9f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        if (x22 == 0) {
            operator_new@plt(40);
            sub_1094f04();
            x22 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_10954b4(x22, &local_8, /* sret_x8= */ &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
        auto call_2_7 = sub_aae9f0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, ((int32_t)x20), ((int32_t)x19), -1);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(call_2_7);
        return x19;
        // 0x5df9f4..0x5dfb44: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0x5e4414 (212 bytes, 53 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e4414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Loot;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x5e4414..0x5e44e8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x5e5a34 (324 bytes, 81 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e5a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_5e5b54;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_5e5ae0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_5e5ae0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5e5aec: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_5e5b54:
        x23 = 0;
        goto loc_5e5aec;
        // 0x5e5a34..0x5e5b78: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x5e5b78 (344 bytes, 86 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e5b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(arg2);
        x25 = (int64_t)(((int64_t)((arg2 - arg1)) >> 2));
        if ((uint64_t)(((int64_t)((x23 - x20)) >> 2)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 2))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x25) >> 62) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 2)) > (uint64_t)(0x1ffffffffffffffe)) goto loc_5e5c78;
                x8 = (int64_t)(((int64_t)(x8) >> 1));
                if ((uint64_t)(x8) < (uint64_t)(x25)) goto loc_5e5c7c;
                x25 = (int64_t)(x8);
                if (((uint64_t)(x25) >> 62) == 0) goto loc_5e5c7c;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x25) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x21 = (int64_t)(v8_1);
        x24 = (int64_t)((v8_1 - arg1));
        x26 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 2));
        if ((x21 - arg1) != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x24);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x25) > (uint64_t)(x26)) {
            x20 = (int64_t)((arg2 - x21));
            if (x20 < 1) {
                loc_5e5cb8:
                return x0;
            }
            auto call_12_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x21, x20);
            x0 = (int64_t)(call_12_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            goto loc_5e5cb4;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x24) >> 2) << 2)));
        loc_5e5cb4:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_5e5cb8;
        loc_5e5c78:
        x25 = 0x3fffffffffffffff;
        loc_5e5c7c:
        auto call_15_1 = operator_new@plt((x25 << 2));
        *(int64_t*)(arg0) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_15_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_15_1 + (x25 << 2));
        x0 = (int64_t)(call_15_1);
        x22 = (int64_t)(call_15_1);
        if (x21 >= 1) {
            auto call_16_1 = memcpy@plt(x22, arg1, x21);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)((x22 + x21));
            goto loc_5e5cb4;
        }
        goto loc_5e5cb8;
        // 0x5e5b78..0x5e5cd0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x709ff8 (212 bytes, 53 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_709ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_Point;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x709ff8..0x70a0cc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x9a3898 (444 bytes, 111 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a3898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x9));
            x25 = (int64_t)(((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x26 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(((((int64_t)((x23 - x20)) >> 3) * x9) + arg1)) > (uint64_t)(x26)) goto loc_9a3a4c;
            x8 = (int64_t)((((int64_t)((x8 - x20)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
                if (x26 == 0) goto loc_9a3a44;
            }
            auto call_4_1 = operator_new@plt(((x26 + (x26 << 1)) << 3));
            x22 = (int64_t)(call_4_1);
            loc_9a3948: // loop header
            auto call_5_1 = memset@plt((x22 + (x24 * 24)), 0, ((arg1 + (arg1 << 1)) << 3));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x22 + (x25 * 24)));
            x21 = (int64_t)((x22 + (x24 * 24)));
            x24 = (int64_t)((x22 + (x26 * 24)));
            if (x23 != x20) {
                x9 = 0;
                x10 = (int64_t)((x20 - x23));
                do {
                    *(int64_t*)((char*)((x21 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x8) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x18) = 0;
                    *(__int128*)((char*)((x21 + x9)) - 0x18) = *(__int128*)((char*)((x23 + x9)) - 0x18);
                    *(int64_t*)((char*)((x21 + x9)) - 0x8) = *(int64_t*)((char*)((x23 + x9)) - 0x8);
                    *(int64_t*)((char*)((x23 + x9)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x8) = 0;
                    x9 = (int64_t)((x9 - 24));
                } while (x10 != x9);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)((x21 + x9));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x23 != x20) {
                x19 = (int64_t)(x23);
                do {
                    x0 = (int64_t)(*(int64_t*)((x19 - 0x18)));
                    x19 = (int64_t)((x19 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x23) - 0x10) = x0;
                        auto call_12_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_12_1);
                    }
                    x23 = (int64_t)(x19);
                } while (x20 != x23);
            }
            if (x20 == 0) {
                loc_9a3a28:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        do {
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            x21 = (int64_t)((x21 - 1));
            x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
        } while (x21 != 0);
        goto loc_9a3a28;
        loc_9a3a44:
        x22 = 0;
        goto loc_9a3948;
        loc_9a3a4c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x9a3898..0x9a3a54: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xc4c34c (8 bytes, 2 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(arg1));
        return;
        // 0xc4c34c..0xc4c354: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd0e238 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto HamsterZombieSpawner_getRtClass_0xd0e238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25836e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25836e0) = call_1_1;
            auto call_1_2 = ZombieSpawnerAction_getRtClass_0x8d025c();
            call_1_1->vfunc_8("HamsterZombieSpawner", call_1_2, &HamsterZombieSpawner_construct_0xd0e308);
            HamsterZombieSpawner_registerClass_0xd0e39c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25836e0));
        }
        return x0;
        // 0xd0e238..0xd0e2a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd0e308 (148 bytes, 37 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto HamsterZombieSpawner_construct_0xd0e308(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_WaveAction;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)(call_0_1) = &vtable_HamsterZombieSpawner;
        *(double*)((char*)(call_0_1) + 0x4c) = simd_splat_gpr(0x7f7fffff);
        return call_0_1;
        // 0xd0e308..0xd0e39c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xd0e39c (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto HamsterZombieSpawner_registerClass_0xd0e39c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HamsterZombieSpawner";
                auto vcall_2_1 = x0->vfunc_5(sp, &HamsterZombieSpawner_buildSymbols_0xd0e470, 88, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd0e39c..0xd0e468: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd0e470 (1092 bytes, 273 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto HamsterZombieSpawner_buildSymbols_0xd0e470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25836e0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25836e0) = call_1_1;
            auto call_1_2 = ZombieSpawnerAction_getRtClass_0x8d025c();
            call_1_1->vfunc_8("HamsterZombieSpawner", call_1_2, &HamsterZombieSpawner_construct_0xd0e308);
            HamsterZombieSpawner_registerClass_0xd0e39c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25836e0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25836e0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25836e0) = call_3_1;
            auto call_3_2 = ZombieSpawnerAction_getRtClass_0x8d025c();
            call_3_1->vfunc_8("HamsterZombieSpawner", call_3_2, &HamsterZombieSpawner_construct_0xd0e308);
            HamsterZombieSpawner_registerClass_0xd0e39c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25836e0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZombieSpawnerAction";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_zombieLoot";
        std::string sso_8 = "std::vector<Loot>";
        auto call_6_2 = sub_5e4414(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 24, call_6_2);
        sso_20 = "m_stormTargets";
        sso_8 = "std::vector<Point>";
        auto call_10_1 = sub_709ff8(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 48, call_10_1);
        sso_20 = "m_nextZombieIndex";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 72, vcall_14_1);
        sso_20 = "m_nextGroupTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 76, vcall_16_1);
        sso_20 = "m_fullSpawnTime";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        auto vcall_18_2 = arg0->vfunc_13(arg1, &sso_20, 80, vcall_18_1);
        x0 = (int64_t)(vcall_18_2);
        return x0;
        // 0xd0e470..0xd0e8b4: 273 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0xd0f648 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_d0f648(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_propertySheetPtr, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_d0f6b8;
            }
        }
        x19 = 0;
        loc_d0f6b8:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xd0f648..0xd0f704: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xd0fa24 (1004 bytes, 251 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto sub_d0fa24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_30 = 0, local_34 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0;
        local_18 = (int64_t)(((int32_t)(arg1)));
        auto call_0_1 = sub_d0f648(this);
        x0 = (int64_t)(call_0_1);
        x22 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(call_0_1);
        if (((int32_t)(x22)) < ((int32_t)(x23))) {
            auto v1_1 = (((uint64_t)(4) & ~0xfffffffffffffff8ULL) | ((((uint64_t)(((int32_t)(x22))) & 0x1fffffffffffffffULL)) << 3));
            local_0 = (int64_t)((&local_40 | 1));
            x19 = (int64_t)((((int64_t)((uint64_t)(x22) << 32)) >> 27));
            x21 = (int64_t)(v1_1);
            x27 = (int64_t)(((int32_t)(x22)));
            x28 = (int64_t)(*(int32_t*)((char*)(x25) + 0x70));
            do {
                local_1c = (int64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(x25) + 0x58) + x19)) + 0x8))) == 0))));
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, (*(int64_t*)((char*)(x25) + 0x58) + x19));
                auto call_2_3 = sub_5df9f4(x25, &local_58, local_18, 7);
                auto v2_4 = (((int32_t)((((int32_t)x28) > 0))) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(x25) + 0x58) + x19)) + 0x8))) != 0))));
                RtWeakPtr_Reset_0x14d9154(&local_58);
                sub_c4c35c(call_2_3, ((int32_t)(v2_4)));
                sub_c4c34c(call_2_3, *(int32_t*)((char*)(*(int64_t*)((char*)(x25) + 0x18)) + (x27 << 2)));
                x20 = (int64_t)((((int32_t)x28) > 0));
                x22 = (int64_t)(call_2_3);
                x26 = (int64_t)(x25);
                if (x22 != 0) {
                    auto call_3_1 = ZombieHamsterBall_getRtClass_0xb69fc8();
                    auto vcall_3_2 = x22->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) != 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(x25) + 0x58) + x19) + 24));
                        local_48 = 0;
                        local_50 = 0;
                        local_40 = 0;
                        x8 = (int64_t)((x24 + 0x8));
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            local_50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            *(__int128*)(&local_40) = *(__int128*)(x8);
                        } else {
                            x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
                            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_d0fd9c;
                            x1 = (int64_t)(*(int64_t*)((char*)(x24) + 0x18));
                            if ((uint64_t)(x23) < (uint64_t)(23)) {
                                local_40 = (int64_t)(((int32_t)((x23 << 1))));
                                if (x23 != 0) goto loc_d0fc20;
                                goto loc_d0fc2c;
                            }
                            auto call_14_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                            local_40 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                            x24 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
                            x25 = (int64_t)(call_14_1);
                            loc_d0fc20:
                            memcpy@plt(x25, x1, x23);
                            loc_d0fc2c:
                            *(uint8_t*)((char*)(x25) + x23) = 0;
                            x25 = (int64_t)(x26);
                        }
                        x0 = (int64_t)((x22 + 1096));
                        if (&local_40 != x0) {
                            sub_5afa28(x0, ((((local_40) & 1) == 0) ? local_0 : local_50), ((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
                        }
                        if (((local_40) & 1) != 0) {
                            operator_delete@plt(local_50);
                        }
                        *(int32_t*)((char*)(x22) + 0x460) = ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x25) + 0x58) + x19)) + 0x10)));
                        s0 = (float)(simd_scvtf(*(float*)((char*)((*(int64_t*)((char*)(x25) + 0x58) + x19)) + 0xc))); // 0xd0fc88
                        *(int32_t*)((char*)(x22) + 0x46c) = ((int32_t)(((int32_t)(s0))));
                    }
                }
                x23 = (int64_t)RtWeakPtr_Resolve((x22 + 1088));
                *(float*)(&local_30) = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0xa0))) + 820))))));
                float fv26_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0x30)) + x21))) * 76))) + 222))))));
                *(float*)(&local_34) = fv26_2;
                auto call_26_4 = sub_628058(x22, &local_30);
                x0 = (int64_t)(call_26_4);
                x19 = (int64_t)((x19 + 32));
                x21 = (int64_t)((x21 + 8));
                x27 = (int64_t)((x27 + 1));
                x28 = (int64_t)((((int32_t)x28) - ((int32_t)((((int32_t)x20) & ((int32_t)(local_1c)))))));
            } while (x27 < local_10);
        }
        return x0;
        loc_d0fd9c:
        throw_length_error_0x5ac64c(&local_40);
        // 0xd0fa24..0xd0fe10: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 42 basic blocks (4 unwind)
    }

    // helper @ 0x10954b4 (212 bytes, 53 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10954b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = LevelDifficultyScalingSubsystem_getRtClass_0x149685c();
        auto call_0_3 = sub_aabca0(call_0_1, call_0_2);
        x21 = (int64_t)(call_0_3);
        if (x21 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
            sub_149a29c(x21, sp, ((int32_t)(*(int32_t*)((char*)(x21) + 0x14))), /* sret_x8= */ sret_x8);
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_1_4);
        } else {
            auto call_2_1 = sub_14d90ec(sret_x8, arg1);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x10954b4..0x1095588: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x149a29c (484 bytes, 121 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149a29c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x19 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (x9 != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(x9) + 0xa0) - *(int64_t*)((char*)(x9) + 0x98)));
            if (((int32_t)(((uint64_t)(x8) >> 5))) >= 1) {
                x19 = (int64_t)((((int64_t)((uint64_t)(x8) << 27)) >> 32));
                loc_149a304:
                x8 = (int64_t)(*(int64_t*)((char*)(x9) + 0x98));
                x28 = (int64_t)((x19 - 1));
                if (((int32_t)(*(int32_t*)((char*)(x8) + (x28 << 5)))) <= ((int32_t)x21)) {
                    x23 = (int64_t)(*(int64_t*)((char*)((x8 + (x28 << 5))) + 0x8));
                    x27 = (int64_t)(*(int64_t*)((char*)((x8 + (x28 << 5))) + 0x10));
                    if (x23 != x27) {
                        do {
                            auto call_6_1 = sub_5ab660(x20, x23);
                            if (((call_6_1) & 1) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                                x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                                if (x8 != x9) {
                                    auto call_8_1 = sub_14a4318(0, (((int32_t)(((uint64_t)((x9 - x8)) >> 3))) - 1));
                                    auto call_8_2 = RtObjectIdMgr_GetInstance_0x14d925c((*(int64_t*)((char*)(x23) + 0x8) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(call_8_1)))))) << 3)));
                                    x24 = (int64_t)(((int32_t)(call_8_1)));
                                    x26 = (int64_t)((*(int64_t*)((char*)(x23) + 0x8) + (((int64_t)(int32_t)(((int32_t)(((int32_t)(call_8_1)))))) << 3)));
                                    if (((call_8_2) & 1) != 0) {
                                        x25 = (int64_t)RtWeakPtr_Resolve(x26);
                                        if (x25 != 0) goto loc_149a404;
                                    }
                                }
                            }
                            x23 = (int64_t)((x23 + 32));
                        } while (x27 != x23);
                    }
                }
                if (x19 >= 2) goto loc_149a2fc;
            }
            auto call_16_1 = sub_14d90ec(local_8, x20);
            x0 = (int64_t)(call_16_1);
            goto loc_149a424;
        }
        auto call_17_1 = sub_14d90ec(x8, arg1);
        x0 = (int64_t)(call_17_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x28));
        loc_149a42c:
        return x0;
        loc_149a2fc: // loop header
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x19 = (int64_t)(x28);
        goto loc_149a304;
        loc_149a404:
        RtWeakPtr_InitNull_0x14d90dc(x21);
        auto call_18_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, (*(int64_t*)((char*)(x23) + 0x8) + (((int32_t)(x24)) << 3)));
        x0 = (int64_t)(call_18_2);
        loc_149a424:
        x8 = (int64_t)(*(int64_t*)((char*)(local_0) + 0x28));
        goto loc_149a42c;
        // 0x149a29c..0x149a480: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x1557f6c (4 bytes, 1 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557f6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1557e50(arg0);
        // 0x1557f6c..0x1557f70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (22 slots of 0x2427380) ---
    //   [0] 0xd0e2a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd0e468  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd1068c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd106f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0xd0f450  own implementation (rendered above); introduced by WaveAction
    //   [14] 0xd0f764  own implementation (rendered above); introduced by WaveAction
    //   [15] 0xd0f9a0  own implementation (rendered above); introduced by WaveAction
    //   [16] 0xd10274  own implementation (rendered above); introduced by WaveAction
    //   [17] 0xd0fe10  own implementation (rendered above); introduced by WaveAction
    //   [18] 0xd103d0  own implementation (rendered above); introduced by ZombieSpawnerAction
    //   [19] 0xd104dc  own implementation (rendered above); introduced by ZombieSpawnerAction
    //   [20] 0x5e4184  inherited, implemented by ZombieSpawnerAction; introduced by ZombieSpawnerAction
    //   [21] 0x5e4190  inherited, implemented by ZombieSpawnerAction; introduced by ZombieSpawnerAction
};
