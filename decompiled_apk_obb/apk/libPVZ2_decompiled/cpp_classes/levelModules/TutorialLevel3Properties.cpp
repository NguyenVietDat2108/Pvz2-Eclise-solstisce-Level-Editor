// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TutorialLevel3Properties | VTable: 0x239c3c0 (18 virtual slots) | type_info 0x239c450 | sizeof: 0xa0 (160 bytes)
// C++ name: TutorialLevel3Properties
// Inheritance (RTTI primary bases): TutorialLevel3Properties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class TutorialLevel3Properties : public StandardLevelIntroProperties {
public:
    // Member Fields (14 RtClass / accessed offsets):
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

    // vtable[0] @ 0x7cc380 (104 bytes, 26 instructions)
    // strings: ["TutorialLevel3Properties"]
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570b40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570b40) = call_1_1;
            auto call_1_2 = StandardLevelIntroProperties_getRtClass_0x9e3d14();
            call_1_1->vfunc_8("TutorialLevel3Properties", call_1_2, &TutorialLevel3Properties_construct_0x7cc3e8);
            TutorialLevel3Properties_registerClass_0x7cc450();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570b40));
        }
        return x0;
        // 0x7cc380..0x7cc3e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x7cc530 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x7cc530..0x7cc538: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x7d15cc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x7d15cc..0x7d15f0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x7d15f0 (104 bytes, 26 instructions)
    // strings: ["TutorialLevel3"]
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570b48));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570b48) = call_1_1;
            auto call_1_2 = IntroModule_getRtClass_0xdc803c();
            call_1_1->vfunc_8("TutorialLevel3", call_1_2, &TutorialLevel3_construct_0x7cc79c);
            TutorialLevel3_registerClass_0x7cc844();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570b48));
        }
        return x0;
        // 0x7d15f0..0x7d1658: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7cc318 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto TutorialLevel3Properties_getRtClass_0x7cc318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2570b40));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570b40) = call_1_1;
            auto call_1_2 = StandardLevelIntroProperties_getRtClass_0x9e3d14();
            call_1_1->vfunc_8("TutorialLevel3Properties", call_1_2, &TutorialLevel3Properties_construct_0x7cc3e8);
            TutorialLevel3Properties_registerClass_0x7cc450();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2570b40));
        }
        return x0;
        // 0x7cc318..0x7cc380: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7cc3e8 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto TutorialLevel3Properties_construct_0x7cc3e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(160);
        sub_5f5ad8();
        *(__int128*)((char*)(call_0_1) + 0x7c) = *(__int128*)(&g_data_0x1b98620) /* rodata 0x1b98620: f32x4={78.0f, 468.0f, 1.5f, 1.5f} */;
        *(__int128*)((char*)(call_0_1) + 0x8c) = *(__int128*)(&g_data_0x1b98630) /* rodata 0x1b98630: i32x4={-1, -1, 0, 0} */;
        *(int64_t*)(call_0_1) = &vtable_TutorialLevel3Properties;
        return call_0_1;
        // 0x7cc3e8..0x7cc450: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x7cc450 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto TutorialLevel3Properties_registerClass_0x7cc450(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("TutorialLevel3Properties") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("TutorialLevel3Properties");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &TutorialLevel3Properties_buildSymbols_0x7cc538, 160, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x7cc450..0x7cc530: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7cc538 (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto TutorialLevel3Properties_buildSymbols_0x7cc538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2570b40));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570b40) = call_1_1;
            auto call_1_2 = StandardLevelIntroProperties_getRtClass_0x9e3d14();
            call_1_1->vfunc_8("TutorialLevel3Properties", call_1_2, &TutorialLevel3Properties_construct_0x7cc3e8);
            TutorialLevel3Properties_registerClass_0x7cc450();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2570b40));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2570b40));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2570b40) = call_3_1;
            auto call_3_2 = StandardLevelIntroProperties_getRtClass_0x9e3d14();
            call_3_1->vfunc_8("TutorialLevel3Properties", call_3_2, &TutorialLevel3Properties_construct_0x7cc3e8);
            TutorialLevel3Properties_registerClass_0x7cc450();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2570b40));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_4_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("StandardLevelIntroProperties") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("StandardLevelIntroProperties");
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x7cc538..0x7cc6cc: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x239c3c0) ---
    //   [0] 0x7cc380  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x7cc530  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5f50ac  inherited, implemented by LevelModuleProperties; introduced by Sexy::RtObject
    //   [3] 0x7d15cc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x7d15f0  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
