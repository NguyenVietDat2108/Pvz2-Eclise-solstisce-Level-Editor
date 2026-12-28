// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossVictoryOutroProperties | VTable: 0x249be88 (18 virtual slots) | type_info 0x249bf20 | sizeof: 0xa8 (168 bytes)
// C++ name: ZombossVictoryOutroProperties
// Inheritance (RTTI primary bases): ZombossVictoryOutroProperties -> VictoryOutroProperties -> OutroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossVictoryOutroProperties : public VictoryOutroProperties {
public:
    // Member Fields (16 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    float FlagSpawnTime; // +0x7c (VictoryOutroProperties :: float, default=1)
    int32_t BaseCoinAwardValue; // +0x80 (VictoryOutroProperties :: long, default=0)
    int32_t CoinsPerMower; // +0x84 (VictoryOutroProperties :: long, default=5)
    float CoinShowerStartTime; // +0x88 (VictoryOutroProperties :: float, default=1)
    float CoinShowerDuration; // +0x8c (VictoryOutroProperties :: float, default=0.25)
    float CoinShowerDelayBetweenMowers; // +0x90 (VictoryOutroProperties :: float, default=0.1)
    float AdditionalEndingDelay; // +0x94 (VictoryOutroProperties :: float, default=1)
    float CoinInitialHeight; // +0x98 (VictoryOutroProperties :: float, default=40)
    float CoinCollectTime; // +0x9c (VictoryOutroProperties :: float, default=0.3)
    float BoardFadeTime; // +0xa0 (VictoryOutroProperties :: float, default=1)

    // vtable[0] @ 0x114f87c (104 bytes, 26 instructions)
    // strings: ["ZombossVictoryOutroProperties"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c2f0) = call_1_1;
            auto call_1_2 = VictoryOutroProperties_getRtClass_0x5ed7b8();
            call_1_1->vfunc_8("ZombossVictoryOutroProperties", call_1_2, &ZombossVictoryOutroProperties_construct_0x114f8e4);
            ZombossVictoryOutroProperties_registerClass_0x114f968();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2f0));
        }
        return x0;
        // 0x114f87c..0x114f8e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x114fa48 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x114fa48..0x114fa50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x114fe5c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x114fe5c..0x114fe80: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x114fe80 (104 bytes, 26 instructions)
    // strings: ["ZombossVictoryOutroModule"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2e8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c2e8) = call_1_1;
            auto call_1_2 = VictoryOutroModule_getRtClass_0x5edfe8();
            call_1_1->vfunc_8("ZombossVictoryOutroModule", call_1_2, &ZombossVictoryOutroModule_construct_0x114f550);
            ZombossVictoryOutroModule_registerClass_0x114f5a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2e8));
        }
        return x0;
        // 0x114fe80..0x114fee8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x114f814 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ZombossVictoryOutroProperties_getRtClass_0x114f814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c2f0) = call_1_1;
            auto call_1_2 = VictoryOutroProperties_getRtClass_0x5ed7b8();
            call_1_1->vfunc_8("ZombossVictoryOutroProperties", call_1_2, &ZombossVictoryOutroProperties_construct_0x114f8e4);
            ZombossVictoryOutroProperties_registerClass_0x114f968();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c2f0));
        }
        return x0;
        // 0x114f814..0x114f87c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x114f8e4 (132 bytes, 33 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto ZombossVictoryOutroProperties_construct_0x114f8e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        sub_5f5ad8();
        *(int32_t*)((char*)(call_0_1) + 0x7c) = 0x3f800000;
        *(int32_t*)((char*)(call_0_1) + 0xa0) = 0x3f800000;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0x3e99999a42200000;
        *(double*)((char*)(call_0_1) + 0x80) = 1.0609978955e-313;
        *(__int128*)((char*)(call_0_1) + 0x88) = *(__int128*)(&g_data_0x1b901b0) /* rodata 0x1b901b0: f32x4={1.0f, 0.25f, 0.1f, 1.0f} */;
        *(int64_t*)(call_0_1) = &vtable_ZombossVictoryOutroProperties;
        return call_0_1;
        // 0x114f8e4..0x114f968: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x114f968 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ZombossVictoryOutroProperties_registerClass_0x114f968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("ZombossVictoryOutroProperties") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossVictoryOutroProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ZombossVictoryOutroProperties_buildSymbols_0x114fa50, 168, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x114f968..0x114fa48: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x114fa50 (388 bytes, 97 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto ZombossVictoryOutroProperties_buildSymbols_0x114fa50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c2f0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c2f0) = call_1_1;
            auto call_1_2 = VictoryOutroProperties_getRtClass_0x5ed7b8();
            call_1_1->vfunc_8("ZombossVictoryOutroProperties", call_1_2, &ZombossVictoryOutroProperties_construct_0x114f8e4);
            ZombossVictoryOutroProperties_registerClass_0x114f968();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c2f0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c2f0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c2f0) = call_3_1;
            auto call_3_2 = VictoryOutroProperties_getRtClass_0x5ed7b8();
            call_3_1->vfunc_8("ZombossVictoryOutroProperties", call_3_2, &ZombossVictoryOutroProperties_construct_0x114f8e4);
            ZombossVictoryOutroProperties_registerClass_0x114f968();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c2f0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "VictoryOutroProperties";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x114fa50..0x114fbd4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x249be88) ---
    //   [0] 0x114f87c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x114fa48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5f50ac  inherited, implemented by LevelModuleProperties; introduced by Sexy::RtObject
    //   [3] 0x114fe5c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x114fe80  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
