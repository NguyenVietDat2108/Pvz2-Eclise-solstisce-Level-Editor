// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CompleteLevelNodeQuestBase | VTable: 0x237cfc0 (43 virtual slots) | type_info 0x237d120 | sizeof: 0x80 (128 bytes)
// C++ name: CompleteLevelNodeQuestBase
// Inheritance (RTTI primary bases): CompleteLevelNodeQuestBase -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class CompleteLevelNodeQuestBase : public Quest {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int32_t Status; // +0x8 (Quest :: long)
    void* QuestID; // +0x10 (Quest :: std::string)
    int64_t QuestIssueDate; // +0x28 (Quest :: __int64)
    void* QuestIssueDateString; // +0x30 (Quest :: std::string)
    int32_t QuestToastProgression; // +0x48 (Quest :: long)
    int64_t QuestCompletionTime; // +0x50 (Quest :: __int64)
    int64_t QuestLastPlayTime; // +0x58 (Quest :: __int64)
    int64_t QuestEndTimeDisplayFallback; // +0x60 (Quest :: __int64)
    uint64_t m_thisPtr; // +0x70 (Quest :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0x60de08 (104 bytes, 26 instructions)
    // strings: ["CompleteLevelNodeQuestBase"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256adc0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256adc0) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("CompleteLevelNodeQuestBase", call_1_2, g_data_0x60de70);
            CompleteLevelNodeQuestBase_registerClass_0x60de78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256adc0));
        }
        return x0;
        // 0x60de08..0x60de70: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x60df58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x60df58..0x60df60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x60f978 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x60f978..0x60f99c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x60e0e4 (320 bytes, 80 instructions)
    // strings: ["[QUEST_MORE_STEPS_LEFT_LABEL]","[QUEST_ONE_STEP_LEFT_LABEL]","{"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_32() /* Quest::vfunc_32 */;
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
        // 0x60e0e4..0x60e224: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[10] @ 0x60e224 (96 bytes, 24 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto vcall_0_1 = this->vfunc_32() /* Quest::vfunc_32 */;
        if (((int32_t)(vcall_0_1)) >= 2) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            return sub_5b5b84(sret_x8, "[", 29);
        }
        return Quest_vfunc_10_0x13155b4(this, /* sret_x8= */ sret_x8);
        // 0x60e224..0x60e284: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[28] @ 0x60e374 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto call_0_1 = sub_60e284();
        return sub_1313edc((call_0_1 + 56), /* sret_x8= */ sret_x8);
        // 0x60e374..0x60e39c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0x60e39c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_60e284();
        return sub_142c704();
        // 0x60e39c..0x60e3b0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[31] @ 0x60e3b0 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->QuestToastProgression)) != -1) {
            return x0->vfunc_29();
        }
        return -1;
        // 0x60e3b0..0x60e3d0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[34] @ 0x60f99c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x60f99c..0x60f9a4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x60f9ac (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 10;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x6e697053;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 101;
        return;
        // 0x60f9ac..0x60f9d4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x60dda0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto CompleteLevelNodeQuestBase_getRtClass_0x60dda0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256adc0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256adc0) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("CompleteLevelNodeQuestBase", call_1_2, g_data_0x60de70);
            CompleteLevelNodeQuestBase_registerClass_0x60de78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256adc0));
        }
        return x0;
        // 0x60dda0..0x60de08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x60de70 (8 bytes, 2 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_60de70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x60de70..0x60de78: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x60de78 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto CompleteLevelNodeQuestBase_registerClass_0x60de78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("CompleteLevelNodeQuestBase") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("CompleteLevelNodeQuestBase");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &CompleteLevelNodeQuestBase_buildSymbols_0x60df60, 128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x60de78..0x60df58: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x60df60 (388 bytes, 97 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto CompleteLevelNodeQuestBase_buildSymbols_0x60df60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256adc0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256adc0) = call_1_1;
            auto call_1_2 = Quest_getRtClass_0x1314120();
            call_1_1->vfunc_8("CompleteLevelNodeQuestBase", call_1_2, g_data_0x60de70);
            CompleteLevelNodeQuestBase_registerClass_0x60de78();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256adc0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256adc0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256adc0) = call_3_1;
            auto call_3_2 = Quest_getRtClass_0x1314120();
            call_3_1->vfunc_8("CompleteLevelNodeQuestBase", call_3_2, g_data_0x60de70);
            CompleteLevelNodeQuestBase_registerClass_0x60de78();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256adc0));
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
        // 0x60df60..0x60e0e4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x60e284 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto sub_60e284(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto vcall_4_2 = x19->vfunc_13();
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(vcall_4_2);
        return x19;
        // 0x60e284..0x60e374: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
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

    // helper @ 0x142c704 (612 bytes, 153 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        if (x19 != 0) {
            local_8 = 0;
            local_0 = 0;
            auto call_1_1 = sub_142bd60((*(int64_t*)((char*)(arg0) + 0x168) + 56), sp);
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_8bf6fc();
                x8 = (int64_t)(local_0);
                x21 = (int64_t)(call_2_1);
                if (local_8 != x8) goto loc_142c7fc;
                x20 = 0;
                loc_142c764: // loop header
                x21 = -1;
                loc_142c768: // loop header
                auto call_5_1 = sub_8bf6fc();
                auto call_5_2 = sub_1145060(x20, call_5_1);
                x9 = (int64_t)(((int32_t)x21));
                if (((call_5_2) & 1) != 0) goto loc_142c8b0;
                loc_142c780: // loop header
                if (((int32_t)x21) > ((int32_t)x9)) goto loc_142c8b0;
                x8 = (int64_t)(local_0);
                int64_t prev_x9_7 = x9;
                x9 = (int64_t)(((int32_t)(x9)));
                x10 = (int64_t)(((int32_t)(x21)));
                x11 = (int64_t)(((((((int32_t)(x21)) > ((int32_t)(prev_x9_7))) ? ((int32_t)(x21)) : ((int32_t)(prev_x9_7))) + 1) - ((int32_t)(x21))));
                if ((uint64_t)(((((x10 > x9) ? x10 : x9) + 1) - x10)) >= (uint64_t)(2)) goto loc_142c8c4;
                x19 = 0;
                goto loc_142c914;
            }
            x0 = (int64_t)(local_0);
            x20 = 1;
            if (x0 != 0) {
                loc_142c7c0: // loop header
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_142c7c8: // loop header
            if ((((int32_t)x20) & 1) == 0) goto loc_142c7d0;
        }
        x19 = -1;
        loc_142c7d0:
        return ((int32_t)x19);
        loc_142c7fc:
        x20 = 0;
        x24 = 0;
        do {
            auto call_16_1 = sub_142ad10(*(int64_t*)((char*)(x8) + (x24 << 3)), x21);
            x0 = (int64_t)(call_16_1);
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + (x24 << 3)));
            if (((int32_t)((((int32_t)(x0)) | 1))) != 3) {
                if (((int32_t)x0) == 1) goto loc_142c858;
                x22 = (int64_t)(x20);
            }
            x8 = (int64_t)(local_0);
            x9 = (int64_t)(local_8);
            x20 = (int64_t)(x22);
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((x9 - x8)) >> 3)) > (uint64_t)(x24));
        x9 = (int64_t)((x9 - x8));
        x20 = (int64_t)(x22);
        if (x9 == 0) {
            goto loc_142c764;
        }
        loc_142c864:
        x10 = (int64_t)(((int64_t)(x9) >> 3));
        x21 = 0;
        loc_142c86c: // loop header
        if (*(int64_t*)((char*)(x8) + (x21 << 3)) != x20) {
            x21 = (int64_t)((x21 + 1));
            if ((uint64_t)(x10) > (uint64_t)(x21)) goto loc_142c86c;
            x21 = -1;
        }
        x9 = 0;
        loc_142c88c: // loop header
        if (*(int64_t*)((char*)(x8) + (x9 << 3)) != arg0) {
            x9 = (int64_t)((x9 + 1));
            if ((uint64_t)(x10) > (uint64_t)(x9)) goto loc_142c88c;
            x9 = -1;
        }
        if (((int32_t)x9) < ((int32_t)x21)) {
            loc_142c8b0:
            x19 = 0;
            loc_142c8b4: // loop header
            x0 = (int64_t)(local_0);
            x20 = 0;
            if (x0 != 0) goto loc_142c7c0;
            goto loc_142c7c8;
        }
        if ((nzcv & 4u) != 0u) goto loc_142c768;
        goto loc_142c780;
        loc_142c858:
        x8 = (int64_t)(local_0);
        x9 = (int64_t)((local_8 - local_0));
        if ((local_8 - x8) == 0) goto loc_142c764;
        goto loc_142c864;
        loc_142c8c4:
        int64_t prev_x10_35 = x10;
        x10 = (int64_t)(((x11 & 0xfffffffffffffffe) + x10));
        x12 = 0;
        x13 = 0;
        x14 = (int64_t)((x11 & 0xfffffffffffffffe));
        x15 = (int64_t)(((x8 + (prev_x10_35 << 3)) + 8));
        x16 = (int64_t)((x11 & 0xfffffffffffffffe));
        do {
            auto v36_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x15) - 0x8)) + 0x14))) != 1) ? ((int32_t)x12) : (((int32_t)x12) + 1));
            auto v36_2 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x15)) + 0x14))) != 1) ? ((int32_t)x13) : (((int32_t)x13) + 1));
            x12 = (int64_t)(v36_1);
            x13 = (int64_t)(v36_2);
            x15 = (int64_t)((x15 + 16));
            x16 = (int64_t)((x16 - 2));
        } while (x16 != 0);
        x19 = (int64_t)((((int32_t)x13) + ((int32_t)x12)));
        if (x11 == x14) goto loc_142c8b4;
        loc_142c914: // loop header
        auto v38_1 = ((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + (x10 << 3))) + 0x14))) != 1) ? ((int32_t)x19) : (((int32_t)x19) + 1));
        bool cond_38 = (x10 < x9);
        x10 = (int64_t)((x10 + 1));
        x19 = (int64_t)(v38_1);
        if (cond_38) goto loc_142c914;
        goto loc_142c8b4;
        // 0x142c704..0x142c968: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 48 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (43 slots of 0x237cfc0) ---
    //   [0] 0x60de08  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x60df58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13148c0  inherited, implemented by Quest; introduced by Sexy::RtObject
    //   [3] 0x60f978  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x5d5e80  inherited, implemented by Quest; introduced by Quest
    //   [9] 0x60e0e4  own implementation (rendered above); introduced by Quest
    //   [10] 0x60e224  own implementation (rendered above); introduced by Quest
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
    //   [28] 0x60e374  own implementation (rendered above); introduced by Quest
    //   [29] 0x60e39c  own implementation (rendered above); introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x60e3b0  own implementation (rendered above); introduced by Quest
    //   [32] 0x5d6074  inherited, implemented by Quest; introduced by Quest
    //   [33] 0x5d6080  inherited, implemented by Quest; introduced by Quest
    //   [34] 0x60f99c  own implementation (rendered above); introduced by Quest
    //   [35] 0x60f9a4  inherited, implemented by Quest; introduced by Quest
    //   [36] 0x5d6098  inherited, implemented by Quest; introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x60f9ac  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x5d6224  inherited, implemented by Quest; introduced by Quest
    //   [42] 0x60f9d4  inherited, implemented by Quest; introduced by Quest
};
