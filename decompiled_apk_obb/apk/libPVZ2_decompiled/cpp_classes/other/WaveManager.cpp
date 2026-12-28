// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WaveManager | VTable: 0x23ab7a0 (7 virtual slots) | type_info 0x23abc30 | sizeof: 0x13e0 (5088 bytes)
// C++ name: WaveManager
// Inheritance (RTTI primary bases): WaveManager -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class WaveManager : public Sexy_RtObject {
public:
    // Member Fields (12 RtClass / accessed offsets):
    uint64_t m_props; // +0x8 (WaveManager :: RtWeakPtr<RtObject>)
    int64_t m_waves; // +0x10 (WaveManager :: std::vector<Wave>, default=[])
    int64_t m_waves_end; // +0x18 (WaveManager::m_waves.__end_ :: int64_t)
    int32_t m_currentWave; // +0x28 (WaveManager :: long, default=-1)
    float m_nextWaveTime; // +0x2c (WaveManager :: float, default=3.4028235e+38)
    float m_lastWaveTime; // +0x30 (WaveManager :: float, default=3.4028235e+38)
    int32_t m_currentWaveTotalHealth; // +0x34 (WaveManager :: long)
    int32_t m_nextWaveHealthThreshold; // +0x38 (WaveManager :: long)
    int32_t m_state; // +0x3c (WaveManager :: long)
    bool m_paused; // +0x40 (WaveManager :: bool, default=true)
    bool m_forceSpawnNextWave; // +0x41 (WaveManager :: bool, default=false)
    bool m_hasDynamicZombies; // +0x42 (WaveManager :: bool, default=false)

    // vtable[0] @ 0x8cdab4 (104 bytes, 26 instructions)
    // strings: ["WaveManager"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e70));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572e70) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("WaveManager", call_1_2, &WaveManager_construct_0x8cdb1c);
            WaveManager_registerClass_0x8cdb5c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e70));
        }
        return x0;
        // 0x8cdab4..0x8cdb1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8cdc88 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8cdc88..0x8cdc90: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8d4000 (244 bytes, 61 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_WaveManager;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        x21 = (int64_t)(this->m_waves);
        if (x21 != 0) {
            x22 = (int64_t)(this->m_waves_end);
            if (x22 != x21) {
                do {
                    x23 = (int64_t)((x22 - 32));
                    x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                    if (x24 != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                        if (x20 != x24) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                                x20 = (int64_t)((x20 - 8));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                            goto loc_8d4088;
                        }
                        x0 = (int64_t)(x24);
                        loc_8d4088:
                        *(int64_t*)((char*)(x22) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x23);
                } while (x22 != x21);
                x0 = (int64_t)(this->m_waves);
                goto loc_8d40a8;
            }
            x0 = (int64_t)(x21);
            loc_8d40a8:
            this->m_waves_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_props);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x8d4000..0x8d40f4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x8d40f4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WaveManager_vfunc_2_0x8d4000(this);
        return operator_delete@plt(this);
        // 0x8d40f4..0x8d4118: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8cda4c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto WaveManager_getRtClass_0x8cda4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e70));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572e70) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("WaveManager", call_1_2, &WaveManager_construct_0x8cdb1c);
            WaveManager_registerClass_0x8cdb5c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572e70));
        }
        return x0;
        // 0x8cda4c..0x8cdab4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8cdb1c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto WaveManager_construct_0x8cdb1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(5088);
        sub_8d3d34();
        return call_0_1;
        // 0x8cdb1c..0x8cdb5c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8cdb5c (300 bytes, 75 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto WaveManager_registerClass_0x8cdb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                local_0 = 0;
                local_0 = 8;
                local_10 = 0;
                x0->vfunc_5(sp, &Wave_buildSymbols_0x8cdc90, 32, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "WaveManager";
                auto vcall_6_1 = x0->vfunc_5(sp, &WaveManager_buildSymbols_0x8cde40, 5088, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x8cdb5c..0x8cdc88: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8cdc90 (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto Wave_buildSymbols_0x8cdc90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        local_21 = 0x65707954;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_21 = 0x736e6f69746341;
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_1);
        *(uint8_t*)((char*)(call_2_1) + 0x22) = 62;
        *(uint16_t*)((char*)(call_2_1) + 0x20) = 8254;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("std::vector<RtWeakPtr<WaveAction> >");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<WaveAction> >") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
        auto call_2_2 = sub_8d77f8(arg0, sp);
        auto vcall_2_3 = arg0->vfunc_13(arg1, &local_20, 8, call_2_2);
        x0 = (int64_t)(vcall_2_3);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x8cdc90..0x8cde40: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x8cde40 (1796 bytes, 449 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto WaveManager_buildSymbols_0x8cde40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572e70));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe70) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("WaveManager", call_1_2, &WaveManager_construct_0x8cdb1c);
            WaveManager_registerClass_0x8cdb5c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe70));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe70));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xe70) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("WaveManager", call_3_2, &WaveManager_construct_0x8cdb1c);
            WaveManager_registerClass_0x8cdb5c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xe70));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_18 = 0;
        local_20 = 0;
        local_18 = 14;
        local_0 = 0;
        local_0 = 38;
        local_28 = 0;
        std::string sso_0 = "RtWeakPtr<RtObject>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_4_2 = sub_161b22c(arg0, &local_30);
        auto vcall_4_3 = arg0->vfunc_10(3, call_4_2, 0);
        x21 = (int64_t)(vcall_4_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 8, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_30 = 0;
        local_38 = 0;
        local_31 = 0x73657661775f6d;
        local_18 = 0;
        local_20 = 0;
        local_18 = 34;
        local_30 = 14;
        local_40 = 0;
        std::string sso_18 = "std::vector<Wave>";
        auto call_10_1 = sub_8d7dbc(arg0, &sso_18);
        arg0->vfunc_13(arg1, &local_30, 16, call_10_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        std::string sso_30 = "m_currentWave";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_30, 40, vcall_14_1);
        sso_30 = "m_nextWaveTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 44, vcall_16_1);
        sso_30 = "m_lastWaveTime";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 48, vcall_18_1);
        auto call_20_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_20_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_20_1) + 0x10) = *(int64_t*)((char*)("m_currentWaveTotalHealth") + 0x10);
        *(__int128*)(call_20_1) = *(__int128*)("m_currentWaveTotalHealth");
        *(uint8_t*)((char*)(call_20_1) + 0x18) = 0;
        auto vcall_20_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 52, vcall_20_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_22_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_22_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_22_1) + 0x9) = *(__int128*)((char*)("m_nextWaveHealthThreshold") + 0x9);
        *(__int128*)(call_22_1) = *(__int128*)("m_nextWaveHealthThreshold");
        *(uint8_t*)((char*)(call_22_1) + 0x19) = 0;
        auto vcall_22_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 56, vcall_22_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 14;
        local_31 = 0x65746174735f6d;
        auto vcall_24_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 60, vcall_24_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 16;
        local_31 = 0x6465737561705f6d;
        auto vcall_26_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_30, 64, vcall_26_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_forceSpawnNextWave";
        auto vcall_28_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 65, vcall_28_1);
        sso_30 = "m_hasDynamicZombies";
        auto vcall_30_1 = arg0->vfunc_7(3, 1);
        auto vcall_30_2 = arg0->vfunc_13(arg1, &sso_30, 66, vcall_30_1);
        x0 = (int64_t)(vcall_30_2);
        return x0;
        // 0x8cde40..0x8ce544: 449 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 58 basic blocks (9 unwind)
    }

    // helper @ 0x8d2660 (368 bytes, 92 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d2660(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_0 = "DynamicDifficulty";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x19) & 1) != 0) {
            auto call_3_1 = sub_75c2b8();
            auto call_3_2 = operator_new@plt(32);
            local_10 = (int64_t)(call_3_2);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_3_2) + 0xa) = *(__int128*)((char*)("DynamicDifficultyNormalize") + 0xa);
            *(__int128*)(call_3_2) = *(__int128*)("DynamicDifficultyNormalize");
            *(uint8_t*)((char*)(call_3_2) + 0x1a) = 0;
            auto call_3_3 = sub_75c7c0(call_3_1, sp);
            x19 = (int64_t)(((int32_t)(call_3_3)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if ((((int32_t)x19) & 1) == 0) goto loc_8d273c;
            x0 = 3;
            goto loc_8d2778;
        }
        x0 = 999;
        loc_8d2778:
        return x0;
        loc_8d273c:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x0->vfunc_3();
        sub_12442c4();
        auto call_10_3 = sub_10b09ac();
        x0 = (int64_t)((((int32_t)(call_10_3)) + 0xffff));
        goto loc_8d2778;
        // 0x8d2660..0x8d27d0: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x8d3d34 (528 bytes, 132 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d3d34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_WaveManager;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x8));
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x10)) + 0x18) = -1;
        *(double*)((char*)((arg0 + 0x10)) + 0x1c) = simd_splat_gpr(0x7f7fffff);
        *(uint16_t*)((char*)((arg0 + 0x10)) + 0x30) = 1;
        *(uint8_t*)((char*)((arg0 + 0x10)) + 0x32) = 0;
        sub_1557dd4(((arg0 + 0x10) + 56));
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x8d3f44);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_8);
        std::string sso_8 = "DifficultyIndex";
        auto call_0_5 = sub_8d2660();
        auto call_0_6 = sub_1687bb4(&sso_8, ((int16_t)(((int32_t)(call_0_5)))));
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x8d3d34..0x8d3f44: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x8d3f44 (12 bytes, 3 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d3f44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x3c) = 4;
        return;
        // 0x8d3f44..0x8d3f50: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8d3f50 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d3f50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x21) goto loc_8d3fe4;
            do {
                x23 = (int64_t)((x22 - 32));
                x24 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                if (x24 != 0) {
                    x20 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
                    if (x20 != x24) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x20 - 8));
                            x20 = (int64_t)((x20 - 8));
                        } while (x24 != x20);
                        x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x18));
                        goto loc_8d3fb4;
                    }
                    x0 = (int64_t)(x24);
                    loc_8d3fb4:
                    *(int64_t*)((char*)(x22) - 0x10) = x24;
                    operator_delete@plt(x0);
                }
                x22 = (int64_t)(x23);
            } while (x22 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_8d3fe8;
        }
        return x0;
        loc_8d3fe4:
        x0 = (int64_t)(x21);
        loc_8d3fe8:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0x8d3f50..0x8d4000: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x8d77f8 (316 bytes, 79 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d77f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_WaveAction;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x8d77f8..0x8d7934: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x8d7dbc (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d7dbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Wave;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x8d7dbc..0x8d7e90: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8da1dc (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8da1dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x8da1dc..0x8da1f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10b09ac (8 bytes, 2 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10b09ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int16_t*)((char*)(arg0) + 0x8);
        // 0x10b09ac..0x10b09b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12442c4 (8 bytes, 2 instructions, role=helper_d3, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12442c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 816);
        // 0x12442c4..0x12442cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1557dd4 (80 bytes, 20 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557dd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(__int128*)((char*)(arg0) + 5000) = *(__int128*)(&g_data_0x1c52ec0) /* rodata 0x1c52ec0: i32x4={4357, 0, 0, 0} */;
        *(int64_t*)(arg0) = 4357;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        x0 = (int64_t)(arg0);
        x8 = 4357;
        x9 = 1;
        x10 = 0x6c078965;
        do {
            *(int64_t*)((char*)(x0) + (x9 << 3)) = (((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10)));
            x8 = (int64_t)((((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10))));
            x9 = (int64_t)((x9 + 1));
        } while (x9 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = 624;
        return x0;
        // 0x1557dd4..0x1557e24: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1687bb4 (176 bytes, 44 instructions, role=helper_d2, classCallers=710)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1687bb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std_to_string@plt(((int32_t)(arg1)), /* sret_x8= */ sp);
        auto call_0_2 = sub_168793c((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x1687bb4..0x1687c64: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23ab7a0) ---
    //   [0] 0x8cdab4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8cdc88  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8d4000  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8d40f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
