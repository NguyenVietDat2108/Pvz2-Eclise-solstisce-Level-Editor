// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpawnZombiesFromGroundWaveAction | VTable: 0x2379b48 (30 virtual slots) | type_info 0x2379c40 | sizeof: 0x48 (72 bytes)
// C++ name: SpawnZombiesFromGroundWaveAction
// Inheritance (RTTI primary bases): SpawnZombiesFromGroundWaveAction -> SpawnZombiesJitteredWaveAction -> ZombieSpawnerAction -> WaveAction -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveAction)
#pragma once
#include "../../arm64_intrinsics.h"

class SpawnZombiesFromGroundWaveAction : public SpawnZombiesJitteredWaveAction {
public:
    // Member Fields (6 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (WaveAction :: RtWeakPtr<RtObject>)
    int64_t m_zombies; // +0x18 (SpawnZombiesJitteredWaveAction :: std::vector<SpawnZombiesJitteredInstruction>, default=[])
    int64_t m_zombies_end; // +0x20 (SpawnZombiesJitteredWaveAction::m_zombies.__end_ :: int64_t)
    int64_t m_zombieLoot; // +0x30 (SpawnZombiesJitteredWaveAction :: std::vector<Loot>, default=[])
    int64_t m_zombieLoot_end; // +0x38 (SpawnZombiesJitteredWaveAction::m_zombieLoot.__end_ :: int64_t)

    // vtable[0] @ 0x5de95c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SpawnZombiesFromGroundWaveAction_getRtClass_0x5de8ac(this);
        // 0x5de95c..0x5de960: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5deac0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5deac0..0x5deac8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5e3bcc (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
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
                goto loc_5e3c34;
            }
            x0 = (int64_t)(x21);
            loc_5e3c34:
            this->m_zombies_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x5e3bcc..0x5e3c70: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x5e3c70 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x5e3c70..0x5e3c78: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[27] @ 0x5e13a0 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5e13f8();
        auto call_0_2 = sub_1557f6c(arg3);
        auto v0_3 = ((uint64_t)(call_0_2) / (uint64_t)((*(int32_t*)((char*)(call_0_1) + 0xc4) - *(int32_t*)((char*)(call_0_1) + 0xc0))));
        auto v0_4 = (((int32_t)(call_0_2)) - (((int32_t)(v0_3)) * ((int32_t)((*(int32_t*)((char*)(call_0_1) + 0xc4) - *(int32_t*)((char*)(call_0_1) + 0xc0))))));
        auto v0_5 = (((int32_t)((((int32_t)((((int32_t)(v0_4)) + ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0xc0)))))) << 6))) + 232);
        return call_0_2;
        // 0x5e13a0..0x5e13f8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5de8ac (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto SpawnZombiesFromGroundWaveAction_getRtClass_0x5de8ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a5f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a5f0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256a5d8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x5d8) = call_2_1;
                auto call_2_2 = ZombieSpawnerAction_getRtClass_0x8d025c();
                call_2_1->vfunc_8("SpawnZombiesJitteredWaveAction", call_2_2, &SpawnZombiesJitteredWaveAction_construct_0x5dcd78);
                SpawnZombiesJitteredWaveAction_registerClass_0x5dcdfc();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d8));
            }
            ((auto(*)(...))(x22))(x19, "SpawnZombiesFromGroundWaveAction", x2, &SpawnZombiesFromGroundWaveAction_construct_0x5de960);
            SpawnZombiesFromGroundWaveAction_registerClass_0x5de9e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a5f0));
        }
        return x0;
        // 0x5de8ac..0x5de95c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5de960 (136 bytes, 34 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto SpawnZombiesFromGroundWaveAction_construct_0x5de960(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_WaveAction;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(__int128*)((char*)(call_0_1) + 0x38) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x28) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x18) = 0.0;
        *(int64_t*)(call_0_1) = &vtable_SpawnZombiesFromGroundWaveAction;
        return call_0_1;
        // 0x5de960..0x5de9e8: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x5de9e8 (216 bytes, 54 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto SpawnZombiesFromGroundWaveAction_registerClass_0x5de9e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("SpawnZombiesFromGroundWaveAction");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("SpawnZombiesFromGroundWaveAction") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, &SpawnZombiesFromGroundWaveAction_buildSymbols_0x5deac8, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x5de9e8..0x5deac0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5deac8 (260 bytes, 65 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto SpawnZombiesFromGroundWaveAction_buildSymbols_0x5deac8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = SpawnZombiesFromGroundWaveAction_getRtClass_0x5de8ac(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = SpawnZombiesFromGroundWaveAction_getRtClass_0x5de8ac();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xe) = *(__int128*)((char*)("SpawnZombiesJitteredWaveAction") + 0xe);
        *(__int128*)(call_0_4) = *(__int128*)("SpawnZombiesJitteredWaveAction");
        *(uint8_t*)((char*)(call_0_4) + 0x1e) = 0;
        auto vcall_0_5 = arg0->vfunc_11(sp);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0x5deac8..0x5debcc: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x5e13f8 (188 bytes, 47 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto sub_5e13f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_5e1468;
            }
        }
        x19 = 0;
        loc_5e1468:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x5e13f8..0x5e14b4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1557f6c (4 bytes, 1 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557f6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1557e50(arg0);
        // 0x1557f6c..0x1557f70: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (30 slots of 0x2379b48) ---
    //   [0] 0x5de95c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5deac0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5e3b30  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by Sexy::RtObject
    //   [3] 0x5e3bcc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5dfb44  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by WaveAction
    //   [14] 0x5e3a6c  inherited, implemented by WaveAction; introduced by WaveAction
    //   [15] 0x5e3a70  inherited, implemented by WaveAction; introduced by WaveAction
    //   [16] 0x5e0bc0  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by WaveAction
    //   [17] 0x5e0724  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by WaveAction
    //   [18] 0x5e0ca4  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by ZombieSpawnerAction
    //   [19] 0x5e0dac  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by ZombieSpawnerAction
    //   [20] 0x5e3a74  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by ZombieSpawnerAction
    //   [21] 0x5e0dc8  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by ZombieSpawnerAction
    //   [22] 0x5e1204  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [23] 0x5e3b20  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [24] 0x5e3b24  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [25] 0x5e0e60  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [26] 0x5e3c70  own implementation (rendered above); introduced by SpawnZombiesJitteredWaveAction
    //   [27] 0x5e13a0  own implementation (rendered above); introduced by SpawnZombiesJitteredWaveAction
    //   [28] 0x5e0e70  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by SpawnZombiesJitteredWaveAction
    //   [29] 0x5e011c  inherited, implemented by SpawnZombiesJitteredWaveAction; introduced by SpawnZombiesJitteredWaveAction
};
