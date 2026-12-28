// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlayXDistinctWorldYLevelsQuest | VTable: 0x2387e80 (43 virtual slots) | type_info 0x2387fe0 | sizeof: 0x98 (152 bytes)
// C++ name: PlayXDistinctWorldYLevelsQuest
// Inheritance (RTTI primary bases): PlayXDistinctWorldYLevelsQuest -> BaseActionCountQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PlayXDistinctWorldYLevelsQuest : public BaseActionCountQuest {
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
    int32_t m_actionCountRemaining; // +0x7c (BaseActionCountQuest :: long, default=0)
    int64_t m_recordedLevels; // +0x80 (PlayXDistinctWorldYLevelsQuest :: std::vector<std::string>, default=[])
    int64_t m_recordedLevels_end; // +0x88 (PlayXDistinctWorldYLevelsQuest::m_recordedLevels.__end_ :: int64_t)

    // vtable[0] @ 0x6a1e30 (104 bytes, 26 instructions)
    // strings: ["PlayXDistinctWorldYLevelsQuest"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256cf18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256cf18) = call_1_1;
            auto call_1_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_1_1->vfunc_8("PlayXDistinctWorldYLevelsQuest", call_1_2, &PlayXDistinctWorldYLevelsQuest_construct_0x6a1e98);
            PlayXDistinctWorldYLevelsQuest_registerClass_0x6a1ef4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256cf18));
        }
        return x0;
        // 0x6a1e30..0x6a1e98: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6a1fd4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6a1fd4..0x6a1fdc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6a30bc (128 bytes, 32 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlayXDistinctWorldYLevelsQuest;
        x20 = (int64_t)(this->m_recordedLevels);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_recordedLevels_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_recordedLevels);
                goto loc_6a3120;
            }
            x0 = (int64_t)(x20);
            loc_6a3120:
            this->m_recordedLevels_end = x20;
            operator_delete@plt(x0);
        }
        return Quest_vfunc_2_0x13148c0(this);
        // 0x6a30bc..0x6a313c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6a313c (136 bytes, 34 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlayXDistinctWorldYLevelsQuest;
        x20 = (int64_t)(this->m_recordedLevels);
        if (x20 != 0) {
            x8 = (int64_t)(this->m_recordedLevels_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->m_recordedLevels);
                goto loc_6a31a0;
            }
            x0 = (int64_t)(x20);
            loc_6a31a0:
            this->m_recordedLevels_end = x20;
            operator_delete@plt(x0);
        }
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x6a313c..0x6a31c4: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x6a22d8 (1204 bytes, 301 instructions)
    // strings: ["%","{","{"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        sub_6a278c(this);
        sub_6c07d8(/* sret_x8= */ sret_x8);
        auto call_0_3 = sub_6a278c(this);
        local_60 = 0;
        local_50 = 0;
        x0 = (int64_t)(call_0_3);
        x20 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1d0))) & 1) == 0) {
            local_60 = (int64_t)(*(int64_t*)((char*)((x0 + 464)) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)((x0 + 464));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1d8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6a26a8;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1e0));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_6a2394;
                goto loc_6a23a4;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_6a2394:
            memcpy@plt(x23, x22, x21);
            loc_6a23a4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_142c968(&local_50, /* sret_x8= */ &local_38);
        sub_1314adc(this, /* sret_x8= */ &local_70);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_70);
        if (x20 != 0) {
            auto call_14_1 = BaseActionCountQuestData_getRtClass_0x6c4380();
            auto vcall_14_2 = x20->vfunc_4(call_14_1);
            x20 = (int64_t)(((((vcall_14_2) & 1) != 0) ? x20 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_70);
        auto call_15_2 = sub_14d5980("%", *(int32_t*)((char*)(x20) + 0x19c), /* sret_x8= */ &local_20);
        x0 = (int64_t)(call_15_2);
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        x20 = (int64_t)("{");
        x22 = (int64_t)((sret_x8 + 4));
        if (((x8) & 1) != 0) {
        } else {
            loc_6a2488:
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x23 = (int64_t)(x22);
            goto loc_6a2498;
        }
        loc_6a2494:
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x23 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        loc_6a2498:
        x8 = (int64_t)((x8 << 2));
        if (x8 >= 28) {
            x0 = (int64_t)(x23);
            x24 = (int64_t)((x23 + x8));
            loc_6a24ac: // loop header
            if ((((uint64_t)(x8) >> 2) - 6) != 0) {
                auto call_23_1 = wmemchr@plt(x0, 123);
                x0 = (int64_t)(call_23_1);
                x21 = (int64_t)(call_23_1);
                if (x0 != 0) {
                    auto call_24_1 = wmemcmp@plt(x21, x20, 7);
                    x0 = (int64_t)(call_24_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 4));
                        x8 = (int64_t)((x24 - (x21 + 4)));
                        if ((x24 - x0) >= 28) goto loc_6a24ac;
                        goto loc_6a2548;
                    }
                    if (x21 != x24) {
                        if ((x21 - x23) != -4) {
                            sub_14a4c04(sret_x8, x20, &local_38, /* sret_x8= */ &local_8);
                            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                                *(uint8_t*)(sret_x8) = 0;
                            } else {
                                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                            }
                            auto call_32_1 = sub_5b5f6c(sret_x8, 0);
                            x0 = (int64_t)(call_32_1);
                            goto loc_6a2470;
                        }
                    }
                }
            }
        }
        loc_6a2548:
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        x20 = (int64_t)("{");
        if (((x8) & 1) != 0) {
        } else {
            loc_6a2574:
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x23 = (int64_t)(x22);
            goto loc_6a2584;
        }
        do {
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            loc_6a2584:
            x8 = (int64_t)((x8 << 2));
            if (x8 >= 28) {
                x0 = (int64_t)(x23);
                x24 = (int64_t)((x23 + x8));
                loc_6a2598: // loop header
                if ((((uint64_t)(x8) >> 2) - 6) != 0) {
                    auto call_41_1 = wmemchr@plt(x0, 123);
                    x0 = (int64_t)(call_41_1);
                    x21 = (int64_t)(call_41_1);
                    if (x0 != 0) {
                        auto call_42_1 = wmemcmp@plt(x21, x20, 7);
                        x0 = (int64_t)(call_42_1);
                        if (((int32_t)(x0)) != 0) {
                            x0 = (int64_t)((x21 + 4));
                            x8 = (int64_t)((x24 - (x21 + 4)));
                            if ((x24 - x0) >= 28) goto loc_6a2598;
                            goto loc_6a2634;
                        }
                        if (x21 != x24) {
                            if ((x21 - x23) != -4) {
                                sub_14a4c04(sret_x8, x20, &local_20, /* sret_x8= */ &local_8);
                                if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                                    *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                                    *(uint8_t*)(sret_x8) = 0;
                                } else {
                                    *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                                }
                                auto call_50_1 = sub_5b5f6c(sret_x8, 0);
                                x0 = (int64_t)(call_50_1);
                                goto loc_6a255c;
                            }
                        }
                    }
                }
            }
            loc_6a2634:
            if (((local_20) & 1) == 0) {
                if (((local_38) & 1) != 0) goto loc_6a2690;
                loc_6a2644: // loop header
                if (((local_50) & 1) != 0) {
                    loc_6a264c: // loop header
                    auto call_54_1 = operator_delete@plt(local_60);
                    x0 = (int64_t)(call_54_1);
                }
                loc_6a2654: // loop header
                return x0;
            }
            auto call_57_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_57_1);
            if (((local_38) & 1) == 0) goto loc_6a2644;
            loc_6a2690:
            auto call_58_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_58_1);
            if (((local_50) & 1) != 0) goto loc_6a264c;
            goto loc_6a2654;
            loc_6a2470: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
            *(__int128*)(sret_x8) = *(__int128*)(&local_8);
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) != 0) goto loc_6a2494;
            goto loc_6a2488;
            loc_6a255c: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
            *(__int128*)(sret_x8) = *(__int128*)(&local_8);
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
        } while (((x8) & 1) != 0);
        goto loc_6a2574;
        loc_6a26a8:
        throw_length_error_0x5ac64c(&local_50);
        // 0x6a22d8..0x6a278c: 301 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 82 basic blocks (7 unwind)
    }

    // vtable[16] @ 0x6a2248 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp, arg2);
        BaseActionCountQuest_vfunc_16_0x800a28(this, arg1, sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        this->Status = 1;
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x6a2248..0x6a22d8: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x6a2f5c (352 bytes, 88 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_6a278c();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1d0))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)((x0 + 464)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((x0 + 464));
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1d8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_6a3098;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1e0));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_6a2ffc;
                goto loc_6a300c;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_6_1);
            loc_6a2ffc:
            memcpy@plt(x21, x20, x19);
            loc_6a300c:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        auto call_9_1 = sub_142d4ac(sp);
        x19 = (int64_t)(call_9_1);
        if (x19 != 0) {
            auto call_10_1 = sub_ce4dc8();
            sub_cadde0(call_10_1, (x19 + 56), 0, 0);
            loc_6a3034: // loop header
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            return 1;
        }
        sub_cad11c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xb70), 5, 5, 0);
        goto loc_6a3034;
        loc_6a3098:
        throw_length_error_0x5ac64c(sp);
        // 0x6a2f5c..0x6a30bc: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[35] @ 0x6a3210 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x6a3210..0x6a3218: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x6a3218 (88 bytes, 22 instructions)
    // strings: ["PlayXDistinctWorldYLevelsQuest"]
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xe) = *(__int128*)((char*)("PlayXDistinctWorldYLevelsQuest") + 0xe);
        *(__int128*)(call_0_1) = *(__int128*)("PlayXDistinctWorldYLevelsQuest");
        *(uint8_t*)((char*)(call_0_1) + 0x1e) = 0;
        return call_0_1;
        // 0x6a3218..0x6a3270: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x6a2894 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x6a2930);
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x6a2894..0x6a2930: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a1dc8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto PlayXDistinctWorldYLevelsQuest_getRtClass_0x6a1dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256cf18));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256cf18) = call_1_1;
            auto call_1_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_1_1->vfunc_8("PlayXDistinctWorldYLevelsQuest", call_1_2, &PlayXDistinctWorldYLevelsQuest_construct_0x6a1e98);
            PlayXDistinctWorldYLevelsQuest_registerClass_0x6a1ef4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256cf18));
        }
        return x0;
        // 0x6a1dc8..0x6a1e30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6a1e98 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto PlayXDistinctWorldYLevelsQuest_construct_0x6a1e98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(152);
        sub_5d632c();
        *(int32_t*)((char*)(call_0_1) + 0x7c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlayXDistinctWorldYLevelsQuest;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        return call_0_1;
        // 0x6a1e98..0x6a1ef4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6a1ef4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto PlayXDistinctWorldYLevelsQuest_registerClass_0x6a1ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("PlayXDistinctWorldYLevelsQuest") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("PlayXDistinctWorldYLevelsQuest");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PlayXDistinctWorldYLevelsQuest_buildSymbols_0x6a1fdc, 152, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6a1ef4..0x6a1fd4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6a1fdc (620 bytes, 155 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto PlayXDistinctWorldYLevelsQuest_buildSymbols_0x6a1fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256cf18));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256cf18) = call_1_1;
            auto call_1_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_1_1->vfunc_8("PlayXDistinctWorldYLevelsQuest", call_1_2, &PlayXDistinctWorldYLevelsQuest_construct_0x6a1e98);
            PlayXDistinctWorldYLevelsQuest_registerClass_0x6a1ef4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256cf18));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256cf18));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256cf18) = call_3_1;
            auto call_3_2 = BaseActionCountQuest_getRtClass_0x800640();
            call_3_1->vfunc_8("PlayXDistinctWorldYLevelsQuest", call_3_2, &PlayXDistinctWorldYLevelsQuest_construct_0x6a1e98);
            PlayXDistinctWorldYLevelsQuest_registerClass_0x6a1ef4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256cf18));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "BaseActionCountQuest";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_recordedLevels";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        auto call_6_3 = sub_5c2ba8(arg0, sp);
        auto vcall_6_4 = arg0->vfunc_13(arg1, &sso_20, 128, call_6_3);
        x0 = (int64_t)(vcall_6_4);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x6a1fdc..0x6a2248: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x6a278c (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    auto sub_6a278c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_5_1 = PlayXDistinctWorldYLevelsQuestData_getRtClass_0x6c5e48();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x6a278c..0x6a2894: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x6a2930 (116 bytes, 29 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a2930(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_ce4d8c(arg0);
        auto call_0_2 = sub_aab670();
        x0 = (int64_t)(call_0_2);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(5)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 38) != 0) {
                auto call_2_1 = sub_6a29e4(arg0);
                x0 = (int64_t)(call_2_1);
                if (((x0) & 1) != 0) {
                    auto call_3_1 = sub_6a2d98(arg0);
                    x0 = (int64_t)(call_3_1);
                    if (((x0) & 1) == 0) goto loc_6a2988;
                }
            }
        }
        return x0;
        loc_6a2988:
        sub_6a2e70(arg0);
        return sub_800be0(arg0, 1);
        // 0x6a2930..0x6a29a4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6a29e4 (948 bytes, 237 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a29e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (call_0_1 + 984));
        sub_8bf6fc();
        sub_12412fc(/* sret_x8= */ &local_18);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            if (((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b4))) == 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b5))) == 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
                        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b3))) == 0) {
                            auto call_17_1 = sub_138b7bc();
                            auto call_17_2 = sub_138c270(call_17_1, (x20 + 232));
                            x20 = (int64_t)((x20 + 232));
                            if (((call_17_2) & 1) == 0) {
                                auto call_18_1 = sub_d6e584();
                                auto call_18_2 = sub_d79504(call_18_1, x20);
                                if (((call_18_2) & 1) == 0) goto loc_6a2ba4;
                            }
                        }
                    }
                }
            }
        }
        x19 = 0;
        if (((local_18) & 1) == 0) {
        } else {
            loc_6a2ce4:
            operator_delete@plt(local_28);
        }
        do {
            RtWeakPtr_Reset_0x14d9154(&local_30);
            return ((int32_t)x19);
            loc_6a2ba4:
            auto call_21_1 = sub_6a278c(arg0);
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            x0 = (int64_t)(call_21_1);
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1d0))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)((x0 + 464)) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)((x0 + 464));
            } else {
                x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1d8));
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_6a2d30;
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x1e0));
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x19 << 1))));
                    x21 = (int64_t)((sp | 1));
                    if (x19 != 0) goto loc_6a2c24;
                    goto loc_6a2c34;
                }
                auto call_27_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(call_27_1);
                loc_6a2c24:
                memcpy@plt(x21, x20, x19);
                loc_6a2c34:
                *(uint8_t*)((char*)(x21) + x19) = 0;
            }
            x2 = (int64_t)(((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
            x9 = (int64_t)(local_18);
            x10 = (int64_t)(((uint64_t)(local_18) >> 1));
            x20 = (int64_t)(local_0);
            if (x2 == ((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_8)) {
                x1 = (int64_t)((((((int32_t)x20) & 1) == 0) ? (sp | 1) : local_10));
                x8 = (int64_t)((&local_18 | 1));
                if ((((int32_t)x9) & 1) == 0) {
                    if (x2 == 0) goto loc_6a2d20;
                    x9 = (int64_t)((-x10));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_6a2ccc;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_6a2d20;
                }
                if (x2 == 0) goto loc_6a2d20;
                auto call_38_1 = memcmp@plt();
                if (((int32_t)(call_38_1)) == 0) goto loc_6a2d20;
            }
            loc_6a2ccc:
            x19 = 0;
            if ((((int32_t)x20) & 1) != 0) {
                loc_6a2cd4: // loop header
                operator_delete@plt(local_10);
            }
            loc_6a2cdc: // loop header
        } while (((local_18) & 1) == 0);
        goto loc_6a2ce4;
        loc_6a2d20:
        x19 = 1;
        if ((((int32_t)x20) & 1) != 0) goto loc_6a2cd4;
        goto loc_6a2cdc;
        loc_6a2d30:
        throw_length_error_0x5ac64c(sp);
        // 0x6a29e4..0x6a2d98: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 61 basic blocks (7 unwind)
    }

    // helper @ 0x6a2d98 (216 bytes, 54 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a2d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (x22 != x21) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0xe8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x0) + 0xe8)) >> 1) : *(int64_t*)((char*)(x0) + 0xf0));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x0) + 0xe8))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0xf8) : ((x0 + 232) + 1));
            x19 = (int64_t)(v1_1);
            x20 = (int64_t)(v1_2);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x21));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                if (v2_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x19 == 0) {
                            loc_6a2e58:
                            return (x22 != x21);
                        }
                        x8 = (int64_t)((x21 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x20);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_6a2e4c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_6a2e58;
                    }
                    if (x19 == 0) goto loc_6a2e58;
                    auto call_10_1 = memcmp@plt(x0, x20, x19);
                    if (((int32_t)(call_10_1)) == 0) goto loc_6a2e58;
                }
                loc_6a2e4c:
                x21 = (int64_t)((x21 + 24));
            } while (x21 != x22);
        }
        goto loc_6a2e58;
        // 0x6a2d98..0x6a2e70: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x6a2e70 (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a2e70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        x0 = (int64_t)(call_0_1);
        x1 = (int64_t)((call_0_1 + 232));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x90)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_6a2ed8;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x1);
            goto loc_6a2f34;
        }
        return sub_5ac6ac((arg0 + 128));
        loc_6a2ed8:
        x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_6a2f20;
                goto loc_6a2f30;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_8_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_6a2f20:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_6a2f30:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_6a2f34:
            *(int64_t*)((char*)(arg0) + 0x88) = (*(int64_t*)((char*)(arg0) + 0x88) + 24);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x6a2e70..0x6a2f5c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x6a3270 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a3270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x6a3270..0x6a328c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6c07d8 (136 bytes, 34 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c07d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cfd1c((arg0 + 240), /* sret_x8= */ sp);
        auto call_0_2 = sub_14a2e4c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x6c07d8..0x6c0860: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x7978c0 (160 bytes, 40 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7978c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95908(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_9548d8(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(x0) + 0x168) + 56));
            x21 = 0x2593760;
            if (((call_1_1) & 1) == 0) goto loc_79794c;
        }
        x0 = (int64_t)((arg0 + 464));
        if (x0 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v3_1);
        }
        return arg0->vfunc_19(9);
        loc_79794c:
        return sub_94046c(*(int64_t*)(x21));
        // 0x7978c0..0x797960: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x797960 (244 bytes, 61 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_797960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95908(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_9548d8(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(x0) + 0x168) + 56));
            x21 = 0x2593760;
            if (((call_1_1) & 1) == 0) goto loc_797a2c;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_4_1 = x0->vfunc_3();
        sub_1242980();
        sub_1242904(vcall_4_1, 0);
        x0 = (int64_t)((arg0 + 464));
        if (x0 != arg1) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v5_1);
        }
        return arg0->vfunc_19(3);
        loc_797a2c:
        return sub_94046c(*(int64_t*)(x21));
        // 0x797960..0x797a54: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x800be0 (28 bytes, 7 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_800be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x78) = 1;
        auto v0_1 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) - ((int32_t)(arg1))))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x7c))) - ((int32_t)(arg1)))))) >> 31)));
        *(int32_t*)((char*)(arg0) + 0x7c) = ((int32_t)(v0_1));
        return sub_13156d0(arg0);
        // 0x800be0..0x800bfc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc9a72c (224 bytes, 56 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9a72c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0;
        x23 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x23 != x24) {
            loc_c9a764: // loop header
            auto vcall_1_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3(arg1);
            x21 = (int64_t)(*(int64_t*)(x23));
            x23 = (int64_t)((x23 + 0x8));
            if (((vcall_1_1) & 1) == 0) {
                if (x24 != x23) goto loc_c9a764;
                goto loc_c9a7c4;
            }
            if (x21 != 0) {
                x21->vfunc_6(63, arg1, /* sret_x8= */ sp);
                sub_14d90ec(sret_x8, sp);
                auto call_5_3 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_5_3);
                goto loc_c9a7cc;
            }
        }
        loc_c9a7c4:
        auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_6_1);
        loc_c9a7cc:
        return x0;
        // 0xc9a72c..0xc9a80c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xcadde0 (384 bytes, 96 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cadde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x1208))) == 11) {
            auto call_1_1 = sub_1429ba8();
            auto call_1_2 = sub_d95a2c(call_1_1, arg1);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
            if (x21 == 0) {
                loc_cadf38:
                return x0;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x288));
            if (x20 == 0) goto loc_cadee8;
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) == 0) goto loc_cadee8;
            return sub_797960(x20, (x19 + 32));
        }
        x0 = (int64_t)((arg0 + 5104));
        if (x0 != arg1) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v6_1);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_9_1 = x0->vfunc_3();
        sub_1242904(vcall_9_1, 0, 1.0f);
        return sub_cad11c(arg0, ((int32_t)x20), ((int32_t)x19), 0);
        loc_cadee8:
        auto call_10_1 = sub_d94540(*(int64_t*)((char*)(x21) + 0x2b0), x19);
        x0 = (int64_t)(call_10_1);
        if (((x0) & 1) != 0) {
            return sub_7b18f8(x21, x19, 0);
        }
        if (x20 != 0) {
            return sub_7978c0(x20, (x19 + 32));
        }
        goto loc_cadf38;
        // 0xcadde0..0xcadf60: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xd79504 (260 bytes, 65 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d79504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x19 != x23) {
            do {
                if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x8))) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x19);
                    auto vcall_6_2 = x21->vfunc_36(arg1);
                    if (((vcall_6_2) & 1) != 0) goto loc_d795e4;
                }
                x19 = (int64_t)((x19 + 16));
            } while (x23 != x19);
        }
        x0 = 0;
        loc_d795bc: // loop header
        return x0;
        loc_d795e4:
        x0 = 1;
        goto loc_d795bc;
        // 0xd79504..0xd79608: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xd94540 (208 bytes, 52 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d94540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x21 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x1) + 0x20)) >> 1) : *(int64_t*)((char*)(x1) + 0x28));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x30) : ((x1 + 32) + 1));
            x19 = (int64_t)(v1_1);
            x20 = (int64_t)(v1_2);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1) : *(int64_t*)((char*)((x21 + 0x20)) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1));
                x9 = (int64_t)((x21 + 0x20));
                x10 = (int64_t)(*(uint8_t*)((x21 + 0x20)));
                if (v2_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x9 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x19 == 0) {
                            loc_d945f8:
                            return (x21 != 0);
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x21))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_d945e8;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_d945f8;
                    }
                    if (x19 == 0) goto loc_d945f8;
                    auto call_10_1 = memcmp@plt(x0, x20, x19);
                    if (((int32_t)(call_10_1)) == 0) goto loc_d945f8;
                }
                loc_d945e8:
                x21 = (int64_t)((x21 + 384));
            } while (x21 != x22);
        }
        x21 = 0;
        goto loc_d945f8;
        // 0xd94540..0xd94610: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x142a76c (524 bytes, 131 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142a76c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_d95908(*(int64_t*)(&g_data_0x25947e8), arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x25947e8));
        if (x0 != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
        } else {
            auto call_2_1 = sub_d95710(x22, arg0);
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            x0 = (int64_t)(call_2_1);
            if (x0 == 0) goto loc_142a8f4;
        }
        sub_142a978(sp, 0, *(int64_t*)((char*)(x0) + 0x140), *(int64_t*)((char*)(x0) + 0x140), *(int64_t*)((char*)(x0) + 0x138), *(int64_t*)((char*)(x0) + 0x138));
        x0 = (int64_t)(local_8);
        x8 = (int64_t)(local_0);
        if (x8 != x0) {
            x24 = (int64_t)((((int32_t)x19) & 6));
            do {
                local_8 = (int64_t)((x0 - 0x8));
                x9 = (int64_t)(*(int64_t*)(arg1));
                x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                x21 = (int64_t)(*(int64_t*)((x0 - 0x8)));
                x26 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((x0 - 0x8))) + 0x14));
                if (x10 == x9) {
                } else {
                    loc_142a830:
                    if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x26)) goto loc_142a824;
                }
                loc_142a83c:
                if (x10 != x9) {
                    if (((int32_t)x24) == 0) goto loc_142a8d4;
                    x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xfa8));
                    if (x0 == 0) {
                        auto call_12_1 = operator_new@plt(232);
                        sub_9ea554(call_12_1);
                        x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xfa8));
                    }
                    auto vcall_13_1 = x0->vfunc_3();
                    auto call_13_2 = sub_142ad10(x21, vcall_13_1);
                    x8 = (int64_t)(((uint64_t)(((int32_t)(call_13_2))) < (uint64_t)(2)));
                    if ((((int32_t)((((int32_t)((((int32_t)(call_13_2)) == 3))) & ((uint32_t)(((int32_t)x19)) >> 2)))) & 1) == 0) {
                        if ((((int32_t)((((int32_t)x8) & ((uint32_t)(((int32_t)x19)) >> 1)))) & 1) == 0) goto loc_142a928;
                    }
                }
                if ((((int32_t)x19) & 1) == 0) {
                    if (((int32_t)x26) == 7) goto loc_142a8c4;
                }
                sub_142a978(sp, local_8, *(int64_t*)((char*)(x21) + 0x140), *(int64_t*)((char*)(x21) + 0x140), *(int64_t*)((char*)(x21) + 0x138), *(int64_t*)((char*)(x21) + 0x138));
                loc_142a8c4:
                x0 = (int64_t)(local_8);
                x8 = (int64_t)(local_0);
            } while (x8 != x0);
            x21 = 0;
            loc_142a8d4:
            x0 = (int64_t)(x8);
            if (x0 != 0) goto loc_142a8e8;
            goto loc_142a8f8;
        }
        x21 = 0;
        if (x0 != 0) {
            loc_142a8e8: // loop header
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_142a8f8: // loop header
        return x21;
        loc_142a824: // loop header
        x9 = (int64_t)((x9 + 4));
        if (x10 == x9) goto loc_142a83c;
        goto loc_142a830;
        loc_142a8f4:
        x21 = 0;
        goto loc_142a8f8;
        loc_142a928:
        x0 = (int64_t)(local_0);
        if (x0 != 0) goto loc_142a8e8;
        goto loc_142a8f8;
        // 0x142a76c..0x142a978: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (3 unwind)
    }

    // helper @ 0x142a978 (920 bytes, 230 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142a978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0, d1 = 0.0;
        x10 = (int64_t)((arg3 - arg5));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg5);
        x22 = (int64_t)(arg3);
        if (x10 >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(((int64_t)(x10) >> 3));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x26 = (int64_t)(((int64_t)((arg1 - *(int64_t*)(arg0))) >> 3));
            if (x10 > ((int64_t)((x9 - x8)) >> 3)) {
                x8 = (int64_t)((x10 + ((int64_t)((x8 - x23)) >> 3)));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_142acf4;
                x9 = (int64_t)((x9 - x23));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_142aba0;
                x27 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x27 == 0) goto loc_142acec;
                if (((uint64_t)(x27) >> 61) == 0) goto loc_142aba4;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = (int64_t)(((int64_t)((x8 - arg1)) >> 3));
            x12 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_8 = ((arg3 - (x9 << 3)) == arg5);
                int64_t prev_x9_8 = x9;
                x9 = (int64_t)(x8);
                x11 = (int64_t)((arg3 - (prev_x9_8 << 3)));
                if (!cond_8) {
                    x13 = (int64_t)(x11);
                    do {
                        *(int64_t*)(x9) = *(int64_t*)((x13 - 0x8));
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x13 = (int64_t)((x13 - 0x8));
                    } while (arg5 != x13);
                }
                if (x12 < 1) goto loc_142ab98;
                x20 = (int64_t)(x11);
                goto loc_142aaa0;
            }
            x9 = (int64_t)(x8);
            loc_142aaa0:
            x2 = (int64_t)((x9 - (arg1 + (x10 << 3))));
            x10 = (int64_t)((x9 - (x10 << 3)));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(x9);
                do {
                    *(int64_t*)(x11) = *(int64_t*)(x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x10 = (int64_t)((x10 + 0x8));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x9 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            x8 = (int64_t)((arg3 - x20));
            if (x8 != 0) {
                bool cond_20 = ((uint64_t)((((uint64_t)((x8 - 8)) >> 3) + 1)) < (uint64_t)(4));
                int64_t prev_x8_20 = x8;
                x8 = (int64_t)(arg3);
                x9 = (int64_t)(arg1);
                x11 = (int64_t)(((uint64_t)((prev_x8_20 - 8)) >> 3));
                x12 = (int64_t)((((uint64_t)((prev_x8_20 - 8)) >> 3) + 1));
                if (!cond_20) {
                    if ((uint64_t)(arg1) < (uint64_t)(arg3)) {
                        x8 = (int64_t)(arg3);
                        x9 = (int64_t)(arg1);
                        if ((uint64_t)((x8 + ((x11 << 3) ^ 0xfffffffffffffff8))) < (uint64_t)(((x23 + ((x26 + x11) << 3)) + 8))) goto loc_142ab88;
                    }
                    x8 = (int64_t)((arg3 + ((((x12 & 3) - 1) - x11) << 3)));
                    x9 = (int64_t)((arg1 + ((x12 - (x12 & 3)) << 3)));
                    x10 = (int64_t)((x12 & 3));
                    x11 = (int64_t)((arg3 - 16));
                    x12 = (int64_t)((x12 - (x12 & 3)));
                    x13 = (int64_t)(((x23 + (x26 << 3)) + 16));
                    do {
                        d0 = (double)(simd_ext_16b(*(__int128*)(x11), *(__int128*)(x11), 8)); // 0x142ab70
                        d1 = (double)(simd_ext_16b(*(__int128*)((char*)(x11) - 0x10), *(__int128*)((char*)(x11) - 0x10), 8)); // 0x142ab74
                        *(__int128*)((char*)(x13) - 0x10) = d0;
                        *(__int128*)(x13) = d1;
                        x11 = (int64_t)((x11 - 32));
                        x12 = (int64_t)((x12 - 4));
                        x13 = (int64_t)((x13 + 32));
                    } while (x12 != 0);
                    if (x10 == 0) goto loc_142ab98;
                }
                loc_142ab88: // loop header
                *(int64_t*)(x9) = *(int64_t*)((x8 - 0x8));
                x8 = (int64_t)((x8 - 0x8));
                x9 = (int64_t)((x9 + 0x8));
                if (x20 != x8) goto loc_142ab88;
            }
        }
        loc_142ab98:
        x24 = (int64_t)(arg1);
        loc_142accc:
        return x24;
        loc_142aba0:
        x27 = 0x1fffffffffffffff;
        loc_142aba4:
        auto call_29_1 = operator_new@plt((x27 << 3));
        x25 = (int64_t)(call_29_1);
        loc_142abb0: // loop header
        x8 = (int64_t)((arg3 - arg5));
        x24 = (int64_t)((x25 + (x26 << 3)));
        if (x8 != 0) {
            bool cond_31 = ((uint64_t)((((uint64_t)((x8 - 8)) >> 3) + 1)) < (uint64_t)(4));
            int64_t prev_x8_31 = x8;
            x8 = (int64_t)(((x26 + ((uint64_t)((x8 - 8)) >> 3)) + 1));
            x9 = (int64_t)(x24);
            x10 = (int64_t)(arg3);
            x11 = (int64_t)((x26 + ((uint64_t)((prev_x8_31 - 8)) >> 3)));
            x12 = (int64_t)(((uint64_t)((prev_x8_31 - 8)) >> 3));
            x13 = (int64_t)((((uint64_t)((prev_x8_31 - 8)) >> 3) + 1));
            if (!cond_31) {
                if ((uint64_t)(x24) < (uint64_t)(arg3)) {
                    x9 = (int64_t)(x24);
                    x10 = (int64_t)(arg3);
                    if ((uint64_t)((x10 + ((x12 << 3) ^ 0xfffffffffffffff8))) < (uint64_t)(((x25 + (x11 << 3)) + 8))) goto loc_142ac54;
                }
                x9 = (int64_t)((x24 + ((x13 - (x13 & 3)) << 3)));
                x10 = (int64_t)((arg3 + ((((x13 & 3) - 1) - x12) << 3)));
                x11 = (int64_t)((x13 & 3));
                x12 = (int64_t)(((x25 + (x26 << 3)) + 16));
                x13 = (int64_t)((x13 - (x13 & 3)));
                x14 = (int64_t)((arg3 - 16));
                do {
                    d0 = (double)(simd_ext_16b(*(__int128*)(x14), *(__int128*)(x14), 8)); // 0x142ac3c
                    d1 = (double)(simd_ext_16b(*(__int128*)((char*)(x14) - 0x10), *(__int128*)((char*)(x14) - 0x10), 8)); // 0x142ac40
                    *(__int128*)((char*)(x12) - 0x10) = d0;
                    *(__int128*)(x12) = d1;
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 - 4));
                    x14 = (int64_t)((x14 - 32));
                } while (x13 != 0);
                if (x11 == 0) goto loc_142ac64;
            }
            loc_142ac54: // loop header
            *(int64_t*)(x9) = *(int64_t*)((x10 - 0x8));
            x9 = (int64_t)((x9 + 0x8));
            x10 = (int64_t)((x10 - 0x8));
            if (arg5 != x10) goto loc_142ac54;
            loc_142ac64:
            x20 = (int64_t)((x25 + (x8 << 3)));
            x23 = (int64_t)(*(int64_t*)(arg0));
            goto loc_142ac74;
        }
        x20 = (int64_t)(x24);
        loc_142ac74:
        x22 = (int64_t)((x24 - (arg1 - x23)));
        if ((arg1 - x23) >= 1) {
            memcpy@plt(x22, x23);
        }
        x25 = (int64_t)((x25 + (x27 << 3)));
        x26 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x26 >= 1) {
            memcpy@plt(x20, arg1, x26);
            x20 = (int64_t)((x20 + x26));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x23 != 0) {
            operator_delete@plt(x23);
        }
        goto loc_142accc;
        loc_142acec:
        x25 = 0;
        goto loc_142abb0;
        loc_142acf4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x142a978..0x142ad10: 230 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 49 basic blocks (0 unwind)
    }

    // helper @ 0x142c968 (296 bytes, 74 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf18c(/* sret_x8= */ &local_8);
        sub_14d5764("[WORLD_NAME_%s]", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cfd1c(&local_20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14a2f54(((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_2_2);
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x142c968..0x142ca90: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x142d2f0 (444 bytes, 111 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142d2f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_6300f4(arg0);
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_74e934();
            if (((call_1_1) & 1) == 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg0);
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b4))) == 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(arg0);
                    if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b5))) == 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
                        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x1b3))) == 0) goto loc_142d464;
                    }
                }
            }
        }
        x0 = 0;
        loc_142d440: // loop header
        return x0;
        loc_142d464:
        auto call_20_1 = sub_d95720(*(int64_t*)(&g_data_0x25947e8), arg1);
        x0 = (int64_t)((call_20_1 != 0));
        goto loc_142d440;
        // 0x142d2f0..0x142d4ac: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x142d4ac (804 bytes, 201 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142d4ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_64 = 0, local_8 = 0;
        sub_66f5bc(arg0, "1", /* sret_x8= */ &local_30);
        auto call_0_2 = sub_d95710(*(int64_t*)(&g_data_0x25947e8), &local_30);
        auto call_0_3 = sub_d95710(*(int64_t*)(&g_data_0x25947e8), &local_30);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(call_0_2);
        if (x0 != 0) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x0) + 0x14))) == 7) goto loc_142d524;
                x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x130));
            } while (x0 != 0);
        }
        x26 = 1;
        loc_142d528:
        auto call_5_1 = sub_65fe58();
        local_10 = 0;
        local_20 = 0;
        x20 = (int64_t)(call_5_1);
        if (((local_30) & 1) == 0) {
            local_20 = (int64_t)(local_40);
            *(__int128*)(&local_10) = *(__int128*)(&local_30);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_142d72c;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_10 | 1));
                if (x21 != 0) goto loc_142d5a4;
                goto loc_142d5b4;
            }
            auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_11_1);
            loc_142d5a4:
            memcpy@plt(x23, x22, x21);
            loc_142d5b4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_c9a72c(x20, &local_10, /* sret_x8= */ &local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_16_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_28);
        if (((call_16_1) & 1) != 0) {
            auto call_17_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_1, &local_28, /* sret_x8= */ &local_48);
            auto call_17_3 = RtWeakPtr_IsNull_0x14d926c(&local_48);
            x20 = (int64_t)(call_17_1);
            if (((call_17_3) & 1) != 0) goto loc_142d63c;
            auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
            auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_18_1)));
            x0 = (int64_t)(call_18_2);
            if (x0 == 0) goto loc_142d63c;
            auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
            x21 = (int64_t)(call_19_1);
            goto loc_142d640;
        }
        x20 = (int64_t)(((int32_t)x26));
        if (x19 == 0) {
        } else {
            loc_142d690:
            local_48 = 0;
            local_50 = 0;
            local_64 = 1;
            sub_142d978(&local_48, &local_64);
            auto call_27_2 = sub_142a76c((x19 + 32), &local_48, 6);
            x0 = (int64_t)(local_48);
            x19 = (int64_t)(call_27_2);
            if (x0 != 0) {
                local_50 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        do {
            RtWeakPtr_Reset_0x14d9154(&local_28);
            x19 = (int64_t)((((((int32_t)x20) & ((int32_t)((x19 != 0)))) != 0) ? x19 : 0));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            return x19;
            loc_142d524:
            x26 = 0;
            goto loc_142d528;
            loc_142d63c:
            x21 = 0;
            loc_142d640:
            RtWeakPtr_Reset_0x14d9154(&local_48);
            x20 = (int64_t)((((int32_t)x26) & ((int32_t)((x21 == 0)))));
            if (x21 != 0) {
                if ((((int32_t)((((int32_t)x26) ^ 1))) & 1) == 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_28);
                    auto call_25_3 = sub_142d2f0(&local_8, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x20 = (int64_t)(((int32_t)(call_25_3)));
                }
            }
        } while (x19 == 0);
        goto loc_142d690;
        loc_142d72c:
        throw_length_error_0x5ac64c(&local_10);
        // 0x142d4ac..0x142d7d0: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 53 basic blocks (7 unwind)
    }

    // helper @ 0x142d978 (324 bytes, 81 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142d978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_142da98;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_142da24;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_142da24:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_142da30: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_142da98:
        x23 = 0;
        goto loc_142da30;
        // 0x142d978..0x142dabc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (43 slots of 0x2387e80) ---
    //   [0] 0x6a1e30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6a1fd4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6a30bc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6a313c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x6a22d8  own implementation (rendered above); introduced by Quest
    //   [9] 0x801590  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x5d5f70  inherited, implemented by Quest; introduced by Quest
    //   [13] 0x5d5fb0  inherited, implemented by Quest; introduced by Quest
    //   [14] 0x1314988  inherited, implemented by Quest; introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x6a2248  own implementation (rendered above); introduced by Quest
    //   [17] 0x6a2f5c  own implementation (rendered above); introduced by Quest
    //   [18] 0x1315714  inherited, implemented by Quest; introduced by Quest
    //   [19] 0x5d5ff0  inherited, implemented by Quest; introduced by Quest
    //   [20] 0x5d5ff4  inherited, implemented by Quest; introduced by Quest
    //   [21] 0x5d5ff8  inherited, implemented by Quest; introduced by Quest
    //   [22] 0x5d5ffc  inherited, implemented by Quest; introduced by Quest
    //   [23] 0x5d6004  inherited, implemented by Quest; introduced by Quest
    //   [24] 0x5d600c  inherited, implemented by Quest; introduced by Quest
    //   [25] 0x5d6010  inherited, implemented by Quest; introduced by Quest
    //   [26] 0x5d6018  inherited, implemented by Quest; introduced by Quest
    //   [27] 0x6a31c4  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [28] 0x800c0c  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [29] 0x801548  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x6a31c8  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [33] 0x801578  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [34] 0x6a3208  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [35] 0x6a3210  own implementation (rendered above); introduced by Quest
    //   [36] 0x8017a8  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x6a3218  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x800bfc  inherited, implemented by BaseActionCountQuest; introduced by Quest
    //   [42] 0x6a2894  own implementation (rendered above); introduced by Quest
};
