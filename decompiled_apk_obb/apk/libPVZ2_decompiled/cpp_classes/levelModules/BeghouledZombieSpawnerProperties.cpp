// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BeghouledZombieSpawnerProperties | VTable: 0x2388fc8 (18 virtual slots) | type_info 0x2389060 | sizeof: 0xb0 (176 bytes)
// C++ name: BeghouledZombieSpawnerProperties
// Inheritance (RTTI primary bases): BeghouledZombieSpawnerProperties -> SimpleZombieSpawnerProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class BeghouledZombieSpawnerProperties : public SimpleZombieSpawnerProperties {
public:
    // Member Fields (10 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int64_t Stages; // +0x80 (SimpleZombieSpawnerProperties :: std::vector<ZSEntryList>, default=[])
    int64_t Stages_end; // +0x88 (SimpleZombieSpawnerProperties::Stages.__end_ :: int64_t)
    int64_t MatchCountsToStageAdvance; // +0x98 (BeghouledZombieSpawnerProperties :: std::vector<MatchStageMap>, default=[])
    int64_t MatchCountsToStageAdvance_end; // +0xa0 (BeghouledZombieSpawnerProperties::MatchCountsToStageAdvance.__end_ :: int64_t)

    // vtable[0] @ 0x6ad214 (104 bytes, 26 instructions)
    // strings: ["BeghouledZombieSpawnerProperties"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d288));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d288) = call_1_1;
            auto call_1_2 = SimpleZombieSpawnerProperties_getRtClass_0x10b3218();
            call_1_1->vfunc_8("BeghouledZombieSpawnerProperties", call_1_2, &BeghouledZombieSpawnerProperties_construct_0x6ad27c);
            MatchStageMap_registerClass_0x6ad2d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d288));
        }
        return x0;
        // 0x6ad214..0x6ad27c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6ad420 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6ad420..0x6ad428: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6ad994 (224 bytes, 56 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_BeghouledZombieSpawnerProperties;
        x0 = (int64_t)(this->MatchCountsToStageAdvance);
        if (x0 != 0) {
            this->MatchCountsToStageAdvance_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_SimpleZombieSpawnerProperties;
        x20 = (int64_t)(this->Stages);
        if (x20 != 0) {
            x22 = (int64_t)(this->Stages_end);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_5 = x21;
                    x21 = (int64_t)((x21 - 0x28));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_5 - 0x28)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x20));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_6ada34;
                        }
                        x0 = (int64_t)(x23);
                        loc_6ada34:
                        *(int64_t*)((char*)(x22) - 0x20) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(this->Stages);
                goto loc_6ada54;
            }
            x0 = (int64_t)(x20);
            loc_6ada54:
            this->Stages_end = x20;
            operator_delete@plt(x0);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x6ad994..0x6ada74: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6ada74 (232 bytes, 58 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_BeghouledZombieSpawnerProperties;
        x0 = (int64_t)(this->MatchCountsToStageAdvance);
        if (x0 != 0) {
            this->MatchCountsToStageAdvance_end = x0;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_SimpleZombieSpawnerProperties;
        x20 = (int64_t)(this->Stages);
        if (x20 != 0) {
            x22 = (int64_t)(this->Stages_end);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_5 = x21;
                    x21 = (int64_t)((x21 - 0x28));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_5 - 0x28)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x20));
                        if (x8 != x23) {
                            x24 = (int64_t)(x8);
                            do {
                                x24 = (int64_t)((x24 - 0x20));
                                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                                }
                                x8 = (int64_t)(x24);
                            } while (x23 != x8);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_6adb14;
                        }
                        x0 = (int64_t)(x23);
                        loc_6adb14:
                        *(int64_t*)((char*)(x22) - 0x20) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(this->Stages);
                goto loc_6adb34;
            }
            x0 = (int64_t)(x20);
            loc_6adb34:
            this->Stages_end = x20;
            operator_delete@plt(x0);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x6ada74..0x6adb5c: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x6adb5c (104 bytes, 26 instructions)
    // strings: ["BeghouledZombieSpawnerModule"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d280));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d280) = call_1_1;
            auto call_1_2 = SimpleZombieSpawnerModule_getRtClass_0x10b3b68();
            call_1_1->vfunc_8("BeghouledZombieSpawnerModule", call_1_2, &BeghouledZombieSpawnerModule_construct_0x6acb50);
            BeghouledZombieSpawnerModule_registerClass_0x6acbd0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d280));
        }
        return x0;
        // 0x6adb5c..0x6adbc4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6ad1ac (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto BeghouledZombieSpawnerProperties_getRtClass_0x6ad1ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d288));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d288) = call_1_1;
            auto call_1_2 = SimpleZombieSpawnerProperties_getRtClass_0x10b3218();
            call_1_1->vfunc_8("BeghouledZombieSpawnerProperties", call_1_2, &BeghouledZombieSpawnerProperties_construct_0x6ad27c);
            MatchStageMap_registerClass_0x6ad2d8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d288));
        }
        return x0;
        // 0x6ad1ac..0x6ad214: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6ad27c (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    auto BeghouledZombieSpawnerProperties_construct_0x6ad27c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(176);
        sub_5f5ad8();
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)(call_0_1) = &vtable_BeghouledZombieSpawnerProperties;
        *(int64_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0xa8) = 0;
        return call_0_1;
        // 0x6ad27c..0x6ad2d8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6ad2d8 (328 bytes, 82 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto MatchStageMap_registerClass_0x6ad2d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "MatchStageMap";
                x0->vfunc_5(sp, &MatchStageMap_buildSymbols_0x6ad428, 8, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_6_1);
                *(uint8_t*)((char*)(call_6_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_6_1) = *(__int128*)("BeghouledZombieSpawnerProperties");
                *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("BeghouledZombieSpawnerProperties") + 0x10);
                auto vcall_6_2 = x19->vfunc_5(sp, &BeghouledZombieSpawnerProperties_buildSymbols_0x6ad574, 176, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0x6ad2d8..0x6ad420: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x6ad428 (332 bytes, 83 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto MatchStageMap_buildSymbols_0x6ad428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "StageNumber";
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        sso_0 = "MatchCount";
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        auto vcall_2_2 = arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        x0 = (int64_t)(vcall_2_2);
        return x0;
        // 0x6ad428..0x6ad574: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x6ad574 (640 bytes, 160 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto BeghouledZombieSpawnerProperties_buildSymbols_0x6ad574(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256d288));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d288) = call_1_1;
            auto call_1_2 = SimpleZombieSpawnerProperties_getRtClass_0x10b3218();
            call_1_1->vfunc_8("BeghouledZombieSpawnerProperties", call_1_2, &BeghouledZombieSpawnerProperties_construct_0x6ad27c);
            MatchStageMap_registerClass_0x6ad2d8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256d288));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256d288));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256d288) = call_3_1;
            auto call_3_2 = SimpleZombieSpawnerProperties_getRtClass_0x10b3218();
            call_3_1->vfunc_8("BeghouledZombieSpawnerProperties", call_3_2, &BeghouledZombieSpawnerProperties_construct_0x6ad27c);
            MatchStageMap_registerClass_0x6ad2d8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256d288));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_4_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("SimpleZombieSpawnerProperties") + 0xd);
        *(__int128*)(call_4_1) = *(__int128*)("SimpleZombieSpawnerProperties");
        *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
        auto vcall_4_2 = arg0->vfunc_11(&local_20);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x19) = 0;
        local_0 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_6_2) + 0x9) = *(__int128*)((char*)("MatchCountsToStageAdvance") + 0x9);
        *(__int128*)(call_6_2) = *(__int128*)("MatchCountsToStageAdvance");
        local_10 = 0;
        auto call_6_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_6_3) + 0xa) = *(__int128*)((char*)("std::vector<MatchStageMap>") + 0xa);
        *(__int128*)(call_6_3) = *(__int128*)("std::vector<MatchStageMap>");
        *(uint8_t*)((char*)(call_6_3) + 0x1a) = 0;
        auto call_6_4 = sub_6adbc4(arg0, sp);
        auto vcall_6_5 = arg0->vfunc_13(arg1, &local_20, 152, call_6_4);
        x0 = (int64_t)(vcall_6_5);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x6ad574..0x6ad7f4: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x6adbc4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6adbc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_MatchStageMap;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x6adbc4..0x6adc98: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x2388fc8) ---
    //   [0] 0x6ad214  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6ad420  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6ad994  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6ada74  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x6adb5c  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
