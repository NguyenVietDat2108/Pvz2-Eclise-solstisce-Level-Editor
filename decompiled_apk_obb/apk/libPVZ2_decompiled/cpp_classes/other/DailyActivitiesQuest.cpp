// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DailyActivitiesQuest | VTable: 0x248a050 (43 virtual slots) | type_info 0x248a1b0 | sizeof: 0x80 (128 bytes)
// C++ name: DailyActivitiesQuest
// Inheritance (RTTI primary bases): DailyActivitiesQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DailyActivitiesQuest : public Quest {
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

    // vtable[0] @ 0x105e708 (104 bytes, 26 instructions)
    // strings: ["DailyActivitiesQuest"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589638));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589638) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("DailyActivitiesQuest", call_1_2, &DailyActivitiesQuest_construct_0x105e770);
            DailyActivitiesQuest_registerClass_0x105e7c0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589638));
        }
        return x0;
        // 0x105e708..0x105e770: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x105e88c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x105e88c..0x105e894: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x105f44c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x105f44c..0x105f470: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x105ea18 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp, arg2);
        Quest_vfunc_16_0x13151c8(this, arg1, sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        this->Status = 1;
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x105ea18..0x105eaa8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x105f470 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x105f470..0x105f47c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x105eddc (792 bytes, 198 instructions)
    // strings: ["DailyActivitiesQuest"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        if (*(int64_t*)(&g_data_0x2569fa8) != 0) {
            auto call_1_1 = sub_9ef494();
            if (call_1_1 == 0) goto loc_105eff8;
            loc_105ee1c: // loop header
            auto call_2_1 = sub_d6e584();
            sub_cce944(&local_8, (call_2_1 + 8));
            if (x20 == x26) goto loc_105f000;
            x19 = 0;
            x22 = (int64_t)(&DailyActivitiesQuest_construct_0x105e770);
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x23 != 0) {
                    x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x20));
                    if (*(int64_t*)((char*)(x27) + 0x638) == 0) {
                        auto call_10_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x27) + 0x638) = call_10_1;
                        auto call_10_2 = Quest_getRtClass_0x1314120();
                        call_10_1->vfunc_8("DailyActivitiesQuest", call_10_2, x22);
                        DailyActivitiesQuest_registerClass_0x105e7c0();
                        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_10_1)) + 0x40));
                    }
                    auto vcall_11_1 = ((auto(*)(...))(x28))(x23);
                    if (((vcall_11_1) & 1) != 0) goto loc_105efc4;
                }
                x23 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_16_2 = sub_d72814(x23);
                if (((int32_t)(call_16_2)) == 30) {
                    x23 = (int64_t)RtWeakPtr_Resolve(x20);
                    x19 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x23) + 0x8))) != 2) ? ((int32_t)x19) : (((int32_t)x19) + 1)));
                }
                loc_105efc4:
                x20 = (int64_t)((x20 + 8));
            } while (x26 != x20);
            if (x20 != 0) goto loc_105f008;
            goto loc_105f03c;
        }
        auto call_25_1 = operator_new@plt(232);
        sub_9ea554();
        auto call_25_3 = sub_9ef494(*(int64_t*)((char*)(x19) + 0xfa8));
        x20 = (int64_t)(call_25_1);
        if (call_25_3 != 0) goto loc_105ee1c;
        loc_105eff8:
        x19 = 0;
        loc_105f03c:
        return ((int32_t)x19);
        loc_105f000:
        x19 = 0;
        if (x20 != 0) {
            loc_105f008:
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
                x0 = (int64_t)(local_8);
                goto loc_105f034;
            }
            x0 = (int64_t)(x20);
            loc_105f034:
            operator_delete@plt(x0);
        }
        goto loc_105f03c;
        // 0x105eddc..0x105f0f4: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 51 basic blocks (6 unwind)
    }

    // vtable[33] @ 0x105f0f4 (684 bytes, 171 instructions)
    // strings: ["DailyActivitiesQuest"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        if (*(int64_t*)(&g_data_0x2569fa8) != 0) {
            auto call_1_1 = sub_9ef494();
            if (call_1_1 == 0) goto loc_105f2ac;
            loc_105f134: // loop header
            auto call_2_1 = sub_d6e584();
            sub_cce944(&local_8, (call_2_1 + 8));
            if (x20 == x26) goto loc_105f2b4;
            x19 = 0;
            x22 = (int64_t)(&DailyActivitiesQuest_construct_0x105e770);
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x23 != 0) {
                    x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x20));
                    if (*(int64_t*)((char*)(x27) + 0x638) == 0) {
                        auto call_10_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x27) + 0x638) = call_10_1;
                        auto call_10_2 = Quest_getRtClass_0x1314120();
                        call_10_1->vfunc_8("DailyActivitiesQuest", call_10_2, x22);
                        DailyActivitiesQuest_registerClass_0x105e7c0();
                        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_10_1)) + 0x40));
                    }
                    auto vcall_11_1 = ((auto(*)(...))(x28))(x23);
                    if (((vcall_11_1) & 1) != 0) goto loc_105f278;
                }
                x23 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_16_2 = sub_d72814(x23);
                x19 = (int64_t)(((((int32_t)(call_16_2)) != 30) ? ((int32_t)x19) : (((int32_t)x19) + 1)));
                loc_105f278:
                x20 = (int64_t)((x20 + 8));
            } while (x26 != x20);
            if (x20 != 0) goto loc_105f2bc;
            goto loc_105f2f0;
        }
        auto call_20_1 = operator_new@plt(232);
        sub_9ea554();
        auto call_20_3 = sub_9ef494(*(int64_t*)((char*)(x19) + 0xfa8));
        x20 = (int64_t)(call_20_1);
        if (call_20_3 != 0) goto loc_105f134;
        loc_105f2ac:
        x19 = 0;
        loc_105f2f0:
        return ((int32_t)x19);
        loc_105f2b4:
        x19 = 0;
        if (x20 != 0) {
            loc_105f2bc:
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x20 != x21);
                x0 = (int64_t)(local_8);
                goto loc_105f2e8;
            }
            x0 = (int64_t)(x20);
            loc_105f2e8:
            operator_delete@plt(x0);
        }
        goto loc_105f2f0;
        // 0x105f0f4..0x105f3a0: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 44 basic blocks (4 unwind)
    }

    // vtable[35] @ 0x105f47c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x105f47c..0x105f484: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x105f484 (44 bytes, 11 instructions)
    // strings: ["DailyActivities"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("DailyActivities") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("DailyActivities");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x105f484..0x105f4b0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x105eaa8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_105eaac(this);
        // 0x105eaa8..0x105eaac: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x105f3a0 (156 bytes, 39 instructions)
    // strings: ["$2g"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Quest_const);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x105f43c);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x1313ed4, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x105f3a0..0x105f43c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xcce944 (256 bytes, 64 instructions, role=helper_d1, classCallers=54)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cce944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_cce9d8;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_cce9d8:
        throw_length_error_0x5ac8b8(arg0);
        // 0xcce944..0xccea44: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xd72814 (224 bytes, 56 instructions, role=helper_d1, classCallers=82)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d72814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0xbc));
        return ((int32_t)x19);
        // 0xd72814..0xd728f4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x105e6a0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto DailyActivitiesQuest_getRtClass_0x105e6a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589638));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589638) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("DailyActivitiesQuest", call_1_2, &DailyActivitiesQuest_construct_0x105e770);
            DailyActivitiesQuest_registerClass_0x105e7c0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589638));
        }
        return x0;
        // 0x105e6a0..0x105e708: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x105e770 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto DailyActivitiesQuest_construct_0x105e770(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_5d632c();
        *(int64_t*)(call_0_1) = &vtable_DailyActivitiesQuest;
        return call_0_1;
        // 0x105e770..0x105e7c0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x105e7c0 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto DailyActivitiesQuest_registerClass_0x105e7c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DailyActivitiesQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, &DailyActivitiesQuest_buildSymbols_0x105e894, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x105e7c0..0x105e88c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x105e894 (388 bytes, 97 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto DailyActivitiesQuest_buildSymbols_0x105e894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589638));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589638) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("DailyActivitiesQuest", call_1_2, &DailyActivitiesQuest_construct_0x105e770);
            DailyActivitiesQuest_registerClass_0x105e7c0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589638));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589638));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589638) = call_3_1;
            auto call_3_2 = Quest_getRtClass_0x1314120();
            call_3_1->vfunc_8("DailyActivitiesQuest", call_3_2, &DailyActivitiesQuest_construct_0x105e770);
            DailyActivitiesQuest_registerClass_0x105e7c0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2589638));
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
        // 0x105e894..0x105ea18: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x105eaac (816 bytes, 204 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto sub_105eaac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_8 = 0;
        if (*(int64_t*)(&g_data_0x2569fa8) != 0) {
            auto call_1_1 = sub_9ef494();
            if (call_1_1 == 0) goto loc_105eccc;
            loc_105eaec: // loop header
            auto call_2_1 = sub_d6e584();
            sub_cce944(&local_8, (call_2_1 + 8));
            if (x19 == x25) goto loc_105ecd4;
            x20 = (int64_t)("DailyActivitiesQuest");
            x21 = (int64_t)(&DailyActivitiesQuest_construct_0x105e770);
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x19);
                if (x22 != 0) {
                    x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
                    if (*(int64_t*)((char*)(x26) + 0x638) == 0) {
                        auto call_10_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x26) + 0x638) = call_10_1;
                        auto call_10_2 = Quest_getRtClass_0x1314120();
                        call_10_1->vfunc_8(x20, call_10_2, x21);
                        DailyActivitiesQuest_registerClass_0x105e7c0();
                    }
                    auto vcall_11_1 = ((auto(*)(...))(x27))(x22);
                    if (((vcall_11_1) & 1) != 0) goto loc_105ec94;
                }
                x22 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_16_2 = sub_d72814(x22);
                if (((int32_t)(call_16_2)) == 30) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x19);
                    if (((int32_t)(*(int32_t*)((char*)(x22) + 0x8))) < 2) goto loc_105ed48;
                }
                loc_105ec94:
                x19 = (int64_t)((x19 + 8));
            } while (x25 != x19);
            x21 = 1;
            if (x19 != 0) goto loc_105ecdc;
            goto loc_105ed10;
        }
        auto call_25_1 = operator_new@plt(232);
        sub_9ea554();
        auto call_25_3 = sub_9ef494(*(int64_t*)((char*)(x19) + 0xfa8));
        x20 = (int64_t)(call_25_1);
        if (call_25_3 != 0) goto loc_105eaec;
        loc_105eccc:
        x0 = 1;
        loc_105ed18:
        return x0;
        loc_105ecd4:
        x21 = 1;
        if (x19 != 0) {
            loc_105ecdc: // loop header
            if (x20 != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_8);
                goto loc_105ed08;
            }
            x0 = (int64_t)(x19);
            loc_105ed08:
            operator_delete@plt(x0);
        }
        loc_105ed10: // loop header
        x0 = (int64_t)((((int32_t)x21) != 0));
        goto loc_105ed18;
        loc_105ed48:
        x21 = 0;
        if (x19 != 0) goto loc_105ecdc;
        goto loc_105ed10;
        // 0x105eaac..0x105eddc: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 54 basic blocks (6 unwind)
    }

    // helper @ 0x105f43c (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105f43c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != arg1) {
            return sub_13156d0();
        }
        return x0;
        // 0x105f43c..0x105f44c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x105f4b0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105f4b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x105f4b0..0x105f4cc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (43 slots of 0x248a050) ---
    //   [0] 0x105e708  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x105e88c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13148c0  inherited, implemented by Quest; introduced by Sexy::RtObject
    //   [3] 0x105f44c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [16] 0x105ea18  own implementation (rendered above); introduced by Quest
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
    //   [28] 0x105f470  own implementation (rendered above); introduced by Quest
    //   [29] 0x105eddc  own implementation (rendered above); introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x5d6074  inherited, implemented by Quest; introduced by Quest
    //   [33] 0x105f0f4  own implementation (rendered above); introduced by Quest
    //   [34] 0x5d6088  inherited, implemented by Quest; introduced by Quest
    //   [35] 0x105f47c  own implementation (rendered above); introduced by Quest
    //   [36] 0x5d6098  inherited, implemented by Quest; introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x105f484  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x105eaa8  own implementation (rendered above); introduced by Quest
    //   [42] 0x105f3a0  own implementation (rendered above); introduced by Quest
};
