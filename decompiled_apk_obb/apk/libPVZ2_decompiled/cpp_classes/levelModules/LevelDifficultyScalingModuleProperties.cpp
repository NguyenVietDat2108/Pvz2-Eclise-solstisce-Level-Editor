// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelDifficultyScalingModuleProperties | VTable: 0x24da648 (18 virtual slots) | type_info 0x24da6e0 | sizeof: 0xb0 (176 bytes)
// C++ name: LevelDifficultyScalingModuleProperties
// Inheritance (RTTI primary bases): LevelDifficultyScalingModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class LevelDifficultyScalingModuleProperties : public LevelModuleProperties {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    void* DifficultyRulesType; // +0x80 (LevelDifficultyScalingModuleProperties :: std::string, default="")
    char* DifficultyRulesType_data; // +0x90 (LevelDifficultyScalingModuleProperties::DifficultyRulesType.__data_ :: char*)
    int64_t ZombieLevelSwaps; // +0x98 (LevelDifficultyScalingModuleProperties :: std::vector<ZombieLevelSwapPool>, default=[])

    // vtable[0] @ 0x149a934 (104 bytes, 26 instructions)
    // strings: ["LevelDifficultyScalingModuleProperties"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ee0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595ee0) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("LevelDifficultyScalingModuleProperties", call_1_2, &LevelDifficultyScalingModuleProperties_construct_0x149a99c);
            ZombieLevelSwapPool_registerClass_0x149a9f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ee0));
        }
        return x0;
        // 0x149a934..0x149a99c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x149abbc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x149abbc..0x149abc4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x149bc8c (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelDifficultyScalingModuleProperties;
        sub_149a7c4(&this->ZombieLevelSwaps);
        if (((this->DifficultyRulesType) & 1) != 0) {
            operator_delete@plt(this->DifficultyRulesType_data);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x149bc8c..0x149bcd4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x149bcd4 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelDifficultyScalingModuleProperties;
        sub_149a7c4(&this->ZombieLevelSwaps);
        if (((this->DifficultyRulesType) & 1) != 0) {
            operator_delete@plt(this->DifficultyRulesType_data);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x149bcd4..0x149bd24: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x149bd24 (104 bytes, 26 instructions)
    // strings: ["LevelDifficultyScalingModule"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ee8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595ee8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("LevelDifficultyScalingModule", call_1_2, &LevelDifficultyScalingModule_construct_0x149b38c);
            LevelDifficultyScalingModule_registerClass_0x149b404();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ee8));
        }
        return x0;
        // 0x149bd24..0x149bd8c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8d8ffc (316 bytes, 79 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d8ffc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_ZombieType;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x8d8ffc..0x8d9138: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x149a7c4 (264 bytes, 66 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149a7c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 == x22) goto loc_149a8a8;
            do {
                x24 = (int64_t)((x23 - 32));
                x25 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                if (x25 != 0) {
                    x26 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                    if (x26 != x25) {
                        do {
                            x20 = (int64_t)((x26 - 32));
                            x27 = (int64_t)(*(int64_t*)((char*)(x26) - 0x18));
                            if (x27 != 0) {
                                x21 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                                if (x21 != x27) {
                                    do {
                                        RtWeakPtr_Reset_0x14d9154((x21 - 8));
                                        x21 = (int64_t)((x21 - 8));
                                    } while (x27 != x21);
                                    x0 = (int64_t)(*(int64_t*)((char*)(x26) - 0x18));
                                    goto loc_149a848;
                                }
                                x0 = (int64_t)(x27);
                                loc_149a848:
                                *(int64_t*)((char*)(x26) - 0x10) = x27;
                                operator_delete@plt(x0);
                            }
                            RtWeakPtr_Reset_0x14d9154(x20);
                            x26 = (int64_t)(x20);
                        } while (x26 != x25);
                        x0 = (int64_t)(*(int64_t*)((char*)(x23) - 0x18));
                        goto loc_149a870;
                    }
                    x0 = (int64_t)(x25);
                    loc_149a870:
                    *(int64_t*)((char*)(x23) - 0x10) = x25;
                    operator_delete@plt(x0);
                }
                x23 = (int64_t)(x24);
            } while (x23 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_149a8ac;
        }
        return x0;
        loc_149a8a8:
        x0 = (int64_t)(x22);
        loc_149a8ac:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        return operator_delete@plt(x0);
        // 0x149a7c4..0x149a8cc: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x149a8cc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto LevelDifficultyScalingModuleProperties_getRtClass_0x149a8cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ee0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595ee0) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("LevelDifficultyScalingModuleProperties", call_1_2, &LevelDifficultyScalingModuleProperties_construct_0x149a99c);
            ZombieLevelSwapPool_registerClass_0x149a9f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595ee0));
        }
        return x0;
        // 0x149a8cc..0x149a934: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x149a99c (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto LevelDifficultyScalingModuleProperties_construct_0x149a99c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(176);
        sub_5f5ad8();
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)(call_0_1) = &vtable_LevelDifficultyScalingModuleProperties;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        return call_0_1;
        // 0x149a99c..0x149a9f8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x149a9f8 (452 bytes, 113 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieLevelSwapPool_registerClass_0x149a9f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieLevelSwapEntry";
                x0->vfunc_5(sp, &ZombieLevelSwapEntry_buildSymbols_0x149abc4, 32, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "ZombieLevelSwapPool";
                x0->vfunc_5(sp, &ZombieLevelSwapPool_buildSymbols_0x149ae24, 32, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            x19 = (int64_t)(call_9_1);
            if (x0 != 0) {
                auto call_10_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_10_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
                *(int64_t*)((char*)(call_10_1) + 0x1e) = *(int64_t*)((char*)("LevelDifficultyScalingModuleProperties") + 0x1e);
                *(__int128*)(call_10_1) = *(__int128*)("LevelDifficultyScalingModuleProperties");
                *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("LevelDifficultyScalingModuleProperties") + 0x10);
                *(uint8_t*)((char*)(call_10_1) + 0x26) = 0;
                auto vcall_10_2 = x19->vfunc_5(sp, &LevelDifficultyScalingModuleProperties_buildSymbols_0x149afd0, 176, 0);
                x0 = (int64_t)(vcall_10_2);
                if (((local_0) & 1) != 0) {
                    auto call_11_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_11_1);
                }
            }
        }
        return x0;
        // 0x149a9f8..0x149abbc: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x149abc4 (608 bytes, 152 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieLevelSwapEntry_buildSymbols_0x149abc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 8;
        local_30 = 0;
        std::string sso_8 = "RtWeakPtr<ZombieType>";
        sub_161b388(&sso_8, /* sret_x8= */ &local_40);
        auto call_0_2 = sub_161b22c(arg0, &local_40);
        auto vcall_0_3 = arg0->vfunc_10(3, call_0_2, 0);
        x21 = (int64_t)(vcall_0_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_20, 0, x21);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_40 = 0;
        local_50 = 0;
        local_40 = 4;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_6_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_6_1);
        *(uint16_t*)((char*)(call_6_1) + 0x20) = 15934;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_6_1) = *(__int128*)("std::vector<RtWeakPtr<ZombieType>>");
        *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<ZombieType>>") + 0x10);
        *(uint8_t*)((char*)(call_6_1) + 0x22) = 0;
        auto call_6_2 = sub_8d8ffc(arg0, &local_20);
        auto vcall_6_3 = arg0->vfunc_13(arg1, &local_40, 8, call_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_20) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_40) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x149abc4..0x149ae24: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x149ae24 (428 bytes, 107 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto ZombieLevelSwapPool_buildSymbols_0x149ae24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_21 = 0, local_25 = 0, local_28 = 0, local_30 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 10;
        local_21 = 0x6576654c;
        local_30 = 0;
        local_25 = 108;
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_20, 0, vcall_0_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 10;
        local_21 = 0x70617753;
        local_25 = 115;
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_2_1);
        *(uint8_t*)((char*)(call_2_1) + 0x20) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("std::vector<ZombieLevelSwapEntry>");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("std::vector<ZombieLevelSwapEntry>") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x21) = 0;
        auto call_2_2 = sub_149c5cc(arg0, sp);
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
        // 0x149ae24..0x149afd0: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x149afd0 (748 bytes, 187 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto LevelDifficultyScalingModuleProperties_buildSymbols_0x149afd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2595ee0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xee0) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("LevelDifficultyScalingModuleProperties", call_1_2, &LevelDifficultyScalingModuleProperties_construct_0x149a99c);
            ZombieLevelSwapPool_registerClass_0x149a9f8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xee0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xee0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xee0) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("LevelDifficultyScalingModuleProperties", call_3_2, &LevelDifficultyScalingModuleProperties_construct_0x149a99c);
            ZombieLevelSwapPool_registerClass_0x149a9f8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xee0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "DifficultyRulesType";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_20, 128, vcall_6_3);
        sso_20 = "ZombieLevelSwaps";
        local_0 = 0;
        local_10 = 0;
        auto call_8_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_8_1);
        *(uint8_t*)((char*)(call_8_1) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<ZombieLevelSwapPool>");
        *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("std::vector<ZombieLevelSwapPool>") + 0x10);
        auto call_8_2 = sub_149cd0c(arg0, sp);
        auto vcall_8_3 = arg0->vfunc_13(arg1, &sso_20, 152, call_8_2);
        x0 = (int64_t)(vcall_8_3);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x149afd0..0x149b2bc: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x149c5cc (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149c5cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZombieLevelSwapEntry;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x149c5cc..0x149c6a0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x149cd0c (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_149cd0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_ZombieLevelSwapPool;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x149cd0c..0x149cde0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24da648) ---
    //   [0] 0x149a934  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x149abbc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x149bc8c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x149bcd4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x149bd24  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
