// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelQuest | VTable: 0x237d2c8 (43 virtual slots) | type_info 0x237d420 | sizeof: 0x80 (128 bytes)
// C++ name: LevelQuest
// Inheritance (RTTI primary bases): LevelQuest -> CompleteLevelNodeQuestBase -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelQuest : public CompleteLevelNodeQuestBase {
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

    // vtable[0] @ 0x60e948 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return LevelQuest_getRtClass_0x60e898(this);
        // 0x60e948..0x60e94c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x60ea64 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x60ea64..0x60ea6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x60fa24 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x60fa24..0x60fa48: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x60ec20 (1116 bytes, 279 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        if (x19 != 0) {
            auto call_5_1 = LevelQuestData_getRtClass_0x6c1b70();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x21 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        } else {
            x21 = 0;
        }
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto vcall_9_1 = x0->vfunc_3();
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x19 = (int64_t)(vcall_9_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1a0))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)((x21 + 416)) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)((x21 + 416));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1a8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_60ef30;
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x1b0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_60ed80;
                goto loc_60ed90;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_15_1);
            loc_60ed80:
            memcpy@plt(x22, x21, x20);
            loc_60ed90:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_18_1 = operator_new@plt(24);
        local_10 = (int64_t)((call_18_1 + 24));
        *(int64_t*)((char*)(call_18_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x10) = 0;
        *(int64_t*)(call_18_1) = 0;
        x8 = (int64_t)((call_18_1 + 24));
        x20 = (int64_t)(call_18_1);
        if (((local_20) & 1) == 0) {
            local_8 = (int64_t)(x8);
            *(int64_t*)((char*)(x20) + 0x10) = local_30;
            *(__int128*)(x20) = *(__int128*)(&local_20);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_60ef38;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_60ee24;
                goto loc_60ee34;
            }
            auto call_24_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_24_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_24_1);
            loc_60ee24:
            memcpy@plt(x20, x22, x21);
            loc_60ee34:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            local_8 = (int64_t)((local_8 + 24));
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sub_8c1d74(sp, &local_20, x19);
        if (x19 != 0) {
            if (x20 != x19) {
                x8 = (int64_t)(x20);
                x21 = (int64_t)(x20);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_20);
                goto loc_60eeac;
            }
            x0 = (int64_t)(x19);
            loc_60eeac:
            operator_delete@plt(x0);
        }
        if (x21 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_0);
                goto loc_60eef4;
            }
            x0 = (int64_t)(x21);
            loc_60eef4:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)((x20 == x19));
        return x0;
        loc_60ef30:
        throw_length_error_0x5ac64c(&local_20);
        loc_60ef38:
        throw_length_error_0x5ac64c(x20);
        // 0x60ec20..0x60f07c: 279 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 85 basic blocks (4 unwind)
    }

    // vtable[42] @ 0x60eb70 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x60ec0c);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe60c, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x60eb70..0x60ec0c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x60de70 (8 bytes, 2 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60de70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x60de70..0x60de78: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x60e898 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto LevelQuest_getRtClass_0x60e898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256add0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256add0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256adc0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xdc0) = call_2_1;
                auto call_2_2 = Quest_getRtClass_0x1314120();
                call_2_1->vfunc_8("CompleteLevelNodeQuestBase", call_2_2, g_data_0x60de70);
                CompleteLevelNodeQuestBase_registerClass_0x60de78();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xdc0));
            }
            ((auto(*)(...))(x22))(x19, "LevelQuest", x2, &LevelQuest_construct_0x60e94c);
            LevelQuest_registerClass_0x60e99c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256add0));
        }
        return x0;
        // 0x60e898..0x60e948: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x60e94c (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto LevelQuest_construct_0x60e94c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_5d632c();
        *(int64_t*)(call_0_1) = &vtable_LevelQuest;
        return call_0_1;
        // 0x60e94c..0x60e99c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x60e99c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto LevelQuest_registerClass_0x60e99c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "LevelQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, &LevelQuest_buildSymbols_0x60ea6c, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x60e99c..0x60ea64: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x60ea6c (260 bytes, 65 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto LevelQuest_buildSymbols_0x60ea6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = LevelQuest_getRtClass_0x60e898(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = LevelQuest_getRtClass_0x60e898();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        auto call_0_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xa) = *(__int128*)((char*)("CompleteLevelNodeQuestBase") + 0xa);
        *(__int128*)(call_0_4) = *(__int128*)("CompleteLevelNodeQuestBase");
        *(uint8_t*)((char*)(call_0_4) + 0x1a) = 0;
        auto vcall_0_5 = arg0->vfunc_11(sp);
        auto vcall_0_6 = vcall_0_5->vfunc_13();
        x21 = (int64_t)(vcall_0_6);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0x60ea6c..0x60eb70: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x60ec0c (20 bytes, 5 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60ec0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) > 1) {
            return x0;
        }
        return sub_13156d0();
        // 0x60ec0c..0x60ec20: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x60fb18 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60fb18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x60fb18..0x60fb34: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8c1d74 (284 bytes, 71 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c1d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x20 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x26) {
            do {
                auto call_1_1 = sub_1241534(arg2, x20);
                if (((call_1_1) & 1) == 0) {
                    x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if (x22 != *(int64_t*)((char*)(arg1) + 0x10)) {
                        *(int64_t*)((char*)(x22) + 0x8) = 0;
                        *(int64_t*)((char*)(x22) + 0x10) = 0;
                        *(int64_t*)(x22) = 0;
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) goto loc_8c1df0;
                        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
                        *(__int128*)(x22) = *(__int128*)(x20);
                        goto loc_8c1e4c;
                    }
                    sub_5ac6ac(arg1, x20);
                }
                loc_8c1e58:
                x20 = (int64_t)((x20 + 24));
            } while (x26 != x20);
        }
        return (*(int64_t*)(arg1) == *(int64_t*)((char*)(arg1) + 0x8));
        loc_8c1df0:
        x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_8c1e38;
                goto loc_8c1e48;
            }
            auto call_10_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x22) + 0x8) = x23;
            *(int64_t*)((char*)(x22) + 0x10) = call_10_1;
            *(int64_t*)(x22) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_10_1);
            loc_8c1e38:
            memcpy@plt(x22, x24, x23);
            loc_8c1e48:
            *(uint8_t*)((char*)(x22) + x23) = 0;
            loc_8c1e4c:
            *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 24);
            goto loc_8c1e58;
        }
        throw_length_error_0x5ac64c(x22);
        // 0x8c1d74..0x8c1e90: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (43 slots of 0x237d2c8) ---
    //   [0] 0x60e948  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x60ea64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13148c0  inherited, implemented by Quest; introduced by Sexy::RtObject
    //   [3] 0x60fa24  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x5d5e80  inherited, implemented by Quest; introduced by Quest
    //   [9] 0x60e0e4  inherited, implemented by CompleteLevelNodeQuestBase; introduced by Quest
    //   [10] 0x60e224  inherited, implemented by CompleteLevelNodeQuestBase; introduced by Quest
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
    //   [28] 0x60e374  inherited, implemented by CompleteLevelNodeQuestBase; introduced by Quest
    //   [29] 0x60e39c  inherited, implemented by CompleteLevelNodeQuestBase; introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x60e3b0  inherited, implemented by CompleteLevelNodeQuestBase; introduced by Quest
    //   [32] 0x5d6074  inherited, implemented by Quest; introduced by Quest
    //   [33] 0x5d6080  inherited, implemented by Quest; introduced by Quest
    //   [34] 0x60f99c  inherited, implemented by CompleteLevelNodeQuestBase; introduced by Quest
    //   [35] 0x60f9a4  inherited, implemented by Quest; introduced by Quest
    //   [36] 0x5d6098  inherited, implemented by Quest; introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x60f9ac  inherited, implemented by CompleteLevelNodeQuestBase; introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x60ec20  own implementation (rendered above); introduced by Quest
    //   [42] 0x60eb70  own implementation (rendered above); introduced by Quest
};
