// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpawnZombiesFromGroundSpawnerProps | VTable: 0x2379c68 (16 virtual slots) | type_info 0x2379cf0 | sizeof: 0xc8 (200 bytes)
// C++ name: SpawnZombiesFromGroundSpawnerProps
// Inheritance (RTTI primary bases): SpawnZombiesFromGroundSpawnerProps -> SpawnZombiesJitteredWaveActionProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class SpawnZombiesFromGroundSpawnerProps : public SpawnZombiesJitteredWaveActionProps {
public:
    // Member Fields (15 RtClass / accessed offsets):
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
    int32_t ColumnStart; // +0xc0 (SpawnZombiesFromGroundSpawnerProps :: long, default=2)
    int32_t ColumnEnd; // +0xc4 (SpawnZombiesFromGroundSpawnerProps :: long, default=9)

    // vtable[0] @ 0x5dec7c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SpawnZombiesFromGroundSpawnerProps_getRtClass_0x5debcc(this);
        // 0x5dec7c..0x5dec80: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5dedbc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5dedbc..0x5dedc4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5e3d14 (164 bytes, 41 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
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
                goto loc_5e3d94;
            }
            x0 = (int64_t)(x21);
            loc_5e3d94:
            this->Zombies_end = x21;
            operator_delete@plt(x0);
        }
        WaveActionProperties_vfunc_2_0x5e4e58(this);
        return operator_delete@plt(this);
        // 0x5e3d14..0x5e3db8: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x5e3db8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SpawnZombiesFromGroundWaveAction_getRtClass_0x5de8ac(this);
        // 0x5e3db8..0x5e3dbc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5dd944 (232 bytes, 58 instructions, role=helper_d1, classCallers=5)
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

    // helper @ 0x5debcc (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto SpawnZombiesFromGroundSpawnerProps_getRtClass_0x5debcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a5f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a5f8) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "SpawnZombiesFromGroundSpawnerProps", x2, &SpawnZombiesFromGroundSpawnerProps_construct_0x5dec80);
            SpawnZombiesFromGroundSpawnerProps_registerClass_0x5decdc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a5f8));
        }
        return x0;
        // 0x5debcc..0x5dec7c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5dec80 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto SpawnZombiesFromGroundSpawnerProps_construct_0x5dec80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(200);
        sub_5dd944();
        *(int64_t*)(call_0_1) = &vtable_SpawnZombiesFromGroundSpawnerProps;
        *(double*)((char*)(call_0_1) + 0xc0) = 1.90979621197e-313;
        return call_0_1;
        // 0x5dec80..0x5decdc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5decdc (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto SpawnZombiesFromGroundSpawnerProps_registerClass_0x5decdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 29552;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("SpawnZombiesFromGroundSpawnerProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("SpawnZombiesFromGroundSpawnerProps") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &SpawnZombiesFromGroundSpawnerProps_buildSymbols_0x5dedc4, 200, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x5decdc..0x5dedbc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5dedc4 (496 bytes, 124 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto SpawnZombiesFromGroundSpawnerProps_buildSymbols_0x5dedc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = SpawnZombiesFromGroundSpawnerProps_getRtClass_0x5debcc(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = SpawnZombiesFromGroundSpawnerProps_getRtClass_0x5debcc();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_4);
        *(uint8_t*)((char*)(call_0_4) + 0x22) = 115;
        *(uint16_t*)((char*)(call_0_4) + 0x20) = 28783;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_0_4) = *(__int128*)("SpawnZombiesJitteredWaveActionProps");
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)("SpawnZombiesJitteredWaveActionProps") + 0x10);
        *(uint8_t*)((char*)(call_0_4) + 0x23) = 0;
        auto vcall_0_5 = arg0->vfunc_11(sp);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "ColumnStart";
        auto vcall_2_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 192, vcall_2_2);
        sso_0 = "ColumnEnd";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        auto vcall_4_2 = arg0->vfunc_13(arg1, sp, 196, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0x5dedc4..0x5defb4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x2379c68) ---
    //   [0] 0x5dec7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5dedbc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5e3c78  inherited, implemented by SpawnZombiesJitteredWaveActionProps; introduced by Sexy::RtObject
    //   [3] 0x5e3d14  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x5e3db8  own implementation (rendered above); introduced by WaveActionProperties
    //   [15] 0x5e120c  inherited, implemented by SpawnZombiesJitteredWaveActionProps; introduced by ZombieSpawnerActionProps
};
