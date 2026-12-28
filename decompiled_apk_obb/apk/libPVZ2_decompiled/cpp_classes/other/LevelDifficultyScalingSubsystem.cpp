// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelDifficultyScalingSubsystem | VTable: 0x24da5c0 (15 virtual slots) | type_info 0x24da760 | sizeof: 0x38 (56 bytes)
// C++ name: LevelDifficultyScalingSubsystem
// Inheritance (RTTI primary bases): LevelDifficultyScalingSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelDifficultyScalingSubsystem : public GameSubSystem {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_nextLevelFactorDecrease; // +0x10 (LevelDifficultyScalingSubsystem :: float, default=3.4028235e+38)
    int32_t m_currentLevelFactor; // +0x14 (LevelDifficultyScalingSubsystem :: long, default=0)
    int32_t m_levelFactorToStopDecay; // +0x18 (LevelDifficultyScalingSubsystem :: long, default=0)
    float m_progressToNextLevelFactor; // +0x1c (LevelDifficultyScalingSubsystem :: float, default=0)
    bool m_levelEnded; // +0x20 (LevelDifficultyScalingSubsystem :: bool, default=false)
    int32_t m_maxLevelFactorAchieved; // +0x24 (LevelDifficultyScalingSubsystem :: long, default=0)
    uint64_t m_rules; // +0x30 (LevelDifficultyScalingSubsystem :: RtWeakPtr<DifficultyScalingRules>)

    // vtable[0] @ 0x14968c4 (104 bytes, 26 instructions)
    // strings: ["LevelDifficultyScalingSubsystem"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ed0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595ed0) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("LevelDifficultyScalingSubsystem", call_1_2, &LevelDifficultyScalingSubsystem_construct_0x149692c);
            LevelDifficultyScalingSubsystem_registerClass_0x149696c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ed0));
        }
        return x0;
        // 0x14968c4..0x149692c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1496a4c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1496a4c..0x1496a54: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x149bf54 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelDifficultyScalingSubsystem;
        RtWeakPtr_Reset_0x14d9154((this + 0x30));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x149bf54..0x149bf88: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x149bf88 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelDifficultyScalingSubsystem;
        RtWeakPtr_Reset_0x14d9154((this + 0x30));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x149bf88..0x149bfc4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x149a160 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1499f14(this);
        // 0x149a160..0x149a164: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb57904 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b57904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb57904..0xb57908: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc35770 (4 bytes, 1 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35770..0xc35774: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc35774 (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c35774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc35774..0xc35778: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc431b4 (8 bytes, 2 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c431b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x50);
        // 0xc431b4..0xc431bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc67928 (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c67928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc67928..0xc6792c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1266af0 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1266af0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1266af0..0x1266af4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x126b944 (4 bytes, 1 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x126b944..0x126b948: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x149685c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto LevelDifficultyScalingSubsystem_getRtClass_0x149685c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ed0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595ed0) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("LevelDifficultyScalingSubsystem", call_1_2, &LevelDifficultyScalingSubsystem_construct_0x149692c);
            LevelDifficultyScalingSubsystem_registerClass_0x149696c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ed0));
        }
        return x0;
        // 0x149685c..0x14968c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x149692c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto LevelDifficultyScalingSubsystem_construct_0x149692c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        sub_14981ac();
        return call_0_1;
        // 0x149692c..0x149696c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x149696c (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto LevelDifficultyScalingSubsystem_registerClass_0x149696c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("LevelDifficultyScalingSubsystem") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("LevelDifficultyScalingSubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &LevelDifficultyScalingSubsystem_buildSymbols_0x1496a54, 56, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x149696c..0x1496a4c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1496a54 (1464 bytes, 366 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto LevelDifficultyScalingSubsystem_buildSymbols_0x1496a54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2595ed0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xed0) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("LevelDifficultyScalingSubsystem", call_1_2, &LevelDifficultyScalingSubsystem_construct_0x149692c);
            LevelDifficultyScalingSubsystem_registerClass_0x149696c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xed0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xed0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xed0) = call_3_1;
            auto call_3_2 = GameSubSystem_getRtClass_0xd84eec();
            call_3_1->vfunc_8("LevelDifficultyScalingSubsystem", call_3_2, &LevelDifficultyScalingSubsystem_construct_0x149692c);
            LevelDifficultyScalingSubsystem_registerClass_0x149696c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xed0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "GameSubSystem";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_50 = (int64_t)(call_6_2);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x9) = *(__int128*)((char*)("m_nextLevelFactorDecrease") + 0x9);
        *(__int128*)(call_6_2) = *(__int128*)("m_nextLevelFactorDecrease");
        *(uint8_t*)((char*)(call_6_2) + 0x19) = 0;
        auto vcall_6_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 16, vcall_6_3);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_currentLevelFactor";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_40, 20, vcall_8_1);
        auto call_10_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_10_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0x10) = *(int64_t*)((char*)("m_maxLevelFactorAchieved") + 0x10);
        *(__int128*)(call_10_1) = *(__int128*)("m_maxLevelFactorAchieved");
        *(uint8_t*)((char*)(call_10_1) + 0x18) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        auto vcall_10_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 36, vcall_10_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_12_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_12_1);
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("m_levelFactorToStopDecay") + 0x10);
        *(__int128*)(call_12_1) = *(__int128*)("m_levelFactorToStopDecay");
        *(__int128*)(&local_40) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto vcall_12_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_40, 24, vcall_12_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_levelEnded";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_40, 32, vcall_14_1);
        auto call_16_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_16_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xb) = *(__int128*)((char*)("m_progressToNextLevelFactor") + 0xb);
        *(__int128*)(call_16_1) = *(__int128*)("m_progressToNextLevelFactor");
        *(uint8_t*)((char*)(call_16_1) + 0x1b) = 0;
        auto vcall_16_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 28, vcall_16_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_28 = 0;
        local_38 = 0;
        local_28 = 14;
        local_10 = 0;
        local_20 = 0;
        auto call_18_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x20) = 62;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_18_1) = *(__int128*)("RtWeakPtr<DifficultyScalingRules>");
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<DifficultyScalingRules>") + 0x10);
        *(uint8_t*)((char*)(call_18_1) + 0x21) = 0;
        sub_161b388(&local_10, /* sret_x8= */ &local_40);
        auto call_18_3 = sub_161b22c(arg0, &local_40);
        auto vcall_18_4 = arg0->vfunc_10(3, call_18_3, 0);
        x21 = (int64_t)(vcall_18_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto vcall_20_1 = ((auto(*)(...))(x23))(arg0, arg1, &local_28, 48, x21);
        x0 = (int64_t)(vcall_20_1);
        if (((local_10) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_21_1);
        }
        if (((local_28) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0x1496a54..0x149700c: 366 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 47 basic blocks (9 unwind)
    }

    // helper @ 0x14981ac (1048 bytes, 262 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14981ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)(arg0) = &vtable_LevelDifficultyScalingSubsystem;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_DamageInfo_const);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x14985c4);
        local_30 = (int64_t)(g_data_0x149d588);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc3573c, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_long);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x14985c8);
        local_30 = (int64_t)(g_data_0x149d5a4);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35758, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x14986a0);
        local_30 = (int64_t)(g_data_0x149d5c0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b948, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_Plant_DamageInfo);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x14986a4);
        local_30 = (int64_t)(g_data_0x149d5dc);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x126b944, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_GridItemGravestone);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1498798);
        local_30 = (int64_t)(g_data_0x149d5f8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x1266af0, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_int);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1498860);
        local_30 = (int64_t)(g_data_0x149d614);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xb57904, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_LawnMower);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1498928);
        local_30 = (int64_t)(g_data_0x149d630);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc67928, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1498a98);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35770, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1498aa0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35774, &local_8);
        *(int32_t*)((char*)(arg0) + 0x24) = 0;
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0x7f7fffff;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1498aa8);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe62c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1498b90);
        auto call_0_13 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_8);
        x0 = (int64_t)(call_0_13);
        return x0;
        // 0x14981ac..0x14985c4: 262 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 14 basic blocks (9 unwind)
    }

    // helper @ 0x14985c4 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14985c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14997b4(arg0);
        // 0x14985c4..0x14985c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14985c8 (216 bytes, 54 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14985c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        if ((arg2 & 0x800002000) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
            auto call_5_2 = sub_1499504(arg0, 0, *(float*)((char*)(x20) + 0x48));
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0x14985c8..0x14986a0: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x14986a0 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14986a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1498e80(arg0);
        // 0x14986a0..0x14986a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14986a4 (244 bytes, 61 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14986a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x21 = 0, x22 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0xa4), *(float*)((char*)(arg2) + 0x8)); // 0x14986d8
        x0 = (int64_t)(arg0);
        if (*(float*)((char*)(arg1) + 0xa4) <= *(float*)((char*)(arg2) + 0x8)) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg1 + 8));
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)((arg1 + 8));
            if (((x0) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x22);
                x0 = (int64_t)(call_6_1);
                if (x21 != 0) {
                    auto call_7_1 = sub_1498e80(arg0, arg1);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x14986a4..0x1498798: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1498798 (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1498798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 48), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_1498808;
            }
        }
        x20 = 0;
        loc_1498808:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_1499504(arg0, 1, *(float*)((char*)(x20) + 0x4c));
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x1498798..0x1498860: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1498860 (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1498860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 48), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_14988d0;
            }
        }
        x20 = 0;
        loc_14988d0:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_1499504(arg0, 1, *(float*)((char*)(x20) + 0x60));
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x1498860..0x1498928: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1498928 (368 bytes, 92 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1498928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 48), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((arg0 + 48));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_14989a0;
            }
        }
        x21 = 0;
        loc_14989a0:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, x20, /* sret_x8= */ sp);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_4 = x21;
        x21 = (int64_t)(call_4_2);
        s8 = (float)(*(float*)((char*)(prev_x21_4) + 0x6c));
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_6_1);
                goto loc_14989f8;
            }
        }
        x20 = 0;
        loc_14989f8:
        RtWeakPtr_Reset_0x14d9154(sp);
        local_0 = 0;
        local_10 = 0;
        auto call_8_2 = sub_1499374(arg0, sp, d8, *(float*)((char*)(x20) + 0x70), 1.0f);
        x0 = (int64_t)(call_8_2);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x1498928..0x1498a98: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x1498a98 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1498a98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14997b4(arg0, arg1, 0);
        // 0x1498a98..0x1498aa0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1498aa0 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1498aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14997b4(arg0, arg1, 0);
        // 0x1498aa0..0x1498aa8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1498aa8 (232 bytes, 58 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1498aa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 48), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_1498b18;
            }
        }
        x20 = 0;
        loc_1498b18:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_1405574(((int32_t)(*(float*)((char*)(x20) + 0x44))), *(float*)((char*)(x20) + 0x44));
        auto v4_3 = ((((int32_t)(call_4_2)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) : ((int32_t)(call_4_2)));
        *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)(v4_3));
        *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)(v4_3));
        x0 = (int64_t)(call_4_2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) < ((int32_t)(x0))) {
            auto call_5_1 = sub_1498c30(arg0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x1498aa8..0x1498b90: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1498b90 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1498b90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96cad4(*(int64_t*)(0x2513070), arg0);
        // 0x1498b90..0x1498bac: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1498c30 (592 bytes, 148 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1498c30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 48), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((arg0 + 48));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_1498cac;
            }
        }
        x21 = 0;
        loc_1498cac:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, x20, /* sret_x8= */ sp);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_4 = x21;
        x21 = (int64_t)(call_4_2);
        s8 = (float)(*(float*)((char*)(prev_x21_4) + 0x20));
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_6_1);
                goto loc_1498d04;
            }
        }
        x21 = 0;
        loc_1498d04:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, x20, /* sret_x8= */ sp);
        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_8 = x21;
        x21 = (int64_t)(call_8_2);
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
        s9 = (float)(*(float*)((char*)(prev_x21_8) + 0x24));
        if (((call_8_4) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_10_1);
                goto loc_1498d60;
            }
        }
        x21 = 0;
        loc_1498d60:
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(sp, (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1))))))));
        nzcv = arm64_fcmp_nzcv((s8 - (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1)))))))), *(float*)((char*)(x21) + 0x34)); // 0x1498d7c
        x0 = (int64_t)(call_12_1);
        s8 = (float)((s8 - (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1)))))))));
        if (s8 < *(float*)((char*)(x21) + 0x34)) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_17_1);
            s8 = (float)(*(float*)((char*)(x20) + 0x34));
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x10) = (s8 + ((TimeMgr*)(x20))->m_curTime);
        return x0;
        // 0x1498c30..0x1498e80: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0x1498e80 (396 bytes, 99 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1498e80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        float s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa0))) & 1) == 0) {
            auto vcall_1_1 = arg1->vfunc_48();
            auto call_1_2 = sub_149900c(arg0, vcall_1_1);
            x22 = (int64_t)(call_1_3);
            d8 = (double)(call_1_2);
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
            auto call_5_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_2, x21, /* sret_x8= */ sp);
            auto call_5_4 = RtWeakPtr_IsNull_0x14d926c(sp);
            int64_t prev_x22_5 = x22;
            x22 = (int64_t)(call_5_2);
            s9 = (float)(*(float*)((char*)(prev_x22_5) + 0x64));
            if (((call_5_4) & 1) == 0) {
                auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
                x0 = (int64_t)(call_6_2);
                if (x0 != 0) {
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x21 = (int64_t)(call_7_1);
                    goto loc_1498f84;
                }
            }
            x21 = 0;
            loc_1498f84:
            RtWeakPtr_Reset_0x14d9154(sp);
            auto vcall_9_2 = arg1->vfunc_48();
            auto call_9_3 = sub_1499374(arg0, vcall_9_2, d9, *(float*)((char*)(x21) + 0x68), d8);
            x0 = (int64_t)(call_9_3);
        }
        return x0;
        // 0x1498e80..0x149900c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x149900c (872 bytes, 218 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149900c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 48), /* sret_x8= */ &local_38);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(__tp_idr_el0());
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x20 = (int64_t)(call_2_1);
                goto loc_1499090;
            }
        }
        x20 = 0;
        loc_1499090:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
        local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x88));
        x0 = (int64_t)(call_4_1);
        x21 = (int64_t)(&local_38);
        x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
        s8 = (float)(1.0f);
        if (x26 != *(int64_t*)((char*)(x20) + 0x88)) {
            local_18 = (int64_t)((x21 + 8));
            x25 = (int64_t)((arg1 + 1));
            x28 = (int64_t)((&local_20 | 1));
            loc_14990c8: // loop header
            local_38 = (int64_t)(((int32_t)(*(int32_t*)(x26))));
            auto call_6_1 = sub_603560(local_18, (x26 + 0x8));
            x0 = (int64_t)(call_6_1);
            if (x20 != x27) {
                do {
                    local_28 = 0;
                    local_30 = 0;
                    local_20 = 0;
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        *(__int128*)(&local_20) = *(__int128*)(x20);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14992f8;
                        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x21 << 1))));
                            x23 = (int64_t)(x28);
                            if (x21 != 0) goto loc_1499158;
                            goto loc_1499168;
                        }
                        auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_13_1);
                        loc_1499158:
                        auto call_14_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_14_1);
                        loc_1499168:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    auto v16_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                    x8 = (int64_t)(local_20);
                    x9 = (int64_t)(((uint64_t)(local_20) >> 1));
                    x10 = (int64_t)(*(uint8_t*)(arg1));
                    if (x2 == v16_1) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x28 : x21));
                        x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                        if ((((int32_t)x8) & 1) != 0) goto loc_14991f4;
                        if (x2 == 0) goto loc_1499210;
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x28);
                        loc_14991c4: // loop header
                        if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                            x1 = (int64_t)((x1 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                            if (x9 != 0) goto loc_14991c4;
                            goto loc_1499210;
                        }
                    }
                    x22 = 0;
                    if ((((int32_t)x8) & 1) != 0) {
                        loc_149921c:
                        loc_1499220:
                        auto call_29_1 = operator_delete@plt(x21);
                        x0 = (int64_t)(call_29_1);
                    }
                    loc_1499228:
                    if (((int32_t)x22) != 0) goto loc_1499254;
                    x20 = (int64_t)((x20 + 24));
                } while (x20 != x27);
                x21 = 0;
                if (x20 != 0) goto loc_1499260;
                goto loc_14992a0;
            }
            x21 = 0;
            if (x20 == 0) {
            } else {
                loc_1499260:
                x8 = (int64_t)(local_48);
                if (x8 != x20) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_40);
                    goto loc_1499298;
                }
                x0 = (int64_t)(x20);
                loc_1499298:
                auto call_44_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_44_1);
            }
            loc_14992a0:
            if (((int32_t)x21) == 0) {
                x26 = (int64_t)((x26 + 32));
                if (x26 != local_10) goto loc_14990c8;
                goto loc_14992bc;
            }
            d8 = (double)(d9);
            loc_14992bc:
        }
        return d8;
        loc_14991f4:
        if (x2 != 0) {
            auto call_26_1 = memcmp@plt();
            s9 = (float)(((((int32_t)(call_26_1)) == 0) ? *(float*)(&local_38) : s9)); // 0x1499208
            x22 = (int64_t)((((int32_t)(call_26_1)) == 0));
        } else {
            loc_1499210:
            x22 = 1;
            s9 = (float)(*(float*)(&local_38));
            if ((((int32_t)x8) & 1) == 0) goto loc_1499228;
            goto loc_149921c;
        }
        goto loc_1499220;
        loc_1499254:
        x21 = 1;
        if (x20 == 0) goto loc_14992a0;
        goto loc_1499260;
        loc_14992f8:
        throw_length_error_0x5ac64c(&local_20);
        // 0x149900c..0x1499374: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 66 basic blocks (1 unwind)
    }

    // helper @ 0x1499374 (400 bytes, 100 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1499374(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f, s1 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        nzcv = arm64_fcmp_nzcv(farg2, 0.0f); // 0x14993a8
        x0 = (int64_t)(arg0);
        d9 = (double)(farg1);
        s10 = (float)((farg0 * farg2));
        if (farg2 == 0.0f) {
            auto call_1_1 = sub_14d5764("Penalty skipped [override %d%% %s]", ((int32_t)((farg2 * 100.0f))), (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), (farg2 * 100.0f), /* sret_x8= */ sp);
            x0 = (int64_t)(call_1_1);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        nzcv = arm64_fcmp_nzcv(s10, 0.0f); // 0x14993f8
        s0 = (float)((s9 * farg2));
        if (s10 == 0.0f) {
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x1499404
            if (s0 == 0.0f) goto loc_14994b4;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
        if (((int32_t)(x8)) >= 1) {
            nzcv = arm64_fcmp_nzcv((s10 * ((float)((int32_t)x8))), s0); // 0x1499424
            float prev_s0_6_1 = s0;
            s0 = (float)((((s10 * ((float)((int32_t)x8))) < s0) ? s0 : (s10 * ((float)((int32_t)x8))))); // 0x1499428
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x1c), s0); // 0x149942c
            s1 = (float)(*(float*)((char*)(arg0) + 0x1c));
            s9 = (float)((s10 * ((float)((int32_t)x8))));
            if (s1 < s0) {
                auto v7_1 = (((int32_t)((((int32_t)x8) - ((int32_t)(((int32_t)(rintf((s0 - s1))))))))) & (~((int32_t)(((int32_t)((((int32_t)x8) - ((int32_t)(((int32_t)(rintf((s0 - s1)))))))))) >> 31)));
                *(int32_t*)((char*)(arg0) + 0x1c) = 0;
                *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)(v7_1));
            } else {
                *(float*)((char*)(arg0) + 0x1c) = (s1 - s0);
            }
            sub_1499cc4(arg0);
            nzcv = arm64_fcmp_nzcv(farg2, 1.0f); // 0x1499468
            if (farg2 == 1.0f) goto loc_14994e0;
            auto call_10_1 = sub_14d5764("Penalty -%.2f [override %d%% %s]", ((int32_t)((farg2 * 100.0f))), (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), ((double)(s9)), (farg2 * 100.0f), /* sret_x8= */ sp);
            x0 = (int64_t)(call_10_1);
            if (((local_0) & 1) != 0) {
                loc_14994ac: // loop header
                auto call_11_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_11_1);
            }
        }
        loc_14994b4: // loop header
        return x0;
        loc_14994e0:
        auto call_14_1 = sub_14d5764("Penalty -%.2f", ((double)(s9)), /* sret_x8= */ sp);
        x0 = (int64_t)(call_14_1);
        if (((local_0) & 1) != 0) goto loc_14994ac;
        goto loc_14994b4;
        // 0x1499374..0x1499504: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1499504 (688 bytes, 172 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1499504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f;
        double d8 = 0.0;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x1499534
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        d8 = (double)(farg0);
        if (fx0 > 0.0f) {
            x22 = (int64_t)(call_1_1);
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
            float fv5_2 = (*(float*)((char*)(x22) + 0x7c) * ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x14)))))));
            nzcv = arm64_fcmp_nzcv(((double)((1.0f - fv5_2))), 0.1); // 0x14995c4
            s2 = (float)(((((double)((1.0f - fv5_2))) < 0.1) ? 0.1f : (1.0f - fv5_2))); // 0x14995c8
            nzcv = arm64_fcmp_nzcv((s2 * s8), 1.0f); // 0x14995d0
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
            s0 = (float)(1.0f);
            s1 = (float)(((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x14)))))));
            s2 = (float)((s2 * s8));
            if (s2 > s0) {
                *(int32_t*)((char*)(arg0) + 0x1c) = 0;
                x8 = (int64_t)(((int32_t)((s2 + s1))));
            } else {
                nzcv = arm64_fcmp_nzcv((s2 + *(float*)((char*)(arg0) + 0x1c)), s0); // 0x14995f0
                *(float*)((char*)(arg0) + 0x1c) = (s2 + *(float*)((char*)(arg0) + 0x1c));
                if ((s2 + *(float*)((char*)(arg0) + 0x1c)) < s0) goto loc_149960c;
                *(int32_t*)((char*)(arg0) + 0x1c) = 0;
                x8 = (int64_t)((((int32_t)x8) + 1));
            }
            *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)x8);
            x20 = 1;
            loc_149960c:
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x40), 0.0f); // 0x1499664
            x0 = (int64_t)(call_14_1);
            if (*(float*)((char*)(x22) + 0x40) > 0.0f) {
                s8 = (float)(*(float*)((char*)(arg0) + 0x14));
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x40), s8); // 0x14996cc
                x0 = (int64_t)(call_19_1);
                if (*(float*)((char*)(x22) + 0x40) < s8) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x21);
                    *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)(((int32_t)(*(float*)((char*)(x21) + 0x40)))));
                    x0 = (int64_t)(call_24_1);
                }
            }
            if ((((int32_t)x20) & 1) != 0) {
                auto call_26_1 = sub_1498c30(arg0);
                x0 = (int64_t)(call_26_1);
            }
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
            if (((int32_t)(x8)) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x24)))) {
                *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)x8);
            }
        }
        return x0;
        // 0x1499504..0x14997b4: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 39 basic blocks (6 unwind)
    }

    // helper @ 0x14997b4 (800 bytes, 200 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14997b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x22 = (int64_t)(arg2);
        if (x1 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x24))) == 1) {
                auto call_2_1 = sub_1499ad4(arg0, x1, arg2);
                x0 = (int64_t)(call_2_1);
            } else {
                x23 = (int64_t)(call_3_1);
                x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
                x0 = (int64_t)(call_7_1);
                s8 = (float)(*(float*)((char*)(x23) + 0x50));
                if (arg2 != 0) {
                    if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x11))) & (1ULL << 5)) != 0) goto loc_1499a6c;
                }
                x22 = (int64_t)TimeMgr::GetInstance();
                auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, x21, /* sret_x8= */ sp);
                auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                int64_t prev_x22_11 = x22;
                x22 = (int64_t)(call_11_1);
                s9 = (float)(*(float*)((char*)(prev_x22_11) + 0x24));
                s10 = (float)(*(float*)((char*)(arg1) + 0x78));
                if (((call_11_3) & 1) == 0) {
                    auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_12_1)));
                    x0 = (int64_t)(call_12_2);
                    if (x0 != 0) {
                        auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x22 = (int64_t)(call_13_1);
                        goto loc_1499904;
                    }
                }
                x22 = 0;
                loc_1499904:
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_15_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_2, x21, /* sret_x8= */ sp);
                auto call_15_4 = RtWeakPtr_IsNull_0x14d926c(sp);
                int64_t prev_x22_15 = x22;
                x22 = (int64_t)(call_15_2);
                s11 = (float)(*(float*)((char*)(prev_x22_15) + 0x58));
                if (((call_15_4) & 1) == 0) {
                    auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
                    x0 = (int64_t)(call_16_2);
                    if (x0 != 0) {
                        auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x23 = (int64_t)(call_17_1);
                        goto loc_149995c;
                    }
                }
                x23 = 0;
                loc_149995c:
                RtWeakPtr_Reset_0x14d9154(sp, ((s9 - s10) / s11));
                float fv19_2 = (*(float*)((char*)(x23) + 0x54) * ((float)((int32_t)(((int32_t)(((int32_t)(((s9 - s10) / s11)))))))));
                auto call_19_3 = sub_c431b4(arg1, fv19_2);
                x22 = (int64_t)(((int32_t)(((s9 - s10) / s11))));
                x23 = (int64_t)(((int32_t)(call_19_3)));
                s8 = (float)((s8 - fv19_2));
                if (((int32_t)(x23)) >= 2) {
                    x24 = (int64_t)RtWeakPtr_Resolve(x21);
                    float fv24_2 = (s8 * (1.0f - (*(float*)((char*)(x21) + 0x5c) * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1)))))))));
                    s8 = (float)(fv24_2);
                }
                nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x1499a04
                if (s8 > 0.0f) {
                    sub_1499504(arg0, 1, d8);
                }
                sub_14d5764("Zombie Add %.3f (lv %d  time steps %d)", ((int32_t)x23), ((int32_t)x22), ((double)(s8)), /* sret_x8= */ sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto call_29_1 = ZombieZombossMech_getRtClass_0xadcdfc();
                auto vcall_29_2 = arg1->vfunc_4(call_29_1);
                x0 = (int64_t)(vcall_29_2);
                if (((x0) & 1) != 0) {
                    *(uint8_t*)((char*)(arg0) + 0x20) = 1;
                }
            }
        }
        loc_1499a6c:
        return x0;
        // 0x14997b4..0x1499ad4: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 41 basic blocks (6 unwind)
    }

    // helper @ 0x1499ad4 (496 bytes, 124 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1499ad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        if (x2 != 0) {
            if ((*(int64_t*)((char*)(x2) + 0x10) & 0x8000000001) != 0) goto loc_1499c54;
        }
        x21 = (int64_t)(call_2_1);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x78), 0.0f); // 0x1499b70
        x0 = (int64_t)(call_6_1);
        if (*(float*)((char*)(x21) + 0x78) > 0.0f) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_11_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_2, x20, /* sret_x8= */ sp);
            auto call_11_4 = RtWeakPtr_IsNull_0x14d926c(sp);
            int64_t prev_x21_11 = x21;
            x21 = (int64_t)(call_11_2);
            s8 = (float)(*(float*)((char*)(prev_x21_11) + 0x74));
            if (((call_11_4) & 1) == 0) {
                auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_12_1)));
                x0 = (int64_t)(call_12_2);
                if (x0 != 0) {
                    auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x20 = (int64_t)(call_13_1);
                    goto loc_1499c1c;
                }
            }
            x20 = 0;
            loc_1499c1c:
            RtWeakPtr_Reset_0x14d9154(sp);
            local_0 = 0;
            local_10 = 0;
            auto call_15_2 = sub_1499374(arg0, sp, d8, *(float*)((char*)(x20) + 0x78), 1.0f);
            x0 = (int64_t)(call_15_2);
            if (((local_0) & 1) != 0) {
                auto call_16_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_16_1);
            }
        }
        loc_1499c54:
        return x0;
        // 0x1499ad4..0x1499cc4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // helper @ 0x1499cc4 (592 bytes, 148 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1499cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 48), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)((arg0 + 48));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_1499d40;
            }
        }
        x21 = 0;
        loc_1499d40:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_2, x20, /* sret_x8= */ sp);
        auto call_4_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_4 = x21;
        x21 = (int64_t)(call_4_2);
        s8 = (float)(*(float*)((char*)(prev_x21_4) + 0x28));
        if (((call_4_4) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_6_1);
                goto loc_1499d98;
            }
        }
        x21 = 0;
        loc_1499d98:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, x20, /* sret_x8= */ sp);
        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_8 = x21;
        x21 = (int64_t)(call_8_2);
        x23 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
        s9 = (float)(*(float*)((char*)(prev_x21_8) + 0x2c));
        if (((call_8_4) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_10_1);
                goto loc_1499df4;
            }
        }
        x21 = 0;
        loc_1499df4:
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(sp, (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1))))))));
        nzcv = arm64_fcmp_nzcv((s8 - (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1)))))))), *(float*)((char*)(x21) + 0x34)); // 0x1499e10
        x0 = (int64_t)(call_12_1);
        s8 = (float)((s8 - (s9 * ((float)((int32_t)(((int32_t)((((int32_t)x23) - 1)))))))));
        if (s8 < *(float*)((char*)(x21) + 0x34)) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            x0 = (int64_t)(call_17_1);
            s8 = (float)(*(float*)((char*)(x20) + 0x34));
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x10) = (s8 + ((TimeMgr*)(x20))->m_curTime);
        return x0;
        // 0x1499cc4..0x1499f14: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (6 unwind)
    }

    // helper @ 0x1499f14 (588 bytes, 147 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_1499f14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_nextLevelFactorDecrease); // 0x1499f78
        if (((TimeMgr*)(x20))->m_curTime >= this->m_nextLevelFactorDecrease) {
            x21 = (int64_t)(call_3_1);
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_rules);
            this->m_progressToNextLevelFactor = (this->m_progressToNextLevelFactor - *(float*)((char*)(x21) + 0x38));
            sub_1499cc4(this, (this->m_progressToNextLevelFactor - *(float*)((char*)(x21) + 0x38)), this->m_progressToNextLevelFactor);
            nzcv = arm64_fcmp_nzcv(this->m_progressToNextLevelFactor, 0.0f); // 0x1499ff4
            if (this->m_progressToNextLevelFactor < 0.0f) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x3c))) != 0) {
                    this->m_progressToNextLevelFactor = (this->m_progressToNextLevelFactor + 1.0f);
                    x8 = (int64_t)(this->m_currentLevelFactor);
                    if (((int32_t)(x8)) <= ((int32_t)(this->m_levelFactorToStopDecay))) goto loc_149a088;
                    this->m_currentLevelFactor = ((int32_t)((((int32_t)x8) - 1)));
                    goto loc_149a094;
                }
                this->m_progressToNextLevelFactor = std::bit_cast<float>((int32_t)(0));
            }
            loc_149a094:
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_21_2 = sub_14d5764("Decay -%.2f", ((double)(*(float*)((char*)(x19) + 0x38))), /* sret_x8= */ sp);
            x0 = (int64_t)(call_21_2);
            if (((local_0) & 1) != 0) {
                auto call_22_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_22_1);
            }
        }
        return x0;
        loc_149a088:
        this->m_progressToNextLevelFactor = std::bit_cast<float>((int32_t)(0));
        this->m_nextLevelFactorDecrease = std::bit_cast<float>((int32_t)(0x7f7fffff));
        goto loc_149a094;
        // 0x1499f14..0x149a160: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0x149d588 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149d588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x149d588..0x149d5a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x149d5a4 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149d5a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x149d5a4..0x149d5c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x149d5c0 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149d5c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x149d5c0..0x149d5dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x149d5dc (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149d5dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x149d5dc..0x149d5f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x149d5f8 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149d5f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x149d5f8..0x149d614: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x149d614 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149d614(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x149d614..0x149d630: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x149d630 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149d630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x149d630..0x149d64c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x149d64c (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149d64c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x149d64c..0x149d668: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x149d668 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149d668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x149d668..0x149d684: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x24da5c0) ---
    //   [0] 0x14968c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1496a4c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x149bf54  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x149bf88  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x149a160  own implementation (rendered above); introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
