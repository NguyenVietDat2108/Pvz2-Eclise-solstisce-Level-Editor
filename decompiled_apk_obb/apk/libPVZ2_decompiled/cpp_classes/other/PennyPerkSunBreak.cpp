// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkSunBreak | VTable: 0x24c92d8 (15 virtual slots) | type_info 0x24c9350 | sizeof: 0x30 (48 bytes)
// C++ name: PennyPerkSunBreak
// Inheritance (RTTI primary bases): PennyPerkSunBreak -> PennyPerk -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkSunBreak : public PennyPerk {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_perkLevel; // +0x10 (PennyPerk :: long, default=0)
    uint64_t m_props; // +0x18 (PennyPerk :: RtWeakPtr<PennyPerkProperties>)
    bool m_activated; // +0x20 (PennyPerk :: bool, default=false)
    int32_t m_numBurstsToSpawn; // +0x24 (PennyPerkSunBreak :: long)
    int32_t m_sunPerBurst; // +0x28 (PennyPerkSunBreak :: long)
    int32_t m_numExtraBurstsSpawned; // +0x2c (PennyPerkSunBreak :: long)

    // vtable[0] @ 0x1376d14 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PennyPerkSunBreak_getRtClass_0x1376c64(this);
        // 0x1376d14..0x1376d18: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1376e5c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1376e5c..0x1376e64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x137c5f4 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PennyPerk;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x137c5f4..0x137c630: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x13770c8 (448 bytes, 112 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        this->m_activated = 1;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_props);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        this->m_numBurstsToSpawn = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0xb8)) + (this->m_perkLevel << 2))));
        this->m_sunPerBurst = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x20) + 0xd0)) + (this->m_perkLevel << 2))));
        this->m_numExtraBurstsSpawned = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate3_int_WaveType_WaveType_bool);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1377288);
        local_30 = (int64_t)(g_data_0x137d364);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x8cccf4, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x13773a0);
        local_30 = (int64_t)(g_data_0x137d384);
        auto call_4_4 = sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe70c, &local_8);
        x0 = (int64_t)(call_4_4);
        return x0;
        // 0x13770c8..0x1377288: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6b8 (4 bytes, 1 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6b8..0x5fe6bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe70c (4 bytes, 1 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe70c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe70c..0x5fe710: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x650704 (204 bytes, 51 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 328));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 328));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_5_2 = sub_ac4f8c(x19);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0x650704..0x6507d0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x6ad03c (356 bytes, 89 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto Get_MatchStageMap_0x6ad03c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 16));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<BeghouledZombieSpawnerProperties>((void*)(x19));
        }
        x8 = (int64_t)(((BeghouledZombieSpawnerProperties*)(x19))->MatchCountsToStageAdvance);
        x9 = (int64_t)(((BeghouledZombieSpawnerProperties*)(x19))->MatchCountsToStageAdvance_end);
        return ((uint64_t)((x9 - x8)) >> 3);
        // 0x6ad03c..0x6ad1a0: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x76033c (40 bytes, 10 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76033c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x38), 0.0f); // 0x760340
        x0 = (int64_t)(arg0);
        s0 = (float)(*(float*)((char*)(arg0) + 0x38));
        if (*(float*)((char*)(x0) + 0x38) > 0.0f) {
            return (1.0f - (*(float*)((char*)(x0) + 0x34) / s0));
        }
        return 1.0f;
        // 0x76033c..0x760364: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8cccf4 (4 bytes, 1 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8cccf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8cccf4..0x8cccf8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d33e4 (16 bytes, 4 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d33e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 5);
        // 0x8d33e4..0x8d33f4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9a483c (48 bytes, 12 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a483c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = BoardTimer_getRtClass_0x75f3d4();
        sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        return sub_76033c();
        // 0x9a483c..0x9a486c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab5ae8 (556 bytes, 139 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5ae8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_2c = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
            x0 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_aa3bc0(x0, (arg0 + 960));
        local_20 = 0;
        local_28 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x448) - 249));
        auto call_2_2 = sub_14ceebc();
        auto call_2_3 = sub_5ccfd0(&local_20, call_2_2, &local_20);
        local_20 = 0;
        local_28 = (int64_t)((*(int32_t*)((char*)(arg0) + 0x44c) - 201));
        auto call_2_4 = sub_14ceebc();
        auto call_2_5 = sub_5ccfd0(&local_20, call_2_4, &local_20);
        float fv2_6 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(call_2_3)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x440)))))) + 60))))));
        *(float*)(&local_10) = fv2_6;
        float fv2_7 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(call_2_5)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x444)))))) + 140))))));
        local_18 = 0;
        *(float*)(&local_14) = fv2_7;
        x19 = (int64_t)(call_2_1);
        x20 = (int64_t)((((int32_t)((((int32_t)(call_2_5)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x444)))))) + 140));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x68))) & (1ULL << 2)) == 0) {
            x19->vfunc_20(/* sret_x8= */ &local_20);
            *(int32_t*)((char*)(x19) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x68))) | 4)));
            *(__int128*)((char*)(x19) + 0x58) = *(__int128*)(&local_20);
            x8 = (int64_t)(std::bit_cast<uint32_t>(*(float*)(&local_2c)));
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x64));
        }
        *(float*)(&local_18) = ((float)((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)x20)))))));
        local_28 = 0xc2860000;
        x19->vfunc_13(&local_10);
        sub_65097c(x19, &local_20, sp, 1);
        sub_65043c(x19);
        sub_650704(x19);
        auto vcall_5_5 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6b8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_5_5);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_5_5));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_5_5) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_6_1 = x21->vfunc_5(x19);
                x0 = (int64_t)(vcall_6_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_9_1 = sub_96c98c(x20);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xab5ae8..0xab5d14: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1373a44 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1373a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1373a44..0x1373a48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1376c64 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PennyPerkSunBreak_getRtClass_0x1376c64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591d80) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2591d48));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xd48) = call_2_1;
                auto call_2_2 = GameObject_getRtClass_0x8add74();
                call_2_1->vfunc_8("PennyPerk", call_2_2, &PennyPerk_construct_0x1374480);
                PennyPerk_registerClass_0x13744f0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd48));
            }
            ((auto(*)(...))(x22))(x19, "PennyPerkSunBreak", x2, &PennyPerkSunBreak_construct_0x1376d18);
            PennyPerkSunBreak_registerClass_0x1376d98();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d80));
        }
        return x0;
        // 0x1376c64..0x1376d14: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1376d18 (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto PennyPerkSunBreak_construct_0x1376d18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_PennyPerk;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x18));
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_PennyPerkSunBreak;
        return call_0_1;
        // 0x1376d18..0x1376d98: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x1376d98 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PennyPerkSunBreak_registerClass_0x1376d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PennyPerkSunBreak";
                auto vcall_2_1 = x0->vfunc_5(sp, &PennyPerkSunBreak_buildSymbols_0x1376e64, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1376d98..0x1376e5c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1376e64 (612 bytes, 153 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PennyPerkSunBreak_buildSymbols_0x1376e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = PennyPerkSunBreak_getRtClass_0x1376c64(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PennyPerkSunBreak_getRtClass_0x1376c64();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "PennyPerk";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_numBurstsToSpawn";
        auto vcall_2_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 36, vcall_2_2);
        sso_0 = "m_sunPerBurst";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 40, vcall_4_1);
        auto call_6_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0xf) = *(int64_t*)((char*)("m_numExtraBurstsSpawned") + 0xf);
        *(__int128*)(call_6_1) = *(__int128*)("m_numExtraBurstsSpawned");
        *(uint8_t*)((char*)(call_6_1) + 0x17) = 0;
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 44, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x1376e64..0x13770c8: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x1377288 (280 bytes, 70 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1377288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        sub_ce4d8c(arg0);
        sub_aa1ba8();
        auto call_0_3 = sub_8d33e4();
        auto v0_4 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) - (((int32_t)(((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x24)))) / (int32_t)(((int32_t)(call_0_3)))))) * ((int32_t)(call_0_3))));
        auto call_0_5 = sub_1418118((((int32_t)(((int32_t)(arg3)))) & 1), *(int32_t*)((char*)(arg0) + 0x2c), v0_4, 0, 0.8f);
        x0 = (int64_t)(call_0_5);
        x21 = (int64_t)(((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x24)))) / (int32_t)(((int32_t)(call_0_3)))));
        if (((x0) & 1) != 0) {
            *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) + 1)));
            x21 = (int64_t)((((int32_t)x21) + 1));
        }
        x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) * ((int32_t)x21)));
        if (((int32_t)(x20)) >= 1) {
            x21 = 0;
            do {
                sub_ce4d8c();
                auto call_4_2 = sub_ab5ae8();
                x0 = (int64_t)(call_4_2);
                x21 = (int64_t)((((int32_t)x21) + 50));
            } while (((int32_t)(x21)) < ((int32_t)x20));
            if (((int32_t)x20) >= 1) {
                auto vcall_6_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1373a44);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_6_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_6_1));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_6_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_7_1 = x21->vfunc_5(arg0);
                        x0 = (int64_t)(vcall_7_1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) goto loc_137738c;
            }
        }
        return x0;
        loc_137738c:
        return sub_96c98c(x20);
        // 0x1377288..0x13773a0: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x13773a0 (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13773a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = BeghouledZombieSpawnerModule_getRtClass_0x6aca80();
        sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        MatchStageMap* props_0_4 = Get_MatchStageMap_0x6ad03c();
        auto v0_5 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) - (((int32_t)(((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x24)))) / (int32_t)(((int32_t)(props_0_4)))))) * ((int32_t)(props_0_4))));
        x0 = (int64_t)(props_0_4);
        x8 = (int64_t)(((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x24)))) / (int32_t)(((int32_t)(props_0_4)))));
        if (((int32_t)((((int32_t)((((int32_t)(x0)) + 1))) - ((int32_t)(v0_5))))) == ((int32_t)(((int32_t)(arg1))))) {
            *(int32_t*)((char*)(arg0) + 0x2c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) + 1)));
            x8 = (int64_t)((((int32_t)x8) + 1));
        }
        x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) * ((int32_t)x8)));
        if (((int32_t)(x20)) >= 1) {
            x21 = 0;
            do {
                sub_ce4d8c();
                auto call_4_2 = sub_ab5ae8();
                x0 = (int64_t)(call_4_2);
                x21 = (int64_t)((((int32_t)x21) + 50));
            } while (((int32_t)(x21)) < ((int32_t)x20));
            if (((int32_t)x20) >= 1) {
                auto vcall_6_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1373a44);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_6_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_6_1));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_6_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_7_1 = x21->vfunc_5(arg0);
                        x0 = (int64_t)(vcall_7_1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) goto loc_13774a8;
            }
        }
        return x0;
        loc_13774a8:
        return sub_96c98c(x20);
        // 0x13773a0..0x13774bc: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x137d364 (32 bytes, 8 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137d364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x4 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x4));
        }
        return ((auto(*)(...))(x4))(x0, x1, x2, (((int32_t)x3) & 1));
        // 0x137d364..0x137d384: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x137d384 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137d384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x137d384..0x137d3a0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1405da0 (136 bytes, 34 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1405da0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = StarChallengeLevelTimer_getRtClass_0x9a3e5c();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        if (call_0_3 != 0) {
            return sub_9a483c();
        }
        sub_ce4d8c();
        auto call_2_2 = sub_aa1ba8();
        x0 = (int64_t)(call_2_2);
        x19 = (int64_t)(call_2_2);
        s8 = (float)(1.0f);
        if (x0 != 0) {
            auto call_3_1 = sub_8d33e4(x19);
            x0 = (int64_t)(call_3_1);
            if (((int32_t)(x0)) >= 1) {
                float fv4_1 = (((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) + 1)))))) / ((float)((int32_t)x0)));
                s8 = (float)(fv4_1);
            }
        }
        return d8;
        // 0x1405da0..0x1405e28: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1418118 (224 bytes, 56 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1418118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        x0 = (int64_t)((((int32_t)(((int32_t)(arg1)))) < ((int32_t)(arg2))));
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(((int32_t)(arg0)));
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg1)));
        s0 = (float)(farg0);
        if (((int32_t)(x20)) < ((int32_t)(x2))) {
            if ((((int32_t)x8) & 1) == 0) {
                auto call_2_1 = sub_1405da0(s0, ((float)((int32_t)x2)));
                bool cond_2 = (((int32_t)(((int32_t)((call_2_1 / (s0 / ((float)((int32_t)x2)))))))) <= ((int32_t)x20));
                float prev_s0_2 = s0;
                s0 = (float)(call_2_1);
                s8 = (float)((prev_s0_2 / ((float)((int32_t)x2))));
                if (!cond_2) {
                    x0 = 1;
                } else {
                    if ((uint64_t)(((int32_t)((((int32_t)x19) - 1)))) < (uint64_t)(2)) {
                        s0 = (float)((s0 / (s8 * ((float)((int32_t)(((int32_t)((((int32_t)x20) + 1)))))))));
                    } else {
                        if (((int32_t)x19) != 0) goto loc_14181c8;
                        s0 = (float)(((s0 - (s8 * ((float)((int32_t)x20)))) / s8));
                    }
                    nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x14181ac
                    s8 = (float)(0.0f);
                    if (s0 > s8) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x14181bc
                        s8 = (float)(1.0f);
                        if (s0 >= s8) {
                        } else {
                            loc_14181c8:
                            auto call_11_1 = sub_7ca638();
                            s8 = (float)((call_11_1 + 0.0f));
                        }
                    }
                    auto call_12_1 = sub_14a4210(0.0f, 1.0f);
                    nzcv = arm64_fcmp_nzcv(call_12_1, s8); // 0x14181e0
                    x0 = (int64_t)((call_12_1 <= s8));
                }
            }
        }
        return x0;
        // 0x1418118..0x14181f8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24c92d8) ---
    //   [0] 0x1376d14  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1376e5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x137cb88  inherited, implemented by PennyPerk; introduced by Sexy::RtObject
    //   [3] 0x137c5f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1374a0c  inherited, implemented by PennyPerk; introduced by PennyPerk
    //   [14] 0x13770c8  own implementation (rendered above); introduced by PennyPerk
};
