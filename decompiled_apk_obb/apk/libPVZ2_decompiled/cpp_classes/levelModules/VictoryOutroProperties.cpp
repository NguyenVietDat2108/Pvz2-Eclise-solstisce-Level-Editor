// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: VictoryOutroProperties | VTable: 0x237adb0 (18 virtual slots) | type_info 0x237ae40 | sizeof: 0xa8 (168 bytes)
// C++ name: VictoryOutroProperties
// Inheritance (RTTI primary bases): VictoryOutroProperties -> OutroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class VictoryOutroProperties : public OutroModuleProperties {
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

    // vtable[0] @ 0x5ed820 (104 bytes, 26 instructions)
    // strings: ["VictoryOutroProperties"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a918));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a918) = call_1_1;
            auto call_1_2 = OutroModuleProperties_getRtClass_0x105f4cc();
            call_1_1->vfunc_8("VictoryOutroProperties", call_1_2, &VictoryOutroProperties_construct_0x5ed888);
            VictoryOutroProperties_registerClass_0x5ed90c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a918));
        }
        return x0;
        // 0x5ed820..0x5ed888: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5ed9cc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5ed9cc..0x5ed9d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5f51ac (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x5f51ac..0x5f51d0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x5f51d0 (104 bytes, 26 instructions)
    // strings: ["VictoryOutroModule"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a920));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a920) = call_1_1;
            auto call_1_2 = OutroModule_getRtClass_0x105f848();
            call_1_1->vfunc_8("VictoryOutroModule", call_1_2, &VictoryOutroModule_construct_0x5ee0b8);
            VictoryOutroModule_registerClass_0x5ee0f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a920));
        }
        return x0;
        // 0x5f51d0..0x5f5238: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ed7b8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto VictoryOutroProperties_getRtClass_0x5ed7b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a918));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a918) = call_1_1;
            auto call_1_2 = OutroModuleProperties_getRtClass_0x105f4cc();
            call_1_1->vfunc_8("VictoryOutroProperties", call_1_2, &VictoryOutroProperties_construct_0x5ed888);
            VictoryOutroProperties_registerClass_0x5ed90c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a918));
        }
        return x0;
        // 0x5ed7b8..0x5ed820: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5ed888 (132 bytes, 33 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto VictoryOutroProperties_construct_0x5ed888(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        sub_5f5ad8();
        *(int32_t*)((char*)(call_0_1) + 0x7c) = 0x3f800000;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0x3e99999a42200000;
        *(int64_t*)(call_0_1) = &vtable_VictoryOutroProperties;
        *(double*)((char*)(call_0_1) + 0x80) = 1.0609978955e-313;
        *(__int128*)((char*)(call_0_1) + 0x88) = *(__int128*)(&g_data_0x1b901b0) /* rodata 0x1b901b0: f32x4={1.0f, 0.25f, 0.1f, 1.0f} */;
        *(int32_t*)((char*)(call_0_1) + 0xa0) = 0x3f800000;
        return call_0_1;
        // 0x5ed888..0x5ed90c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x5ed90c (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto VictoryOutroProperties_registerClass_0x5ed90c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "VictoryOutroProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, &VictoryOutroProperties_buildSymbols_0x5ed9d4, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x5ed90c..0x5ed9cc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x5ed9d4 (1556 bytes, 389 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto VictoryOutroProperties_buildSymbols_0x5ed9d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a918));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x918) = call_1_1;
            auto call_1_2 = OutroModuleProperties_getRtClass_0x105f4cc();
            call_1_1->vfunc_8("VictoryOutroProperties", call_1_2, &VictoryOutroProperties_construct_0x5ed888);
            VictoryOutroProperties_registerClass_0x5ed90c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x918));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x918));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x918) = call_3_1;
            auto call_3_2 = OutroModuleProperties_getRtClass_0x105f4cc();
            call_3_1->vfunc_8("VictoryOutroProperties", call_3_2, &VictoryOutroProperties_construct_0x5ed888);
            VictoryOutroProperties_registerClass_0x5ed90c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x918));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "OutroModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "FlagSpawnTime";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 124, vcall_6_2);
        sso_0 = "BaseCoinAwardValue";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 128, vcall_8_1);
        sso_0 = "CoinsPerMower";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 132, vcall_10_1);
        sso_0 = "CoinShowerStartTime";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 136, vcall_12_1);
        sso_0 = "CoinShowerDuration";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 140, vcall_14_1);
        auto call_16_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_16_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xc) = *(__int128*)((char*)("CoinShowerDelayBetweenMowers") + 0xc);
        *(__int128*)(call_16_1) = *(__int128*)("CoinShowerDelayBetweenMowers");
        *(uint8_t*)((char*)(call_16_1) + 0x1c) = 0;
        auto vcall_16_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 144, vcall_16_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "CoinInitialHeight";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 152, vcall_18_1);
        sso_0 = "CoinCollectTime";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 156, vcall_20_1);
        sso_0 = "AdditionalEndingDelay";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 148, vcall_22_1);
        sso_0 = "BoardFadeTime";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        auto vcall_24_2 = arg0->vfunc_13(arg1, sp, 160, vcall_24_1);
        x0 = (int64_t)(vcall_24_2);
        return x0;
        // 0x5ed9d4..0x5edfe8: 389 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (9 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x237adb0) ---
    //   [0] 0x5ed820  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5ed9cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5f50ac  inherited, implemented by LevelModuleProperties; introduced by Sexy::RtObject
    //   [3] 0x5f51ac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x5f51d0  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
