// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustGameModuleProperties | VTable: 0x23c87b8 (18 virtual slots) | type_info 0x23c8850 | sizeof: 0xe8 (232 bytes)
// C++ name: JoustGameModuleProperties
// Inheritance (RTTI primary bases): JoustGameModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class JoustGameModuleProperties : public LevelModuleProperties {
public:
    // Member Fields (17 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    float TimeLimit; // +0x7c (JoustGameModuleProperties :: float, default=0)
    int32_t WaveSetsToAppend; // +0x80 (JoustGameModuleProperties :: long, default=2)
    int32_t PeriodOfWavesToLoop; // +0x84 (JoustGameModuleProperties :: long, default=5)
    void* SuggestedLoadout; // +0x88 (JoustGameModuleProperties :: std::string, default="")
    char* SuggestedLoadout_data; // +0x98 (JoustGameModuleProperties::SuggestedLoadout.__data_ :: char*)
    int64_t LevelLoadouts; // +0xa0 (JoustGameModuleProperties :: PredefinedLoadoutGroup, default={"Name":"","Loadouts":[]})
    int64_t ptr_b0; // +0xb0
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c0; // +0xc0
    int64_t LeagueModifiers; // +0xd0 (JoustGameModuleProperties :: std::vector<JoustGameLeagueInitParams>, default=[])
    int64_t LeagueModifiers_end; // +0xd8 (JoustGameModuleProperties::LeagueModifiers.__end_ :: int64_t)

    // vtable[0] @ 0xa624e4 (104 bytes, 26 instructions)
    // strings: ["JoustGameModuleProperties"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ca0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577ca0) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("JoustGameModuleProperties", call_1_2, &JoustGameModuleProperties_construct_0xa6254c);
            JoustGameModuleProperties_registerClass_0xa625bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ca0));
        }
        return x0;
        // 0xa624e4..0xa6254c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa6271c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa6271c..0xa62724: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xa65430 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_JoustGameModuleProperties;
        x0 = (int64_t)(this->LeagueModifiers);
        if (x0 != 0) {
            this->LeagueModifiers_end = x0;
            operator_delete@plt(x0);
        }
        sub_a65ab0(&this->LevelLoadouts);
        if (((this->SuggestedLoadout) & 1) != 0) {
            operator_delete@plt(this->SuggestedLoadout_data);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0xa65430..0xa65488: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa65488 (248 bytes, 62 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        this->vtable = &vtable_JoustGameModuleProperties;
        x0 = (int64_t)(this->LeagueModifiers);
        if (x0 != 0) {
            this->LeagueModifiers_end = x0;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_b8);
        if (x20 != 0) {
            x22 = (int64_t)(this->ptr_c0);
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_5 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_5 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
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
                            goto loc_a65518;
                        }
                        x0 = (int64_t)(x23);
                        loc_a65518:
                        *(int64_t*)((char*)(x22) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(this->ptr_b8);
                goto loc_a65538;
            }
            x0 = (int64_t)(x20);
            loc_a65538:
            this->ptr_c0 = x20;
            operator_delete@plt(x0);
        }
        if (((this->LevelLoadouts) & 1) != 0) {
            operator_delete@plt(this->ptr_b0);
        }
        if (((this->SuggestedLoadout) & 1) != 0) {
            operator_delete@plt(this->SuggestedLoadout_data);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0xa65488..0xa65580: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xa65580 (104 bytes, 26 instructions)
    // strings: ["JoustGameModule"]
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ca8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577ca8) = call_1_1;
            auto call_1_2 = LevelModule_getRtClass_0x10b8ccc();
            call_1_1->vfunc_8("JoustGameModule", call_1_2, &JoustGameModule_construct_0xa62fcc);
            JoustGameModule_registerClass_0xa6300c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ca8));
        }
        return x0;
        // 0xa65580..0xa655e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa6247c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto JoustGameModuleProperties_getRtClass_0xa6247c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ca0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577ca0) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("JoustGameModuleProperties", call_1_2, &JoustGameModuleProperties_construct_0xa6254c);
            JoustGameModuleProperties_registerClass_0xa625bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577ca0));
        }
        return x0;
        // 0xa6247c..0xa624e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa6254c (112 bytes, 28 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    auto JoustGameModuleProperties_construct_0xa6254c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(232);
        sub_5f5ad8();
        *(int64_t*)(call_0_1) = &vtable_JoustGameModuleProperties;
        *(int32_t*)((char*)(call_0_1) + 0x7c) = 0;
        memset@plt((call_0_1 + 136), 0, 96);
        *(double*)((char*)(call_0_1) + 0x80) = 1.0609978956e-313;
        return call_0_1;
        // 0xa6254c..0xa625bc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa625bc (352 bytes, 88 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto JoustGameModuleProperties_registerClass_0xa625bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("JoustGameLeagueInitParams") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("JoustGameLeagueInitParams");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                x19->vfunc_5(sp, &JoustGameLeagueInitParams_buildSymbols_0xa62724, 12, 0);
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
            x19 = (int64_t)(call_5_1);
            if (x0 != 0) {
                auto call_6_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_6_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_6_1) + 0x9) = *(__int128*)((char*)("JoustGameModuleProperties") + 0x9);
                *(__int128*)(call_6_1) = *(__int128*)("JoustGameModuleProperties");
                *(uint8_t*)((char*)(call_6_1) + 0x19) = 0;
                auto vcall_6_2 = x19->vfunc_5(sp, &JoustGameModuleProperties_buildSymbols_0xa628e0, 232, 0);
                x0 = (int64_t)(vcall_6_2);
                if (((local_0) & 1) != 0) {
                    auto call_7_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_7_1);
                }
            }
        }
        return x0;
        // 0xa625bc..0xa6271c: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xa62724 (444 bytes, 111 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto JoustGameLeagueInitParams_buildSymbols_0xa62724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "LeagueThreshold";
        auto vcall_0_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        sso_0 = "AddZombieLevel";
        auto vcall_2_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        sso_0 = "AddTimeLimit";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        auto vcall_4_2 = arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0xa62724..0xa628e0: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xa628e0 (1248 bytes, 312 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto JoustGameModuleProperties_buildSymbols_0xa628e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577ca0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xca0) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("JoustGameModuleProperties", call_1_2, &JoustGameModuleProperties_construct_0xa6254c);
            JoustGameModuleProperties_registerClass_0xa625bc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xca0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xca0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xca0) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("JoustGameModuleProperties", call_3_2, &JoustGameModuleProperties_construct_0xa6254c);
            JoustGameModuleProperties_registerClass_0xa625bc();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xca0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "TimeLimit";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 124, vcall_6_2);
        sso_20 = "WaveSetsToAppend";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 128, vcall_8_1);
        sso_20 = "PeriodOfWavesToLoop";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 132, vcall_10_1);
        local_20 = 0;
        local_20 = 30;
        local_0 = 0;
        local_10 = 0;
        sso_20 = "LeagueModifiers";
        auto call_12_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x1e) = *(int64_t*)((char*)("std::vector<JoustGameLeagueInitParams>") + 0x1e);
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<JoustGameLeagueInitParams>");
        *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("std::vector<JoustGameLeagueInitParams>") + 0x10);
        *(uint8_t*)((char*)(call_12_1) + 0x26) = 0;
        auto call_12_2 = sub_a655e8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 208, call_12_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "SuggestedLoadout";
        auto vcall_16_1 = arg0->vfunc_7(4, 1);
        auto vcall_16_2 = arg0->vfunc_10(0, vcall_16_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 136, vcall_16_2);
        local_0 = 44;
        sso_20 = "LevelLoadouts";
        std::string sso_0 = "PredefinedLoadoutGroup";
        auto call_18_1 = sub_161b22c(arg0, sp);
        auto vcall_18_2 = arg0->vfunc_13(arg1, &sso_20, 160, call_18_1);
        x0 = (int64_t)(vcall_18_2);
        return x0;
        // 0xa628e0..0xa62dc0: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // helper @ 0xa655e8 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a655e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_JoustGameLeagueInitParams;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xa655e8..0xa656bc: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa65ab0 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a65ab0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x22 != x20) {
                x21 = (int64_t)(x22);
                do {
                    int64_t prev_x21_3 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x23 = (int64_t)(*(int64_t*)((prev_x21_3 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(x22) - 0x10));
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
                            goto loc_a65b20;
                        }
                        x0 = (int64_t)(x23);
                        loc_a65b20:
                        *(int64_t*)((char*)(x22) - 0x10) = x23;
                        operator_delete@plt(x0);
                    }
                    x22 = (int64_t)(x21);
                } while (x22 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                goto loc_a65b40;
            }
            x0 = (int64_t)(x20);
            loc_a65b40:
            *(int64_t*)((char*)(arg0) + 0x20) = x20;
            auto call_15_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_15_1);
        }
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0xa65ab0..0xa65b7c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23c87b8) ---
    //   [0] 0xa624e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa6271c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa65430  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xa65488  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0xa65580  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
