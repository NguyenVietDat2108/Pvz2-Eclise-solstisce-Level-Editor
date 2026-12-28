// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StarChallengeKillZombiesInTime | VTable: 0x249ba30 (32 virtual slots) | type_info 0x249bb30 | sizeof: 0x40 (64 bytes)
// C++ name: StarChallengeKillZombiesInTime
// Inheritance (RTTI primary bases): StarChallengeKillZombiesInTime -> Challenge -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class StarChallengeKillZombiesInTime : public Challenge {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    float m_failTime; // +0x18 (Challenge :: float, default=3.4028235e+38)
    int32_t m_state; // +0x1c (Challenge :: long, default=1)
    int64_t m_zombiesKilled; // +0x20 (StarChallengeKillZombiesInTime :: std::vector<float>, default=[])
    int64_t m_zombiesKilled_end; // +0x28 (StarChallengeKillZombiesInTime::m_zombiesKilled.__end_ :: int64_t)
    uint64_t m_comboMeter; // +0x38 (StarChallengeKillZombiesInTime :: RtWeakPtr<UIWidget>)

    // vtable[0] @ 0x114b6a4 (104 bytes, 26 instructions)
    // strings: ["StarChallengeKillZombiesInTime"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c280));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c280) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengeKillZombiesInTime", call_1_2, &StarChallengeKillZombiesInTime_construct_0x114b70c);
            StarChallengeKillZombiesInTime_registerClass_0x114b74c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c280));
        }
        return x0;
        // 0x114b6a4..0x114b70c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x114b8ec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x114b8ec..0x114b8f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x114c4d4 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_StarChallengeKillZombiesInTime;
        RtWeakPtr_Reset_0x14d9154(&this->m_comboMeter);
        x0 = (int64_t)(this->m_zombiesKilled);
        if (x0 != 0) {
            this->m_zombiesKilled_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x114c4d4..0x114c534: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x114c534 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_StarChallengeKillZombiesInTime;
        RtWeakPtr_Reset_0x14d9154(&this->m_comboMeter);
        x0 = (int64_t)(this->m_zombiesKilled);
        if (x0 != 0) {
            this->m_zombiesKilled_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x114c534..0x114c59c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x114bc6c (564 bytes, 141 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_88 = 0;
        Challenge_vfunc_7_0x7892bc(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x114bea0);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xe8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_38);
        }
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x114c04c);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe6ec, &local_68);
        auto call_3_2 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x114c060);
        x0 = (int64_t)(call_3_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x1e8));
        x23 = 0x2513070;
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = (x21 + 16);
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_8);
        }
        local_88 = 1;
        local_68 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_DamageInfo_const);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x114c264);
        auto call_6_1 = sub_96c4d8(*(int64_t*)(x23), 0xc3573c, &local_68);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x114bc6c..0x114bea0: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x114c59c (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_comboMeter);
        x19 = (int64_t)(&this->m_comboMeter);
        x20 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x21 != 0) {
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, x19, /* sret_x8= */ sp);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_114c67c;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_114c67c;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_8_1);
                goto loc_114c680;
            }
        }
        auto call_9_1 = Challenge_vfunc_31_0x78968c(this);
        x0 = (int64_t)(call_9_1);
        loc_114c6b4:
        return x0;
        loc_114c67c:
        x19 = 0;
        loc_114c680:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x19 != 0) {
            auto call_12_1 = ChallengeUI_getRtClass_0x810408();
            auto vcall_12_2 = x19->vfunc_4(call_12_1);
            x0 = (int64_t)(((((vcall_12_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        goto loc_114c6b4;
        // 0x114c59c..0x114c6fc: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6ec (4 bytes, 1 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6ec..0x5fe6f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6388c4 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6388c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)(arg1));
        return;
        // 0x6388c4..0x6388cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6388cc (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6388cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x1e4) = ((int32_t)(arg1));
        return;
        // 0x6388cc..0x6388d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x114b63c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto StarChallengeKillZombiesInTime_getRtClass_0x114b63c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c280));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c280) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengeKillZombiesInTime", call_1_2, &StarChallengeKillZombiesInTime_construct_0x114b70c);
            StarChallengeKillZombiesInTime_registerClass_0x114b74c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c280));
        }
        return x0;
        // 0x114b63c..0x114b6a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x114b70c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto StarChallengeKillZombiesInTime_construct_0x114b70c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_114b82c();
        return call_0_1;
        // 0x114b70c..0x114b74c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x114b74c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto StarChallengeKillZombiesInTime_registerClass_0x114b74c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("StarChallengeKillZombiesInTime") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("StarChallengeKillZombiesInTime");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &StarChallengeKillZombiesInTime_buildSymbols_0x114b8f4, 64, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x114b74c..0x114b82c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x114b82c (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114b82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)((char*)(arg0) + 0x18) = 0x17f7fffff;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)(arg0) = &vtable_StarChallengeKillZombiesInTime;
        *(int64_t*)((arg0 + 0x20)) = 0;
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 56));
        return call_0_3;
        // 0x114b82c..0x114b8ec: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x114b8f4 (888 bytes, 222 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto StarChallengeKillZombiesInTime_buildSymbols_0x114b8f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c280));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x280) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengeKillZombiesInTime", call_1_2, &StarChallengeKillZombiesInTime_construct_0x114b70c);
            StarChallengeKillZombiesInTime_registerClass_0x114b74c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x280));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x280));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x280) = call_3_1;
            auto call_3_2 = Challenge_getRtClass_0x788e2c();
            call_3_1->vfunc_8("StarChallengeKillZombiesInTime", call_3_2, &StarChallengeKillZombiesInTime_construct_0x114b70c);
            StarChallengeKillZombiesInTime_registerClass_0x114b74c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x280));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "Challenge";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_18 = 44;
        sso_30 = "m_zombiesKilled";
        std::string sso_18 = "std::vector<pvztime_t>";
        auto call_6_2 = sub_5fd9c4(arg0, &sso_18);
        arg0->vfunc_13(arg1, &sso_30, 32, call_6_2);
        local_18 = 0;
        local_18 = 24;
        local_0 = 0;
        local_0 = 38;
        sso_18 = "m_comboMeter";
        std::string sso_0 = "RtWeakPtr<UIWidget>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_10_2 = sub_161b22c(arg0, &local_30);
        auto vcall_10_3 = arg0->vfunc_10(3, call_10_2, 0);
        x21 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_12_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 56, x21);
        x0 = (int64_t)(vcall_12_1);
        return x0;
        // 0x114b8f4..0x114bc6c: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (4 unwind)
    }

    // helper @ 0x114bea0 (428 bytes, 107 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114bea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, "U");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        local_10 = (int64_t)(call_0_6);
        auto call_0_7 = sub_5beed8(&local_8, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (call_0_7 + 8));
        sub_14d90fc(&local_20, &local_18);
        sub_14d91c8((arg0 + 56), &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_0_14 = sub_14d8788();
        sub_14d89ec(call_0_14, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        auto call_4_2 = sub_5f5ebc(arg0);
        auto call_4_3 = sub_6388cc(x20, *(int32_t*)((char*)(call_4_2) + 0x7c));
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x114bea0..0x114c04c: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (3 unwind)
    }

    // helper @ 0x114c04c (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114c04c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1c))) == 1) {
            return sub_7894ac();
        }
        return x0;
        // 0x114c04c..0x114c060: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x114c060 (516 bytes, 129 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114c060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s0 = 0.0f;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1c))) == 1) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 56));
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)((arg0 + 56));
            if (((x0) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_6_1);
                if (x21 != 0) {
                    auto call_7_1 = sub_5f5ebc(arg0);
                    x22 = (int64_t)(call_7_1);
                    x23 = (int64_t)TimeMgr::GetInstance();
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                    x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - *(int64_t*)((char*)(arg0) + 0x20)));
                    x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                    if ((x8 - x21) != 0) {
                        x1 = (int64_t)(x21);
                        x9 = (int64_t)(((int64_t)(x9) >> 2));
                        s0 = (float)((((TimeMgr*)(x23))->m_curTime - *(float*)((char*)(x22) + 0x80)));
                        do {
                            nzcv = arm64_fcmp_nzcv(*(float*)((x1 + (((int64_t)(((x9 >= 0) ? x9 : (x9 + 1))) >> 1) << 2))), s0); // 0x114c17c
                            auto v11_1 = ((*(float*)((x1 + (((int64_t)(((x9 >= 0) ? x9 : (x9 + 1))) >> 1) << 2))) < s0) ? ((x9 - 1) - ((int64_t)(((x9 >= 0) ? x9 : (x9 + 1))) >> 1)) : ((int64_t)(((x9 >= 0) ? x9 : (x9 + 1))) >> 1));
                            auto v11_2 = ((*(float*)((x1 + (((int64_t)(((x9 >= 0) ? x9 : (x9 + 1))) >> 1) << 2))) < s0) ? ((x1 + (((int64_t)(((x9 >= 0) ? x9 : (x9 + 1))) >> 1) << 2)) + 0x4) : x1);
                            x1 = (int64_t)(v11_2);
                            x9 = (int64_t)(v11_1);
                        } while (x9 != 0);
                        if (x1 != x21) {
                            x22 = (int64_t)(((int64_t)((x8 - x1)) >> 2));
                            if ((x8 - x1) != 0) {
                                memmove@plt(x21);
                            }
                            *(int64_t*)((char*)(arg0) + 0x28) = (x21 + (x22 << 2));
                        }
                    }
                    x21 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_20_2 = sub_6388c4(x20, ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x28) - *(int64_t*)((char*)(arg0) + 0x20))) >> 2));
                    x0 = (int64_t)(call_20_2);
                }
            }
        }
        return x0;
        // 0x114c060..0x114c264: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x114c264 (624 bytes, 156 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114c264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1c))) == 1) {
            x20 = (int64_t)TimeMgr::GetInstance();
            x8 = (int64_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x30))) {
                *(int32_t*)(x9) = ((int32_t)x8);
                *(int64_t*)((char*)(arg0) + 0x28) = (x9 + 0x4);
            } else {
                sub_64bcf8((arg0 + 32), sp);
            }
            auto call_6_1 = sub_5f5ebc(arg0);
            x0 = (int64_t)(call_6_1);
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - *(int64_t*)((char*)(arg0) + 0x20))) >> 2)) >= (uint64_t)(*(int32_t*)((char*)(x0) + 0x7c))) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_8_1 = operator_new@plt(72);
                    memset@plt(call_8_1, 0, 72);
                    *(int64_t*)(call_8_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_8_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x21) + 0x180) = call_8_1;
                    *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
                    auto call_8_3 = operator_new@plt(16);
                    *(int32_t*)(call_8_3) = 0;
                    *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
                    *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
                }
                sub_a38d18(x8, "Play_UI_Game_Objective_Success_Flower", 0);
                sub_789668(arg0);
                x21 = (int64_t)(call_9_3);
                x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
                sub_81155c(x21, 2);
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_17_2 = sub_5f5ebc(arg0);
                auto call_17_3 = sub_6388c4(x20, *(int32_t*)((char*)(call_17_2) + 0x7c));
                x0 = (int64_t)(call_17_3);
            }
        }
        return x0;
        // 0x114c264..0x114c4d4: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x114c94c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114c94c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x114c94c..0x114c968: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x114c968 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114c968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x114c968..0x114c984: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x249ba30) ---
    //   [0] 0x114b6a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x114b8ec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x114c4d4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x114c534  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x114bc6c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x60a124  inherited, implemented by Challenge; introduced by Challenge
    //   [20] 0x60a12c  inherited, implemented by Challenge; introduced by Challenge
    //   [21] 0x60a134  inherited, implemented by Challenge; introduced by Challenge
    //   [22] 0x60a13c  inherited, implemented by Challenge; introduced by Challenge
    //   [23] 0x60a148  inherited, implemented by Challenge; introduced by Challenge
    //   [24] 0x60a174  inherited, implemented by Challenge; introduced by Challenge
    //   [25] 0x60a1a0  inherited, implemented by Challenge; introduced by Challenge
    //   [26] 0x60a1a8  inherited, implemented by Challenge; introduced by Challenge
    //   [27] 0x60a200  inherited, implemented by Challenge; introduced by Challenge
    //   [28] 0x789350  inherited, implemented by Challenge; introduced by Challenge
    //   [29] 0x60a208  inherited, implemented by Challenge; introduced by Challenge
    //   [30] 0x60a20c  inherited, implemented by Challenge; introduced by Challenge
    //   [31] 0x114c59c  own implementation (rendered above); introduced by Challenge
};
