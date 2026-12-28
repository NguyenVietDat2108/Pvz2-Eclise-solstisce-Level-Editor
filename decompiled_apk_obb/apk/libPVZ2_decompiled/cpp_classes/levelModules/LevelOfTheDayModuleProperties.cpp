// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelOfTheDayModuleProperties | VTable: 0x2490890 (18 virtual slots) | type_info 0x2490920 | sizeof: 0xb8 (184 bytes)
// C++ name: LevelOfTheDayModuleProperties
// Inheritance (RTTI primary bases): LevelOfTheDayModuleProperties -> LevelEscalationModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class LevelOfTheDayModuleProperties : public LevelEscalationModuleProperties {
public:
    // Member Fields (15 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    uint64_t WaveManagerProps; // +0x80 (LevelEscalationModuleProperties :: RtWeakPtr<WaveManagerProperties>)
    int64_t ZombiePool; // +0x88 (LevelEscalationModuleProperties :: std::vector<RtWeakPtr<ZombieType>>, default=[])
    int64_t ZombiePool_end; // +0x90 (LevelEscalationModuleProperties::ZombiePool.__end_ :: int64_t)
    int32_t FlagCount; // +0xa0 (LevelEscalationModuleProperties :: long, default=1)
    int32_t WavesPerFlag; // +0xa4 (LevelEscalationModuleProperties :: long, default=1)
    int32_t PlantfoodToSpawnCount; // +0xa8 (LevelEscalationModuleProperties :: long, default=1)
    int32_t PointIncrementPerWave; // +0xac (LevelEscalationModuleProperties :: long, default=10)
    int32_t StartingPoints; // +0xb0 (LevelEscalationModuleProperties :: long, default=600)
    int32_t MaxPoints; // +0xb4 (LevelEscalationModuleProperties :: long, default=9000)

    // vtable[0] @ 0x10b6a3c (104 bytes, 26 instructions)
    // strings: ["LevelOfTheDayModuleProperties"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a3f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a3f0) = call_1_1;
            auto call_1_2 = LevelEscalationModuleProperties_getRtClass_0xa34bb8();
            call_1_1->vfunc_8("LevelOfTheDayModuleProperties", call_1_2, &LevelOfTheDayModuleProperties_construct_0x10b6aa4);
            LevelOfTheDayModuleProperties_registerClass_0x10b6b3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a3f0));
        }
        return x0;
        // 0x10b6a3c..0x10b6aa4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10b6c1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10b6c1c..0x10b6c24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10b7964 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_LevelEscalationModuleProperties;
        x21 = (int64_t)(this->ZombiePool);
        if (x21 != 0) {
            x20 = (int64_t)(this->ZombiePool_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ZombiePool);
                goto loc_10b79bc;
            }
            x0 = (int64_t)(x21);
            loc_10b79bc:
            this->ZombiePool_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->WaveManagerProps);
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x10b7964..0x10b79e8: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x10b79e8 (104 bytes, 26 instructions)
    // strings: ["LevelOfTheDayModule"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a3f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a3f8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("LevelOfTheDayModule", call_1_2, &LevelOfTheDayModule_construct_0x10b6e88);
            LevelOfTheDayModule_registerClass_0x10b6ee0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a3f8));
        }
        return x0;
        // 0x10b79e8..0x10b7a50: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x10b69d4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto LevelOfTheDayModuleProperties_getRtClass_0x10b69d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258a3f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a3f0) = call_1_1;
            auto call_1_2 = LevelEscalationModuleProperties_getRtClass_0xa34bb8();
            call_1_1->vfunc_8("LevelOfTheDayModuleProperties", call_1_2, &LevelOfTheDayModuleProperties_construct_0x10b6aa4);
            LevelOfTheDayModuleProperties_registerClass_0x10b6b3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258a3f0));
        }
        return x0;
        // 0x10b69d4..0x10b6a3c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10b6aa4 (152 bytes, 38 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto LevelOfTheDayModuleProperties_construct_0x10b6aa4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(184);
        sub_5f5ad8();
        *(int64_t*)(call_0_1) = &vtable_LevelEscalationModuleProperties;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x80));
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xb0) = 0x232800000258;
        *(__int128*)((char*)(call_0_1) + 0xa0) = *(__int128*)(&g_data_0x1bc75c0) /* rodata 0x1bc75c0: i32x4={1, 1, 1, 10} */;
        *(int64_t*)(call_0_1) = &vtable_LevelOfTheDayModuleProperties;
        return call_0_1;
        // 0x10b6aa4..0x10b6b3c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x10b6b3c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto LevelOfTheDayModuleProperties_registerClass_0x10b6b3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("LevelOfTheDayModuleProperties") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("LevelOfTheDayModuleProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &LevelOfTheDayModuleProperties_buildSymbols_0x10b6c24, 184, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10b6b3c..0x10b6c1c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10b6c24 (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto LevelOfTheDayModuleProperties_buildSymbols_0x10b6c24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a3f0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a3f0) = call_1_1;
            auto call_1_2 = LevelEscalationModuleProperties_getRtClass_0xa34bb8();
            call_1_1->vfunc_8("LevelOfTheDayModuleProperties", call_1_2, &LevelOfTheDayModuleProperties_construct_0x10b6aa4);
            LevelOfTheDayModuleProperties_registerClass_0x10b6b3c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258a3f0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258a3f0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258a3f0) = call_3_1;
            auto call_3_2 = LevelEscalationModuleProperties_getRtClass_0xa34bb8();
            call_3_1->vfunc_8("LevelOfTheDayModuleProperties", call_3_2, &LevelOfTheDayModuleProperties_construct_0x10b6aa4);
            LevelOfTheDayModuleProperties_registerClass_0x10b6b3c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258a3f0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xf) = *(__int128*)((char*)("LevelEscalationModuleProperties") + 0xf);
        *(__int128*)(call_4_1) = *(__int128*)("LevelEscalationModuleProperties");
        *(uint8_t*)((char*)(call_4_1) + 0x1f) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x10b6c24..0x10b6db8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2490890) ---
    //   [0] 0x10b6a3c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10b6c1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa36190  inherited, implemented by LevelEscalationModuleProperties; introduced by Sexy::RtObject
    //   [3] 0x10b7964  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11c7bdc  inherited, implemented by LevelModuleProperties; introduced by PropertySheetBase
    //   [14] 0x10b79e8  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
