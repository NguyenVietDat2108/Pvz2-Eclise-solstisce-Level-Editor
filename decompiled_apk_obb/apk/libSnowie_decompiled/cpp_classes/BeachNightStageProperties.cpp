// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libSnowie.so
// Class: BeachNightStageProperties | VTable: 0x0cf5c0 (13 virtual slots) | type_info 0x0cf640 | sizeof: 0x260 (608 bytes)
// C++ name: BeachNightStageProperties
// Inheritance (RTTI primary bases): BeachNightStageProperties -> StageModuleProperties -> GameObject -> Sexy::RtObject
// Output group: boardAndCore (RTTI root StageModuleProperties)
#pragma once
#include "../arm64_intrinsics.h"

class BeachNightStageProperties : public StageModuleProperties {
public:
    // Member Fields (26 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    void* BackgroundResourceGroup; // +0x80 (StageModuleProperties :: std::string, default="")
    void* BackgroundImagePrefix; // +0x98 (StageModuleProperties :: std::string, default="")
    void* StagePrefix; // +0xb0 (StageModuleProperties :: std::string, default="")
    void* BasicZombieTypeName; // +0xc8 (StageModuleProperties :: std::string, default="")
    void* FlagZombieTypeName; // +0xe0 (StageModuleProperties :: std::string, default="")
    int64_t FlagVeteranZombieTypeNames; // +0xf8 (StageModuleProperties :: std::vector<std::string>, default=[])
    void* Armor1ZombieTypeName; // +0x110 (StageModuleProperties :: std::string, default="")
    void* Armor2ZombieTypeName; // +0x128 (StageModuleProperties :: std::string, default="")
    void* Armor4ZombieTypeName; // +0x140 (StageModuleProperties :: std::string, default="")
    void* MusicSuffix; // +0x158 (StageModuleProperties :: std::string, default="")
    void* MusicSuffixMinigame; // +0x170 (StageModuleProperties :: std::string, default="")
    void* AmbientAudioSuffix; // +0x188 (StageModuleProperties :: std::string, default="")
    void* RailcartDefaultTypeName; // +0x1a0 (StageModuleProperties :: std::string, default="")
    void* GravestoneDefaultTypeName; // +0x1b8 (StageModuleProperties :: std::string, default="")
    void* DirtSpawnEffectName; // +0x1d0 (StageModuleProperties :: std::string, default="")
    void* ZombieEventAudio; // +0x1e8 (StageModuleProperties :: std::string, default="")
    void* LevelPowerupSet; // +0x200 (StageModuleProperties :: std::string, default="")
    int64_t DisabledStreetCells; // +0x218 (StageModuleProperties :: std::vector<Point>, default=[])
    void* ProgressFlagAsset; // +0x230 (StageModuleProperties :: std::string, default="")
    void* StarChallengeUnlockLevel; // +0x248 (StageModuleProperties :: std::string, default="")

    // vtable[0] @ 0x048f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f08..0x48f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x048f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f08..0x48f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x048f08 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f08..0x48f0c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x048f0c (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f0c..0x48f10: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x048f10 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f10..0x48f14: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x048f14 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f14..0x48f18: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x048f18 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f18..0x48f1c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x048f1c (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f1c..0x48f20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x048f20 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f20..0x48f24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x048f24 (4 bytes, 1 instructions)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x48f24..0x48f28: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x04ae74 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto BeachNightStageProperties_getRtClass_0x4ae74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0xd7058));
        if (x0 != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(72);
        *(int64_t*)(call_2_1) = &vtable_Sexy_RtClass;
        auto call_2_2 = sub_adcdc(0x163a40c);
        ((auto(*)(...))(call_2_2))(call_2_1);
        *(int64_t*)(&g_data_0xd7058) = call_2_1;
        auto call_2_4 = sub_addc0(0x81da18);
        auto vcall_2_5 = ((auto(*)(...))(call_2_4))(call_2_4);
        call_2_1->vfunc_8("BeachNightStageProperties", vcall_2_5, &BeachNightStageProperties_construct_0x4af24);
        BeachNightStageProperties_registerClass_0x4af80();
        return *(int64_t*)(&g_data_0xd7058);
        // 0x4ae74..0x4af24: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x04af24 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    auto BeachNightStageProperties_construct_0x4af24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(608);
        memset@plt(call_0_1, 0, 608);
        *(int64_t*)(call_0_1) = &vtable_BeachNightStageProperties;
        auto call_0_3 = sub_addc0(0x681b0c);
        ((auto(*)(...))(call_0_3))(call_0_1);
        sub_adf48(call_0_1, *(int64_t*)(&g_data_0xd7050));
        return call_0_1;
        // 0x4af24..0x4af80: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x04af80 (220 bytes, 55 instructions, role=register, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto BeachNightStageProperties_registerClass_0x4af80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_addc0(0x1624024);
        auto vcall_0_2 = ((auto(*)(...))(call_0_1))(call_0_1);
        x0 = (int64_t)(vcall_0_2);
        x20 = 0x1624024;
        if (x0 != 0) {
            auto call_1_1 = sub_addc0((x20 + 280));
            auto vcall_1_2 = ((auto(*)(...))(call_1_1))(x0);
            x0 = (int64_t)(vcall_1_2);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x240a0: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("BeachNightStageProperties") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("BeachNightStageProperties");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                auto vcall_2_2 = x0->vfunc_5(sp, &BeachNightStageProperties_buildSymbols_0x4b05c, 608, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x4af80..0x4b05c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 6 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x04b05c (344 bytes, 86 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libSnowie_003b324-0076400.asm | functions_cpp/libSnowie_003b324-0076400.cpp
    static auto BeachNightStageProperties_buildSymbols_0x4b05c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0xd7058));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(72);
            *(int64_t*)(call_1_1) = &vtable_Sexy_RtClass;
            auto call_1_2 = sub_adcdc(0x163a40c);
            ((auto(*)(...))(call_1_2))(call_1_1);
            *(int64_t*)(&g_data_0xd7058) = call_1_1;
            auto call_1_4 = sub_addc0(0x81da18);
            auto vcall_1_5 = ((auto(*)(...))(call_1_4))(call_1_4);
            call_1_1->vfunc_8("BeachNightStageProperties", vcall_1_5, &BeachNightStageProperties_construct_0x4af24);
            BeachNightStageProperties_registerClass_0x4af80();
            x21 = (int64_t)(*(int64_t*)(&g_data_0xd7058));
        }
        sub_b0480(x21, arg1);
        *(int64_t*)((char*)(arg1) + 0x88) = x21;
        std::string sso_8 = "StageModuleProperties";
        auto vcall_2_2 = arg0->vfunc_11(&sso_8);
        x21 = (int64_t)(vcall_2_2);
        auto vcall_4_1 = x21->vfunc_13();
        auto vcall_4_2 = arg0->vfunc_12(arg1, vcall_4_1, 0);
        return vcall_4_2;
        // 0x4b05c..0x4b1b4: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x0cf5c0) ---
    //   [0] 0x048f08  own implementation (rendered above); introduced by BeachNightStageProperties
    //   [1] 0x048f08  own implementation (rendered above); introduced by BeachNightStageProperties
    //   [2] 0x048f08  own implementation (rendered above); introduced by BeachNightStageProperties
    //   [3] 0x048f0c  own implementation (rendered above); introduced by BeachNightStageProperties
    //   [4] 0x048f10  own implementation (rendered above); introduced by BeachNightStageProperties
    //   [5] 0x048f10  own implementation (rendered above); introduced by BeachNightStageProperties
    //   [6] 0x048f10  own implementation (rendered above); introduced by BeachNightStageProperties
    //   [7] 0x048f10  own implementation (rendered above); introduced by BeachNightStageProperties
    //   [8] 0x048f14  own implementation (rendered above); introduced by BeachNightStageProperties
    //   [9] 0x048f18  own implementation (rendered above); introduced by BeachNightStageProperties
    //   [10] 0x048f1c  own implementation (rendered above); introduced by BeachNightStageProperties
    //   [11] 0x048f20  own implementation (rendered above); introduced by BeachNightStageProperties
    //   [12] 0x048f24  own implementation (rendered above); introduced by BeachNightStageProperties
};
