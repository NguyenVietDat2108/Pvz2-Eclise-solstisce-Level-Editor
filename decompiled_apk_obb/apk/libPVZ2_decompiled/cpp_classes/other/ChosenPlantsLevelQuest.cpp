// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ChosenPlantsLevelQuest | VTable: 0x23a7e10 (43 virtual slots) | type_info 0x23a7f70 | sizeof: 0x80 (128 bytes)
// C++ name: ChosenPlantsLevelQuest
// Inheritance (RTTI primary bases): ChosenPlantsLevelQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ChosenPlantsLevelQuest : public Quest {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int32_t Status; // +0x8 (Quest :: long, default=0)
    void* QuestID; // +0x10 (Quest :: std::string, default="")
    int64_t QuestIssueDate; // +0x28 (Quest :: __int64)
    void* QuestIssueDateString; // +0x30 (Quest :: std::string, default="")
    int32_t QuestToastProgression; // +0x48 (Quest :: long, default=0)
    int64_t QuestCompletionTime; // +0x50 (Quest :: __int64)
    int64_t QuestLastPlayTime; // +0x58 (Quest :: __int64)
    int64_t QuestEndTimeDisplayFallback; // +0x60 (Quest :: __int64, default=0)
    uint64_t m_thisPtr; // +0x70 (Quest :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x884ab4 (104 bytes, 26 instructions)
    // strings: ["ChosenPlantsLevelQuest"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572520));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572520) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("ChosenPlantsLevelQuest", call_1_2, &ChosenPlantsLevelQuest_construct_0x884b1c);
            ChosenPlantsLevelQuest_registerClass_0x884b6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572520));
        }
        return x0;
        // 0x884ab4..0x884b1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x884c2c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x884c2c..0x884c34: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x88520c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x88520c..0x885230: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x884db8 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_884de0();
        return sub_1313edc((call_0_1 + 416), /* sret_x8= */ sret_x8);
        // 0x884db8..0x884de0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x885230 (52 bytes, 13 instructions)
    // strings: ["ChosenPlants"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x73746e61;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("ChosenPlants");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        return;
        // 0x885230..0x885264: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x884ee8 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_RtWeakPtr_LevelModuleProperties_const);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x885028);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xa842e8, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x8851d0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe60c, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x8851f8);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe638, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x884ee8..0x885028: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x884a4c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto ChosenPlantsLevelQuest_getRtClass_0x884a4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572520));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572520) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("ChosenPlantsLevelQuest", call_1_2, &ChosenPlantsLevelQuest_construct_0x884b1c);
            ChosenPlantsLevelQuest_registerClass_0x884b6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572520));
        }
        return x0;
        // 0x884a4c..0x884ab4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x884b1c (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto ChosenPlantsLevelQuest_construct_0x884b1c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_5d632c();
        *(int64_t*)(call_0_1) = &vtable_ChosenPlantsLevelQuest;
        return call_0_1;
        // 0x884b1c..0x884b6c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x884b6c (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto ChosenPlantsLevelQuest_registerClass_0x884b6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ChosenPlantsLevelQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, &ChosenPlantsLevelQuest_buildSymbols_0x884c34, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x884b6c..0x884c2c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x884c34 (388 bytes, 97 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto ChosenPlantsLevelQuest_buildSymbols_0x884c34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572520));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572520) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("ChosenPlantsLevelQuest", call_1_2, &ChosenPlantsLevelQuest_construct_0x884b1c);
            ChosenPlantsLevelQuest_registerClass_0x884b6c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2572520));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572520));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572520) = call_3_1;
            auto call_3_2 = Quest_getRtClass_0x1314120();
            call_3_1->vfunc_8("ChosenPlantsLevelQuest", call_3_2, &ChosenPlantsLevelQuest_construct_0x884b1c);
            ChosenPlantsLevelQuest_registerClass_0x884b6c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2572520));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 0;
        local_0 = 10;
        local_10 = 0;
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x884c34..0x884db8: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x884de0 (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto sub_884de0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_5_1 = ChosenPlantsLevelQuestData_getRtClass_0x6c8614();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x884de0..0x884ee8: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x885028 (424 bytes, 106 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_885028(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) == 1) {
            sub_884de0();
            x20 = (int64_t)(call_1_2);
            x19 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (x20 != 0) {
                auto call_6_1 = SeedBankProperties_getRtClass_0x1130530();
                auto vcall_6_2 = x20->vfunc_4(call_6_1);
                if (((vcall_6_2) & 1) != 0) {
                    auto vcall_7_1 = x20->vfunc_18();
                    if (((int32_t)(vcall_7_1)) == 0) {
                        auto v8_1 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x1d0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x19) + 0x1d0)) >> 1) : *(int64_t*)((char*)(x19) + 0x1d8));
                        x8 = (int64_t)(*(uint8_t*)((char*)(x19) + 0x1d0));
                        x9 = (int64_t)((x19 + 464));
                        x10 = (int64_t)(v8_1);
                        if (x10 != 7) {
                            if (x10 != 6) goto loc_885160;
                            auto call_10_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x1e0) : (x9 + 1)), "preset", 6);
                            if (((int32_t)(call_10_1)) != 0) goto loc_885160;
                            x8 = 0;
                            goto loc_88515c;
                        }
                        auto call_12_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x1e0) : (x9 + 1)), "chooser", 7);
                        if (((int32_t)(call_12_1)) == 0) {
                            x8 = 1;
                            loc_88515c:
                            *(int32_t*)((char*)(x20) + 0x7c) = ((int32_t)x8);
                        }
                        loc_885160:
                        x0 = (int64_t)((x20 + 136));
                        if ((x19 + 440) != x0) {
                            sub_8852dc(x0, *(int64_t*)((char*)(x19) + 0x1b8), *(int64_t*)((char*)(x19) + 0x1c0));
                        }
                    }
                }
            }
            sub_aa1ce8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            auto call_17_2 = sub_1133eb4();
            x0 = (int64_t)(call_17_2);
        }
        return x0;
        // 0x885028..0x8851d0: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x8851d0 (40 bytes, 10 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8851d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) == 1) {
            sub_13155d0();
            sub_d6f850();
            return sub_d73e2c();
        }
        return x0;
        // 0x8851d0..0x8851f8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8851f8 (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8851f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) == 1) {
            *(int32_t*)((char*)(x0) + 0x8) = 0;
        }
        return x0;
        // 0x8851f8..0x88520c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x885264 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_885264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x885264..0x885280: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8852c0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8852c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x8852c0..0x8852dc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8852dc (780 bytes, 195 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8852dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)(((int64_t)((arg2 - arg1)) >> 5));
        if ((uint64_t)(((int64_t)((x20 - x21)) >> 5)) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 5))) {
            if (x22 == 0) goto loc_8854bc;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 == x22) goto loc_8854a4;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                }
                x8 = (int64_t)(x24);
            } while (x22 != x8);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_8854a8;
        }
        auto v8_1 = (((uint64_t)(x23) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 5))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x24 = (int64_t)(v8_1);
        x25 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 5));
        x26 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        if (x24 != arg1) {
            do {
                if (x21 != x22) {
                    auto v10_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                    auto call_10_2 = sub_5afa28(x22, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v10_1);
                    x0 = (int64_t)(call_10_2);
                }
                *(int64_t*)((char*)(x22) + 0x18) = *(int64_t*)((char*)(x21) + 0x18);
                x21 = (int64_t)((x21 + 32));
                x22 = (int64_t)((x22 + 32));
            } while (x21 != x24);
        }
        if ((uint64_t)(x23) > (uint64_t)(x25)) {
            if (x24 == arg2) {
                loc_8855c0:
                return x0;
            }
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)((char*)(x21) + 0x8) = 0;
                *(int64_t*)((char*)(x21) + 0x10) = 0;
                *(int64_t*)(x21) = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x26) + 0x10);
                    *(__int128*)(x21) = *(__int128*)(x26);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_8855e0;
                    x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                        x24 = (int64_t)((x21 + 0x1));
                        if (x22 != 0) goto loc_885438;
                        goto loc_885448;
                    }
                    auto call_21_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x21) + 0x8) = x22;
                    *(int64_t*)((char*)(x21) + 0x10) = call_21_1;
                    *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                    x24 = (int64_t)(call_21_1);
                    loc_885438:
                    auto call_22_1 = memcpy@plt(x24, x23, x22);
                    x0 = (int64_t)(call_22_1);
                    loc_885448:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                *(int64_t*)((char*)(x21) + 0x18) = *(int64_t*)((char*)(x26) + 0x18);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
                x26 = (int64_t)((x26 + 32));
            } while (arg2 != x26);
            goto loc_8855c0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x8 != x22) {
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_29_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    x0 = (int64_t)(call_29_1);
                }
                x8 = (int64_t)(x20);
            } while (x22 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        goto loc_8855c0;
        loc_8854a4:
        x0 = (int64_t)(x22);
        loc_8854a8:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_8854bc:
        if (((uint64_t)(x23) >> 59) == 0) {
            if ((uint64_t)(((int64_t)(x8) >> 5)) > (uint64_t)(0x3fffffffffffffe)) goto loc_8854f4;
            x8 = (int64_t)(((int64_t)(x8) >> 4));
            if ((uint64_t)(x8) < (uint64_t)(x23)) goto loc_8854f8;
            x23 = (int64_t)(x8);
            if (((uint64_t)(x23) >> 59) == 0) goto loc_8854f8;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8854f4:
        x23 = 0x7ffffffffffffff;
        loc_8854f8:
        auto call_40_1 = operator_new@plt((x23 << 5));
        *(int64_t*)(arg0) = call_40_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_40_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_40_1 + (x23 << 5));
        x0 = (int64_t)(call_40_1);
        x22 = (int64_t)(call_40_1);
        if (arg1 != arg2) {
            do {
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = 0;
                *(int64_t*)(x22) = 0;
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                    *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                    *(__int128*)(x22) = *(__int128*)(x21);
                } else {
                    x23 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_8855d8;
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    if ((uint64_t)(x23) < (uint64_t)(23)) {
                        *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                        x25 = (int64_t)((x22 + 0x1));
                        if (x23 != 0) goto loc_88558c;
                        goto loc_88559c;
                    }
                    auto call_47_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    *(int64_t*)((char*)(x22) + 0x8) = x23;
                    *(int64_t*)((char*)(x22) + 0x10) = call_47_1;
                    *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
                    x25 = (int64_t)(call_47_1);
                    loc_88558c:
                    auto call_48_1 = memcpy@plt(x25, x24, x23);
                    x0 = (int64_t)(call_48_1);
                    loc_88559c:
                    *(uint8_t*)((char*)(x25) + x23) = 0;
                }
                *(int64_t*)((char*)(x22) + 0x18) = *(int64_t*)((char*)(x21) + 0x18);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 32);
                x21 = (int64_t)((x21 + 32));
                x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 32));
            } while (arg2 != x21);
        }
        goto loc_8855c0;
        loc_8855d8:
        throw_length_error_0x5ac64c(x22);
        loc_8855e0:
        throw_length_error_0x5ac64c(x21);
        // 0x8852dc..0x8855e8: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 54 basic blocks (0 unwind)
    }

    // helper @ 0xa842e8 (4 bytes, 1 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0a540e0-0a8eab4.asm | functions_cpp/libPVZ2_0a540e0-0a8eab4.cpp
    static auto sub_a842e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa842e8..0xa842ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1133eb4 (96 bytes, 24 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1133eb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_5f5ebc();
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xa0));
        x19 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(x0) + 0xa8) != *(int64_t*)((char*)(x0) + 0xa0)) {
            x20 = 0;
            x21 = 24;
            do {
                auto call_2_1 = sub_14a09d0(*(int32_t*)((char*)(x8) + x21));
                x0 = (int64_t)(call_2_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xa0));
                x20 = (int64_t)((x20 + 1));
                x21 = (int64_t)((x21 + 32));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x19) + 0xa8) - x8)) >> 5)) > (uint64_t)(x20));
        }
        return x0;
        // 0x1133eb4..0x1133f14: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1145060 (96 bytes, 24 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1145060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x14))) - 8)))) < (uint64_t)(3)) {
            return 1;
        }
        x8 = (int64_t)((x0 + 0x38));
        x9 = (int64_t)(*(uint8_t*)((x0 + 0x38)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x9 = (int64_t)(((uint64_t)(x9) >> 1));
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
        }
        auto call_5_1 = sub_1241550(x1, ((x9 == 0) ? (x0 + 32) : x8));
        return (((int32_t)(call_5_1)) > 2);
        // 0x1145060..0x11450c0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1243fb4 (224 bytes, 56 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (*(int64_t*)((char*)(x0) + 0x278) != *(int64_t*)((char*)(x0) + 0x270)) {
            x9 = (int64_t)(x10);
            loc_1243ff0: // loop header
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x1)) {
                x9 = (int64_t)((x9 + 4));
                if (x8 != x9) goto loc_1243ff0;
            }
        }
        if (x8 == x9) {
            if (x8 != *(int64_t*)((char*)(x0) + 0x280)) {
                *(int32_t*)(x8) = ((int32_t)x1);
                *(int64_t*)((char*)(x0) + 0x278) = (x8 + 0x4);
            } else {
                sub_5ff174((x0 + 624), &local_4);
            }
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            auto call_10_1 = sub_9ebcec();
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x1243fb4..0x1244094: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1313edc (296 bytes, 74 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1313edc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95a2c(call_0_1, arg0);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x130));
        if (*(int64_t*)((char*)(x0) + 0x130) != 0) {
            x22 = (int64_t)((x20 + 304));
            loc_1313f10: // loop header
            auto call_2_1 = sub_8bf6fc();
            auto call_2_2 = sub_1145060(x21, call_2_1);
            x0 = (int64_t)(call_2_2);
            if (((x0) & 1) == 0) {
                x8 = (int64_t)(*(int64_t*)(x22));
                if (((int32_t)(*(int32_t*)((char*)(x8) + 0x14))) != 1) {
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x130));
                    if (x21 == 0) goto loc_1313f68;
                    auto call_5_1 = sub_8bf6fc();
                    auto call_5_2 = sub_1145060(x21, call_5_1);
                    x0 = (int64_t)(call_5_2);
                    if (((x0) & 1) != 0) goto loc_1313f68;
                    x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x130));
                }
                x20 = (int64_t)(x8);
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x130));
                x22 = (int64_t)((x8 + 304));
                if (*(int64_t*)((char*)(x20) + 0x130) != 0) goto loc_1313f10;
            }
        }
        loc_1313f68:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((x20 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1313ffc;
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_1313fd8;
                goto loc_1313fe8;
            }
            auto call_14_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_14_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_14_1);
            loc_1313fd8:
            auto call_15_1 = memcpy@plt(x19, x20, x21);
            x0 = (int64_t)(call_15_1);
            loc_1313fe8:
            *(uint8_t*)((char*)(x19) + x21) = 0;
        }
        return x0;
        loc_1313ffc:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1313edc..0x1314004: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14561f4 (176 bytes, 44 instructions, role=helper_d4, classCallers=15)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14561f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_1453a98(arg0);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x110));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(call_0_3) + 0x118) - *(int64_t*)((char*)(call_0_3) + 0x110))) >> 2));
        x10 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_0_2)))) + 1))));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x118) - *(int64_t*)((char*)(x0) + 0x110))) >> 2)) < (uint64_t)(x10)) {
            local_4 = -100;
            sub_8b7300((x0 + 272), (x10 - x9), &local_4);
            x8 = (int64_t)(*(int64_t*)((x0 + 272)));
        }
        *(int32_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)) = ((int32_t)x19);
        auto call_2_1 = sub_1453978();
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x14561f4..0x14562a4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14a09d0 (116 bytes, 29 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a09d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_8bf6fc(arg0);
        sub_1243fb4(call_0_1, ((int32_t)(((int32_t)(arg0)))));
        auto call_0_3 = sub_14a0588();
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x30));
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_1);
        if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x30)) {
            loc_14a0a00: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x20))) != ((int32_t)x19)) {
                x8 = (int64_t)((x8 + 144));
                if (x9 != x8) goto loc_14a0a00;
                goto loc_14a0a38;
            }
            if (x8 != 0) {
                return sub_14561f4(x20, (x8 + 40), ((int32_t)x19));
            }
        }
        loc_14a0a38:
        return x0;
        // 0x14a09d0..0x14a0a44: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (43 slots of 0x23a7e10) ---
    //   [0] 0x884ab4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x884c2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13148c0  inherited, implemented by Quest; introduced by Sexy::RtObject
    //   [3] 0x88520c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x5d5e80  inherited, implemented by Quest; introduced by Quest
    //   [9] 0x1315578  inherited, implemented by Quest; introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x5d5f70  inherited, implemented by Quest; introduced by Quest
    //   [13] 0x5d5fb0  inherited, implemented by Quest; introduced by Quest
    //   [14] 0x1314988  inherited, implemented by Quest; introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x13151c8  inherited, implemented by Quest; introduced by Quest
    //   [17] 0x1315080  inherited, implemented by Quest; introduced by Quest
    //   [18] 0x1315714  inherited, implemented by Quest; introduced by Quest
    //   [19] 0x5d5ff0  inherited, implemented by Quest; introduced by Quest
    //   [20] 0x5d5ff4  inherited, implemented by Quest; introduced by Quest
    //   [21] 0x5d5ff8  inherited, implemented by Quest; introduced by Quest
    //   [22] 0x5d5ffc  inherited, implemented by Quest; introduced by Quest
    //   [23] 0x5d6004  inherited, implemented by Quest; introduced by Quest
    //   [24] 0x5d600c  inherited, implemented by Quest; introduced by Quest
    //   [25] 0x5d6010  inherited, implemented by Quest; introduced by Quest
    //   [26] 0x5d6018  inherited, implemented by Quest; introduced by Quest
    //   [27] 0x5d601c  inherited, implemented by Quest; introduced by Quest
    //   [28] 0x884db8  own implementation (rendered above); introduced by Quest
    //   [29] 0x5d602c  inherited, implemented by Quest; introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x5d6074  inherited, implemented by Quest; introduced by Quest
    //   [33] 0x5d6080  inherited, implemented by Quest; introduced by Quest
    //   [34] 0x5d6088  inherited, implemented by Quest; introduced by Quest
    //   [35] 0x60f9a4  inherited, implemented by Quest; introduced by Quest
    //   [36] 0x5d6098  inherited, implemented by Quest; introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x885230  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x5d6224  inherited, implemented by Quest; introduced by Quest
    //   [42] 0x884ee8  own implementation (rendered above); introduced by Quest
};
