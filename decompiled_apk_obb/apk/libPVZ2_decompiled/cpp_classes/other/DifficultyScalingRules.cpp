// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DifficultyScalingRules | VTable: 0x24da708 (7 virtual slots) | type_info 0x24da740 | sizeof: 0x98 (152 bytes)
// C++ name: DifficultyScalingRules
// Inheritance (RTTI primary bases): DifficultyScalingRules -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DifficultyScalingRules : public ObjectTypeDescriptor {
public:
    // Member Fields (26 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    float LevelFactorBaseDelayToDecay; // +0x20 (DifficultyScalingRules :: float, default=2)
    float LevelFactorBaseReductionByMultiple; // +0x24 (DifficultyScalingRules :: float, default=0.2)
    float LevelFactorNextDelayToDecay; // +0x28 (DifficultyScalingRules :: float, default=1)
    float LevelFactorNextReductionByMultiple; // +0x2c (DifficultyScalingRules :: float, default=0.1)
    float LevelFactorVisibleDecayPeriod; // +0x30 (DifficultyScalingRules :: float, default=1.5)
    float LevelFactorDelayToDecayMinimum; // +0x34 (DifficultyScalingRules :: float, default=2)
    float LevelFactorDecayProgressAmount; // +0x38 (DifficultyScalingRules :: float, default=0.2)
    bool LevelFactorDecayContinuesToNextFactor; // +0x3c (DifficultyScalingRules :: bool, default=false)
    float LevelFactorMaximum; // +0x40 (DifficultyScalingRules :: float, default=0)
    float LevelFactorStart; // +0x44 (DifficultyScalingRules :: float, default=0)
    float LevelFactorAddWeightZombieLostHelm; // +0x48 (DifficultyScalingRules :: float, default=0)
    float LevelFactorAddWeightGravestoneDestroyed; // +0x4c (DifficultyScalingRules :: float, default=0)
    float LevelFactorAddWeightZombieKill; // +0x50 (DifficultyScalingRules :: float, default=1)
    float LevelFactorAddWeightZombieKillPctIncreasePerLevel; // +0x5c (DifficultyScalingRules :: float, default=0.1)
    float LevelFactorAddWeightZombossStageEnd; // +0x60 (DifficultyScalingRules :: float, default=1)
    float LevelFactorPlantDiedPenaltyFraction; // +0x64 (DifficultyScalingRules :: float, default=0.34)
    float LevelFactorPlantDiedPenaltyMinimum; // +0x68 (DifficultyScalingRules :: float, default=1)
    float LevelFactorLawnmowerTriggeredPenaltyFraction; // +0x6c (DifficultyScalingRules :: float, default=0.34)
    float LevelFactorLawnmowerDiedPenaltyMinimum; // +0x70 (DifficultyScalingRules :: float, default=1)
    float LevelFactorFriendlyZombieDiedPenaltyFraction; // +0x74 (DifficultyScalingRules :: float, default=0)
    float LevelFactorFriendlyZombieDiedPenaltyMinimum; // +0x78 (DifficultyScalingRules :: float, default=0)
    float LevelFactorAddPctReductionPerLevel; // +0x7c (DifficultyScalingRules :: float, default=0.1)
    int64_t PlantDiedOverrides; // +0x80 (DifficultyScalingRules :: std::vector<DifficultyScalingOverrideList>, default=[])
    int64_t PlantDiedOverrides_end; // +0x88 (DifficultyScalingRules::PlantDiedOverrides.__end_ :: int64_t)

    // vtable[0] @ 0x1497074 (104 bytes, 26 instructions)
    // strings: ["DifficultyScalingRules"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ed8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595ed8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("DifficultyScalingRules", call_1_2, &DifficultyScalingRules_construct_0x14970dc);
            DifficultyScalingRules_registerClass_0x14971a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ed8));
        }
        return x0;
        // 0x1497074..0x14970dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14972e8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x14972e8..0x14972f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x149bd8c (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_DifficultyScalingRules;
        x20 = (int64_t)(this->PlantDiedOverrides);
        if (x20 != 0) {
            x21 = (int64_t)(this->PlantDiedOverrides_end);
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 32));
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                            goto loc_149be0c;
                        }
                        x0 = (int64_t)(x23);
                        loc_149be0c:
                        *(int64_t*)((char*)(x21) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
                x0 = (int64_t)(this->PlantDiedOverrides);
                goto loc_149be2c;
            }
            x0 = (int64_t)(x20);
            loc_149be2c:
            this->PlantDiedOverrides_end = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x149bd8c..0x149be6c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x149be6c (232 bytes, 58 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_DifficultyScalingRules;
        x20 = (int64_t)(this->PlantDiedOverrides);
        if (x20 != 0) {
            x21 = (int64_t)(this->PlantDiedOverrides_end);
            if (x21 != x20) {
                do {
                    x22 = (int64_t)((x21 - 32));
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                    if (x23 != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                            goto loc_149beec;
                        }
                        x0 = (int64_t)(x23);
                        loc_149beec:
                        *(int64_t*)((char*)(x21) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x21 = (int64_t)(x22);
                } while (x21 != x20);
                x0 = (int64_t)(this->PlantDiedOverrides);
                goto loc_149bf0c;
            }
            x0 = (int64_t)(x20);
            loc_149bf0c:
            this->PlantDiedOverrides_end = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x149be6c..0x149bf54: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x149700c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto DifficultyScalingRules_getRtClass_0x149700c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ed8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595ed8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("DifficultyScalingRules", call_1_2, &DifficultyScalingRules_construct_0x14970dc);
            DifficultyScalingRules_registerClass_0x14971a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ed8));
        }
        return x0;
        // 0x149700c..0x1497074: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14970dc (196 bytes, 49 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto DifficultyScalingRules_construct_0x14970dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(152);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0x400000003fc00000;
        *(int32_t*)((char*)(call_0_1) + 0x38) = ((int32_t)(0x3e4ccccd /* 0.2f */));
        *(__int128*)((char*)(call_0_1) + 0x20) = *(__int128*)(&g_data_0x1c47640) /* rodata 0x1c47640: f32x4={2.0f, 0.2f, 1.0f, 0.1f} */;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0x3eae147b3f800000;
        *(int32_t*)((char*)(call_0_1) + 0x68) = 0x3f800000;
        *(__int128*)((char*)(call_0_1) + 0x50) = *(__int128*)(&g_data_0x1c47650) /* rodata 0x1c47650: f32x4={1.0f, 0.02f, 5.0f, 0.1f} */;
        *(int32_t*)((char*)(call_0_1) + 0x7c) = ((int32_t)(0x3dcccccd /* 0.1f */));
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x3c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)(call_0_1) = &vtable_DifficultyScalingRules;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(__int128*)((char*)(call_0_1) + 0x6c) = *(__int128*)(&g_data_0x1c47660) /* rodata 0x1c47660: f32x4={0.34f, 1.0f, 0.0f, 0.0f} */;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        return call_0_1;
        // 0x14970dc..0x14971a0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x14971a0 (328 bytes, 82 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto DifficultyScalingRules_registerClass_0x14971a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("DifficultyScalingOverrideList") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("DifficultyScalingOverrideList");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                x19->vfunc_5(sp, &DifficultyScalingOverrideList_buildSymbols_0x14972f0, 32, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                std::string sso_0 = "DifficultyScalingRules";
                auto vcall_6_1 = x0->vfunc_5(sp, &DifficultyScalingRules_buildSymbols_0x14974a0, 152, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x14971a0..0x14972e8: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x14972f0 (432 bytes, 108 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto DifficultyScalingOverrideList_buildSymbols_0x14972f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_21 = 0x746350656c616353;
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 10;
        local_21 = 0x65707954;
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_2_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
        auto call_2_2 = sub_5c2ba8(arg0, sp);
        auto vcall_2_3 = arg0->vfunc_13(arg1, &local_20, 8, call_2_2);
        x0 = (int64_t)(vcall_2_3);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x14972f0..0x14974a0: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x14974a0 (3340 bytes, 835 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto DifficultyScalingRules_buildSymbols_0x14974a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2595ed8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xed8) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("DifficultyScalingRules", call_1_2, &DifficultyScalingRules_construct_0x14970dc);
            DifficultyScalingRules_registerClass_0x14971a0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xed8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xed8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xed8) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("DifficultyScalingRules", call_3_2, &DifficultyScalingRules_construct_0x14970dc);
            DifficultyScalingRules_registerClass_0x14971a0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xed8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_60 = (int64_t)(call_6_2);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_6_2) + 0xb) = *(__int128*)((char*)("LevelFactorBaseDelayToDecay") + 0xb);
        *(__int128*)(call_6_2) = *(__int128*)("LevelFactorBaseDelayToDecay");
        *(uint8_t*)((char*)(call_6_2) + 0x1b) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        auto vcall_6_3 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 32, vcall_6_3);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_8_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_8_1);
        *(uint16_t*)((char*)(call_8_1) + 0x20) = 25964;
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_8_1) = *(__int128*)("LevelFactorBaseReductionByMultiple");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("LevelFactorBaseReductionByMultiple") + 0x10);
        *(uint8_t*)((char*)(call_8_1) + 0x22) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 36, vcall_8_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_10_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_10_1);
        *(__int128*)((char*)(call_10_1) + 0xb) = *(__int128*)((char*)("LevelFactorNextDelayToDecay") + 0xb);
        *(__int128*)(call_10_1) = *(__int128*)("LevelFactorNextDelayToDecay");
        *(__int128*)(&local_50) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_10_1) + 0x1b) = 0;
        auto vcall_10_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 40, vcall_10_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_12_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_12_1);
        *(uint16_t*)((char*)(call_12_1) + 0x20) = 25964;
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        *(__int128*)(call_12_1) = *(__int128*)("LevelFactorNextReductionByMultiple");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("LevelFactorNextReductionByMultiple") + 0x10);
        *(uint8_t*)((char*)(call_12_1) + 0x22) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 44, vcall_12_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_14_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_14_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_14_1) + 0xd) = *(__int128*)((char*)("LevelFactorVisibleDecayPeriod") + 0xd);
        *(__int128*)(call_14_1) = *(__int128*)("LevelFactorVisibleDecayPeriod");
        *(uint8_t*)((char*)(call_14_1) + 0x1d) = 0;
        auto vcall_14_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 48, vcall_14_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_16_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_16_1);
        *(__int128*)(&local_50) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xe) = *(__int128*)((char*)("LevelFactorDelayToDecayMinimum") + 0xe);
        *(__int128*)(call_16_1) = *(__int128*)("LevelFactorDelayToDecayMinimum");
        *(uint8_t*)((char*)(call_16_1) + 0x1e) = 0;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        auto vcall_16_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 52, vcall_16_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "LevelFactorMaximum";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 64, vcall_18_1);
        sso_50 = "LevelFactorStart";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_50, 68, vcall_20_1);
        auto call_22_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_22_1);
        *(uint16_t*)((char*)(call_22_1) + 0x20) = 28012;
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        *(__int128*)(call_22_1) = *(__int128*)("LevelFactorAddWeightZombieLostHelm");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("LevelFactorAddWeightZombieLostHelm") + 0x10);
        *(uint8_t*)((char*)(call_22_1) + 0x22) = 0;
        auto vcall_22_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 72, vcall_22_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_24_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_24_1);
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_24_1) + 0x1f) = *(int64_t*)((char*)("LevelFactorAddWeightGravestoneDestroyed") + 0x1f);
        *(__int128*)(call_24_1) = *(__int128*)("LevelFactorAddWeightGravestoneDestroyed");
        *(__int128*)((char*)(call_24_1) + 0x10) = *(__int128*)((char*)("LevelFactorAddWeightGravestoneDestroyed") + 0x10);
        *(uint8_t*)((char*)(call_24_1) + 0x27) = 0;
        auto vcall_24_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 76, vcall_24_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_26_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_26_1);
        *(__int128*)((char*)(call_26_1) + 0xe) = *(__int128*)((char*)("LevelFactorAddWeightZombieKill") + 0xe);
        *(__int128*)(call_26_1) = *(__int128*)("LevelFactorAddWeightZombieKill");
        *(__int128*)(&local_50) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_26_1) + 0x1e) = 0;
        auto vcall_26_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 80, vcall_26_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_28_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_28_1);
        *(uint8_t*)((char*)(call_28_1) + 0x23) = 0;
        *(__int128*)(call_28_1) = *(__int128*)("LevelFactorAddWeightZombossStageEnd");
        *(__int128*)((char*)(call_28_1) + 0x10) = *(__int128*)((char*)("LevelFactorAddWeightZombossStageEnd") + 0x10);
        *(uint8_t*)((char*)(call_28_1) + 0x22) = 100;
        *(uint16_t*)((char*)(call_28_1) + 0x20) = 28229;
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        auto vcall_28_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 96, vcall_28_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_30_1 = operator_new@plt(48);
        *(__int128*)(&local_50) = *(__int128*)(&local_0);
        local_60 = (int64_t)(call_30_1);
        *(uint8_t*)((char*)(call_30_1) + 0x22) = 110;
        *(uint16_t*)((char*)(call_30_1) + 0x20) = 28521;
        *(__int128*)(call_30_1) = *(__int128*)("LevelFactorPlantDiedPenaltyFraction");
        *(__int128*)((char*)(call_30_1) + 0x10) = *(__int128*)((char*)("LevelFactorPlantDiedPenaltyFraction") + 0x10);
        *(uint8_t*)((char*)(call_30_1) + 0x23) = 0;
        auto vcall_30_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 100, vcall_30_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_32_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_32_1);
        *(uint16_t*)((char*)(call_32_1) + 0x20) = 28021;
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        *(__int128*)(call_32_1) = *(__int128*)("LevelFactorPlantDiedPenaltyMinimum");
        *(__int128*)((char*)(call_32_1) + 0x10) = *(__int128*)((char*)("LevelFactorPlantDiedPenaltyMinimum") + 0x10);
        *(uint8_t*)((char*)(call_32_1) + 0x22) = 0;
        auto vcall_32_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 104, vcall_32_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_34_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_34_1);
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_34_1) + 0x1d) = *(int64_t*)((char*)("LevelFactorDecayContinuesToNextFactor") + 0x1d);
        *(__int128*)(call_34_1) = *(__int128*)("LevelFactorDecayContinuesToNextFactor");
        *(__int128*)((char*)(call_34_1) + 0x10) = *(__int128*)((char*)("LevelFactorDecayContinuesToNextFactor") + 0x10);
        *(uint8_t*)((char*)(call_34_1) + 0x25) = 0;
        auto vcall_34_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_50, 60, vcall_34_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_36_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_36_1);
        *(uint16_t*)((char*)(call_36_1) + 0x20) = 27749;
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        *(__int128*)(call_36_1) = *(__int128*)("LevelFactorAddPctReductionPerLevel");
        *(__int128*)((char*)(call_36_1) + 0x10) = *(__int128*)((char*)("LevelFactorAddPctReductionPerLevel") + 0x10);
        *(uint8_t*)((char*)(call_36_1) + 0x22) = 0;
        auto vcall_36_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 124, vcall_36_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_38_1 = operator_new@plt(32);
        local_60 = (int64_t)(call_38_1);
        *(__int128*)((char*)(call_38_1) + 0xe) = *(__int128*)((char*)("LevelFactorDecayProgressAmount") + 0xe);
        *(__int128*)(call_38_1) = *(__int128*)("LevelFactorDecayProgressAmount");
        *(__int128*)(&local_50) = *(__int128*)(&local_10);
        *(uint8_t*)((char*)(call_38_1) + 0x1e) = 0;
        auto vcall_38_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 56, vcall_38_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_40_1 = operator_new@plt(64);
        local_60 = (int64_t)(call_40_1);
        *(__int128*)(&local_50) = *(__int128*)(&"A") /* rodata 0x1b9c6f0: i32x4={65, 0, 49, 0} */;
        *(__int128*)((char*)(call_40_1) + 0x10) = *(__int128*)((char*)("LevelFactorAddWeightZombieKillPctIncreasePerLevel") + 0x10);
        *(__int128*)((char*)(call_40_1) + 0x20) = *(__int128*)((char*)("LevelFactorAddWeightZombieKillPctIncreasePerLevel") + 0x20);
        *(uint8_t*)((char*)(call_40_1) + 0x30) = 108;
        *(__int128*)(call_40_1) = *(__int128*)("LevelFactorAddWeightZombieKillPctIncreasePerLevel");
        *(uint8_t*)((char*)(call_40_1) + 0x31) = 0;
        auto vcall_40_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 92, vcall_40_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_42_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_42_1);
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
        *(__int128*)((char*)(call_42_1) + 0x1c) = *(__int128*)((char*)("LevelFactorLawnmowerTriggeredPenaltyFraction") + 0x1c);
        *(__int128*)(call_42_1) = *(__int128*)("LevelFactorLawnmowerTriggeredPenaltyFraction");
        *(__int128*)((char*)(call_42_1) + 0x10) = *(__int128*)((char*)("LevelFactorLawnmowerTriggeredPenaltyFraction") + 0x10);
        *(uint8_t*)((char*)(call_42_1) + 0x2c) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
        auto vcall_42_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 108, vcall_42_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_44_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_44_1);
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_44_1) + 0x1e) = *(int64_t*)((char*)("LevelFactorLawnmowerDiedPenaltyMinimum") + 0x1e);
        *(__int128*)(call_44_1) = *(__int128*)("LevelFactorLawnmowerDiedPenaltyMinimum");
        *(__int128*)((char*)(call_44_1) + 0x10) = *(__int128*)((char*)("LevelFactorLawnmowerDiedPenaltyMinimum") + 0x10);
        *(uint8_t*)((char*)(call_44_1) + 0x26) = 0;
        auto vcall_44_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 112, vcall_44_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_46_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_46_1);
        *(__int128*)((char*)(call_46_1) + 0x1c) = *(__int128*)((char*)("LevelFactorFriendlyZombieDiedPenaltyFraction") + 0x1c);
        *(__int128*)(call_46_1) = *(__int128*)("LevelFactorFriendlyZombieDiedPenaltyFraction");
        *(__int128*)((char*)(call_46_1) + 0x10) = *(__int128*)((char*)("LevelFactorFriendlyZombieDiedPenaltyFraction") + 0x10);
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_46_1) + 0x2c) = 0;
        auto vcall_46_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 116, vcall_46_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_48_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_48_1);
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_48_1) + 0x1b) = *(__int128*)((char*)("LevelFactorFriendlyZombieDiedPenaltyMinimum") + 0x1b);
        *(__int128*)(call_48_1) = *(__int128*)("LevelFactorFriendlyZombieDiedPenaltyMinimum");
        *(__int128*)((char*)(call_48_1) + 0x10) = *(__int128*)((char*)("LevelFactorFriendlyZombieDiedPenaltyMinimum") + 0x10);
        *(uint8_t*)((char*)(call_48_1) + 0x2b) = 0;
        auto vcall_48_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_50, 120, vcall_48_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_50 = "PlantDiedOverrides";
        local_30 = 0;
        local_40 = 0;
        auto call_50_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_50_1);
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_50_1) + 0x1a) = *(__int128*)((char*)("std::vector<DifficultyScalingOverrideList>") + 0x1a);
        *(__int128*)(call_50_1) = *(__int128*)("std::vector<DifficultyScalingOverrideList>");
        *(__int128*)((char*)(call_50_1) + 0x10) = *(__int128*)((char*)("std::vector<DifficultyScalingOverrideList>") + 0x10);
        *(uint8_t*)((char*)(call_50_1) + 0x2a) = 0;
        auto call_50_2 = sub_149c000(arg0, &local_30);
        auto vcall_50_3 = arg0->vfunc_13(arg1, &sso_50, 128, call_50_2);
        x0 = (int64_t)(vcall_50_3);
        if (((local_30) & 1) != 0) {
            auto call_51_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_51_1);
        }
        return x0;
        // 0x14974a0..0x14981ac: 835 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 87 basic blocks (24 unwind)
    }

    // helper @ 0x149c000 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149c000(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_DifficultyScalingOverrideList;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x149c000..0x149c0d4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24da708) ---
    //   [0] 0x1497074  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x14972e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x149bd8c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x149be6c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
