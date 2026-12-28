// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ThymedEventQuest | VTable: 0x2385f28 (44 virtual slots) | type_info 0x2386090 | sizeof: 0xa8 (168 bytes)
// C++ name: ThymedEventQuest
// Inheritance (RTTI primary bases): ThymedEventQuest -> EpicQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ThymedEventQuest : public EpicQuest {
public:
    // Member Fields (12 RtClass / accessed offsets):
    int32_t Status; // +0x8 (Quest :: long, default=0)
    void* QuestID; // +0x10 (Quest :: std::string, default="")
    int64_t QuestIssueDate; // +0x28 (Quest :: __int64)
    void* QuestIssueDateString; // +0x30 (Quest :: std::string, default="")
    int32_t QuestToastProgression; // +0x48 (Quest :: long, default=0)
    int64_t QuestCompletionTime; // +0x50 (Quest :: __int64)
    int64_t QuestLastPlayTime; // +0x58 (Quest :: __int64)
    int64_t QuestEndTimeDisplayFallback; // +0x60 (Quest :: __int64, default=0)
    uint64_t m_thisPtr; // +0x70 (Quest :: RtWeakPtr<RtObject>)
    uint64_t m_currentActiveQuest; // +0x80 (EpicQuest :: RtWeakPtr<Quest>)
    void* m_lastCompletedUniqueID; // +0x88 (EpicQuest :: std::string, default="")
    int32_t m_lastDisplayedCurrentQuestNumber; // +0xa0 (EpicQuest :: long, default=0)

    // vtable[0] @ 0x68fe30 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ThymedEventQuest_getRtClass_0x68fd80(this);
        // 0x68fe30..0x68fe34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x68ff44 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x68ff44..0x68ff4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x690210 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EpicQuest_vfunc_2_0x6901a0(this);
        return operator_delete@plt(this);
        // 0x690210..0x690234: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x690234 (52 bytes, 13 instructions)
    // strings: ["Thymed Event"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x746e6576;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("Thymed Event");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        return;
        // 0x690234..0x690268: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x68d3fc (252 bytes, 63 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68d3fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_5d632c(arg0);
        *(int64_t*)(arg0) = &vtable_EpicQuest;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x80));
        *(int64_t*)((arg0 + 0x88)) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x88)) + 0x10) = 0;
        sub_5afa28((arg0 + 0x88), g_data_0x1c7dc30, 0);
        sub_14d90e4(sp, 0);
        sub_14d91c8((arg0 + 0x80), sp);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0xa0) = 0;
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x68d3fc..0x68d4f8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (3 unwind)
    }

    // helper @ 0x68fd80 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ThymedEventQuest_getRtClass_0x68fd80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca98));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ca98) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256ca88));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xa88) = call_2_1;
                auto call_2_2 = Quest_getRtClass_0x1314120();
                call_2_1->vfunc_8("EpicQuest", call_2_2, &EpicQuest_construct_0x68cf2c);
                EpicQuest_registerClass_0x68cf6c();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa88));
            }
            ((auto(*)(...))(x22))(x19, "ThymedEventQuest", x2, &ThymedEventQuest_construct_0x68fe34);
            ThymedEventQuest_registerClass_0x68fe84();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca98));
        }
        return x0;
        // 0x68fd80..0x68fe30: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x68fe34 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto ThymedEventQuest_construct_0x68fe34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        sub_68d3fc();
        *(int64_t*)(call_0_1) = &vtable_ThymedEventQuest;
        return call_0_1;
        // 0x68fe34..0x68fe84: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x68fe84 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ThymedEventQuest_registerClass_0x68fe84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ThymedEventQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, &ThymedEventQuest_buildSymbols_0x68ff4c, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x68fe84..0x68ff44: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x68ff4c (248 bytes, 62 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto ThymedEventQuest_buildSymbols_0x68ff4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = ThymedEventQuest_getRtClass_0x68fd80(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ThymedEventQuest_getRtClass_0x68fd80();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "EpicQuest";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0x68ff4c..0x690044: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (44 slots of 0x2385f28) ---
    //   [0] 0x68fe30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x68ff44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6901a0  inherited, implemented by EpicQuest; introduced by Sexy::RtObject
    //   [3] 0x690210  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x68df64  inherited, implemented by EpicQuest; introduced by Quest
    //   [9] 0x68dcdc  inherited, implemented by EpicQuest; introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x68d5e8  inherited, implemented by EpicQuest; introduced by Quest
    //   [13] 0x68d840  inherited, implemented by EpicQuest; introduced by Quest
    //   [14] 0x690044  inherited, implemented by EpicQuest; introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x68d864  inherited, implemented by EpicQuest; introduced by Quest
    //   [17] 0x68dc10  inherited, implemented by EpicQuest; introduced by Quest
    //   [18] 0x68e284  inherited, implemented by EpicQuest; introduced by Quest
    //   [19] 0x5d5ff0  inherited, implemented by Quest; introduced by Quest
    //   [20] 0x68d51c  inherited, implemented by EpicQuest; introduced by Quest
    //   [21] 0x5d5ff8  inherited, implemented by Quest; introduced by Quest
    //   [22] 0x69004c  inherited, implemented by EpicQuest; introduced by Quest
    //   [23] 0x5d6004  inherited, implemented by Quest; introduced by Quest
    //   [24] 0x5d600c  inherited, implemented by Quest; introduced by Quest
    //   [25] 0x5d6010  inherited, implemented by Quest; introduced by Quest
    //   [26] 0x68e510  inherited, implemented by EpicQuest; introduced by Quest
    //   [27] 0x5d601c  inherited, implemented by Quest; introduced by Quest
    //   [28] 0x68db28  inherited, implemented by EpicQuest; introduced by Quest
    //   [29] 0x68ddac  inherited, implemented by EpicQuest; introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x5d6074  inherited, implemented by Quest; introduced by Quest
    //   [33] 0x68de88  inherited, implemented by EpicQuest; introduced by Quest
    //   [34] 0x690054  inherited, implemented by EpicQuest; introduced by Quest
    //   [35] 0x69005c  inherited, implemented by EpicQuest; introduced by Quest
    //   [36] 0x68f2c4  inherited, implemented by EpicQuest; introduced by Quest
    //   [37] 0x68f3ac  inherited, implemented by EpicQuest; introduced by Quest
    //   [38] 0x690234  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x68e6e0  inherited, implemented by EpicQuest; introduced by Quest
    //   [42] 0x68e8b0  inherited, implemented by EpicQuest; introduced by Quest
    //   [43] 0x68ea3c  inherited, implemented by EpicQuest; introduced by EpicQuest
};
