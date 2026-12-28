// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SproutPlantingMinigameProperties | VTable: 0x23859d0 (18 virtual slots) | type_info 0x2385a60 | sizeof: 0xc0 (192 bytes)
// C++ name: SproutPlantingMinigameProperties
// Inheritance (RTTI primary bases): SproutPlantingMinigameProperties -> StandardLevelIntroProperties -> IntroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class SproutPlantingMinigameProperties : public StandardLevelIntroProperties {
public:
    // Member Fields (18 RtClass / accessed offsets):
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
    int32_t StartingSproutCount; // +0x9c (SproutPlantingMinigameProperties :: long, default=0)
    float TimeToPlantAllSprouts; // +0xa0 (SproutPlantingMinigameProperties :: float, default=0)
    int64_t PlantWeights; // +0xa8 (SproutPlantingMinigameProperties :: std::vector<std::vector<SproutPlantWeights>>, default=[])
    int64_t PlantWeights_end; // +0xb0 (SproutPlantingMinigameProperties::PlantWeights.__end_ :: int64_t)

    // vtable[0] @ 0x687108 (104 bytes, 26 instructions)
    // strings: ["SproutPlantingMinigameProperties"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c960));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c960) = call_1_1;
            auto call_1_2 = StandardLevelIntroProperties_getRtClass_0x9e3d14();
            call_1_1->vfunc_8("SproutPlantingMinigameProperties", call_1_2, &SproutPlantingMinigameProperties_construct_0x687170);
            SproutPlantingMinigameProperties_registerClass_0x6871e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c960));
        }
        return x0;
        // 0x687108..0x687170: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6872bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6872bc..0x6872c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x68af54 (184 bytes, 46 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_SproutPlantingMinigameProperties;
        x21 = (int64_t)(this->PlantWeights);
        if (x21 != 0) {
            x23 = (int64_t)(this->PlantWeights_end);
            if (x23 != x21) {
                x22 = (int64_t)(x23);
                do {
                    int64_t prev_x22_3 = x22;
                    x22 = (int64_t)((x22 - 0x18));
                    x24 = (int64_t)(*(int64_t*)((prev_x22_3 - 0x18)));
                    if (*(int64_t*)(x22) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x20 != x24) {
                            do {
                                ((RtObject*)((x20 - 0x40)))->vfunc_2();
                                x20 = (int64_t)((x20 - 0x40));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_68afcc;
                        }
                        x0 = (int64_t)(x24);
                        loc_68afcc:
                        *(int64_t*)((char*)(x23) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    x23 = (int64_t)(x22);
                } while (x23 != x21);
                x0 = (int64_t)(this->PlantWeights);
                goto loc_68afec;
            }
            x0 = (int64_t)(x21);
            loc_68afec:
            this->PlantWeights_end = x21;
            operator_delete@plt(x0);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x68af54..0x68b00c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x68b00c (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_SproutPlantingMinigameProperties;
        x21 = (int64_t)(this->PlantWeights);
        if (x21 != 0) {
            x23 = (int64_t)(this->PlantWeights_end);
            if (x23 != x21) {
                x22 = (int64_t)(x23);
                do {
                    int64_t prev_x22_3 = x22;
                    x22 = (int64_t)((x22 - 0x18));
                    x24 = (int64_t)(*(int64_t*)((prev_x22_3 - 0x18)));
                    if (*(int64_t*)(x22) != 0) {
                        x20 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x20 != x24) {
                            do {
                                ((RtObject*)((x20 - 0x40)))->vfunc_2();
                                x20 = (int64_t)((x20 - 0x40));
                            } while (x24 != x20);
                            x0 = (int64_t)(*(int64_t*)(x22));
                            goto loc_68b084;
                        }
                        x0 = (int64_t)(x24);
                        loc_68b084:
                        *(int64_t*)((char*)(x23) - 0x10) = x24;
                        operator_delete@plt(x0);
                    }
                    x23 = (int64_t)(x22);
                } while (x23 != x21);
                x0 = (int64_t)(this->PlantWeights);
                goto loc_68b0a4;
            }
            x0 = (int64_t)(x21);
            loc_68b0a4:
            this->PlantWeights_end = x21;
            operator_delete@plt(x0);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x68b00c..0x68b0cc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x687628 (312 bytes, 78 instructions)
    // strings: ["PlantSprout"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        std::string sso_8 = "PlantSprout";
        auto call_0_1 = sub_5cc9b8(arg1, &local_20, &sso_8);
        x21 = (int64_t)(call_0_1);
        if (*(int64_t*)(x21) != 0) {
            loc_6876a8: // loop header
            auto call_3_1 = LevelModuleProperties_vfunc_13_0x11c7bdc(this, arg1);
            x0 = (int64_t)(call_3_1);
            return x0;
        }
        auto call_5_1 = operator_new@plt(56);
        local_18 = 0;
        local_8 = 0;
        *(int64_t*)(call_5_1) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x30) = local_18;
        *(__int128*)((char*)(call_5_1) + 0x20) = *(__int128*)(&local_8);
        *(int64_t*)((char*)(call_5_1) + 0x10) = local_20;
        *(int64_t*)(x21) = call_5_1;
        x8 = (int64_t)(call_5_1);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
        if (x9 != 0) {
            *(int64_t*)(arg1) = x9;
            x8 = (int64_t)(*(int64_t*)(x21));
        }
        sub_5ad004(*(int64_t*)((char*)(arg1) + 0x8), x8);
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) + 1);
        if (((local_8) & 1) != 0) goto loc_6876a0;
        goto loc_6876a8;
        // 0x687628..0x687760: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x68b0cc (104 bytes, 26 instructions)
    // strings: ["SproutPlantingMinigameModule"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c968));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c968) = call_1_1;
            auto call_1_2 = StandardLevelIntro_getRtClass_0x9e4680();
            call_1_1->vfunc_8("SproutPlantingMinigameModule", call_1_2, &SproutPlantingMinigameModule_construct_0x687830);
            SproutPlantingMinigameModule_registerClass_0x6878dc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c968));
        }
        return x0;
        // 0x68b0cc..0x68b134: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6870a0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto SproutPlantingMinigameProperties_getRtClass_0x6870a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256c960));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c960) = call_1_1;
            auto call_1_2 = StandardLevelIntroProperties_getRtClass_0x9e3d14();
            call_1_1->vfunc_8("SproutPlantingMinigameProperties", call_1_2, &SproutPlantingMinigameProperties_construct_0x687170);
            SproutPlantingMinigameProperties_registerClass_0x6871e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256c960));
        }
        return x0;
        // 0x6870a0..0x687108: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x687170 (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto SproutPlantingMinigameProperties_construct_0x687170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(192);
        sub_5f5ad8();
        *(int64_t*)((char*)(call_0_1) + 0xb0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xb8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)(call_0_1) = &vtable_SproutPlantingMinigameProperties;
        *(__int128*)((char*)(call_0_1) + 0x7c) = *(__int128*)(&g_data_0x1b98620) /* rodata 0x1b98620: f32x4={78.0f, 468.0f, 1.5f, 1.5f} */;
        *(__int128*)((char*)(call_0_1) + 0x8c) = *(__int128*)(&g_data_0x1b98630) /* rodata 0x1b98630: i32x4={-1, -1, 0, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x9c) = 0;
        return call_0_1;
        // 0x687170..0x6871e4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6871e4 (216 bytes, 54 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto SproutPlantingMinigameProperties_registerClass_0x6871e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("SproutPlantingMinigameProperties");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("SproutPlantingMinigameProperties") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, &SproutPlantingMinigameProperties_buildSymbols_0x6872c4, 192, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6871e4..0x6872bc: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6872c4 (868 bytes, 217 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto SproutPlantingMinigameProperties_buildSymbols_0x6872c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256c960));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c960) = call_1_1;
            auto call_1_2 = StandardLevelIntroProperties_getRtClass_0x9e3d14();
            call_1_1->vfunc_8("SproutPlantingMinigameProperties", call_1_2, &SproutPlantingMinigameProperties_construct_0x687170);
            SproutPlantingMinigameProperties_registerClass_0x6871e4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256c960));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256c960));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256c960) = call_3_1;
            auto call_3_2 = StandardLevelIntroProperties_getRtClass_0x9e3d14();
            call_3_1->vfunc_8("SproutPlantingMinigameProperties", call_3_2, &SproutPlantingMinigameProperties_construct_0x687170);
            SproutPlantingMinigameProperties_registerClass_0x6871e4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256c960));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xc) = *(__int128*)((char*)("StandardLevelIntroProperties") + 0xc);
        *(__int128*)(call_4_1) = *(__int128*)("StandardLevelIntroProperties");
        *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_20);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_20 = "StartingSproutCount";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 156, vcall_6_2);
        sso_20 = "TimeToPlantAllSprouts";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 160, vcall_8_1);
        sso_20 = "PlantWeights";
        local_0 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f150: i32x4={49, 0, 44, 0} */;
        *(__int128*)((char*)(call_10_1) + 0x1c) = *(__int128*)((char*)("std::vector<std::vector<SproutPlantWeights>>") + 0x1c);
        *(__int128*)(call_10_1) = *(__int128*)("std::vector<std::vector<SproutPlantWeights>>");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("std::vector<std::vector<SproutPlantWeights>>") + 0x10);
        *(uint8_t*)((char*)(call_10_1) + 0x2c) = 0;
        auto call_10_2 = sub_68b23c(arg0, sp);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &sso_20, 168, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x6872c4..0x687628: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x68b23c (212 bytes, 53 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68b23c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_68b310(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_std_vector_SproutPlantWeights;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x68b23c..0x68b310: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x68b310 (212 bytes, 53 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68b310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_SproutPlantWeights;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x68b310..0x68b3e4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23859d0) ---
    //   [0] 0x687108  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6872bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x68af54  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x68b00c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x687628  own implementation (rendered above); introduced by PropertySheetBase
    //   [14] 0x68b0cc  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
