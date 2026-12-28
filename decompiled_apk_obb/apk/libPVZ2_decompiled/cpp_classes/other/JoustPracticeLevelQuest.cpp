// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustPracticeLevelQuest | VTable: 0x24bb970 (44 virtual slots) | type_info 0x24bbad0 | sizeof: 0xa0 (160 bytes)
// C++ name: JoustPracticeLevelQuest
// Inheritance (RTTI primary bases): JoustPracticeLevelQuest -> ChallengeLevelQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustPracticeLevelQuest : public ChallengeLevelQuest {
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
    int64_t m_awardSet; // +0x80 (ChallengeLevelQuest :: GeneralAwardSet, default={"Awards":[]})
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90

    // vtable[0] @ 0x12c1894 (104 bytes, 26 instructions)
    // strings: ["JoustPracticeLevelQuest"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fb08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fb08) = call_1_1;
            auto call_1_2 = ChallengeLevelQuest_getRtClass_0x140f050();
            call_1_1->vfunc_8("JoustPracticeLevelQuest", call_1_2, &JoustPracticeLevelQuest_construct_0x12c18fc);
            JoustPracticeLevelQuest_registerClass_0x12c1960();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fb08));
        }
        return x0;
        // 0x12c1894..0x12c18fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12c1a40 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12c1a40..0x12c1a48: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12c1c9c (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ChallengeLevelQuest;
        this->m_awardSet = &vtable_GeneralAwardSet;
        x20 = (int64_t)(this->ptr_88);
        if (x20 != 0) {
            x21 = (int64_t)(this->ptr_90);
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
                    }
                    x22 = (int64_t)((x21 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(this->ptr_88);
                goto loc_12c1d20;
            }
            x0 = (int64_t)(x20);
            loc_12c1d20:
            this->ptr_90 = x20;
            operator_delete@plt(x0);
        }
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x12c1c9c..0x12c1d44: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x12c1d44 (48 bytes, 12 instructions)
    // strings: ["JoustPractice"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 26;
        *(int64_t*)((char*)(sret_x8) + 0x6) = *(int64_t*)((char*)("JoustPractice") + 0x5);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("JoustPractice");
        *(uint8_t*)((char*)(sret_x8) + 0xe) = 0;
        return;
        // 0x12c1d44..0x12c1d74: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[39] @ 0x12c1bd8 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_39(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_752748();
        auto call_0_2 = sub_ce4dc8();
        *(int32_t*)((char*)(call_0_2) + 0x1340) = 11;
        return call_0_2;
        // 0x12c1bd8..0x12c1bf8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x12c1bd4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x12c1bd4..0x12c1bd8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[43] @ 0x12c1bf8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_43(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_749cc4(this);
        // 0x12c1bf8..0x12c1bfc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x749cc4 (88 bytes, 22 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_749cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0x78))) == 0);
        // 0x749cc4..0x749d1c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x752748 (124 bytes, 31 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_752748(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            *(uint8_t*)((char*)(x8) + 0x78) = 0;
        } else {
            operator_new@plt(584);
            auto call_2_2 = sub_8db6ac();
            *(uint8_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x78) = 0;
            x0 = (int64_t)(call_2_2);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            if (x8 == 0) {
                operator_new@plt(584);
                auto call_3_2 = sub_8db6ac();
                x0 = (int64_t)(call_3_2);
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
            }
        }
        *(int32_t*)((char*)(x8) + 0x1e8) = 0;
        return x0;
        // 0x752748..0x7527c4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12c182c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto JoustPracticeLevelQuest_getRtClass_0x12c182c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fb08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fb08) = call_1_1;
            auto call_1_2 = ChallengeLevelQuest_getRtClass_0x140f050();
            call_1_1->vfunc_8("JoustPracticeLevelQuest", call_1_2, &JoustPracticeLevelQuest_construct_0x12c18fc);
            JoustPracticeLevelQuest_registerClass_0x12c1960();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fb08));
        }
        return x0;
        // 0x12c182c..0x12c1894: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c18fc (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto JoustPracticeLevelQuest_construct_0x12c18fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(160);
        sub_5d632c();
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = &vtable_GeneralAwardSet;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)(call_0_1) = &vtable_JoustPracticeLevelQuest;
        return call_0_1;
        // 0x12c18fc..0x12c1960: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12c1960 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto JoustPracticeLevelQuest_registerClass_0x12c1960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("JoustPracticeLevelQuest") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("JoustPracticeLevelQuest");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &JoustPracticeLevelQuest_buildSymbols_0x12c1a48, 160, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12c1960..0x12c1a40: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12c1a48 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto JoustPracticeLevelQuest_buildSymbols_0x12c1a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258fb08));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fb08) = call_1_1;
            auto call_1_2 = ChallengeLevelQuest_getRtClass_0x140f050();
            call_1_1->vfunc_8("JoustPracticeLevelQuest", call_1_2, &JoustPracticeLevelQuest_construct_0x12c18fc);
            JoustPracticeLevelQuest_registerClass_0x12c1960();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258fb08));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258fb08));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fb08) = call_3_1;
            auto call_3_2 = ChallengeLevelQuest_getRtClass_0x140f050();
            call_3_1->vfunc_8("JoustPracticeLevelQuest", call_3_2, &JoustPracticeLevelQuest_construct_0x12c18fc);
            JoustPracticeLevelQuest_registerClass_0x12c1960();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258fb08));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ChallengeLevelQuest";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x12c1a48..0x12c1bd4: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (44 slots of 0x24bb970) ---
    //   [0] 0x12c1894  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12c1a40  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12c1bfc  inherited, implemented by ChallengeLevelQuest; introduced by Sexy::RtObject
    //   [3] 0x12c1c9c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x140f8e8  inherited, implemented by ChallengeLevelQuest; introduced by Quest
    //   [8] 0x5d5e80  inherited, implemented by Quest; introduced by Quest
    //   [9] 0x1315578  inherited, implemented by Quest; introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x5d5f70  inherited, implemented by Quest; introduced by Quest
    //   [13] 0x5d5fb0  inherited, implemented by Quest; introduced by Quest
    //   [14] 0x1314988  inherited, implemented by Quest; introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x140f498  inherited, implemented by ChallengeLevelQuest; introduced by Quest
    //   [17] 0x1315080  inherited, implemented by Quest; introduced by Quest
    //   [18] 0x140f750  inherited, implemented by ChallengeLevelQuest; introduced by Quest
    //   [19] 0x5d5ff0  inherited, implemented by Quest; introduced by Quest
    //   [20] 0x5d5ff4  inherited, implemented by Quest; introduced by Quest
    //   [21] 0x5d5ff8  inherited, implemented by Quest; introduced by Quest
    //   [22] 0x5d5ffc  inherited, implemented by Quest; introduced by Quest
    //   [23] 0x5d6004  inherited, implemented by Quest; introduced by Quest
    //   [24] 0x5d600c  inherited, implemented by Quest; introduced by Quest
    //   [25] 0x5d6010  inherited, implemented by Quest; introduced by Quest
    //   [26] 0x5d6018  inherited, implemented by Quest; introduced by Quest
    //   [27] 0x5d601c  inherited, implemented by Quest; introduced by Quest
    //   [28] 0x140fa14  inherited, implemented by ChallengeLevelQuest; introduced by Quest
    //   [29] 0x5d602c  inherited, implemented by Quest; introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x5d6074  inherited, implemented by Quest; introduced by Quest
    //   [33] 0x5d6080  inherited, implemented by Quest; introduced by Quest
    //   [34] 0x5d6088  inherited, implemented by Quest; introduced by Quest
    //   [35] 0x60f9a4  inherited, implemented by Quest; introduced by Quest
    //   [36] 0x5d6098  inherited, implemented by Quest; introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x12c1d44  own implementation (rendered above); introduced by Quest
    //   [39] 0x12c1bd8  own implementation (rendered above); introduced by Quest
    //   [40] 0x12c1bd4  own implementation (rendered above); introduced by Quest
    //   [41] 0x5d6224  inherited, implemented by Quest; introduced by Quest
    //   [42] 0x140fbb8  inherited, implemented by ChallengeLevelQuest; introduced by Quest
    //   [43] 0x12c1bf8  own implementation (rendered above); introduced by ChallengeLevelQuest
};
