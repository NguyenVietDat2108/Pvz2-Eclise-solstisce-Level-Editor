// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpawnWhackAZombiesAction | VTable: 0x24a6dd8 (32 virtual slots) | type_info 0x24a6ee0 | sizeof: 0x78 (120 bytes)
// C++ name: SpawnWhackAZombiesAction
// Inheritance (RTTI primary bases): SpawnWhackAZombiesAction -> SpawnZombiesDelayedFromGridItemsWaveAction -> SpawnZombiesFromGridItemWaveAction -> SpawnZombiesJitteredWaveAction -> ZombieSpawnerAction -> WaveAction -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveAction)
#pragma once
#include "../../arm64_intrinsics.h"

class SpawnWhackAZombiesAction : public SpawnZombiesDelayedFromGridItemsWaveAction {
public:
    // Member Fields (13 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (WaveAction :: RtWeakPtr<RtObject>)
    int64_t m_zombies; // +0x18 (SpawnZombiesJitteredWaveAction :: std::vector<SpawnZombiesJitteredInstruction>, default=[])
    int64_t m_zombies_end; // +0x20 (SpawnZombiesJitteredWaveAction::m_zombies.__end_ :: int64_t)
    int64_t m_zombieLoot; // +0x30 (SpawnZombiesJitteredWaveAction :: std::vector<Loot>, default=[])
    int64_t m_zombieLoot_end; // +0x38 (SpawnZombiesJitteredWaveAction::m_zombieLoot.__end_ :: int64_t)
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    float m_timeToSpawnZombies; // +0x60 (SpawnZombiesFromGridItemWaveAction :: float, default=3.4028235e+38)
    int32_t m_nextZombieIndex; // +0x64 (SpawnZombiesDelayedFromGridItemsWaveAction :: long)
    float m_nextGroupTime; // +0x68 (SpawnZombiesDelayedFromGridItemsWaveAction :: float, default=3.4028235e+38)
    float m_fullSpawnTime; // +0x6c (SpawnZombiesDelayedFromGridItemsWaveAction :: float, default=3.4028235e+38)
    uint64_t m_lastSpawnObjectID; // +0x70 (SpawnZombiesDelayedFromGridItemsWaveAction :: RtWeakPtr<>)

    // vtable[0] @ 0x11f41c4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SpawnWhackAZombiesAction_getRtClass_0x11f4114(this);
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
        RtWeakPtr_Reset_0x14d9154(&this->m_lastSpawnObjectID);
        this->vtable = &vtable_SpawnZombiesFromGridItemWaveAction;
        x0 = (int64_t)(this->ptr_48);
        if (x0 != 0) {
            this->ptr_50 = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_SpawnZombiesJitteredWaveAction;
        x0 = (int64_t)(this->m_zombieLoot);
        if (x0 != 0) {
            this->m_zombieLoot_end = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->m_zombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_zombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_zombies);
                goto loc_11f4e04;
            }
            x0 = (int64_t)(x21);
            loc_11f4e04:
            this->m_zombies_end = x21;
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
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d700) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("MinigameWhackAZombieModule", call_1_2, &MinigameWhackAZombieModule_construct_0x11f1cb8);
            MinigameWhackAZombieModule_registerClass_0x11f1d3c();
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
    // helper @ 0x11f2d24 (316 bytes, 79 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f2d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)(arg0) = &vtable_WaveAction;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x10));
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(__int128*)((char*)(arg0) + 0x38) = 0.0;
        *(__int128*)((char*)(arg0) + 0x28) = 0.0;
        *(__int128*)((char*)(arg0) + 0x18) = 0.0;
        *(__int128*)((char*)(arg0) + 0x50) = 0.0;
        *(int32_t*)((char*)(arg0) + 0x60) = 0x7f7fffff;
        *(int64_t*)(arg0) = &vtable_SpawnZombiesDelayedFromGridItemsWaveAction;
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 112));
        *(double*)((char*)(arg0) + 0x68) = simd_splat_gpr(0x7f7fffff);
        return call_0_3;
        // 0x11f2d24..0x11f2e60: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x11f4114 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto SpawnWhackAZombiesAction_getRtClass_0x11f4114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d718));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d718) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258d708));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x708) = call_2_1;
                auto call_2_2 = SpawnZombiesFromGridItemWaveAction_getRtClass_0x5defb4();
                call_2_1->vfunc_8("SpawnZombiesDelayedFromGridItemsWaveAction", call_2_2, &SpawnZombiesDelayedFromGridItemsWaveAction_construct_0x11f2c04);
                SpawnZombiesDelayedFromGridItemsWaveAction_registerClass_0x11f2c44();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x708));
            }
            ((auto(*)(...))(x22))(x19, "SpawnWhackAZombiesAction", x2, &SpawnWhackAZombiesAction_construct_0x11f41c8);
            SpawnWhackAZombiesAction_registerClass_0x11f4218();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d718));
        }
        return x0;
        // 0x11f4114..0x11f41c4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x11f41c8 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto SpawnWhackAZombiesAction_construct_0x11f41c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(120);
        sub_11f2d24();
        *(int64_t*)(call_0_1) = &vtable_SpawnWhackAZombiesAction;
        return call_0_1;
        // 0x11f41c8..0x11f4218: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x11f4218 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto SpawnWhackAZombiesAction_registerClass_0x11f4218(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                auto vcall_2_2 = x19->vfunc_5(sp, &SpawnWhackAZombiesAction_buildSymbols_0x11f4300, 120, 0);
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

    // helper @ 0x11f4300 (260 bytes, 65 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto SpawnWhackAZombiesAction_buildSymbols_0x11f4300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = SpawnWhackAZombiesAction_getRtClass_0x11f4114(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = SpawnWhackAZombiesAction_getRtClass_0x11f4114();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_0_4) + 0x1a) = *(__int128*)((char*)("SpawnZombiesDelayedFromGridItemsWaveAction") + 0x1a);
        *(__int128*)(call_0_4) = *(__int128*)("SpawnZombiesDelayedFromGridItemsWaveAction");
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)("SpawnZombiesDelayedFromGridItemsWaveAction") + 0x10);
        *(uint8_t*)((char*)(call_0_4) + 0x2a) = 0;
        auto vcall_0_5 = arg0->vfunc_11(sp);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0x11f4300..0x11f4404: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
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
