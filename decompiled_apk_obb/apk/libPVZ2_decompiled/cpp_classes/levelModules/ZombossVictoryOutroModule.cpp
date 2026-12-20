// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossVictoryOutroModule | VTable: 0x249bda8 (23 virtual slots) | type_info 0x249be60
// C++ name: ZombossVictoryOutroModule
// Inheritance (RTTI primary bases): ZombossVictoryOutroModule -> VictoryOutroModule -> OutroModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossVictoryOutroModule : public VictoryOutroModule {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_18; // +0x18

    // vtable[0] @ 0x114f4e8 (104 bytes, 26 instructions)
    // strings: ["ZombossVictoryOutroModule"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2e8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c2e8) = call_1_1;
            auto call_1_2 = sub_5edfe8();
            call_1_1->vfunc_8("ZombossVictoryOutroModule", call_1_2, g_data_0x114f550);
            sub_114f5a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2e8));
        }
        return x0;
        // 0x114f4e8..0x114f550: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x114f680 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x114f680..0x114f688: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x114fe38 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        VictoryOutroModule_vfunc_2_0x5f5734(this);
        return operator_delete@plt(this);
        // 0x114fe38..0x114fe5c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x114fc64 (188 bytes, 47 instructions)
    // strings: ["ZombossBattleModule"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        VictoryOutroModule_vfunc_19_0x5f05bc(this);
        auto call_0_2 = sub_ce4d8c();
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x3e0));
        if (*(int64_t*)(&g_data_0x258c2e0) == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c2e0) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("ZombossBattleModule", call_1_2, g_data_0x114d2c0);
            sub_114d370();
        }
        auto call_2_1 = sub_a84a1c(x20);
        x0 = (int64_t)(call_2_1);
        if (((int32_t)(this->i32_18)) != 7) {
            if (x0 != 0) {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x44))) != 5) {
                    loc_114fd0c:
                    return x0;
                }
            }
            return VictoryOutroModule_vfunc_21_0x5f2fac(this);
        }
        goto loc_114fd0c;
        // 0x114fc64..0x114fd20: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x114fbd4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5f2684(this);
        // 0x114fbd4..0x114fbd8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x114fbd8 (140 bytes, 35 instructions)
    // strings: ["ZombossBattleModule"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_ce4d8c();
        x19 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x3e0));
        if (*(int64_t*)(&g_data_0x258c2e0) == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c2e0) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("ZombossBattleModule", call_1_2, g_data_0x114d2c0);
            sub_114d370();
        }
        auto call_2_1 = sub_a84a1c(x19);
        x0 = (int64_t)(call_2_1);
        if (x0 != 0) {
            return sub_114ed18();
        }
        return x0;
        // 0x114fbd8..0x114fc64: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ecdb4 (204 bytes, 51 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ecdb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "MowerRemover";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x5ece88, 88, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5ecdb4..0x5ece80: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5ed294 (200 bytes, 50 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ed294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CoinShowerSequence";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x5ed364, 96, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5ed294..0x5ed35c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5edfe8 (104 bytes, 26 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5edfe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a920));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a920) = call_1_1;
            auto call_1_2 = sub_105f848();
            call_1_1->vfunc_8("VictoryOutroModule", call_1_2, g_data_0x5ee0b8);
            sub_5ee0f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a920));
        }
        return x0;
        // 0x5edfe8..0x5ee050: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5ee0f8 (200 bytes, 50 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5ee0f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "VictoryOutroModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x5ee328, 0x100, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5ee0f8..0x5ee1c0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5f2684 (756 bytes, 189 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f2684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        x20 = (int64_t)(call_0_1);
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38d18(x8, "Play_WinMusic", 0);
        *(int32_t*)((char*)(arg0) + 0xc8) = 0;
        auto call_2_2 = sub_ce4d8c(*(float*)((char*)(x20) + 0x88), 0.0f);
        auto call_2_3 = sub_13b78d4();
        auto call_2_4 = sub_a84a1c(*(int64_t*)((char*)(call_2_2) + 0x3e0), call_2_3);
        x0 = (int64_t)(call_2_4);
        x21 = (int64_t)(call_2_4);
        s8 = (float)((*(float*)((char*)(x20) + 0x88) + 0.0f));
        if (x0 != 0) {
            auto call_3_1 = sub_947870(*(int64_t*)(0x2593760), 2);
            x0 = (int64_t)(call_3_1);
            x27 = 0x2593760;
            if (((x0) & 1) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8)) + 0xdc))) >= 1) {
                    *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                    x22 = 0;
                    x23 = (int64_t)((arg0 + 184));
                    x28 = (int64_t)("Play_UI_Game_Mower_Appear_Single");
                    s9 = (float)(5.0f);
                    do {
                        auto call_6_1 = sub_13b9358(x21, ((int32_t)x22));
                        x0 = (int64_t)(call_6_1);
                        x24 = (int64_t)(call_6_1);
                        if (x0 != 0) {
                            if (((int32_t)(*(int32_t*)((char*)(x24) + 0x9c))) == 2) {
                                auto call_8_1 = operator_new@plt(48);
                                local_20 = (int64_t)(call_8_1);
                                *(uint8_t*)((char*)(call_8_1) + 0x20) = 0;
                                *(__int128*)(call_8_1) = *(__int128*)(x28);
                                *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)(x28) + 0x10);
                                *(__int128*)(&local_10) = *(__int128*)(&local_0);
                                auto call_8_2 = sub_5f2978(((int32_t)x22), &local_10);
                                x25 = (int64_t)(call_8_2);
                                if (((local_10) & 1) != 0) {
                                    operator_delete@plt(local_20);
                                }
                                sub_14456ec(x23, x25, &local_10, d8);
                                auto call_10_2 = sub_a50470(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0xbb0));
                                x0 = (int64_t)(call_10_2);
                                x25 = (int64_t)((((int32_t)(call_10_2)) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x84)))));
                                if (((int32_t)((((int32_t)(x0)) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x84)))))) >= 1) {
                                    s10 = (float)(((float)((int32_t)x25)));
                                    do {
                                        auto call_12_1 = sub_5f2a48(arg0, *(float*)((char*)(x24) + 0x18), (*(float*)((char*)(x24) + 0x1c) - *(float*)((char*)(x24) + 0x20)), *(float*)((char*)(x20) + 0x98), d9);
                                        auto call_12_2 = sub_14456ec(x23, call_12_1, &local_10, d8);
                                        x0 = (int64_t)(call_12_2);
                                        x25 = (int64_t)((((int32_t)x25) - 1));
                                        s8 = (float)((s8 + (*(float*)((char*)(x20) + 0x8c) / s10)));
                                    } while (x25 != 0);
                                }
                            }
                        }
                        x22 = (int64_t)((((int32_t)x22) + 1));
                        s8 = (float)((s8 + *(float*)((char*)(x20) + 0x90)));
                    } while (((int32_t)(x22)) < ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x27)) + 0x9a8)) + 0xdc))));
                }
            }
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        float fv16_1 = (((s8 + ((TimeMgr*)(x21))->m_curTime) + *(float*)((char*)(x20) + 0x90)) + *(float*)((char*)(x20) + 0x94));
        *(float*)((char*)(arg0) + 0x2c) = fv16_1;
        return x0;
        // 0x5f2684..0x5f2978: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x5f2978 (208 bytes, 52 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f2978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a908));
        x20 = (int64_t)(((int32_t)(arg0)));
        if (x8 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a908) = call_1_1;
            auto call_1_2 = sub_14444ec();
            call_1_1->vfunc_8("MowerRemover", call_1_2, g_data_0x5ecd54);
            sub_5ecdb4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a908));
        }
        auto call_2_1 = sub_8ae4cc(x8, 65, 1);
        *(int32_t*)((char*)(call_2_1) + 0x38) = ((int32_t)x20);
        x0 = (int64_t)((call_2_1 + 64));
        x21 = (int64_t)(call_2_1);
        if (x0 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v3_1);
        }
        *(int32_t*)((char*)(x21) + 0x18) = 0;
        *(float*)((char*)(x21) + 0x14) = (*(float*)((char*)(x21) + 0x10) + 0.0f);
        return x21;
        // 0x5f2978..0x5f2a48: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5f2a48 (344 bytes, 86 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5f2a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a910));
        if (x8 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a910) = call_1_1;
            auto call_1_2 = sub_14444ec();
            call_1_1->vfunc_8("CoinShowerSequence", call_1_2, g_data_0x5ed1dc);
            sub_5ed294();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a910));
        }
        auto call_2_1 = sub_8ae4cc(x8, 65, 1);
        *(float*)((char*)(call_2_1) + 0x38) = farg0;
        *(float*)((char*)(call_2_1) + 0x3c) = farg1;
        *(float*)((char*)(call_2_1) + 0x40) = farg2;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg0 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((call_2_1 + 72), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int32_t*)((char*)(call_2_1) + 0x58) = 0;
        *(uint8_t*)((char*)(call_2_1) + 0x1c) = 1;
        *(float*)((char*)(call_2_1) + 0x14) = (*(float*)((char*)(call_2_1) + 0x10) + farg3);
        *(float*)((char*)(call_2_1) + 0x18) = farg3;
        x19 = (int64_t)(call_2_1);
        return x19;
        // 0x5f2a48..0x5f2ba0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xa502e4 (292 bytes, 73 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a502e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8) != 0) {
            auto call_1_1 = sub_74e934();
            if (((call_1_1) & 1) == 0) goto loc_a5032c;
            x19 = 1;
            goto loc_a503b4;
        }
        x19 = 0;
        loc_a503b4:
        return ((int32_t)x19);
        loc_a5032c:
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8) + 984));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c1))) != 0));
        goto loc_a503b4;
        // 0xa502e4..0xa50408: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xa50470 (60 bytes, 15 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a50470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_a502e4();
        if (((call_0_1) & 1) != 0) {
            return 0;
        }
        auto call_2_1 = sub_947870(*(int64_t*)(0x2593760), 28);
        return (((int32_t)(call_2_1)) & 1);
        // 0xa50470..0xa504ac: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x114d370 (200 bytes, 50 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114d370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombossBattleModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x114d440, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x114d370..0x114d438: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x114ed18 (284 bytes, 71 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114ed18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 32));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 32));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, x20, /* sret_x8= */ sp);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x19 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_114edd8;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_114edd8;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x19 = (int64_t)(call_3_1);
            goto loc_114eddc;
        }
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x44));
        if (((int32_t)(x1)) != -1) {
            arg0->vfunc_20(x1, 3);
        }
        *(int32_t*)((char*)(arg0) + 0x44) = 5;
        auto vcall_6_1 = arg0->vfunc_20(5, 1);
        x0 = (int64_t)(vcall_6_1);
        loc_114edf4:
        return x0;
        loc_114edd8:
        x19 = 0;
        loc_114eddc:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto vcall_8_2 = x19->vfunc_216();
        x0 = (int64_t)(vcall_8_2);
        goto loc_114edf4;
        // 0x114ed18..0x114ee34: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x114f5a0 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114f5a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombossVictoryOutroModule") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossVictoryOutroModule");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x114f688, 0x100, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x114f5a0..0x114f680: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13b78d4 (104 bytes, 26 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b78d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25937a8) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("LawnMowerModule", call_1_2, g_data_0x13b79a4);
            sub_13b79e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25937a8));
        }
        return x0;
        // 0x13b78d4..0x13b793c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13b79e4 (196 bytes, 49 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b79e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LawnMowerModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x13b7ab0, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13b79e4..0x13b7aa8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x13b90e4 (628 bytes, 157 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b90e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
            x21 = (int64_t)(call_1_1);
        }
        sub_11beef0(x21, 66, /* sret_x8= */ &local_28);
        x21 = (int64_t)((((int32_t)x20) & 255));
        loc_13b91ac: // loop header
        auto call_3_1 = sub_14ea3cc(&local_28);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_8);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_9_1 = sub_c67940();
                auto vcall_9_2 = x20->vfunc_4(call_9_1);
                x20 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x20 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (x20 != 0) {
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0x98))) == ((int32_t)x21)) {
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x8 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                        *(int64_t*)(x8) = x20;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    } else {
                        sub_13b9fc8(sret_x8, &local_18);
                    }
                }
            }
            sub_14ea3b0(&local_28);
            goto loc_13b91ac;
        }
        auto call_16_1 = sub_14ea1fc(&local_28);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0x13b90e4..0x13b9358: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0x13b9358 (144 bytes, 36 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13b9358(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_0 = 0, local_8 = 0;
        sub_13b90e4(/* sret_x8= */ sp);
        x0 = (int64_t)(local_0);
        x8 = (int64_t)(local_8);
        if (x0 != x8) {
            x9 = (int64_t)(x0);
            loc_13b938c: // loop header
            bool cond_2 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x9c))) != 3);
            int64_t prev_x9_2 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x19 = (int64_t)(*(int64_t*)(prev_x9_2));
            if (!cond_2) {
                if (x8 != x9) goto loc_13b938c;
                x19 = 0;
            }
            if (x0 != 0) {
                loc_13b93ac: // loop header
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_13b93b4: // loop header
            return x19;
        }
        x19 = 0;
        if (x0 != 0) goto loc_13b93ac;
        goto loc_13b93b4;
        // 0x13b9358..0x13b93e8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x14456ec (220 bytes, 55 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14456ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        sub_14454e0(arg0, &local_10, arg2, farg0);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return arg0;
        // 0x14456ec..0x14457c8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x249bda8) ---
    //   [0] 0x114f4e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x114f680  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5f5734  inherited, implemented by VictoryOutroModule; introduced by Sexy::RtObject
    //   [3] 0x114fe38  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5eeb70  inherited, implemented by VictoryOutroModule; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x5eeb50  inherited, implemented by VictoryOutroModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [19] 0x114fc64  own implementation (rendered above); introduced by VictoryOutroModule
    //   [20] 0x114fbd4  own implementation (rendered above); introduced by VictoryOutroModule
    //   [21] 0x114fbd8  own implementation (rendered above); introduced by VictoryOutroModule
    //   [22] 0x5f3080  inherited, implemented by VictoryOutroModule; introduced by VictoryOutroModule
};
