// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CamelMinigameProperties | VTable: 0x23949a0 (18 virtual slots) | type_info 0x2394a30 | sizeof: 0xc8 (200 bytes)
// C++ name: CamelMinigameProperties
// Inheritance (RTTI primary bases): CamelMinigameProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class CamelMinigameProperties : public StandardLevelIntroProperties {
public:
    // Member Fields (25 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    float PanStartOffset; // +0x7c (StandardLevelIntroProperties :: float, default=78)
    float PanEndOffset; // +0x80 (StandardLevelIntroProperties :: float, default=468)
    float PanRightDuration; // +0x84 (StandardLevelIntroProperties :: float, default=1.5)
    float PanLeftDuration; // +0x88 (StandardLevelIntroProperties :: float, default=1.5)
    int32_t NarrationID; // +0x8c (StandardLevelIntroProperties :: long, default=-1)
    int32_t SubsequentPlayNarrationID; // +0x90 (StandardLevelIntroProperties :: long, default=-1)
    int32_t AdditionalStartingSun; // +0x94 (StandardLevelIntroProperties :: long, default=0)
    int32_t PreSeedchooserFlow; // +0x98 (StandardLevelIntroProperties :: PreSeedchooserFlowType, default="none")
    bool ShowTutorial; // +0x9c (CamelMinigameProperties :: bool, default=false)
    int32_t CardTypesUsed; // +0xa0 (CamelMinigameProperties :: long, default=4)
    float CardMatchingTime; // +0xa4 (CamelMinigameProperties :: float, default=0.5)
    float CardMatchTime; // +0xa8 (CamelMinigameProperties :: float, default=0)
    float CardNoMatchTime; // +0xac (CamelMinigameProperties :: float, default=1.5)
    float InitialTutorialZombieRiseDelay; // +0xb0 (CamelMinigameProperties :: float, default=2)
    float CamelSegmentRiseStagger; // +0xb4 (CamelMinigameProperties :: float, default=0.33)
    float MinSpawnXStart; // +0xb8 (CamelMinigameProperties :: float, default=500)
    float MinSpawnXEnd; // +0xbc (CamelMinigameProperties :: float, default=200)
    float MaxSpawnX; // +0xc0 (CamelMinigameProperties :: float, default=600)
    float AdditionalXBufferBetweenChains; // +0xc4 (CamelMinigameProperties :: float, default=50)

    // vtable[0] @ 0x741a2c (104 bytes, 26 instructions)
    // strings: ["CamelMinigameProperties"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f3f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f3f0) = call_1_1;
            auto call_1_2 = StandardLevelIntroProperties_getRtClass_0x9e3d14();
            call_1_1->vfunc_8("CamelMinigameProperties", call_1_2, &CamelMinigameProperties_construct_0x741a94);
            CamelMinigameProperties_registerClass_0x741b3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f3f0));
        }
        return x0;
        // 0x741a2c..0x741a94: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x741c1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x741c1c..0x741c24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x747550 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x747550..0x747574: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x747574 (104 bytes, 26 instructions)
    // strings: ["CamelMinigameModule"]
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f3f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f3f8) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("CamelMinigameModule", call_1_2, &CamelMinigameModule_construct_0x74238c);
            CamelMinigameModule_registerClass_0x7423cc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f3f8));
        }
        return x0;
        // 0x747574..0x7475dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7419c4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto CamelMinigameProperties_getRtClass_0x7419c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f3f0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f3f0) = call_1_1;
            auto call_1_2 = StandardLevelIntroProperties_getRtClass_0x9e3d14();
            call_1_1->vfunc_8("CamelMinigameProperties", call_1_2, &CamelMinigameProperties_construct_0x741a94);
            CamelMinigameProperties_registerClass_0x741b3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f3f0));
        }
        return x0;
        // 0x7419c4..0x741a2c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x741a94 (168 bytes, 42 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    auto CamelMinigameProperties_construct_0x741a94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(200);
        sub_5f5ad8();
        *(int32_t*)((char*)(call_0_1) + 0xa0) = 4;
        *(__int128*)((char*)(call_0_1) + 0x7c) = *(__int128*)(&g_data_0x1b98620) /* rodata 0x1b98620: f32x4={78.0f, 468.0f, 1.5f, 1.5f} */;
        *(__int128*)((char*)(call_0_1) + 0x8c) = *(__int128*)(&g_data_0x1b98630) /* rodata 0x1b98630: i32x4={-1, -1, 0, 0} */;
        *(float*)((char*)(call_0_1) + 0xa4) = 0.5f;
        *(float*)((char*)(call_0_1) + 0xa8) = 0.0f;
        *(int32_t*)((char*)(call_0_1) + 0xac) = 0x3fc00000;
        *(double*)((char*)(call_0_1) + 0xb0) = 7.438662805725471e-7 /* rodata 0x1ba36f8: f32x2={2.0f, 0.33f} */;
        *(float*)((char*)(call_0_1) + 0xb8) = 500.0f;
        *(float*)((char*)(call_0_1) + 0xbc) = 200.0f;
        *(uint8_t*)((char*)(call_0_1) + 0x9c) = 0;
        *(int64_t*)(call_0_1) = &vtable_CamelMinigameProperties;
        *(double*)((char*)(call_0_1) + 0xc0) = 206158465068.0 /* rodata 0x1ba3700: f32x2={600.0f, 50.0f} */;
        return call_0_1;
        // 0x741a94..0x741b3c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x741b3c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto CamelMinigameProperties_registerClass_0x741b3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("CamelMinigameProperties") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("CamelMinigameProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &CamelMinigameProperties_buildSymbols_0x741c24, 200, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x741b3c..0x741c1c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x741c24 (1688 bytes, 422 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto CamelMinigameProperties_buildSymbols_0x741c24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f3f0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x3f0) = call_1_1;
            auto call_1_2 = StandardLevelIntroProperties_getRtClass_0x9e3d14();
            call_1_1->vfunc_8("CamelMinigameProperties", call_1_2, &CamelMinigameProperties_construct_0x741a94);
            CamelMinigameProperties_registerClass_0x741b3c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3f0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3f0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x3f0) = call_3_1;
            auto call_3_2 = StandardLevelIntroProperties_getRtClass_0x9e3d14();
            call_3_1->vfunc_8("CamelMinigameProperties", call_3_2, &CamelMinigameProperties_construct_0x741a94);
            CamelMinigameProperties_registerClass_0x741b3c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x3f0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_4_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("StandardLevelIntroProperties") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("StandardLevelIntroProperties");
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_10);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_10 = "ShowTutorial";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_10, 156, vcall_6_2);
        sso_10 = "CardTypesUsed";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_10, 160, vcall_8_1);
        sso_10 = "CardMatchingTime";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_10, 164, vcall_10_1);
        sso_10 = "CardMatchTime";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_10, 168, vcall_12_1);
        sso_10 = "CardNoMatchTime";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_10, 172, vcall_14_1);
        sso_10 = "MinSpawnXStart";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_10, 184, vcall_16_1);
        sso_10 = "MinSpawnXEnd";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_10, 188, vcall_18_1);
        sso_10 = "MaxSpawnX";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_10, 192, vcall_20_1);
        auto call_22_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_22_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_22_1) + 0xe) = *(__int128*)((char*)("InitialTutorialZombieRiseDelay") + 0xe);
        *(__int128*)(call_22_1) = *(__int128*)("InitialTutorialZombieRiseDelay");
        *(uint8_t*)((char*)(call_22_1) + 0x1e) = 0;
        auto vcall_22_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_10, 176, vcall_22_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_24_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_24_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_24_1) + 0xf) = *(int64_t*)((char*)("CamelSegmentRiseStagger") + 0xf);
        *(__int128*)(call_24_1) = *(__int128*)("CamelSegmentRiseStagger");
        *(uint8_t*)((char*)(call_24_1) + 0x17) = 0;
        auto vcall_24_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_10, 180, vcall_24_2);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_26_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_26_1);
        *(__int128*)((char*)(call_26_1) + 0xe) = *(__int128*)((char*)("AdditionalXBufferBetweenChains") + 0xe);
        *(__int128*)(call_26_1) = *(__int128*)("AdditionalXBufferBetweenChains");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_26_1) + 0x1e) = 0;
        auto vcall_26_2 = arg0->vfunc_7(8, 4);
        auto vcall_26_3 = arg0->vfunc_13(arg1, &local_10, 196, vcall_26_2);
        x0 = (int64_t)(vcall_26_3);
        if (((local_10) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0x741c24..0x7422bc: 422 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (10 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23949a0) ---
    //   [0] 0x741a2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x741c1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5f50ac  inherited, implemented by LevelModuleProperties; introduced by Sexy::RtObject
    //   [3] 0x747550  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x747574  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
