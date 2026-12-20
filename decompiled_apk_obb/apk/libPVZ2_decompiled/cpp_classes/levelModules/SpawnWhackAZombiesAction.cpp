// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpawnWhackAZombiesAction | VTable: 0x24a6dd8 (32 virtual slots) | type_info 0x24a6ee0
// C++ name: SpawnWhackAZombiesAction
// Inheritance (RTTI primary bases): SpawnWhackAZombiesAction -> SpawnZombiesDelayedFromGridItemsWaveAction -> SpawnZombiesFromGridItemWaveAction -> SpawnZombiesJitteredWaveAction -> ZombieSpawnerAction -> WaveAction -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveAction)
#pragma once
#include "../../arm64_intrinsics.h"

class SpawnWhackAZombiesAction : public SpawnZombiesDelayedFromGridItemsWaveAction {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50

    // vtable[0] @ 0x11f41c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_11f4114(this);
        // 0x11f41c4..0x11f41c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11f42f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11f42f8..0x11f4300: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11f4d64 (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SpawnZombiesDelayedFromGridItemsWaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 112));
        this->vtable = &vtable_SpawnZombiesFromGridItemWaveAction;
        x0 = (int64_t)(this->ptr_48);
        if (x0 != 0) {
            this->ptr_50 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_SpawnZombiesJitteredWaveAction;
        x0 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            this->ptr_38 = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_11f4e04;
            }
            x0 = (int64_t)(x21);
            loc_11f4e04:
            this->ptr_20 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x11f4d64..0x11f4e40: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x11f4744 (576 bytes, 144 instructions)
    // strings: ["MinigameWhackAZombieModule"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x3e0));
        if (*(int64_t*)(&g_data_0x258d700) == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d700) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("MinigameWhackAZombieModule", call_1_2, g_data_0x11f1cb8);
            sub_11f1d3c();
        }
        auto call_2_1 = sub_a84a1c(x20);
        auto call_2_2 = sub_870fcc(&local_18, (call_2_1 + 24));
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_2_2);
        if (x20 != page_0x258d000) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                    *(int64_t*)(x8) = x21;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                } else {
                    sub_8724e8(sret_x8, &local_8);
                }
                auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_10_1);
                x20 = (int64_t)((x20 + 8));
            } while (page_0x258d000 != x20);
        }
        if (x20 != 0) {
            if (sret_x8 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_18);
                goto loc_11f48c8;
            }
            x0 = (int64_t)(x20);
            loc_11f48c8:
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x11f4744..0x11f4984: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // vtable[31] @ 0x11f4984 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
        sub_628058(arg2, &local_8);
        local_8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        local_10 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
        auto vcall_0_2 = arg2->vfunc_57(&local_8, 1);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x11f4984..0x11f4a18: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5dcdfc (224 bytes, 56 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5dcdfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("SpawnZombiesJitteredWaveAction") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("SpawnZombiesJitteredWaveAction");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x5dcee4, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x5dcdfc..0x5dcedc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5defb4 (176 bytes, 44 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5defb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a600));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a600) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256a5d8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x5d8) = call_2_1;
                auto call_2_2 = sub_8d025c();
                call_2_1->vfunc_8("SpawnZombiesJitteredWaveAction", call_2_2, g_data_0x5dcd78);
                sub_5dcdfc();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d8));
            }
            ((auto(*)(...))(x22))(x19, "SpawnZombiesFromGridItemWaveAction", x2, g_data_0x5df068);
            sub_5df100();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a600));
        }
        return x0;
        // 0x5defb4..0x5df064: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5df100 (224 bytes, 56 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5df100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 28271;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("SpawnZombiesFromGridItemWaveAction");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("SpawnZombiesFromGridItemWaveAction") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x5df1e8, 104, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x5df100..0x5df1e0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x870fcc (256 bytes, 64 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_870fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_871060;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_871060:
        throw_length_error_0x5ac8b8(arg0);
        // 0x870fcc..0x8710cc: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x11f1d3c (224 bytes, 56 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f1d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("MinigameWhackAZombieModule") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("MinigameWhackAZombieModule");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x11f1e24, 80, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11f1d3c..0x11f1e1c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11f2c44 (224 bytes, 56 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f2c44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x1a) = *(__int128*)((char*)("SpawnZombiesDelayedFromGridItemsWaveAction") + 0x1a);
                *(__int128*)(call_2_1) = *(__int128*)("SpawnZombiesDelayedFromGridItemsWaveAction");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("SpawnZombiesDelayedFromGridItemsWaveAction") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x2a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x11f2e68, 120, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11f2c44..0x11f2d24: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11f4114 (176 bytes, 44 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f4114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d718));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d718) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258d708));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x708) = call_2_1;
                auto call_2_2 = sub_5defb4();
                call_2_1->vfunc_8("SpawnZombiesDelayedFromGridItemsWaveAction", call_2_2, g_data_0x11f2c04);
                sub_11f2c44();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x708));
            }
            ((auto(*)(...))(x22))(x19, "SpawnWhackAZombiesAction", x2, g_data_0x11f41c8);
            sub_11f4218();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d718));
        }
        return x0;
        // 0x11f4114..0x11f41c4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x11f4218 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f4218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("SpawnWhackAZombiesAction") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("SpawnWhackAZombiesAction");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x11f4300, 120, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11f4218..0x11f42f8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x24a6dd8) ---
    //   [0] 0x11f41c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11f42f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11f4c90  inherited, implemented by SpawnZombiesDelayedFromGridItemsWaveAction; introduced by Sexy::RtObject
    //   [3] 0x11f4d64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11f37b0  inherited, implemented by SpawnZombiesDelayedFromGridItemsWaveAction; introduced by WaveAction
    //   [14] 0x11f39f8  inherited, implemented by SpawnZombiesDelayedFromGridItemsWaveAction; introduced by WaveAction
    //   [15] 0x11f3c34  inherited, implemented by SpawnZombiesDelayedFromGridItemsWaveAction; introduced by WaveAction
    //   [16] 0x5e0bc0  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by WaveAction
    //   [17] 0x5e0724  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by WaveAction
    //   [18] 0x5e0ca4  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by ZombieSpawnerAction
    //   [19] 0x5e0dac  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by ZombieSpawnerAction
    //   [20] 0x5e3a74  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by ZombieSpawnerAction
    //   [21] 0x5e0dc8  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by ZombieSpawnerAction
    //   [22] 0x5e14bc  inherited, implemented by SpawnZombiesFromGridItemWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [23] 0x5e1aa0  inherited, implemented by SpawnZombiesFromGridItemWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [24] 0x5e1b30  inherited, implemented by SpawnZombiesFromGridItemWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [25] 0x5e1bf8  inherited, implemented by SpawnZombiesFromGridItemWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [26] 0x5e3f3c  inherited, implemented by SpawnZombiesFromGridItemWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [27] 0x5e1098  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [28] 0x5e1b3c  inherited, implemented by SpawnZombiesFromGridItemWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [29] 0x5e011c  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [30] 0x11f4744  own implementation (rendered above); introduced by SpawnZombiesFromGridItemWaveAction
    //   [31] 0x11f4984  own implementation (rendered above); introduced by SpawnZombiesDelayedFromGridItemsWaveAction
};
