// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SpiderRainZombieSpawner | VTable: 0x23b3090 (23 virtual slots) | type_info 0x23b3150 | sizeof: 0x40 (64 bytes)
// C++ name: SpiderRainZombieSpawner
// Inheritance (RTTI primary bases): SpiderRainZombieSpawner -> ZombieRainSpawner -> ZombieSpawnerAction -> WaveAction -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root WaveAction)
#pragma once
#include "../../arm64_intrinsics.h"

class SpiderRainZombieSpawner : public ZombieRainSpawner {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint64_t m_propertySheetPtr; // +0x10 (WaveAction :: RtWeakPtr<RtObject>)
    int64_t m_zombieLoot; // +0x18 (ZombieRainSpawner :: std::vector<Loot>, default=[])
    int64_t m_zombieLoot_end; // +0x20 (ZombieRainSpawner::m_zombieLoot.__end_ :: int64_t)
    float m_nextGroupTime; // +0x30 (ZombieRainSpawner :: float)
    float m_fullSpawnTime; // +0x34 (ZombieRainSpawner :: float)
    int32_t m_zombiesSpawned; // +0x38 (ZombieRainSpawner :: long)
    int32_t m_nextRowToSpawnIn; // +0x3c (ZombieRainSpawner :: long)

    // vtable[0] @ 0x91f5b8 (104 bytes, 26 instructions)
    // strings: ["SpiderRainZombieSpawner"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x91f5b8..0x91f620: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x91f780 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x91f780..0x91f788: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x91fde8 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // strings: ["@Ҍ"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_ZombieRainSpawner;
        x0 = (int64_t)(this->m_zombieLoot);
        if (x0 != 0) {
            this->m_zombieLoot_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_WaveAction;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x91fde8..0x91fe48: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x91f910 (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_b413c0(arg1, 1);
        sub_ae5c8c(arg1, 1);
        return arg1->vfunc_206(1, farg0, farg1, farg2, farg3);
        // 0x91f910..0x91f994: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x91f550 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto SpiderRainZombieSpawner_getRtClass_0x91f550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x91f550..0x91f5b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91f620 (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto SpiderRainZombieSpawner_construct_0x91f620(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_WaveAction;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x10));
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_SpiderRainZombieSpawner;
        return call_0_1;
        // 0x91f620..0x91f6a0: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x91f6a0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto SpiderRainZombieSpawner_registerClass_0x91f6a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("SpiderRainZombieSpawner") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("SpiderRainZombieSpawner");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &SpiderRainZombieSpawner_buildSymbols_0x91f788, 64, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x91f6a0..0x91f780: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x91f788 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto SpiderRainZombieSpawner_buildSymbols_0x91f788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574048));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574048) = call_1_1;
            auto call_1_2 = ZombieRainSpawner_getRtClass_0x5e1c1c();
            call_1_1->vfunc_8("SpiderRainZombieSpawner", call_1_2, &SpiderRainZombieSpawner_construct_0x91f620);
            SpiderRainZombieSpawner_registerClass_0x91f6a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2574048));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574048));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574048) = call_3_1;
            auto call_3_2 = ZombieRainSpawner_getRtClass_0x5e1c1c();
            call_3_1->vfunc_8("SpiderRainZombieSpawner", call_3_2, &SpiderRainZombieSpawner_construct_0x91f620);
            SpiderRainZombieSpawner_registerClass_0x91f6a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2574048));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ZombieRainSpawner";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x91f788..0x91f910: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xae5c8c (12 bytes, 3 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae5c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x44d) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0xae5c8c..0xae5c98: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb413c0 (40 bytes, 10 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b413c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754();
        *(uint8_t*)((char*)(props_0_1) + 0x2a8) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        return props_0_1;
        // 0xb413c0..0xb413e8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x23b3090) ---
    //   [0] 0x91f5b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x91f780  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5e40cc  inherited, implemented by ZombieRainSpawner; introduced by Sexy::RtObject
    //   [3] 0x91fde8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5e2248  inherited, implemented by ZombieRainSpawner; introduced by WaveAction
    //   [14] 0x5e2754  inherited, implemented by ZombieRainSpawner; introduced by WaveAction
    //   [15] 0x5e28a8  inherited, implemented by ZombieRainSpawner; introduced by WaveAction
    //   [16] 0x5e2a48  inherited, implemented by ZombieRainSpawner; introduced by WaveAction
    //   [17] 0x5e2e14  inherited, implemented by ZombieRainSpawner; introduced by WaveAction
    //   [18] 0x5e2bfc  inherited, implemented by ZombieRainSpawner; introduced by ZombieSpawnerAction
    //   [19] 0x5e2df8  inherited, implemented by ZombieRainSpawner; introduced by ZombieSpawnerAction
    //   [20] 0x5e4184  inherited, implemented by ZombieSpawnerAction; introduced by ZombieSpawnerAction
    //   [21] 0x5e4190  inherited, implemented by ZombieSpawnerAction; introduced by ZombieSpawnerAction
    //   [22] 0x91f910  own implementation (rendered above); introduced by ZombieRainSpawner
};
