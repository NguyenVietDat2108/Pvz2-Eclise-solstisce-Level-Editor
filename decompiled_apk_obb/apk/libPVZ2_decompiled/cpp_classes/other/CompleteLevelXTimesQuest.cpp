// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CompleteLevelXTimesQuest | VTable: 0x24b5070 (43 virtual slots) | type_info 0x24b51d0 | sizeof: 0x80 (128 bytes)
// C++ name: CompleteLevelXTimesQuest
// Inheritance (RTTI primary bases): CompleteLevelXTimesQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CompleteLevelXTimesQuest : public Quest {
public:
    // Member Fields (10 RtClass / accessed offsets):
    int32_t Status; // +0x8 (Quest :: long, default=0)
    void* QuestID; // +0x10 (Quest :: std::string, default="")
    int64_t QuestIssueDate; // +0x28 (Quest :: __int64)
    void* QuestIssueDateString; // +0x30 (Quest :: std::string, default="")
    int32_t QuestToastProgression; // +0x48 (Quest :: long, default=0)
    int64_t QuestCompletionTime; // +0x50 (Quest :: __int64)
    int64_t QuestLastPlayTime; // +0x58 (Quest :: __int64)
    int64_t QuestEndTimeDisplayFallback; // +0x60 (Quest :: __int64, default=0)
    uint64_t m_thisPtr; // +0x70 (Quest :: RtWeakPtr<RtObject>)
    int32_t m_numberOfLevelWins; // +0x7c (CompleteLevelXTimesQuest :: long, default=0)

    // vtable[0] @ 0x1264734 (104 bytes, 26 instructions)
    // strings: ["CompleteLevelXTimesQuest"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e380));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e380) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("CompleteLevelXTimesQuest", call_1_2, &CompleteLevelXTimesQuest_construct_0x126479c);
            CompleteLevelXTimesQuest_registerClass_0x12647f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e380));
        }
        return x0;
        // 0x1264734..0x126479c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12648d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12648d0..0x12648d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1265068 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x1265068..0x126508c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1264f28 (320 bytes, 80 instructions)
    // strings: ["[QUEST_MORE_STEPS_LEFT_LABEL]","[QUEST_ONE_STEP_LEFT_LABEL]","{"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_32() /* CompleteLevelXTimesQuest::vfunc_32 */;
        auto v0_2 = ((((int32_t)(((int32_t)(vcall_0_1)))) == 1) ? "[QUEST_ONE_STEP_LEFT_LABEL]" : "[QUEST_MORE_STEPS_LEFT_LABEL]");
        auto call_0_3 = operator_new@plt(32);
        local_20 = 33;
        memcpy@plt(call_0_3, v0_2, ((((int32_t)(((int32_t)(vcall_0_1)))) == 1) ? 27 : 29));
        *(uint8_t*)((char*)(call_0_3) + ((((int32_t)(((int32_t)(vcall_0_1)))) == 1) ? 27 : 29)) = 0;
        sub_14cfd1c(&local_20, /* sret_x8= */ &local_8);
        auto call_0_6 = sub_14a4dc8(&local_8, "{", ((int32_t)(((int32_t)(vcall_0_1)))), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_6);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1264f28..0x1265068: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[16] @ 0x1264ad0 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp, arg2);
        Quest_vfunc_16_0x13151c8(this, arg1, sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        this->m_numberOfLevelWins = 0;
        this->Status = 1;
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x1264ad0..0x1264b64: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x1264e74 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1264d6c();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1a0))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x0 + 416)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((x0 + 416));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1a8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1264f20;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1b0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1264efc;
                goto loc_1264f0c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_1264efc:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_1264f0c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_1264f20:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1264e74..0x1264f28: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x126508c (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_41() /* Quest::vfunc_41 */;
        if (((vcall_0_1) & 1) != 0) {
            return this->vfunc_33() /* CompleteLevelXTimesQuest::vfunc_33 */;
        }
        return this->m_numberOfLevelWins;
        // 0x126508c..0x12650d4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x12650d4 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_33() /* CompleteLevelXTimesQuest::vfunc_33 */;
        auto vcall_0_2 = this->vfunc_29() /* CompleteLevelXTimesQuest::vfunc_29 */;
        return (((int32_t)(((int32_t)(vcall_0_1)))) - ((int32_t)(vcall_0_2)));
        // 0x12650d4..0x1265114: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x1265114 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1264d6c();
        return *(int32_t*)((char*)(call_0_1) + 0x1b8);
        // 0x1265114..0x126512c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x126512c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_33() /* CompleteLevelXTimesQuest::vfunc_33 */;
        return (((int32_t)(vcall_0_1)) == 1);
        // 0x126512c..0x1265150: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x1265150 (56 bytes, 14 instructions)
    // strings: ["LevelXTimes"]
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 115;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 25965;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("LevelXTimes");
        *(uint8_t*)((char*)(sret_x8) + 0xc) = 0;
        return;
        // 0x1265150..0x1265188: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x1264b64 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1264c00);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe60c, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x1264b64..0x1264c00: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12646cc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto CompleteLevelXTimesQuest_getRtClass_0x12646cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e380));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e380) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("CompleteLevelXTimesQuest", call_1_2, &CompleteLevelXTimesQuest_construct_0x126479c);
            CompleteLevelXTimesQuest_registerClass_0x12647f0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e380));
        }
        return x0;
        // 0x12646cc..0x1264734: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x126479c (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto CompleteLevelXTimesQuest_construct_0x126479c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        sub_5d632c();
        *(int64_t*)(call_0_1) = &vtable_CompleteLevelXTimesQuest;
        *(int32_t*)((char*)(call_0_1) + 0x7c) = 0;
        return call_0_1;
        // 0x126479c..0x12647f0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12647f0 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto CompleteLevelXTimesQuest_registerClass_0x12647f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("CompleteLevelXTimesQuest") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("CompleteLevelXTimesQuest");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &CompleteLevelXTimesQuest_buildSymbols_0x12648d8, 128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12647f0..0x12648d0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12648d8 (504 bytes, 126 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto CompleteLevelXTimesQuest_buildSymbols_0x12648d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e380));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e380) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("CompleteLevelXTimesQuest", call_1_2, &CompleteLevelXTimesQuest_construct_0x126479c);
            CompleteLevelXTimesQuest_registerClass_0x12647f0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258e380));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e380));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e380) = call_3_1;
            auto call_3_2 = Quest_getRtClass_0x1314120();
            call_3_1->vfunc_8("CompleteLevelXTimesQuest", call_3_2, &CompleteLevelXTimesQuest_construct_0x126479c);
            CompleteLevelXTimesQuest_registerClass_0x12647f0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258e380));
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
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "m_numberOfLevelWins";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 124, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x12648d8..0x1264ad0: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1264c00 (364 bytes, 91 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1264c00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) <= 1) {
            auto call_1_1 = sub_ce4d8c();
            auto vcall_1_2 = arg0->vfunc_28(/* sret_x8= */ sp);
            auto v1_3 = (((((int32_t)(*(uint8_t*)((call_1_1 + 0xe8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_1_1 + 0xe8))) >> 1) : *(int64_t*)((char*)(call_1_1) + 0xf0));
            x0 = (int64_t)(vcall_1_2);
            x2 = (int64_t)(v1_3);
            x8 = (int64_t)((call_1_1 + 0xe8));
            x9 = (int64_t)(*(uint8_t*)((call_1_1 + 0xe8)));
            x10 = (int64_t)(((uint64_t)(*(uint8_t*)((call_1_1 + 0xe8))) >> 1));
            x20 = (int64_t)(call_1_1);
            x22 = (int64_t)(local_0);
            x23 = (int64_t)(sp);
            if (x2 == ((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_8)) {
                x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0xf8) : (x8 + 1)));
                x1 = (int64_t)((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_10));
                if ((((int32_t)x9) & 1) != 0) goto loc_1264d44;
                if (x2 == 0) goto loc_1264d5c;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                loc_1264cb4: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_1264cb4;
                    goto loc_1264d5c;
                }
            }
            x20 = 0;
            if ((((int32_t)x22) & 1) != 0) {
                loc_1264ce0: // loop header
                auto call_9_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_9_1);
            }
            loc_1264ce8: // loop header
            if (((int32_t)x20) != 0) {
                *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) + 1)));
                auto call_11_1 = sub_1264d6c(arg0);
                x0 = (int64_t)(call_11_1);
                if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) + 1))) >= ((int32_t)(*(int32_t*)((char*)(x0) + 0x1b8)))) {
                    sub_13155d0(arg0);
                    sub_d6f850();
                    auto call_12_3 = sub_d73e2c();
                    x0 = (int64_t)(call_12_3);
                }
            }
        }
        return x0;
        loc_1264d44:
        if (x2 != 0) {
            auto call_16_1 = memcmp@plt();
            x0 = (int64_t)(call_16_1);
            x20 = (int64_t)((((int32_t)(call_16_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_1264ce0;
            goto loc_1264ce8;
        }
        loc_1264d5c:
        x20 = 1;
        if ((((int32_t)x22) & 1) != 0) goto loc_1264ce0;
        goto loc_1264ce8;
        // 0x1264c00..0x1264d6c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x1264d6c (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    auto sub_1264d6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_5_1 = CompleteLevelXTimesQuestData_getRtClass_0x6c6af8();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x1264d6c..0x1264e74: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x1265188 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1265188(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1265188..0x12651a4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (43 slots of 0x24b5070) ---
    //   [0] 0x1264734  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12648d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13148c0  inherited, implemented by Quest; introduced by Sexy::RtObject
    //   [3] 0x1265068  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x5d5e80  inherited, implemented by Quest; introduced by Quest
    //   [9] 0x1264f28  own implementation (rendered above); introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x5d5f70  inherited, implemented by Quest; introduced by Quest
    //   [13] 0x5d5fb0  inherited, implemented by Quest; introduced by Quest
    //   [14] 0x1314988  inherited, implemented by Quest; introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x1264ad0  own implementation (rendered above); introduced by Quest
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
    //   [28] 0x1264e74  own implementation (rendered above); introduced by Quest
    //   [29] 0x126508c  own implementation (rendered above); introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x12650d4  own implementation (rendered above); introduced by Quest
    //   [33] 0x1265114  own implementation (rendered above); introduced by Quest
    //   [34] 0x126512c  own implementation (rendered above); introduced by Quest
    //   [35] 0x60f9a4  inherited, implemented by Quest; introduced by Quest
    //   [36] 0x5d6098  inherited, implemented by Quest; introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x1265150  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x5d6224  inherited, implemented by Quest; introduced by Quest
    //   [42] 0x1264b64  own implementation (rendered above); introduced by Quest
};
