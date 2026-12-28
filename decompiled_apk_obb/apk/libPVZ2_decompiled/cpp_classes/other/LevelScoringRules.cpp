// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelScoringRules | VTable: 0x238de68 (7 virtual slots) | type_info 0x238dea0 | sizeof: 0xe0 (224 bytes)
// C++ name: LevelScoringRules
// Inheritance (RTTI primary bases): LevelScoringRules -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelScoringRules : public ObjectTypeDescriptor {
public:
    // Member Fields (42 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    int32_t TextFormat; // +0x20 (LevelScoringRules :: ScoreTextFormat, default="normal")
    float MultiplierBaseDelayToDecay; // +0x24 (LevelScoringRules :: float, default=6)
    float MultiplierBaseReductionByMultiple; // +0x28 (LevelScoringRules :: float, default=0.1)
    float MultiplierNextDelayToDecay; // +0x2c (LevelScoringRules :: float, default=3)
    float MultiplierNextReductionByMultiple; // +0x30 (LevelScoringRules :: float, default=0.1)
    float MultiplierVisibleDecayPeriod; // +0x34 (LevelScoringRules :: float, default=1.5)
    float MultiplierDelayToDecayMinimum; // +0x38 (LevelScoringRules :: float, default=2)
    float MultiplierMaximum; // +0x3c (LevelScoringRules :: float, default=0)
    float MultiplierStart; // +0x40 (LevelScoringRules :: float, default=1)
    float MultiplierAddWeightZombieLostHelm; // +0x44 (LevelScoringRules :: float, default=0)
    float ScoreValueZombieLostHelmBase; // +0x48 (LevelScoringRules :: float, default=50)
    float ScoreValueZombieHelmPer300Health; // +0x4c (LevelScoringRules :: float, default=25)
    float ScoreValueZombieLostHelmPctPerLevel; // +0x50 (LevelScoringRules :: float, default=0.2)
    float MultiplierAddWeightGravestoneDestroyed; // +0x54 (LevelScoringRules :: float, default=1)
    float GravestoneDestroyed; // +0x58 (LevelScoringRules :: float, default=200)
    float MultiplierAddWeightZombieKill; // +0x5c (LevelScoringRules :: float, default=1)
    float MultiplierAddWeightZombossStageEnd; // +0x60 (LevelScoringRules :: float, default=1)
    float ScoreValueZombieKillBase; // +0x64 (LevelScoringRules :: float, default=100)
    float ScoreValueZombieKillPer300Health; // +0x68 (LevelScoringRules :: float, default=100)
    float ScoreValueZombieKillPctPerLevel; // +0x6c (LevelScoringRules :: float, default=0.2)
    float ScorePctZombieLawnmower; // +0x70 (LevelScoringRules :: float, default=1)
    float ScoreValueZombieBlownOffBoardKillBase; // +0x74 (LevelScoringRules :: float, default=100)
    float ScoreValueZombieBlownOffBoardKillPer300Health; // +0x78 (LevelScoringRules :: float, default=100)
    float ScoreValueZombieShrunkKillBase; // +0x7c (LevelScoringRules :: float, default=100)
    float ScoreValueZombieShrunkKillPer300Health; // +0x80 (LevelScoringRules :: float, default=100)
    float ScoreValueZombieHypnotizedKillBase; // +0x84 (LevelScoringRules :: float, default=100)
    float ScoreValueZombieHypnotizedKillPer300Health; // +0x88 (LevelScoringRules :: float, default=100)
    int64_t ScoreDisplayModifiers; // +0x90 (LevelScoringRules :: std::vector<ScoreDisplayModifier>, default=[])
    int64_t ScoreDisplayModifiers_end; // +0x98 (LevelScoringRules::ScoreDisplayModifiers.__end_ :: int64_t)
    float MultiplierPlantDiedPenaltyFraction; // +0xa8 (LevelScoringRules :: float, default=0.34)
    int32_t MultiplierPlantDiedPenaltyMinimum; // +0xac (LevelScoringRules :: long, default=1)
    float FrenzyMultiplierToActivate; // +0xb0 (LevelScoringRules :: float, default=0)
    float FrenzyMultiplier; // +0xb4 (LevelScoringRules :: float, default=0)
    float FrenzyDuration; // +0xb8 (LevelScoringRules :: float, default=0)
    float FrenzyCooldownDuration; // +0xbc (LevelScoringRules :: float, default=0)
    void* OverrideWidgetName; // +0xc0 (LevelScoringRules :: std::string, default="")
    char* OverrideWidgetName_data; // +0xd0 (LevelScoringRules::OverrideWidgetName.__data_ :: char*)
    bool DisplayScore; // +0xd8 (LevelScoringRules :: bool, default=true)
    bool UseMultiplierMeter; // +0xd9 (LevelScoringRules :: bool, default=true)
    bool ScoreMultiplierZombossOnly; // +0xda (LevelScoringRules :: bool, default=false)

    // vtable[0] @ 0x6df964 (104 bytes, 26 instructions)
    // strings: ["LevelScoringRules"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256db38));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256db38) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("LevelScoringRules", call_1_2, &LevelScoringRules_construct_0x6df9cc);
            ScoreDisplayModifier_registerClass_0x6dfaac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256db38));
        }
        return x0;
        // 0x6df964..0x6df9cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6dfde0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6dfde0..0x6dfde8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6e78c8 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_LevelScoringRules;
        if (((this->OverrideWidgetName) & 1) != 0) {
            operator_delete@plt(this->OverrideWidgetName_data);
        }
        x0 = (int64_t)(this->ScoreDisplayModifiers);
        if (x0 != 0) {
            this->ScoreDisplayModifiers_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x6e78c8..0x6e7938: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6e7938 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_LevelScoringRules;
        if (((this->OverrideWidgetName) & 1) != 0) {
            operator_delete@plt(this->OverrideWidgetName_data);
        }
        x0 = (int64_t)(this->ScoreDisplayModifiers);
        if (x0 != 0) {
            this->ScoreDisplayModifiers_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x6e7938..0x6e79b0: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6df8fc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto LevelScoringRules_getRtClass_0x6df8fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256db38));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256db38) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("LevelScoringRules", call_1_2, &LevelScoringRules_construct_0x6df9cc);
            ScoreDisplayModifier_registerClass_0x6dfaac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256db38));
        }
        return x0;
        // 0x6df8fc..0x6df964: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6df9cc (224 bytes, 56 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto LevelScoringRules_construct_0x6df9cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(224);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(__int128*)((char*)(call_0_1) + 0x8) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x98) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xb0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0xc0) = 0.0;
        *(__int128*)((char*)(call_0_1) + 0x7c) = simd_splat_gpr(0x42c80000);
        *(__int128*)((char*)(call_0_1) + 0x24) = *(__int128*)(&g_data_0x1b9d690) /* rodata 0x1b9d690: f32x4={6.0f, 0.1f, 3.0f, 0.1f} */;
        *(int64_t*)((char*)(call_0_1) + 0x54) = 0x434800003f800000;
        *(__int128*)((char*)(call_0_1) + 0x34) = *(__int128*)(&g_data_0x1b9d6a0) /* rodata 0x1b9d6a0: f32x4={1.5f, 2.0f, 0.0f, 1.0f} */;
        *(__int128*)((char*)(call_0_1) + 0x44) = *(__int128*)(&g_data_0x1b9d6b0) /* rodata 0x1b9d6b0: f32x4={0.0f, 50.0f, 25.0f, 0.2f} */;
        *(int32_t*)((char*)(call_0_1) + 0xa8) = ((int32_t)(0x3eae147b /* 0.34f */));
        *(int32_t*)((char*)(call_0_1) + 0xac) = 1;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0xd8) = 1;
        *(uint8_t*)((char*)(call_0_1) + 0xd9) = 1;
        *(int32_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xd0) = 0;
        *(int64_t*)(call_0_1) = &vtable_LevelScoringRules;
        *(__int128*)((char*)(call_0_1) + 0x5c) = *(__int128*)(&g_data_0x1b9d6c0) /* rodata 0x1b9d6c0: f32x4={1.0f, 1.0f, 100.0f, 100.0f} */;
        *(__int128*)((char*)(call_0_1) + 0x6c) = *(__int128*)(&g_data_0x1b9d6d0) /* rodata 0x1b9d6d0: f32x4={0.2f, 1.0f, 100.0f, 100.0f} */;
        *(uint8_t*)((char*)(call_0_1) + 0xda) = 0;
        return call_0_1;
        // 0x6df9cc..0x6dfaac: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6dfaac (820 bytes, 205 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto ScoreDisplayModifier_registerClass_0x6dfaac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_18 = 12;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        std::string sso_18 = "score_only";
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&sso_18);
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_6_1 = sub_1624024();
        if (call_6_1 != 0) {
            auto call_7_1 = sub_162413c();
            x0 = (int64_t)(call_7_1);
            if (x0 != 0) {
                sso_18 = "ScoreTextFormat";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_6dfc44;
            }
            x0 = (int64_t)(x20);
            loc_6dfc44:
            operator_delete@plt(x0);
        }
        auto call_19_1 = sub_1624024();
        if (call_19_1 != 0) {
            auto call_20_1 = sub_162413c();
            x0 = (int64_t)(call_20_1);
            if (x0 != 0) {
                sso_18 = "ScoreDisplayModifier";
                x0->vfunc_5(&sso_18, &ScoreDisplayModifier_buildSymbols_0x6dfde8, 44, 0);
            }
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                sso_18 = "LevelScoringRules";
                auto vcall_25_1 = x0->vfunc_5(&sso_18, &LevelScoringRules_buildSymbols_0x6e0224, 224, 0);
                x0 = (int64_t)(vcall_25_1);
            }
        }
        return x0;
        // 0x6dfaac..0x6dfde0: 205 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (4 unwind)
    }

    // helper @ 0x6dfde8 (1084 bytes, 271 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto ScoreDisplayModifier_buildSymbols_0x6dfde8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        std::string sso_20 = "ScoreMultiplierMinimum";
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 0, vcall_0_1);
        sso_20 = "ScoreAwardDisplayTime";
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 4, vcall_2_1);
        sso_20 = "ScoreFadeOutTime";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 8, vcall_4_1);
        sso_20 = "ScoreScale";
        auto vcall_6_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 12, vcall_6_1);
        sso_20 = "ScoreEndScale";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 16, vcall_8_1);
        sso_20 = "ScoreColor";
        local_8 = 0;
        local_8 = 10;
        local_18 = 0;
        auto call_10_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 28, call_10_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "ScoreZOffset";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 20, vcall_14_1);
        sso_20 = "ScoreYVelocity";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        auto vcall_16_2 = arg0->vfunc_13(arg1, &sso_20, 24, vcall_16_1);
        x0 = (int64_t)(vcall_16_2);
        return x0;
        // 0x6dfde8..0x6e0224: 271 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 33 basic blocks (6 unwind)
    }

    // helper @ 0x6e0224 (5144 bytes, 1286 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto LevelScoringRules_buildSymbols_0x6e0224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256db38));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb38) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("LevelScoringRules", call_1_2, &LevelScoringRules_construct_0x6df9cc);
            ScoreDisplayModifier_registerClass_0x6dfaac();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb38));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb38));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb38) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("LevelScoringRules", call_3_2, &LevelScoringRules_construct_0x6df9cc);
            ScoreDisplayModifier_registerClass_0x6dfaac();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb38));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_80 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_80);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_80 = 0;
        local_80 = 20;
        local_60 = 0;
        local_68 = 0;
        local_60 = 30;
        sso_80 = "TextFormat";
        std::string sso_60 = "ScoreTextFormat";
        auto call_6_2 = sub_161b22c(arg0, &sso_60);
        arg0->vfunc_13(arg1, &sso_80, 32, call_6_2);
        auto call_10_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_10_1);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xa) = *(__int128*)((char*)("MultiplierBaseDelayToDecay") + 0xa);
        *(__int128*)(call_10_1) = *(__int128*)("MultiplierBaseDelayToDecay");
        *(uint8_t*)((char*)(call_10_1) + 0x1a) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        auto vcall_10_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 36, vcall_10_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_12_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_12_1);
        *(uint8_t*)((char*)(call_12_1) + 0x20) = 101;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_12_1) = *(__int128*)("MultiplierBaseReductionByMultiple");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("MultiplierBaseReductionByMultiple") + 0x10);
        *(uint8_t*)((char*)(call_12_1) + 0x21) = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 40, vcall_12_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_14_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_14_1);
        *(__int128*)((char*)(call_14_1) + 0xa) = *(__int128*)((char*)("MultiplierNextDelayToDecay") + 0xa);
        *(__int128*)(call_14_1) = *(__int128*)("MultiplierNextDelayToDecay");
        *(__int128*)(&local_80) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_14_1) + 0x1a) = 0;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 44, vcall_14_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_16_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_16_1);
        *(uint8_t*)((char*)(call_16_1) + 0x20) = 101;
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        *(__int128*)(call_16_1) = *(__int128*)("MultiplierNextReductionByMultiple");
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("MultiplierNextReductionByMultiple") + 0x10);
        *(uint8_t*)((char*)(call_16_1) + 0x21) = 0;
        auto vcall_16_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 48, vcall_16_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_18_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_18_1);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_18_1) + 0xc) = *(__int128*)((char*)("MultiplierVisibleDecayPeriod") + 0xc);
        *(__int128*)(call_18_1) = *(__int128*)("MultiplierVisibleDecayPeriod");
        *(uint8_t*)((char*)(call_18_1) + 0x1c) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        auto vcall_18_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 52, vcall_18_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_20_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_20_1);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_20_1) + 0xd) = *(__int128*)((char*)("MultiplierDelayToDecayMinimum") + 0xd);
        *(__int128*)(call_20_1) = *(__int128*)("MultiplierDelayToDecayMinimum");
        *(uint8_t*)((char*)(call_20_1) + 0x1d) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        auto vcall_20_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 56, vcall_20_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "MultiplierMaximum";
        auto vcall_22_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_80, 60, vcall_22_1);
        sso_80 = "MultiplierStart";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_80, 64, vcall_24_1);
        auto call_26_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_26_1);
        *(uint8_t*)((char*)(call_26_1) + 0x20) = 109;
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        *(__int128*)(call_26_1) = *(__int128*)("MultiplierAddWeightZombieLostHelm");
        *(__int128*)((char*)(call_26_1) + 0x10) = *(__int128*)((char*)("MultiplierAddWeightZombieLostHelm") + 0x10);
        *(uint8_t*)((char*)(call_26_1) + 0x21) = 0;
        auto vcall_26_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 68, vcall_26_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_28_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_28_1);
        *(__int128*)((char*)(call_28_1) + 0xc) = *(__int128*)((char*)("ScoreValueZombieLostHelmBase") + 0xc);
        *(__int128*)(call_28_1) = *(__int128*)("ScoreValueZombieLostHelmBase");
        *(__int128*)(&local_80) = *(__int128*)(&local_30);
        *(uint8_t*)((char*)(call_28_1) + 0x1c) = 0;
        auto vcall_28_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 72, vcall_28_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_30_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_30_1) + 0x22) = 108;
        local_90 = (int64_t)(call_30_1);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_30_1) = *(__int128*)("ScoreValueZombieLostHelmPctPerLevel");
        *(__int128*)((char*)(call_30_1) + 0x10) = *(__int128*)((char*)("ScoreValueZombieLostHelmPctPerLevel") + 0x10);
        *(uint16_t*)((char*)(call_30_1) + 0x20) = 25974;
        *(uint8_t*)((char*)(call_30_1) + 0x23) = 0;
        auto vcall_30_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 80, vcall_30_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_32_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_32_1);
        *(uint8_t*)((char*)(call_32_1) + 0x20) = 0;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_32_1) = *(__int128*)("ScoreValueZombieHelmPer300Health");
        *(__int128*)((char*)(call_32_1) + 0x10) = *(__int128*)((char*)("ScoreValueZombieHelmPer300Health") + 0x10);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        auto vcall_32_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 76, vcall_32_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_34_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_34_1);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_34_1) + 0x1e) = *(int64_t*)((char*)("MultiplierAddWeightGravestoneDestroyed") + 0x1e);
        *(__int128*)(call_34_1) = *(__int128*)("MultiplierAddWeightGravestoneDestroyed");
        *(__int128*)((char*)(call_34_1) + 0x10) = *(__int128*)((char*)("MultiplierAddWeightGravestoneDestroyed") + 0x10);
        *(uint8_t*)((char*)(call_34_1) + 0x26) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        auto vcall_34_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 84, vcall_34_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "GravestoneDestroyed";
        auto vcall_36_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_80, 88, vcall_36_1);
        auto call_38_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_38_1);
        *(__int128*)((char*)(call_38_1) + 0xd) = *(__int128*)((char*)("MultiplierAddWeightZombieKill") + 0xd);
        *(__int128*)(call_38_1) = *(__int128*)("MultiplierAddWeightZombieKill");
        *(__int128*)(&local_80) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_38_1) + 0x1d) = 0;
        auto vcall_38_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 92, vcall_38_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_40_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_40_1);
        *(uint16_t*)((char*)(call_40_1) + 0x20) = 25710;
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_40_1) = *(__int128*)("MultiplierAddWeightZombossStageEnd");
        *(__int128*)((char*)(call_40_1) + 0x10) = *(__int128*)((char*)("MultiplierAddWeightZombossStageEnd") + 0x10);
        *(uint8_t*)((char*)(call_40_1) + 0x22) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        auto vcall_40_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 96, vcall_40_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_42_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_42_1);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_42_1) + 0x10) = *(int64_t*)((char*)("ScoreValueZombieKillBase") + 0x10);
        *(__int128*)(call_42_1) = *(__int128*)("ScoreValueZombieKillBase");
        *(uint8_t*)((char*)(call_42_1) + 0x18) = 0;
        auto vcall_42_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 100, vcall_42_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_44_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_44_1);
        *(uint8_t*)((char*)(call_44_1) + 0x20) = 0;
        *(__int128*)(call_44_1) = *(__int128*)("ScoreValueZombieKillPer300Health");
        *(__int128*)((char*)(call_44_1) + 0x10) = *(__int128*)((char*)("ScoreValueZombieKillPer300Health") + 0x10);
        *(__int128*)(&local_80) = *(__int128*)(&local_10);
        auto vcall_44_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 104, vcall_44_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_46_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_46_1);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_46_1) + 0xf) = *(__int128*)((char*)("ScoreValueZombieKillPctPerLevel") + 0xf);
        *(__int128*)(call_46_1) = *(__int128*)("ScoreValueZombieKillPctPerLevel");
        *(uint8_t*)((char*)(call_46_1) + 0x1f) = 0;
        auto vcall_46_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 108, vcall_46_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_48_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_48_1);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_48_1) + 0xf) = *(int64_t*)((char*)("ScorePctZombieLawnmower") + 0xf);
        *(__int128*)(call_48_1) = *(__int128*)("ScorePctZombieLawnmower");
        *(uint8_t*)((char*)(call_48_1) + 0x17) = 0;
        auto vcall_48_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 112, vcall_48_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "ScoreDisplayModifiers";
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_50_1 = operator_new@plt(48);
        local_70 = (int64_t)(call_50_1);
        *(uint8_t*)((char*)(call_50_1) + 0x20) = 62;
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        *(__int128*)(call_50_1) = *(__int128*)("std::vector<ScoreDisplayModifier>");
        *(__int128*)((char*)(call_50_1) + 0x10) = *(__int128*)((char*)("std::vector<ScoreDisplayModifier>") + 0x10);
        *(uint8_t*)((char*)(call_50_1) + 0x21) = 0;
        auto call_50_2 = sub_6e7c8c(arg0, &local_60);
        arg0->vfunc_13(arg1, &sso_80, 144, call_50_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_54_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_54_1);
        *(uint16_t*)((char*)(call_54_1) + 0x20) = 28271;
        *(__int128*)(&local_80) = *(__int128*)(&local_30);
        *(__int128*)(call_54_1) = *(__int128*)("MultiplierPlantDiedPenaltyFraction");
        *(__int128*)((char*)(call_54_1) + 0x10) = *(__int128*)((char*)("MultiplierPlantDiedPenaltyFraction") + 0x10);
        *(uint8_t*)((char*)(call_54_1) + 0x22) = 0;
        auto vcall_54_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 168, vcall_54_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_56_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_56_1);
        *(uint8_t*)((char*)(call_56_1) + 0x20) = 109;
        *(__int128*)(&local_80) = *(__int128*)(&local_50);
        *(__int128*)(call_56_1) = *(__int128*)("MultiplierPlantDiedPenaltyMinimum");
        *(__int128*)((char*)(call_56_1) + 0x10) = *(__int128*)((char*)("MultiplierPlantDiedPenaltyMinimum") + 0x10);
        *(uint8_t*)((char*)(call_56_1) + 0x21) = 0;
        auto vcall_56_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_80, 172, vcall_56_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_58_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_58_1);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_58_1) + 0x1d) = *(int64_t*)((char*)("ScoreValueZombieBlownOffBoardKillBase") + 0x1d);
        *(__int128*)(call_58_1) = *(__int128*)("ScoreValueZombieBlownOffBoardKillBase");
        *(__int128*)((char*)(call_58_1) + 0x10) = *(__int128*)((char*)("ScoreValueZombieBlownOffBoardKillBase") + 0x10);
        *(uint8_t*)((char*)(call_58_1) + 0x25) = 0;
        auto vcall_58_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 116, vcall_58_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_60_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_60_1);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
        *(__int128*)((char*)(call_60_1) + 0x1d) = *(__int128*)((char*)("ScoreValueZombieBlownOffBoardKillPer300Health") + 0x1d);
        *(__int128*)(call_60_1) = *(__int128*)("ScoreValueZombieBlownOffBoardKillPer300Health");
        *(__int128*)((char*)(call_60_1) + 0x10) = *(__int128*)((char*)("ScoreValueZombieBlownOffBoardKillPer300Health") + 0x10);
        *(uint8_t*)((char*)(call_60_1) + 0x2d) = 0;
        auto vcall_60_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 120, vcall_60_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_62_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_62_1);
        *(__int128*)(&local_80) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_62_1) + 0xe) = *(__int128*)((char*)("ScoreValueZombieShrunkKillBase") + 0xe);
        *(__int128*)(call_62_1) = *(__int128*)("ScoreValueZombieShrunkKillBase");
        *(uint8_t*)((char*)(call_62_1) + 0x1e) = 0;
        auto vcall_62_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 124, vcall_62_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_64_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_64_1);
        *(int64_t*)((char*)(call_64_1) + 0x1e) = *(int64_t*)((char*)("ScoreValueZombieShrunkKillPer300Health") + 0x1e);
        *(__int128*)(call_64_1) = *(__int128*)("ScoreValueZombieShrunkKillPer300Health");
        *(__int128*)((char*)(call_64_1) + 0x10) = *(__int128*)((char*)("ScoreValueZombieShrunkKillPer300Health") + 0x10);
        *(__int128*)(&local_80) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_64_1) + 0x26) = 0;
        auto vcall_64_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 128, vcall_64_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_66_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_66_1);
        *(uint16_t*)((char*)(call_66_1) + 0x20) = 25971;
        *(__int128*)(&local_80) = *(__int128*)(&local_30);
        *(__int128*)(call_66_1) = *(__int128*)("ScoreValueZombieHypnotizedKillBase");
        *(__int128*)((char*)(call_66_1) + 0x10) = *(__int128*)((char*)("ScoreValueZombieHypnotizedKillBase") + 0x10);
        *(uint8_t*)((char*)(call_66_1) + 0x22) = 0;
        auto vcall_66_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 132, vcall_66_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_68_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_68_1);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_68_1) + 0x1a) = *(__int128*)((char*)("ScoreValueZombieHypnotizedKillPer300Health") + 0x1a);
        *(__int128*)(call_68_1) = *(__int128*)("ScoreValueZombieHypnotizedKillPer300Health");
        *(__int128*)((char*)(call_68_1) + 0x10) = *(__int128*)((char*)("ScoreValueZombieHypnotizedKillPer300Health") + 0x10);
        *(uint8_t*)((char*)(call_68_1) + 0x2a) = 0;
        auto vcall_68_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 136, vcall_68_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_70_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_70_1);
        *(__int128*)((char*)(call_70_1) + 0xa) = *(__int128*)((char*)("FrenzyMultiplierToActivate") + 0xa);
        *(__int128*)(call_70_1) = *(__int128*)("FrenzyMultiplierToActivate");
        *(__int128*)(&local_80) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_70_1) + 0x1a) = 0;
        auto vcall_70_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_80, 176, vcall_70_2);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        sso_80 = "FrenzyMultiplier";
        auto vcall_72_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_80, 180, vcall_72_1);
        sso_80 = "FrenzyDuration";
        auto vcall_74_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_80, 184, vcall_74_1);
        sso_80 = "FrenzyCooldownDuration";
        auto vcall_76_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_80, 188, vcall_76_1);
        sso_80 = "OverrideWidgetName";
        auto vcall_78_1 = arg0->vfunc_7(4, 1);
        auto vcall_78_2 = arg0->vfunc_10(0, vcall_78_1, 0);
        arg0->vfunc_13(arg1, &sso_80, 192, vcall_78_2);
        sso_80 = "DisplayScore";
        auto vcall_80_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 216, vcall_80_1);
        sso_80 = "UseMultiplierMeter";
        auto vcall_82_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_80, 217, vcall_82_1);
        auto call_84_1 = operator_new@plt(32);
        local_90 = (int64_t)(call_84_1);
        *(__int128*)((char*)(call_84_1) + 0xa) = *(__int128*)((char*)("ScoreMultiplierZombossOnly") + 0xa);
        *(__int128*)(call_84_1) = *(__int128*)("ScoreMultiplierZombossOnly");
        *(__int128*)(&local_80) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(call_84_1) + 0x1a) = 0;
        auto vcall_84_2 = arg0->vfunc_7(3, 1);
        auto vcall_84_3 = arg0->vfunc_13(arg1, &local_80, 218, vcall_84_2);
        x0 = (int64_t)(vcall_84_3);
        if (((local_80) & 1) != 0) {
            auto call_85_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_85_1);
        }
        return x0;
        // 0x6e0224..0x6e163c: 1286 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 133 basic blocks (37 unwind)
    }

    // helper @ 0x6e7c8c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e7c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ScoreDisplayModifier;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6e7c8c..0x6e7d60: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x238de68) ---
    //   [0] 0x6df964  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6dfde0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6e78c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6e7938  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
