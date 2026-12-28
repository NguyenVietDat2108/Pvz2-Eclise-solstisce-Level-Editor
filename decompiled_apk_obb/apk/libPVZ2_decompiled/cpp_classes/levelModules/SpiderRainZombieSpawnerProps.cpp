// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpiderRainZombieSpawnerProps | VTable: 0x23b3178 (16 virtual slots) | type_info 0x23b3200 | sizeof: 0xa8 (168 bytes)
// C++ name: SpiderRainZombieSpawnerProps
// Inheritance (RTTI primary bases): SpiderRainZombieSpawnerProps -> ZombieRainSpawnerProps -> ZombieSpawnerActionProps -> WaveActionProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveActionProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class SpiderRainZombieSpawnerProps : public ZombieRainSpawnerProps {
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
    void* WaveStartMessage; // +0x78 (ZombieRainSpawnerProps :: std::string, default="[WARNING_SPIDERRAIN]")
    char* WaveStartMessage_data; // +0x88 (ZombieRainSpawnerProps::WaveStartMessage.__data_ :: char*)
    void* SpiderZombieName; // +0x90 (ZombieRainSpawnerProps :: std::string, default="")
    char* SpiderZombieName_data; // +0xa0 (ZombieRainSpawnerProps::SpiderZombieName.__data_ :: char*)

    // vtable[0] @ 0x91f9fc (104 bytes, 26 instructions)
    // strings: ["SpiderRainZombieSpawnerProps"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574050));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574050) = call_1_1;
            auto call_1_2 = ZombieRainSpawnerProps_getRtClass_0x5e2e64();
            call_1_1->vfunc_8("SpiderRainZombieSpawnerProps", call_1_2, &SpiderRainZombieSpawnerProps_construct_0x91fa64);
            SpiderRainZombieSpawnerProps_registerClass_0x91faa4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574050));
        }
        return x0;
        // 0x91f9fc..0x91fa64: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x91fc5c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x91fc5c..0x91fc64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x91fe48 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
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
        // 0x91fe48..0x91fea0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x91fea0 (104 bytes, 26 instructions)
    // strings: ["SpiderRainZombieSpawner"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574048));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574048) = call_1_1;
            auto call_1_2 = ZombieRainSpawner_getRtClass_0x5e1c1c();
            call_1_1->vfunc_8("SpiderRainZombieSpawner", call_1_2, &SpiderRainZombieSpawner_construct_0x91f620);
            SpiderRainZombieSpawner_registerClass_0x91f6a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574048));
        }
        return x0;
        // 0x91fea0..0x91ff08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x91f994 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto SpiderRainZombieSpawnerProps_getRtClass_0x91f994(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574050));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574050) = call_1_1;
            auto call_1_2 = ZombieRainSpawnerProps_getRtClass_0x5e2e64();
            call_1_1->vfunc_8("SpiderRainZombieSpawnerProps", call_1_2, &SpiderRainZombieSpawnerProps_construct_0x91fa64);
            SpiderRainZombieSpawnerProps_registerClass_0x91faa4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574050));
        }
        return x0;
        // 0x91f994..0x91f9fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91fa64 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto SpiderRainZombieSpawnerProps_construct_0x91fa64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        sub_91fb84();
        return call_0_1;
        // 0x91fa64..0x91faa4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x91faa4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto SpiderRainZombieSpawnerProps_registerClass_0x91faa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("SpiderRainZombieSpawnerProps") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("SpiderRainZombieSpawnerProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &SpiderRainZombieSpawnerProps_buildSymbols_0x91fc64, 168, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x91faa4..0x91fb84: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x91fb84 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91fb84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        *(int64_t*)(arg0) = &vtable_SpiderRainZombieSpawnerProps;
        auto call_0_3 = sub_5afa28((arg0 + 0x78), "[WARNING_SPIDERRAIN]", 20);
        return call_0_3;
        // 0x91fb84..0x91fc5c: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x91fc64 (388 bytes, 97 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto SpiderRainZombieSpawnerProps_buildSymbols_0x91fc64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574050));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574050) = call_1_1;
            auto call_1_2 = ZombieRainSpawnerProps_getRtClass_0x5e2e64();
            call_1_1->vfunc_8("SpiderRainZombieSpawnerProps", call_1_2, &SpiderRainZombieSpawnerProps_construct_0x91fa64);
            SpiderRainZombieSpawnerProps_registerClass_0x91faa4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2574050));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574050));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574050) = call_3_1;
            auto call_3_2 = ZombieRainSpawnerProps_getRtClass_0x5e2e64();
            call_3_1->vfunc_8("SpiderRainZombieSpawnerProps", call_3_2, &SpiderRainZombieSpawnerProps_construct_0x91fa64);
            SpiderRainZombieSpawnerProps_registerClass_0x91faa4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2574050));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieRainSpawnerProps";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x91fc64..0x91fde8: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x23b3178) ---
    //   [0] 0x91f9fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x91fc5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5e419c  inherited, implemented by ZombieRainSpawnerProps; introduced by Sexy::RtObject
    //   [3] 0x91fe48  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x91fea0  own implementation (rendered above); introduced by WaveActionProperties
    //   [15] 0x5e3644  inherited, implemented by ZombieRainSpawnerProps; introduced by ZombieSpawnerActionProps
};
