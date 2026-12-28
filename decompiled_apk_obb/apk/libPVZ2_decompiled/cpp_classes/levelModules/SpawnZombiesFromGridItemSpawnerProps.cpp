// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpawnZombiesFromGridItemSpawnerProps | VTable: 0x2379e38 (16 virtual slots) | type_info 0x2379ec0 | sizeof: 0xf8 (248 bytes)
// C++ name: SpawnZombiesFromGridItemSpawnerProps
// Inheritance (RTTI primary bases): SpawnZombiesFromGridItemSpawnerProps -> SpawnZombiesJitteredWaveActionProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class SpawnZombiesFromGridItemSpawnerProps : public SpawnZombiesJitteredWaveActionProps {
public:
    // Member Fields (19 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (WaveActionProperties :: std::vector<std::string>, default=[])
    int64_t NotificationEvents; // +0x40 (WaveActionProperties :: std::vector<std::string>, default=[])
    int64_t Zombies; // +0x58 (SpawnZombiesJitteredWaveActionProps :: std::vector<SpawnZombiesJitteredInstruction>, default=[])
    int64_t Zombies_end; // +0x60 (SpawnZombiesJitteredWaveActionProps::Zombies.__end_ :: int64_t)
    int32_t AdditionalPlantfood; // +0x70 (SpawnZombiesJitteredWaveActionProps :: long, default=0)
    int64_t DynamicPlantfood; // +0x78 (SpawnZombiesJitteredWaveActionProps :: std::vector<long>, default=[])
    int64_t DynamicPlantfood_end; // +0x80 (SpawnZombiesJitteredWaveActionProps::DynamicPlantfood.__end_ :: int64_t)
    uint64_t JitterOffsets; // +0x98 (SpawnZombiesJitteredWaveActionProps :: RtWeakPtr<ZombieJitterOffsets>)
    void* ZombieSpawnPattern; // +0xa0 (SpawnZombiesJitteredWaveActionProps :: std::string, default="")
    char* ZombieSpawnPattern_data; // +0xb0 (SpawnZombiesJitteredWaveActionProps::ZombieSpawnPattern.__data_ :: char*)
    int64_t ForcedCondition; // +0xb8 (SpawnZombiesJitteredWaveActionProps :: ZombieSpawnerConditionData, default={"Condition":"none","Duration":3.4028235e+38})
    int64_t GridTypes; // +0xc0 (SpawnZombiesFromGridItemSpawnerProps :: std::vector<RtWeakPtr<GridItemType>>, default=[])
    int64_t GridTypes_end; // +0xc8 (SpawnZombiesFromGridItemSpawnerProps::GridTypes.__end_ :: int64_t)
    void* WaveStartMessage; // +0xd8 (SpawnZombiesFromGridItemSpawnerProps :: std::string, default="[WARNING_GRAVESTONE_SPAWN]")
    char* WaveStartMessage_data; // +0xe8 (SpawnZombiesFromGridItemSpawnerProps::WaveStartMessage.__data_ :: char*)
    float ZombieSpawnWaitTime; // +0xf0 (SpawnZombiesFromGridItemSpawnerProps :: float, default=0)
    bool SuppressActionIfNoGridItemsFound; // +0xf4 (SpawnZombiesFromGridItemSpawnerProps :: bool, default=true)

    // vtable[0] @ 0x5df414 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SpawnZombiesFromGridItemSpawnerProps_getRtClass_0x5df364(this);
        // 0x5df414..0x5df418: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5df694 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5df694..0x5df69c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x5e3f44 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SpawnZombiesFromGridItemSpawnerProps;
        if (((this->WaveStartMessage) & 1) != 0) {
            operator_delete@plt(this->WaveStartMessage_data);
        }
        x21 = (int64_t)(this->GridTypes);
        if (x21 != 0) {
            x20 = (int64_t)(this->GridTypes_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->GridTypes);
                goto loc_5e3fac;
            }
            x0 = (int64_t)(x21);
            loc_5e3fac:
            this->GridTypes_end = x21;
            operator_delete@plt(x0);
        }
        return SpawnZombiesJitteredWaveActionProps_vfunc_2_0x5e3c78(this);
        // 0x5e3f44..0x5e3fc8: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5e3fc8 (256 bytes, 64 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_SpawnZombiesFromGridItemSpawnerProps;
        if (((this->WaveStartMessage) & 1) != 0) {
            operator_delete@plt(this->WaveStartMessage_data);
        }
        x21 = (int64_t)(this->GridTypes);
        if (x21 != 0) {
            x20 = (int64_t)(this->GridTypes_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->GridTypes);
                goto loc_5e4030;
            }
            x0 = (int64_t)(x21);
            loc_5e4030:
            this->GridTypes_end = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_SpawnZombiesJitteredWaveActionProps;
        if (((this->ZombieSpawnPattern) & 1) != 0) {
            operator_delete@plt(this->ZombieSpawnPattern_data);
        }
        RtWeakPtr_Reset_0x14d9154(&this->JitterOffsets);
        x0 = (int64_t)(this->DynamicPlantfood);
        if (x0 != 0) {
            this->DynamicPlantfood_end = x0;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->Zombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->Zombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 16));
                    x20 = (int64_t)((x20 - 16));
                } while (x21 != x20);
                x0 = (int64_t)(this->Zombies);
                goto loc_5e40a4;
            }
            x0 = (int64_t)(x21);
            loc_5e40a4:
            this->Zombies_end = x21;
            operator_delete@plt(x0);
        }
        WaveActionProperties_vfunc_2_0x5e4e58(this);
        return operator_delete@plt(this);
        // 0x5e3fc8..0x5e40c8: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x5e40c8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SpawnZombiesFromGridItemWaveAction_getRtClass_0x5defb4(this);
        // 0x5e40c8..0x5e40cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x5df364 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto SpawnZombiesFromGridItemSpawnerProps_getRtClass_0x5df364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a608));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a608) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256a5e0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x5e0) = call_2_1;
                auto call_2_2 = ZombieSpawnerActionProps_getRtClass_0x8d0554();
                call_2_1->vfunc_8("SpawnZombiesJitteredWaveActionProps", call_2_2, &SpawnZombiesJitteredWaveActionProps_construct_0x5dd2c8);
                ZombieSpawnerConditionData_registerClass_0x5dd308();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5e0));
            }
            ((auto(*)(...))(x22))(x19, "SpawnZombiesFromGridItemSpawnerProps", x2, &SpawnZombiesFromGridItemSpawnerProps_construct_0x5df418);
            SpawnZombiesFromGridItemSpawnerProps_registerClass_0x5df458();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a608));
        }
        return x0;
        // 0x5df364..0x5df414: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5df418 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto SpawnZombiesFromGridItemSpawnerProps_construct_0x5df418(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(248);
        sub_5df53c();
        return call_0_1;
        // 0x5df418..0x5df458: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5df458 (228 bytes, 57 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto SpawnZombiesFromGridItemSpawnerProps_registerClass_0x5df458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int32_t*)((char*)(call_2_1) + 0x20) = 0x73706f72;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("SpawnZombiesFromGridItemSpawnerProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("SpawnZombiesFromGridItemSpawnerProps") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &SpawnZombiesFromGridItemSpawnerProps_buildSymbols_0x5df69c, 248, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x5df458..0x5df53c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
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

    // helper @ 0x5df69c (856 bytes, 214 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto SpawnZombiesFromGridItemSpawnerProps_buildSymbols_0x5df69c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = SpawnZombiesFromGridItemSpawnerProps_getRtClass_0x5df364(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = SpawnZombiesFromGridItemSpawnerProps_getRtClass_0x5df364();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(48);
        local_30 = (int64_t)(call_0_4);
        *(uint8_t*)((char*)(call_0_4) + 0x22) = 115;
        *(uint16_t*)((char*)(call_0_4) + 0x20) = 28783;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_0_4) = *(__int128*)("SpawnZombiesJitteredWaveActionProps");
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)("SpawnZombiesJitteredWaveActionProps") + 0x10);
        *(uint8_t*)((char*)(call_0_4) + 0x23) = 0;
        auto vcall_0_5 = arg0->vfunc_11(&local_20);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "GridTypes";
        local_0 = 0;
        local_10 = 0;
        auto call_2_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_2_2) + 0x1e) = *(int64_t*)((char*)("std::vector< RtWeakPtr<GridItemType> >") + 0x1e);
        *(__int128*)(call_2_2) = *(__int128*)("std::vector< RtWeakPtr<GridItemType> >");
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("std::vector< RtWeakPtr<GridItemType> >") + 0x10);
        *(uint8_t*)((char*)(call_2_2) + 0x26) = 0;
        auto call_2_3 = sub_5e4f78(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 192, call_2_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "WaveStartMessage";
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 216, vcall_6_2);
        sso_20 = "ZombieSpawnWaitTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 240, vcall_8_1);
        auto call_10_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x20) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_10_1) = *(__int128*)("SuppressActionIfNoGridItemsFound");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("SuppressActionIfNoGridItemsFound") + 0x10);
        auto vcall_10_2 = arg0->vfunc_7(3, 1);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &local_20, 244, vcall_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_20) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x5df69c..0x5df9f4: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 25 basic blocks (4 unwind)
    }

    // helper @ 0x5e4f78 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e4f78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_GridItemType;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x5e4f78..0x5e50b4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x2379e38) ---
    //   [0] 0x5df414  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5df694  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5e3f44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x5e3fc8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x5e40c8  own implementation (rendered above); introduced by WaveActionProperties
    //   [15] 0x5e120c  inherited, implemented by SpawnZombiesJitteredWaveActionProps; introduced by ZombieSpawnerActionProps
};
