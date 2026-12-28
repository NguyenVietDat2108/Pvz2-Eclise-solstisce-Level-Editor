// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: StarChallengeZombieDistance | VTable: 0x2429b70 (32 virtual slots) | type_info 0x2429c70 | sizeof: 0x48 (72 bytes)
// C++ name: StarChallengeZombieDistance
// Inheritance (RTTI primary bases): StarChallengeZombieDistance -> Challenge -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class StarChallengeZombieDistance : public Challenge {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (LevelModule :: RtWeakPtr<RtObject>)
    float m_failTime; // +0x18 (Challenge :: float, default=3.4028235e+38)
    int32_t m_state; // +0x1c (Challenge :: long, default=1)
    int32_t m_goalState; // +0x20 (StarChallengeZombieDistance :: long, default=0)
    int32_t i32_24; // +0x24
    float m_closestZombie; // +0x28 (StarChallengeZombieDistance :: float, default=3.4028235e+38)
    int64_t m_flowers; // +0x30 (StarChallengeZombieDistance :: std::vector<RtWeakPtr<Effect_PopAnim>>, default=[])
    int64_t m_flowers_end; // +0x38 (StarChallengeZombieDistance::m_flowers.__end_ :: int64_t)

    // vtable[0] @ 0xd2f53c (104 bytes, 26 instructions)
    // strings: ["StarChallengeZombieDistance"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583d18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583d18) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengeZombieDistance", call_1_2, &StarChallengeZombieDistance_construct_0xd2f5a4);
            StarChallengeZombieDistance_registerClass_0xd2f640();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583d18));
        }
        return x0;
        // 0xd2f53c..0xd2f5a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd2f720 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd2f720..0xd2f728: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xd314e0 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_StarChallengeZombieDistance;
        x21 = (int64_t)(this->m_flowers);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_flowers_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_flowers);
                goto loc_d31538;
            }
            x0 = (int64_t)(x21);
            loc_d31538:
            this->m_flowers_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xd314e0..0xd3156c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd3156c (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_StarChallengeZombieDistance;
        x21 = (int64_t)(this->m_flowers);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_flowers_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_flowers);
                goto loc_d315c4;
            }
            x0 = (int64_t)(x21);
            loc_d315c4:
            this->m_flowers_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0xd3156c..0xd31600: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xd2feec (828 bytes, 207 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_c0 = 0, local_c8 = 0, local_f0 = 0;
        Challenge_vfunc_7_0x7892bc(this);
        auto call_0_2 = sub_10b921c(this);
        *(__int128*)((char*)(&local_98) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xd30228);
        local_c8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_f0 = (int64_t)(g_data_0xd31d74);
        x0 = (int64_t)(call_0_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0xc8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        x23 = (int64_t)(&local_98);
        if (*(int64_t*)((char*)(x0) + 0xc8) != *(int64_t*)((char*)(x0) + 0xd0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_c8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_c8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_f0;
            *(int64_t*)((char*)(x0) + 0xc8) = (*(int64_t*)((char*)(x0) + 0xc8) + 48);
        } else {
            sub_5c433c((x0 + 192), &local_c8);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)((char*)(x23) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd30250);
        local_98 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1e8));
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_98) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_98) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_c0;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_98);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xd307c4);
        local_68 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0x128));
        if (*(int64_t*)((char*)(x0) + 0x128) != *(int64_t*)((char*)(x0) + 0x130)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0x128) = (*(int64_t*)((char*)(x0) + 0x128) + 48);
        } else {
            sub_5c433c((x0 + 288), &local_68);
        }
        auto call_9_1 = sub_10b921c(this);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xd307d8);
        local_38 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_9_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x1c8));
        if (*(int64_t*)((char*)(x0) + 0x1c8) != *(int64_t*)((char*)(x0) + 0x1d0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x0) + 0x1c8) = (*(int64_t*)((char*)(x0) + 0x1c8) + 48);
        } else {
            sub_5c433c((x0 + 448), &local_38);
        }
        auto call_12_1 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd30910);
        local_8 = (int64_t)((x21 + 16));
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)((x21 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_12_1) + 0x148));
        if (*(int64_t*)((char*)(x0) + 0x148) != *(int64_t*)((char*)(x0) + 0x150)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x148) = (*(int64_t*)((char*)(x0) + 0x148) + 48);
        } else {
            auto call_14_1 = sub_5c433c((x0 + 320), &local_8);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0xd2feec..0xd30228: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[17] @ 0xd2fc60 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd2fc60..0xd2fc64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0xd30a4c (104 bytes, 26 instructions)
    // floats: [64,200]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_aa1ef4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_0_2 = sub_5f5ebc(this);
        return call_0_2;
        // 0xd30a4c..0xd30ab4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0xd30ae4 (104 bytes, 26 instructions)
    // floats: [64,200]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_aa1ef4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        auto call_0_2 = sub_5f5ebc(this);
        return call_0_2;
        // 0xd30ae4..0xd30b4c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xd30b4c (48 bytes, 12 instructions)
    // floats: [64,200]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return call_0_1;
        // 0xd30b4c..0xd30b7c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xd2fc64 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_d2fc6c(this, 2);
        // 0xd2fc64..0xd2fc6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6285b4 (200 bytes, 50 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_6285b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        arg0->vfunc_20(/* sret_x8= */ &local_8);
        x8 = (int64_t)(local_8);
        x21 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x444));
        x22 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x44c));
        x23 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x440));
        x24 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x448));
        if (((int32_t)((((int32_t)(local_10)) + ((int32_t)(x8))))) > ((int32_t)(x23))) {
            x0 = 0;
            if (((int32_t)x8) >= ((int32_t)((((int32_t)x24) + ((int32_t)x23))))) goto loc_628650;
            x8 = (int64_t)(local_c);
            if (((int32_t)((((int32_t)(local_14)) + ((int32_t)(x8))))) <= ((int32_t)x21)) goto loc_628650;
            x0 = (int64_t)((((int32_t)x8) < ((int32_t)((((int32_t)x22) + ((int32_t)x21))))));
            goto loc_628650;
        }
        x0 = 0;
        loc_628650:
        return x0;
        // 0x6285b4..0x62867c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x731c28 (196 bytes, 49 instructions, role=helper_d3, classCallers=10)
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

    // helper @ 0x7894ac (444 bytes, 111 instructions, role=helper_d2, classCallers=17)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7894ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1c))) == 1) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_2_1 = operator_new@plt(72);
                memset@plt(call_2_1, 0, 72);
                *(int64_t*)(call_2_1) = &vtable_AudioMgr;
                *(int64_t*)((call_2_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x10) = (call_2_1 + 0x18);
                auto call_2_3 = operator_new@plt(16);
                *(int32_t*)(call_2_3) = 0;
                *(int64_t*)((char*)(call_2_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_2_1 + 56)), call_2_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_2_1 + 48)), call_2_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_2_1) + 0x28) = call_2_3;
                *(int64_t*)((char*)(call_2_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Game_Objective_Fail", 0);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            *(int32_t*)((char*)(arg0) + 0x1c) = 3;
            arg0->vfunc_29();
            auto vcall_5_2 = arg0->vfunc_31();
            if (vcall_5_2 != 0) {
                sub_811554(*(float*)((char*)(arg0) + 0x18));
            }
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x788578);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_7_1);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_7_1));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_7_1) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_8_1 = x21->vfunc_5(arg0);
                    x0 = (int64_t)(vcall_8_1);
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) goto loc_78963c;
        }
        return x0;
        loc_78963c:
        return sub_96c98c(x20);
        // 0x7894ac..0x789668: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x811554 (8 bytes, 2 instructions, role=helper_d3, classCallers=17)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_811554(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_81155c(arg0, 1);
        // 0x811554..0x81155c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x81155c (500 bytes, 125 instructions, role=helper_d4, classCallers=17)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81155c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1b8));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1b8))) != ((int32_t)(x1))) {
            if (((int32_t)x8) != 1) {
                *(int32_t*)((char*)(arg0) + 0x1b8) = ((int32_t)x1);
                if (((int32_t)x1) != 2) {
                    if (((int32_t)x1) != 1) {
                        if (((int32_t)x1) != 0) goto loc_8116e8;
                        sub_153bc90(&local_8, 1);
                        *(__int128*)((arg0 + 444)) = *(__int128*)(&local_8);
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 464), &local_8);
                        goto loc_8116e4;
                    }
                    sub_153bc90(&local_8, 2);
                    *(__int128*)((arg0 + 444)) = *(__int128*)(&local_8);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2571858, /* sret_x8= */ &local_8);
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    sub_14d91c8((arg0 + 464), sp);
                    auto call_6_7 = RtWeakPtr_Reset_0x14d9154(sp);
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x1d8), 3.4028235e+38f); // 0x811644
                    x0 = (int64_t)(call_6_7);
                    if (*(float*)((char*)(arg0) + 0x1d8) != 3.4028235e+38f) goto loc_8116e8;
                    x20 = (int64_t)TimeMgr::GetInstance();
                    *(int32_t*)((char*)(arg0) + 0x1d8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
                    goto loc_8116e8;
                }
                sub_153bc90(&local_8, 5);
                *(__int128*)((arg0 + 444)) = *(__int128*)(&local_8);
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2571880, /* sret_x8= */ &local_8);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                sub_14d91c8((arg0 + 464), sp);
                loc_8116e4:
                auto call_11_1 = RtWeakPtr_Reset_0x14d9154();
                x0 = (int64_t)(call_11_1);
            }
        }
        loc_8116e8:
        return x0;
        // 0x81155c..0x811750: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xac4644 (128 bytes, 32 instructions, role=helper_d3, classCallers=10)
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

    // helper @ 0xd2f4d4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto StarChallengeZombieDistance_getRtClass_0xd2f4d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583d18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583d18) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengeZombieDistance", call_1_2, &StarChallengeZombieDistance_construct_0xd2f5a4);
            StarChallengeZombieDistance_registerClass_0xd2f640();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583d18));
        }
        return x0;
        // 0xd2f4d4..0xd2f53c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd2f5a4 (156 bytes, 39 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto StarChallengeZombieDistance_construct_0xd2f5a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModule;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x18) = 0x7f7fffff;
        *(int64_t*)(call_0_1) = &vtable_StarChallengeZombieDistance;
        *(double*)((char*)(call_0_1) + 0x24) = simd_splat_gpr(0x7f7fffff);
        *(double*)((char*)(call_0_1) + 0x1c) = 5e-324;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        return call_0_1;
        // 0xd2f5a4..0xd2f640: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xd2f640 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto StarChallengeZombieDistance_registerClass_0xd2f640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("StarChallengeZombieDistance") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("StarChallengeZombieDistance");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &StarChallengeZombieDistance_buildSymbols_0xd2f728, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xd2f640..0xd2f720: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd2f728 (1336 bytes, 334 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto StarChallengeZombieDistance_buildSymbols_0xd2f728(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2583d18));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xd18) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("StarChallengeZombieDistance", call_1_2, &StarChallengeZombieDistance_construct_0xd2f5a4);
            StarChallengeZombieDistance_registerClass_0xd2f640();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd18));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd18));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xd18) = call_3_1;
            auto call_3_2 = Challenge_getRtClass_0x788e2c();
            call_3_1->vfunc_8("StarChallengeZombieDistance", call_3_2, &StarChallengeZombieDistance_construct_0xd2f5a4);
            StarChallengeZombieDistance_registerClass_0xd2f640();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd18));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "Challenge";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_40 = "m_goalState";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 32, vcall_6_2);
        sso_40 = "m_closestZombie";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 40, vcall_8_1);
        sso_40 = "m_flowers";
        local_20 = 0;
        local_30 = 0;
        auto call_10_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_10_1);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x1f) = *(int64_t*)((char*)("std::vector<RtWeakPtr<Effect_PopAnim> >") + 0x1f);
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<RtWeakPtr<Effect_PopAnim> >");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<Effect_PopAnim> >") + 0x10);
        *(uint8_t*)((char*)(call_10_1) + 0x27) = 0;
        auto call_10_2 = sub_d31794(arg0, &local_20);
        arg0->vfunc_13(arg1, &sso_40, 48, call_10_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2583d50), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_d2fa04: // loop header
            std::string sso_20 = "onAnimStopped";
            auto vcall_15_1 = arg0->vfunc_7(2, 0);
            std::string sso_8 = "StandaloneEffect*";
            sub_161b238(&sso_8, /* sret_x8= */ &local_40);
            auto call_15_3 = sub_161b22c(arg0, &local_40);
            auto vcall_15_4 = arg0->vfunc_8(1, call_15_3, 0);
            x21 = (int64_t)(vcall_15_1);
            x22 = (int64_t)(vcall_15_4);
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto call_17_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
            auto vcall_17_2 = ((auto(*)(...))(x24))(arg0, arg1, &sso_20, g_data_0x2583d20, call_17_1, 0);
            x0 = (int64_t)(vcall_17_2);
            return x0;
        }
        auto call_23_1 = __cxa_guard_acquire@plt(g_data_0x2583d50);
        if (((int32_t)(call_23_1)) == 0) goto loc_d2fa04;
        *(int32_t*)((char*)(g_data_0x2583d20) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2583d20) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2583d20) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd3122c);
        *(int64_t*)(g_data_0x2583d20) = &vtable_Sexy_Delegate1_StandaloneEffect;
        *(int64_t*)((char*)(g_data_0x2583d20) + 0x28) = g_data_0xd31d58;
        __cxa_guard_release@plt(g_data_0x2583d50);
        goto loc_d2fa04;
        // 0xd2f728..0xd2fc60: 334 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // helper @ 0xd2fc6c (588 bytes, 147 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d2fc6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) != 2) {
            if (((int32_t)x20) != 1) {
                if (((int32_t)x20) != 0) goto loc_d2fe14;
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                local_0 = 8;
                local_1 = 0x656c6469;
                local_5 = 0;
                auto call_3_1 = sub_d30b7c(this, sp, 1);
                x0 = (int64_t)(call_3_1);
                if (((local_0) & 1) == 0) goto loc_d2fe14;
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
                goto loc_d2fe14;
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 14;
            local_1 = 0x736569626d6f7a;
            sub_d30b7c(this, sp, 0);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_8_1 = operator_new@plt(72);
                memset@plt(call_8_1, 0, 72);
                *(int64_t*)(call_8_1) = &vtable_AudioMgr;
                *(int64_t*)((call_8_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x23) + 0x180) = call_8_1;
                *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
                auto call_8_3 = operator_new@plt(16);
                *(int32_t*)(call_8_3) = 0;
                *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
                *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
            }
            auto call_9_1 = sub_a38d18(x8, "Play_UI_Game_Objective_Flash", 0);
            x0 = (int64_t)(call_9_1);
            goto loc_d2fe14;
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x6c696166;
        local_5 = 0;
        auto call_10_1 = sub_d30b7c(this, sp, 0);
        x0 = (int64_t)(call_10_1);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        if (((int32_t)(this->m_state)) == 1) {
            auto call_13_1 = sub_7894ac(this);
            x0 = (int64_t)(call_13_1);
        }
        loc_d2fe14:
        this->m_goalState = ((int32_t)x20);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->i32_24 = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        return x0;
        // 0xd2fc6c..0xd2feb8: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0xd30228 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d30228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_d30dd0(arg0);
        return sub_d2fc6c(arg0, 0);
        // 0xd30228..0xd30250: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd30250 (1396 bytes, 349 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d30250(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d11 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_8 = 0;
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        s10 = (float)(*(float*)((char*)(call_0_1) + 0x7c));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
            x21 = (int64_t)((call_1_1 + 0x80));
        }
        sub_11beef0(x20, 67, /* sret_x8= */ &local_58);
        s8 = (float)(64.0f);
        s9 = (float)(3.4028235e+38f);
        float prev_s10_2 = s10;
        s10 = (float)(2.5f);
        d11 = (double)(3.4028235e+38f);
        s12 = (float)(0.0f);
        s13 = (float)(((prev_s10_2 * 64.0f) + 200.0f));
        loc_d30350: // loop header
        auto call_3_1 = sub_14ea3cc(&local_58);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_58, /* sret_x8= */ &local_20);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_8_4 = sub_6285b4(x20);
            if (((call_8_4) & 1) != 0) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(local_30) + 0x24)))), (uint32_t)2U); // 0xd303fc
                x0 = (int64_t)(local_30);
                if ((nzcv & 4u) != 0u) {
                    auto call_10_1 = sub_c56a54(x0, 9);
                    if (((call_10_1) & 1) == 0) {
                        auto call_11_1 = sub_c3e430(local_30);
                        if (((call_11_1) & 1) == 0) {
                            nzcv = arm64_fcmp_nzcv(fabsf((*(float*)((char*)(local_30) + 0x18) - s13)), fabsf(s11)); // 0xd30430
                            float prev_s11_12_1 = s11;
                            s11 = (float)(((fabsf((*(float*)((char*)(local_30) + 0x18) - s13)) < fabsf(s11)) ? (*(float*)((char*)(local_30) + 0x18) - s13) : s11)); // 0xd30434
                            nzcv = arm64_fcmp_nzcv((*(float*)((char*)(local_30) + 0x18) - s13), s9); // 0xd30438
                            nzcv = (((*(float*)((char*)(local_30) + 0x18) - s13) < s9)) ? arm64_fcmp_nzcv((*(float*)((char*)(local_30) + 0x18) - s13), s12) : 0x4u; // 0xd3043c
                            s9 = (float)(((((nzcv & 4u) == 0u) && ((((nzcv >> 3) & 1u) == (nzcv & 1u)))) ? (*(float*)((char*)(local_30) + 0x18) - s13) : s9)); // 0xd30440
                            nzcv = arm64_fcmp_nzcv(fabsf((*(float*)((char*)(local_30) + 0x18) - s13)), s10); // 0xd30444
                            x8 = (int64_t)(local_30);
                            if (fabsf((*(float*)((char*)(x8) + 0x18) - s13)) <= s10) {
                                nzcv = arm64_sub_nzcv64((uint64_t)(local_40), (uint64_t)(local_48)); // 0xd30450
                                x9 = (int64_t)(local_40);
                                if ((nzcv & 4u) == 0u) {
                                    *(int64_t*)(x9) = x8;
                                    local_40 = (int64_t)((local_40 + 8));
                                } else {
                                    sub_5e5cd0(&local_38, &local_30);
                                }
                            }
                        }
                    }
                }
            }
            sub_14ea3b0(&local_58);
            goto loc_d30350;
        }
        sub_14ea1fc(&local_58);
        *(float*)(&local_58) = fabsf(s11);
        nzcv = arm64_fcmp_nzcv(fabsf(s11), *(float*)((arg0 + 0x28))); // 0xd304a0
        nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)((arg0 + 0x28)) - 0x8)))), (uint32_t)2U); // 0xd304b0
        *(int32_t*)((arg0 + 0x28)) = ((int32_t)(*(int32_t*)(((fabsf(s11) < *(float*)((arg0 + 0x28))) ? &local_58 : (arg0 + 0x28)))));
        x8 = (int64_t)(*(int32_t*)((char*)((arg0 + 0x28)) - 0x8));
        s0 = (float)(fabsf(s11));
        if ((nzcv & 4u) == 0u) {
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x8)), (uint32_t)1U); // 0xd304bc
            if ((nzcv & 4u) == 0u) {
                if (((int32_t)x8) != 0) goto loc_d30698;
                nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0xd304c8
                if (s9 < 0.0f) goto loc_d30698;
                nzcv = arm64_fcmp_nzcv(s9, s8); // 0xd304d0
                if (s9 >= s8) goto loc_d30698;
                sub_d2fc6c(arg0, 1);
                goto loc_d30698;
            }
            nzcv = arm64_fcmp_nzcv(s0, s10); // 0xd304e8
            if (s0 <= s10) {
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                nzcv = arm64_sub_nzcv64((uint64_t)(x8), (uint64_t)(x21)); // 0xd304fc
                x20 = (int64_t)((x8 - x21));
                if ((nzcv & 4u) == 0u) {
                    x24 = (int64_t)(((int64_t)(x20) >> 3));
                    if (((uint64_t)(x24) >> 61) != 0) goto loc_d306e0;
                    auto call_26_1 = operator_new@plt(x20);
                    nzcv = arm64_sub_nzcv64((uint64_t)(x20), (uint64_t)1U); // 0xd30520
                    local_18 = (int64_t)((call_26_1 + (x24 << 3)));
                    x22 = (int64_t)(call_26_1);
                    if ((((nzcv >> 3) & 1u) == (nzcv & 1u))) {
                        memcpy@plt(x22, x21, x20);
                        local_10 = (int64_t)((x22 + x20));
                    }
                }
                auto call_28_1 = sub_d30cb0(arg0, &local_8);
                x0 = (int64_t)(local_8);
                x20 = (int64_t)(((int32_t)(call_28_1)));
                if (x0 != 0) {
                    local_10 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                if ((((int32_t)x20) & 1) == 0) goto loc_d3068c;
            }
            nzcv = arm64_fcmp_nzcv(s9, 0.0f); // 0xd3056c
            if (s9 >= 0.0f) {
                nzcv = arm64_fcmp_nzcv(s9, s8); // 0xd30574
                if (s9 < s8) goto loc_d30698;
            }
            sub_d2fc6c(arg0, 0);
            goto loc_d30698;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        float fv36_1 = ((1.0f - fminf(((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x24)) / 5.0f), 1.0f)) * 255.0f);
        sub_153bbe4(&local_58, 0xffffff, ((int32_t)(fv36_1)), fv36_1, 1.0f, 5.0f, 255.0f);
        nzcv = arm64_sub_nzcv64((uint64_t)(*(int64_t*)((char*)(arg0) + 0x30)), (uint64_t)(*(int64_t*)((char*)(arg0) + 0x38))); // 0xd30608
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if ((nzcv & 4u) == 0u) {
            do {
                x19 = (int64_t)RtWeakPtr_Resolve(x20);
                x19->vfunc_13(&local_58);
                nzcv = arm64_sub_nzcv64((uint64_t)(x21), (uint64_t)((x20 + 8))); // 0xd30680
                x20 = (int64_t)((x20 + 8));
            } while ((nzcv & 4u) == 0u);
        }
        loc_d30698:
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            auto call_45_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_45_1);
        }
        return x0;
        loc_d3068c:
        sub_d2fc6c(arg0, 2);
        goto loc_d30698;
        loc_d306e0:
        throw_length_error_0x5ac8b8(&local_8);
        // 0xd30250..0xd307c4: 349 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 77 basic blocks (12 unwind)
    }

    // helper @ 0xd307c4 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d307c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1c))) == 1) {
            return sub_789668();
        }
        return x0;
        // 0xd307c4..0xd307d8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd307d8 (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d307d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x38) != *(int64_t*)((char*)(x0) + 0x30)) {
            x22 = 0;
            x23 = 0;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((x24 + x22));
                sub_8aeb28(x20);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                sub_14d91c8((*(int64_t*)((char*)(arg0) + 0x30) + x22), sp);
                auto call_6_5 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_6_5);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                x22 = (int64_t)((x22 + 8));
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            } while ((uint64_t)(((int64_t)((x20 - x24)) >> 3)) > (uint64_t)(x23));
        }
        loc_d308bc:
        if (x24 != x20) goto loc_d308b0;
        *(int64_t*)((char*)(arg0) + 0x38) = x24;
        return x0;
        loc_d308b0: // loop header
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
        x0 = (int64_t)(call_8_1);
        x20 = (int64_t)((x20 - 8));
        goto loc_d308bc;
        // 0xd307d8..0xd30910: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0xd30910 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d30910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        sub_a38d18(x8, "Play_UI_Game_Objective_Success_Flower", 0);
        local_0 = 0;
        local_10 = 0;
        local_0 = 6;
        auto call_2_2 = sub_d30b7c(arg0, sp, 0);
        x0 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xd30910..0xd30a4c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xd30b7c (308 bytes, 77 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d30b7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x38) != *(int64_t*)((char*)(x0) + 0x30)) {
            x24 = 0;
            x25 = 0;
            s8 = (float)(3.4028235e+38f);
            do {
                x22 = (int64_t)RtWeakPtr_Resolve((x26 + x24));
                x0 = (int64_t)(x22);
                x1 = (int64_t)(arg1);
                if ((((int32_t)x19) & 1) != 0) {
                    auto call_7_1 = sub_12328b8(x0, x1, 0, d8);
                    x0 = (int64_t)(call_7_1);
                } else {
                    auto call_8_1 = sub_1232824(x0, x1, 0);
                    x0 = (int64_t)(call_8_1);
                }
                x24 = (int64_t)((x24 + 8));
                x25 = (int64_t)((x25 + 1));
                x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x38) - x26)) >> 3)) > (uint64_t)(x25));
        }
        return x0;
        // 0xd30b7c..0xd30cb0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xd30cb0 (288 bytes, 72 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d30cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        auto call_0_1 = sub_5f5ebc();
        auto call_0_2 = sub_9b17d0((((*(float*)((char*)(call_0_1) + 0x7c) * 64.0f) + 200.0f) + -2.5f), ((*(float*)((char*)(call_0_1) + 0x7c) * 64.0f) + 200.0f), 200.0f, -2.5f);
        auto call_0_3 = sub_9b17d0((((*(float*)((char*)(call_0_1) + 0x7c) * 64.0f) + 200.0f) + 2.5f));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x20 = (int64_t)(arg1);
        if (((int32_t)(call_0_3)) == ((int32_t)(x19))) {
            x22 = (int64_t)(*(int64_t*)(arg1));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x22 != x23) {
                do {
                    x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
                    s8 = (float)(*(float*)((char*)(*(int64_t*)(x22)) + 0x1c));
                    if (x20 == 0) {
                        operator_new@plt(8);
                        sub_9b9a50();
                        x20 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd20));
                    }
                    auto call_5_1 = sub_9b17f8(d8);
                    auto call_5_2 = sub_9b9c18(x20, sp);
                    x0 = (int64_t)(call_5_2);
                    if (x0 == 0) goto loc_d30d8c;
                    x22 = (int64_t)((x22 + 8));
                } while (x23 != x22);
            }
            x0 = 1;
            goto loc_d30d8c;
        }
        x0 = 0;
        loc_d30d8c:
        return x0;
        // 0xd30cb0..0xd30dd0: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xd30dd0 (1116 bytes, 279 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d30dd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_98 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x24 = 0x2593760;
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc));
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0xdc))) >= 1) {
            *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
            *(__int128*)(&local_20) = *(__int128*)("POPANIM_EFFECTS_STAR_OBJECTIVE_FLOWER");
            *(__int128*)(&local_10) = *(__int128*)((char*)("POPANIM_EFFECTS_STAR_OBJECTIVE_FLOWER") + 0x10);
            x20 = (int64_t)((arg0 + 48));
            x26 = (int64_t)(*(int64_t*)((char*)("POPANIM_EFFECTS_STAR_OBJECTIVE_FLOWER") + 0x1d));
            x27 = 1;
            x28 = 222;
            s8 = (float)(64.0f);
            s9 = (float)(200.0f);
            s10 = (float)(-97.5f);
            s11 = (float)(-130.0f);
            loc_d30e8c:
            auto call_3_1 = Effect_PopAnim_getRtClass_0x1230edc();
            sub_aa1efc(x21, call_3_1);
            auto call_3_3 = operator_new@plt(48);
            *(int64_t*)((char*)(call_3_3) + 0x1d) = x26;
            local_60 = (int64_t)(call_3_3);
            *(uint8_t*)((char*)(call_3_3) + 0x25) = 0;
            *(__int128*)(&local_50) = *(__int128*)(&local_30);
            *(__int128*)((char*)(call_3_3) + 0x10) = *(__int128*)(&local_10);
            *(__int128*)(call_3_3) = *(__int128*)(&local_20);
            sub_105cef0(&local_50, /* sret_x8= */ &local_70);
            x22 = (int64_t)(call_3_5);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_70);
            sub_123251c(x21, x22, 0);
            RtWeakPtr_Reset_0x14d9154(&local_70);
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            auto call_9_1 = sub_5f5ebc(arg0);
            *(float*)(&local_50) = (((*(float*)((char*)(call_9_1) + 0x7c) * s8) + s9) + s10);
            *(float*)(&local_54) = (((float)((int32_t)x28)) + s11);
            sub_ac46dc(x21, &local_50, -1);
            *(int32_t*)((char*)(x21) + 0x1c) = 400000;
            sub_ac5370(x21, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_78);
            RtWeakPtr_CopyAssign_0x14d920c(&local_78, (x21 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_50);
            RtWeakPtr_CopyAssign_0x14d920c(&local_50, &local_78);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x40))) {
                sub_14d90ec(x0, &local_50);
                *(int64_t*)((char*)(arg0) + 0x38) = (*(int64_t*)((char*)(arg0) + 0x38) + 8);
            } else {
                sub_d31d90(x20, &local_50);
            }
            RtWeakPtr_Reset_0x14d9154(&local_50);
            RtWeakPtr_Reset_0x14d9154(&local_78);
            if (((int32_t)x27) < ((int32_t)x25)) goto loc_d30e7c;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(*(int64_t*)((char*)(arg0) + 0x30));
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, (arg0 + 8));
        sub_14d90fc(&local_48, &local_40);
        std::string sso_50 = "onAnimStopped";
        sub_731c28(&local_80, &local_48, &sso_50);
        sub_ac4644(x20, &local_80);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        auto call_21_2 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_21_2);
        return x0;
        loc_d30e7c: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        x27 = (int64_t)((((int32_t)x27) + 1));
        x28 = (int64_t)((((int32_t)x28) + 76));
        goto loc_d30e8c;
        // 0xd30dd0..0xd3122c: 279 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 47 basic blocks (8 unwind)
    }

    // helper @ 0xd3122c (692 bytes, 173 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d3122c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_5ec398(arg1);
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x20));
        x9 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0x20) + 0x48));
        if ((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x0) + 0x20) + 0x48)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x9);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x50));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d31494;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x58));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_d312d8;
                goto loc_d312e8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_d312d8:
            auto call_7_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_d312e8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        x8 = (int64_t)(local_20);
        x9 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_28) != 3) {
            if (x9 != 7) {
                if (x9 != 4) goto loc_d31458;
                if (((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) == 0) ? (&local_20 | 1) : local_30)))) != 0x6c696166) goto loc_d31458;
                std::string sso_8 = "fail_idle";
                auto call_13_1 = sub_d30b7c(arg0, &sso_8, 1);
                x0 = (int64_t)(call_13_1);
                goto loc_d31448;
            }
            auto call_14_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_20 | 1) : local_30), "zombies", 7);
            x0 = (int64_t)(call_14_1);
            if (((int32_t)(x0)) != 0) goto loc_d31458;
            sso_8 = "zombies_idle";
            auto call_15_1 = sub_d30b7c(arg0, &sso_8, 1);
            x0 = (int64_t)(call_15_1);
            goto loc_d31448;
        }
        auto call_16_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_20 | 1) : local_30), "win", 3);
        x0 = (int64_t)(call_16_1);
        if (((int32_t)(x0)) == 0) {
            local_8 = 0;
            local_18 = 0;
            local_8 = 16;
            auto call_17_1 = sub_d30b7c(arg0, &local_8, 1);
            x0 = (int64_t)(call_17_1);
            loc_d31448:
            if (((local_8) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_19_1);
            }
        }
        loc_d31458:
        if (((local_20) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        loc_d31494:
        throw_length_error_0x5ac64c(&local_20);
        // 0xd3122c..0xd314e0: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0xd31794 (316 bytes, 79 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d31794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_Effect_PopAnim;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0xd31794..0xd318d0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xd31d58 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d31d58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xd31d58..0xd31d74: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd31d74 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d31d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xd31d74..0xd31d90: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd31d90 (496 bytes, 124 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d31d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_d31efc;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_d31e3c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_d31e3c:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_d31e48: // loop header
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
                goto loc_d31e9c;
            }
            x24 = (int64_t)(x23);
            loc_d31e9c:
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
        loc_d31efc:
        x19 = 0;
        goto loc_d31e48;
        // 0xd31d90..0xd31f80: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x153bbe4 (44 bytes, 11 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153bbe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d0 = 0.0;
        d0 = (double)(simd_neg_2s(1.69759663356e-313)); // 0x153bbf8
        d0 = (double)(simd_ushl_2s(simd_splat_gpr(((int32_t)(arg1))), d0)); // 0x153bbfc
        d0 = (double)(simd_and_8b(d0, simd_splat_imm(0xff000000ff))); // 0x153bc00
        *(double*)(arg0) = d0;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)(arg1)) & 255)));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(arg2));
        return;
        // 0x153bbe4..0x153bc10: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x2429b70) ---
    //   [0] 0xd2f53c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd2f720  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd314e0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd3156c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xd2feec  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0xd2fc60  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0xd30a4c  own implementation (rendered above); introduced by Challenge
    //   [20] 0xd30ae4  own implementation (rendered above); introduced by Challenge
    //   [21] 0xd30b4c  own implementation (rendered above); introduced by Challenge
    //   [22] 0x60a13c  inherited, implemented by Challenge; introduced by Challenge
    //   [23] 0x60a148  inherited, implemented by Challenge; introduced by Challenge
    //   [24] 0x60a174  inherited, implemented by Challenge; introduced by Challenge
    //   [25] 0x60a1a0  inherited, implemented by Challenge; introduced by Challenge
    //   [26] 0x60a1a8  inherited, implemented by Challenge; introduced by Challenge
    //   [27] 0x60a200  inherited, implemented by Challenge; introduced by Challenge
    //   [28] 0x789350  inherited, implemented by Challenge; introduced by Challenge
    //   [29] 0xd2fc64  own implementation (rendered above); introduced by Challenge
    //   [30] 0x60a20c  inherited, implemented by Challenge; introduced by Challenge
    //   [31] 0x78968c  inherited, implemented by Challenge; introduced by Challenge
};
