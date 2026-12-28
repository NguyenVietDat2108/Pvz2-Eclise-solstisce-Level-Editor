// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpawnWhackAZombiesProps | VTable: 0x24a6fc8 (16 virtual slots) | type_info 0x24a7050 | sizeof: 0x108 (264 bytes)
// C++ name: SpawnWhackAZombiesProps
// Inheritance (RTTI primary bases): SpawnWhackAZombiesProps -> SpawnZombiesDelayedFromGridItemsProps -> SpawnZombiesFromGridItemSpawnerProps -> SpawnZombiesJitteredWaveActionProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class SpawnWhackAZombiesProps : public SpawnZombiesDelayedFromGridItemsProps {
public:
    // Member Fields (18 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (WaveActionProperties :: std::vector<std::string>, default=[])
    int64_t NotificationEvents; // +0x40 (WaveActionProperties :: std::vector<std::string>, default=[])
    int64_t Zombies; // +0x58 (SpawnZombiesJitteredWaveActionProps :: std::vector<SpawnZombiesJitteredInstruction>, default=[])
    int32_t AdditionalPlantfood; // +0x70 (SpawnZombiesJitteredWaveActionProps :: long, default=0)
    int64_t DynamicPlantfood; // +0x78 (SpawnZombiesJitteredWaveActionProps :: std::vector<long>, default=[])
    uint64_t JitterOffsets; // +0x98 (SpawnZombiesJitteredWaveActionProps :: RtWeakPtr<ZombieJitterOffsets>)
    void* ZombieSpawnPattern; // +0xa0 (SpawnZombiesJitteredWaveActionProps :: std::string, default="")
    int64_t ForcedCondition; // +0xb8 (SpawnZombiesJitteredWaveActionProps :: ZombieSpawnerConditionData, default={"Condition":"none","Duration":3.4028235e+38})
    int64_t GridTypes; // +0xc0 (SpawnZombiesFromGridItemSpawnerProps :: std::vector<RtWeakPtr<GridItemType>>, default=[])
    void* WaveStartMessage; // +0xd8 (SpawnZombiesFromGridItemSpawnerProps :: std::string, default="")
    float ZombieSpawnWaitTime; // +0xf0 (SpawnZombiesFromGridItemSpawnerProps :: float, default=0)
    bool SuppressActionIfNoGridItemsFound; // +0xf4 (SpawnZombiesFromGridItemSpawnerProps :: bool, default=true)
    int32_t GroupSize; // +0xf8 (SpawnZombiesDelayedFromGridItemsProps :: long, default=1)
    float TimeBetweenGroups; // +0xfc (SpawnZombiesDelayedFromGridItemsProps :: float, default=1)
    float TimeBeforeFullSpawn; // +0x100 (SpawnZombiesDelayedFromGridItemsProps :: float, default=3.4028235e+38)
    int32_t ZombieCondition; // +0x104 (SpawnZombiesDelayedFromGridItemsProps :: ZombieConditions, default="none")

    // vtable[0] @ 0x11f44b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SpawnWhackAZombiesProps_getRtClass_0x11f4404(this);
        // 0x11f44b4..0x11f44b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11f4638 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11f4638..0x11f4640: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11f4fd8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SpawnZombiesFromGridItemSpawnerProps_vfunc_2_0x5e3f44(this);
        return operator_delete@plt(this);
        // 0x11f4fd8..0x11f4ffc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x11f4ffc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SpawnWhackAZombiesAction_getRtClass_0x11f4114(this);
        // 0x11f4ffc..0x11f5000: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5dd944 (232 bytes, 58 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5dd944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        memset@plt((arg0 + 16), 0, 72);
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)(arg0) = &vtable_SpawnZombiesJitteredWaveActionProps;
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 152));
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0xa8) = 0;
        *(int32_t*)((char*)(arg0) + 0x70) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0x7f7fffffffffffff;
        *(uint8_t*)((char*)(arg0) + 0x90) = 0;
        return call_0_3;
        // 0x5dd944..0x5dda2c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x5df53c (344 bytes, 86 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5df53c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5dd944(arg0);
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)(arg0) = &vtable_SpawnZombiesFromGridItemSpawnerProps;
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int64_t*)((arg0 + 0xd8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        auto call_0_2 = sub_5afa28((arg0 + 0xd8), "[WARNING_GRAVESTONE_SPAWN]", 26);
        *(int32_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint8_t*)((char*)(arg0) + 0xf4) = 1;
        return call_0_2;
        // 0x5df53c..0x5df694: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x11f4404 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto SpawnWhackAZombiesProps_getRtClass_0x11f4404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d720));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d720) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258d710));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x710) = call_2_1;
                auto call_2_2 = SpawnZombiesFromGridItemSpawnerProps_getRtClass_0x5df364();
                call_2_1->vfunc_8("SpawnZombiesDelayedFromGridItemsProps", call_2_2, &SpawnZombiesDelayedFromGridItemsProps_construct_0x11f3294);
                SpawnZombiesDelayedFromGridItemsProps_registerClass_0x11f3324();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x710));
            }
            ((auto(*)(...))(x22))(x19, "SpawnWhackAZombiesProps", x2, &SpawnWhackAZombiesProps_construct_0x11f44b8);
            SpawnWhackAZombiesProps_registerClass_0x11f4558();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d720));
        }
        return x0;
        // 0x11f4404..0x11f44b4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x11f44b8 (160 bytes, 40 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto SpawnWhackAZombiesProps_construct_0x11f44b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(264);
        sub_5df53c();
        *(int32_t*)((char*)(call_0_1) + 0xf8) = 1;
        *(int32_t*)((char*)(call_0_1) + 0x104) = -1;
        *(int64_t*)(call_0_1) = &vtable_SpawnZombiesDelayedFromGridItemsProps;
        *(double*)((char*)(call_0_1) + 0xfc) = 1.4044472580335308e+306;
        sub_5afa28((call_0_1 + 216), g_data_0x1c7dc30, 0);
        *(int64_t*)(call_0_1) = &vtable_SpawnWhackAZombiesProps;
        return call_0_1;
        // 0x11f44b8..0x11f4558: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x11f4558 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto SpawnWhackAZombiesProps_registerClass_0x11f4558(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("SpawnWhackAZombiesProps") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("SpawnWhackAZombiesProps");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &SpawnWhackAZombiesProps_buildSymbols_0x11f4640, 264, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11f4558..0x11f4638: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11f4640 (260 bytes, 65 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto SpawnWhackAZombiesProps_buildSymbols_0x11f4640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = SpawnWhackAZombiesProps_getRtClass_0x11f4404(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = SpawnWhackAZombiesProps_getRtClass_0x11f4404();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_0_4) + 0x1d) = *(int64_t*)((char*)("SpawnZombiesDelayedFromGridItemsProps") + 0x1d);
        *(__int128*)(call_0_4) = *(__int128*)("SpawnZombiesDelayedFromGridItemsProps");
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)("SpawnZombiesDelayedFromGridItemsProps") + 0x10);
        *(uint8_t*)((char*)(call_0_4) + 0x25) = 0;
        auto vcall_0_5 = arg0->vfunc_11(sp);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0x11f4640..0x11f4744: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24a6fc8) ---
    //   [0] 0x11f44b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11f4638  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5e3f44  inherited, implemented by SpawnZombiesFromGridItemSpawnerProps; introduced by Sexy::RtObject
    //   [3] 0x11f4fd8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [14] 0x11f4ffc  own implementation (rendered above); introduced by WaveActionProperties
    //   [15] 0x5e120c  inherited, implemented by SpawnZombiesJitteredWaveActionProps; introduced by ZombieSpawnerActionProps
};
