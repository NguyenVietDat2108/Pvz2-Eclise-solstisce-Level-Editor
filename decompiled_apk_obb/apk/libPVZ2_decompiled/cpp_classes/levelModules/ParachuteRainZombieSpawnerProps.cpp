// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ParachuteRainZombieSpawnerProps | VTable: 0x2497048 (16 virtual slots) | type_info 0x24970d0 | sizeof: 0xa8 (168 bytes)
// C++ name: ParachuteRainZombieSpawnerProps
// Inheritance (RTTI primary bases): ParachuteRainZombieSpawnerProps -> ZombieRainSpawnerProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class ParachuteRainZombieSpawnerProps : public ZombieRainSpawnerProps {
public:
    // Member Fields (15 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (WaveActionProperties :: std::vector<std::string>, default=[])
    int64_t NotificationEvents; // +0x40 (WaveActionProperties :: std::vector<std::string>, default=[])
    int32_t GroupSize; // +0x58 (ZombieRainSpawnerProps :: long, default=1)
    int32_t SpiderCount; // +0x5c (ZombieRainSpawnerProps :: long, default=1)
    float TimeBetweenGroups; // +0x60 (ZombieRainSpawnerProps :: float, default=1)
    float TimeBeforeFullSpawn; // +0x64 (ZombieRainSpawnerProps :: float, default=3.4028235e+38)
    float ZombieFallTime; // +0x68 (ZombieRainSpawnerProps :: float, default=1.5)
    int32_t ColumnStart; // +0x6c (ZombieRainSpawnerProps :: long, default=5)
    int32_t ColumnEnd; // +0x70 (ZombieRainSpawnerProps :: long, default=8)
    void* WaveStartMessage; // +0x78 (ZombieRainSpawnerProps :: std::string, default="[WARNING_PARACHUTERAIN]")
    char* WaveStartMessage_data; // +0x88 (ZombieRainSpawnerProps::WaveStartMessage.__data_ :: char*)
    void* SpiderZombieName; // +0x90 (ZombieRainSpawnerProps :: std::string, default="")
    char* SpiderZombieName_data; // +0xa0 (ZombieRainSpawnerProps::SpiderZombieName.__data_ :: char*)

    // vtable[0] @ 0x110be64 (104 bytes, 26 instructions)
    // strings: ["ParachuteRainZombieSpawnerProps"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b438));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b438) = call_1_1;
            auto call_1_2 = ZombieRainSpawnerProps_getRtClass_0x5e2e64();
            call_1_1->vfunc_8("ParachuteRainZombieSpawnerProps", call_1_2, &ParachuteRainZombieSpawnerProps_construct_0x110becc);
            ParachuteRainZombieSpawnerProps_registerClass_0x110bf0c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b438));
        }
        return x0;
        // 0x110be64..0x110becc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x110c0c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x110c0c4..0x110c0cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x110c2b0 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieRainSpawnerProps;
        if (((this->SpiderZombieName) & 1) != 0) {
            operator_delete@plt(this->SpiderZombieName_data);
        }
        if (((this->WaveStartMessage) & 1) != 0) {
            operator_delete@plt(this->WaveStartMessage_data);
        }
        WaveActionProperties_vfunc_2_0x5e4e58(this);
        return operator_delete@plt(this);
        // 0x110c2b0..0x110c308: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x110c308 (104 bytes, 26 instructions)
    // strings: ["ParachuteRainZombieSpawner"]
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b430));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b430) = call_1_1;
            auto call_1_2 = ZombieRainSpawner_getRtClass_0x5e1c1c();
            call_1_1->vfunc_8("ParachuteRainZombieSpawner", call_1_2, &ParachuteRainZombieSpawner_construct_0x110baa4);
            ParachuteRainZombieSpawner_registerClass_0x110bb24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b430));
        }
        return x0;
        // 0x110c308..0x110c370: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x110bdfc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ParachuteRainZombieSpawnerProps_getRtClass_0x110bdfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258b438));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b438) = call_1_1;
            auto call_1_2 = ZombieRainSpawnerProps_getRtClass_0x5e2e64();
            call_1_1->vfunc_8("ParachuteRainZombieSpawnerProps", call_1_2, &ParachuteRainZombieSpawnerProps_construct_0x110becc);
            ParachuteRainZombieSpawnerProps_registerClass_0x110bf0c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258b438));
        }
        return x0;
        // 0x110bdfc..0x110be64: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x110becc (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    auto ParachuteRainZombieSpawnerProps_construct_0x110becc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        sub_110bfec();
        return call_0_1;
        // 0x110becc..0x110bf0c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x110bf0c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ParachuteRainZombieSpawnerProps_registerClass_0x110bf0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("ParachuteRainZombieSpawnerProps") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ParachuteRainZombieSpawnerProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ParachuteRainZombieSpawnerProps_buildSymbols_0x110c0cc, 168, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x110bf0c..0x110bfec: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x110bfec (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_110bfec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        memset@plt((arg0 + 16), 0, 72);
        *(double*)((char*)(arg0) + 0x58) = simd_splat_imm(0x100000001);
        *(double*)((char*)(arg0) + 0x60) = 1.4044472580335308e+306;
        *(int32_t*)((char*)(arg0) + 0x68) = 0x3fc00000;
        *(int64_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(double*)((char*)(arg0) + 0x6c) = 1.697596633e-313;
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)(arg0) = &vtable_ParachuteRainZombieSpawnerProps;
        auto call_0_3 = sub_5afa28((arg0 + 0x78), "[WARNING_PARACHUTERAIN]", 23);
        return call_0_3;
        // 0x110bfec..0x110c0c4: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x110c0cc (388 bytes, 97 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto ParachuteRainZombieSpawnerProps_buildSymbols_0x110c0cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b438));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b438) = call_1_1;
            auto call_1_2 = ZombieRainSpawnerProps_getRtClass_0x5e2e64();
            call_1_1->vfunc_8("ParachuteRainZombieSpawnerProps", call_1_2, &ParachuteRainZombieSpawnerProps_construct_0x110becc);
            ParachuteRainZombieSpawnerProps_registerClass_0x110bf0c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258b438));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258b438));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258b438) = call_3_1;
            auto call_3_2 = ZombieRainSpawnerProps_getRtClass_0x5e2e64();
            call_3_1->vfunc_8("ParachuteRainZombieSpawnerProps", call_3_2, &ParachuteRainZombieSpawnerProps_construct_0x110becc);
            ParachuteRainZombieSpawnerProps_registerClass_0x110bf0c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258b438));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieRainSpawnerProps";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x110c0cc..0x110c250: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x2497048) ---
    //   [0] 0x110be64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x110c0c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5e419c  inherited, implemented by ZombieRainSpawnerProps; introduced by Sexy::RtObject
    //   [3] 0x110c2b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x110c308  own implementation (rendered above); introduced by WaveActionProperties
    //   [15] 0x5e3644  inherited, implemented by ZombieRainSpawnerProps; introduced by ZombieSpawnerActionProps
};
