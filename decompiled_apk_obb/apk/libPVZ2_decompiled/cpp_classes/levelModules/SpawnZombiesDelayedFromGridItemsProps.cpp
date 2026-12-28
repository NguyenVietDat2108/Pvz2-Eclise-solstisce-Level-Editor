// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpawnZombiesDelayedFromGridItemsProps | VTable: 0x24a6d28 (16 virtual slots) | type_info 0x24a6db0 | sizeof: 0x108 (264 bytes)
// C++ name: SpawnZombiesDelayedFromGridItemsProps
// Inheritance (RTTI primary bases): SpawnZombiesDelayedFromGridItemsProps -> SpawnZombiesFromGridItemSpawnerProps -> SpawnZombiesJitteredWaveActionProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class SpawnZombiesDelayedFromGridItemsProps : public SpawnZombiesFromGridItemSpawnerProps {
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

    // vtable[0] @ 0x11f322c (104 bytes, 26 instructions)
    // strings: ["SpawnZombiesDelayedFromGridItemsProps"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d710));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d710) = call_1_1;
            auto call_1_2 = SpawnZombiesFromGridItemSpawnerProps_getRtClass_0x5df364();
            call_1_1->vfunc_8("SpawnZombiesDelayedFromGridItemsProps", call_1_2, &SpawnZombiesDelayedFromGridItemsProps_construct_0x11f3294);
            SpawnZombiesDelayedFromGridItemsProps_registerClass_0x11f3324();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d710));
        }
        return x0;
        // 0x11f322c..0x11f3294: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11f3404 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11f3404..0x11f340c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11f4c04 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SpawnZombiesFromGridItemSpawnerProps_vfunc_2_0x5e3f44(this);
        return operator_delete@plt(this);
        // 0x11f4c04..0x11f4c28: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x11f4c28 (104 bytes, 26 instructions)
    // strings: ["SpawnZombiesDelayedFromGridItemsWaveAction"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d708));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d708) = call_1_1;
            auto call_1_2 = SpawnZombiesFromGridItemWaveAction_getRtClass_0x5defb4();
            call_1_1->vfunc_8("SpawnZombiesDelayedFromGridItemsWaveAction", call_1_2, &SpawnZombiesDelayedFromGridItemsWaveAction_construct_0x11f2c04);
            SpawnZombiesDelayedFromGridItemsWaveAction_registerClass_0x11f2c44();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d708));
        }
        return x0;
        // 0x11f4c28..0x11f4c90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // helper @ 0x11f31c4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto SpawnZombiesDelayedFromGridItemsProps_getRtClass_0x11f31c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d710));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d710) = call_1_1;
            auto call_1_2 = SpawnZombiesFromGridItemSpawnerProps_getRtClass_0x5df364();
            call_1_1->vfunc_8("SpawnZombiesDelayedFromGridItemsProps", call_1_2, &SpawnZombiesDelayedFromGridItemsProps_construct_0x11f3294);
            SpawnZombiesDelayedFromGridItemsProps_registerClass_0x11f3324();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d710));
        }
        return x0;
        // 0x11f31c4..0x11f322c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11f3294 (144 bytes, 36 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto SpawnZombiesDelayedFromGridItemsProps_construct_0x11f3294(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(264);
        sub_5df53c();
        *(int32_t*)((char*)(call_0_1) + 0xf8) = 1;
        *(int32_t*)((char*)(call_0_1) + 0x104) = -1;
        *(int64_t*)(call_0_1) = &vtable_SpawnZombiesDelayedFromGridItemsProps;
        *(double*)((char*)(call_0_1) + 0xfc) = 1.4044472580335308e+306;
        sub_5afa28((call_0_1 + 216), g_data_0x1c7dc30, 0);
        return call_0_1;
        // 0x11f3294..0x11f3324: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x11f3324 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto SpawnZombiesDelayedFromGridItemsProps_registerClass_0x11f3324(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("SpawnZombiesDelayedFromGridItemsProps") + 0x1d);
                *(__int128*)(call_2_1) = *(__int128*)("SpawnZombiesDelayedFromGridItemsProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("SpawnZombiesDelayedFromGridItemsProps") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &SpawnZombiesDelayedFromGridItemsProps_buildSymbols_0x11f340c, 264, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11f3324..0x11f3404: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11f340c (932 bytes, 233 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto SpawnZombiesDelayedFromGridItemsProps_buildSymbols_0x11f340c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258d710));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d710) = call_1_1;
            auto call_1_2 = SpawnZombiesFromGridItemSpawnerProps_getRtClass_0x5df364();
            call_1_1->vfunc_8("SpawnZombiesDelayedFromGridItemsProps", call_1_2, &SpawnZombiesDelayedFromGridItemsProps_construct_0x11f3294);
            SpawnZombiesDelayedFromGridItemsProps_registerClass_0x11f3324();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258d710));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258d710));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d710) = call_3_1;
            auto call_3_2 = SpawnZombiesFromGridItemSpawnerProps_getRtClass_0x5df364();
            call_3_1->vfunc_8("SpawnZombiesDelayedFromGridItemsProps", call_3_2, &SpawnZombiesDelayedFromGridItemsProps_construct_0x11f3294);
            SpawnZombiesDelayedFromGridItemsProps_registerClass_0x11f3324();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258d710));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_4_1);
        *(int32_t*)((char*)(call_4_1) + 0x20) = 0x73706f72;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("SpawnZombiesFromGridItemSpawnerProps");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("SpawnZombiesFromGridItemSpawnerProps") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x24) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_20);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "GroupSize";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 248, vcall_6_2);
        sso_20 = "TimeBetweenGroups";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 252, vcall_8_1);
        sso_20 = "TimeBeforeFullSpawn";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 0x100, vcall_10_1);
        local_20 = 0;
        local_28 = 0;
        local_20 = 30;
        local_28 = (int64_t)(*(int64_t*)((char*)("ZombieCondition") + 0x7));
        local_30 = 0;
        sso_20 = "ZombieCondition";
        std::string sso_8 = "ZombieConditions";
        auto call_12_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_12_2 = arg0->vfunc_13(arg1, &sso_20, 260, call_12_1);
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0x11f340c..0x11f37b0: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x24a6d28) ---
    //   [0] 0x11f322c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11f3404  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5e3f44  inherited, implemented by SpawnZombiesFromGridItemSpawnerProps; introduced by Sexy::RtObject
    //   [3] 0x11f4c04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x11f4c28  own implementation (rendered above); introduced by WaveActionProperties
    //   [15] 0x5e120c  inherited, implemented by SpawnZombiesJitteredWaveActionProps; introduced by ZombieSpawnerActionProps
};
